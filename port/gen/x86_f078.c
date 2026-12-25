#include "x86rt.h"
#include "x86_funcs.h"

void F_004f0001(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4f0001: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f0002: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f0003: call 0x62af9c
  esp-=4; W32(esp,0x4f0008u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4f0008: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004f0004(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4f0004: xchg esp, eax
  { uint32_t t0=esp, t1=eax; esp=(uint32_t)(t1); eax=(uint32_t)(t0); }
  // 0x4f0005: scasd eax, dword ptr es:[edi]
  { int32_t st=c->df?-4:4; uint32_t a=eax, b=R32(edi); edi+=st; uint64_t t=(uint64_t)a-b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); }
  // 0x4f0006: adc eax, dword ptr [eax]
  { uint32_t a=eax, b=R32((uint32_t)(eax)); uint64_t t=(uint64_t)a+b+cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4f0008: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004f000e(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4f000e: nop 
  // 0x4f000f: nop 
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004f0010(c); return;
}

void F_004f0010(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4f0010: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4f0011: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x4f0013: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x4f0016: sub esp, 0x294
  { uint32_t a=esp, b=0x294u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f001c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4f001d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f001e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f001f: call 0x466fd0
  esp-=4; W32(esp,0x4f0024u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00466fd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f0024: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4f0026: jne 0x4f0556
  if ((fr!=0)) goto L_004f0556;
  // 0x4f002c: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4f002e: call 0x5f6580
  esp-=4; W32(esp,0x4f0033u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f6580(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f0033: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4f0036: mov ecx, dword ptr [esi + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x4f0039: lea ecx, [ecx + ecx*4]
  ecx=(uint32_t)((uint32_t)(ecx+ecx*4u));
  // 0x4f003c: shl ecx, 5
  { uint32_t n=0x5u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4f003f: add ecx, 0xa
  { uint32_t a=ecx, b=0xau; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4f0042: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f0045: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4f0047: jb 0x4f0558
  if ((fa<fb)) goto L_004f0558;
  // 0x4f004d: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4f004f: call 0x5f65b0
  esp-=4; W32(esp,0x4f0054u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f65b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f0054: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x4f0056: call 0x466fd0
  esp-=4; W32(esp,0x4f005bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00466fd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f005b: lea edx, [esp + 0x114]
  edx=(uint32_t)((uint32_t)(esp+0x114u));
  // 0x4f0062: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f0063: call 0x5a0650
  esp-=4; W32(esp,0x4f0068u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a0650(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f0068: lea eax, [esp + 0x228]
  eax=(uint32_t)((uint32_t)(esp+0x228u));
  // 0x4f006f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f0070: call 0x59e540
  esp-=4; W32(esp,0x4f0075u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059e540(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f0075: lea ecx, [esp + 0x26c]
  ecx=(uint32_t)((uint32_t)(esp+0x26cu));
  // 0x4f007c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f007d: call 0x59e4c0
  esp-=4; W32(esp,0x4f0082u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059e4c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f0082: lea edx, [esp + 0x1e0]
  edx=(uint32_t)((uint32_t)(esp+0x1e0u));
  // 0x4f0089: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f008a: call 0x471800
  esp-=4; W32(esp,0x4f008fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00471800(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f008f: mov eax, dword ptr [esi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x4f0092: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f0095: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4f0097: mov dword ptr [esp + 0x1c], 0
  W32((uint32_t)(esp+0x1cu),0x0u);
  // 0x4f009f: jbe 0x4f0556
  if ((fr==0)) goto L_004f0556;
  // 0x4f00a5: lea eax, [esi + 0x5c]
  eax=(uint32_t)((uint32_t)(esi+0x5cu));
  // 0x4f00a8: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x4f00ac: jmp 0x4f00b2
  goto L_004f00b2;
L_004f00ae:;
  // 0x4f00ae: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
L_004f00b2:;
  // 0x4f00b2: mov ecx, dword ptr [eax + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x20u)));
  // 0x4f00b5: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4f00b7: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
  // 0x4f00bb: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f00bc: lea eax, [esp + 0x1e4]
  eax=(uint32_t)((uint32_t)(esp+0x1e4u));
  // 0x4f00c3: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x4f00c8: mov esi, 0x6b0980
  esi=(uint32_t)(0x6b0980u);
  // 0x4f00cd: lea edi, [esp + 0x34]
  edi=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x4f00d1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f00d2: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x4f00d4: call 0x62bb56
  esp-=4; W32(esp,0x4f00d9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062bb56(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f00d9: lea ecx, [esp + 0x30]
  ecx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x4f00dd: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f00de: lea edx, [esp + 0x1e4]
  edx=(uint32_t)((uint32_t)(esp+0x1e4u));
  // 0x4f00e5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f00e6: lea eax, [esp + 0x38]
  eax=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x4f00ea: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f00eb: call 0x62af9c
  esp-=4; W32(esp,0x4f00f0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f00f0: fld dword ptr [esp + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x4f00f4: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4f00f7: fmul dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1*v; }
  // 0x4f00fb: add eax, 0x18
  { uint32_t a=eax, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4f00fe: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f00ff: lea ecx, [esp + 0x34]
  ecx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x4f0103: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x4f0107: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f0108: fld dword ptr [esp + 0x3c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x3cu))));
  // 0x4f010c: lea edx, [esp + 0x38]
  edx=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x4f0110: fmul dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1*v; }
  // 0x4f0114: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f0115: fstp dword ptr [esp + 0x40]
  W32((uint32_t)(esp+0x40u), rt_u32f((float)y1)); (void)0;
  // 0x4f0119: fld dword ptr [esp + 0x44]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x44u))));
  // 0x4f011d: fmul dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1*v; }
  // 0x4f0121: fstp dword ptr [esp + 0x44]
  W32((uint32_t)(esp+0x44u), rt_u32f((float)y1)); (void)0;
  // 0x4f0125: fld dword ptr [esp + 0x48]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x48u))));
  // 0x4f0129: fmul dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1*v; }
  // 0x4f012d: fstp dword ptr [esp + 0x48]
  W32((uint32_t)(esp+0x48u), rt_u32f((float)y1)); (void)0;
  // 0x4f0131: fld dword ptr [esp + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4cu))));
  // 0x4f0135: fmul dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1*v; }
  // 0x4f0139: fstp dword ptr [esp + 0x4c]
  W32((uint32_t)(esp+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x4f013d: fld dword ptr [esp + 0x50]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x50u))));
  // 0x4f0141: fmul dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1*v; }
  // 0x4f0145: fstp dword ptr [esp + 0x50]
  W32((uint32_t)(esp+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x4f0149: fld dword ptr [esp + 0x54]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x54u))));
  // 0x4f014d: fmul dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1*v; }
  // 0x4f0151: fstp dword ptr [esp + 0x54]
  W32((uint32_t)(esp+0x54u), rt_u32f((float)y1)); (void)0;
  // 0x4f0155: fld dword ptr [esp + 0x58]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x58u))));
  // 0x4f0159: fmul dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1*v; }
  // 0x4f015d: fstp dword ptr [esp + 0x58]
  W32((uint32_t)(esp+0x58u), rt_u32f((float)y1)); (void)0;
  // 0x4f0161: fld dword ptr [esp + 0x5c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x5cu))));
  // 0x4f0165: fmul dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1*v; }
  // 0x4f0169: fstp dword ptr [esp + 0x5c]
  W32((uint32_t)(esp+0x5cu), rt_u32f((float)y1)); (void)0;
  // 0x4f016d: fld dword ptr [esp + 0x60]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x60u))));
  // 0x4f0171: fmul dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1*v; }
  // 0x4f0175: fstp dword ptr [esp + 0x60]
  W32((uint32_t)(esp+0x60u), rt_u32f((float)y1)); (void)0;
  // 0x4f0179: fld dword ptr [esp + 0x64]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x64u))));
  // 0x4f017d: fmul dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1*v; }
  // 0x4f0181: fstp dword ptr [esp + 0x64]
  W32((uint32_t)(esp+0x64u), rt_u32f((float)y1)); (void)0;
  // 0x4f0185: fld dword ptr [esp + 0x68]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x68u))));
  // 0x4f0189: fmul dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1*v; }
  // 0x4f018d: fstp dword ptr [esp + 0x68]
  W32((uint32_t)(esp+0x68u), rt_u32f((float)y1)); (void)0;
  // 0x4f0191: call 0x678090
  esp-=4; W32(esp,0x4f0196u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678090(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f0196: mov esi, dword ptr [esp + 0x24]
  esi=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x4f019a: lea eax, [esi - 0x30]
  eax=(uint32_t)((uint32_t)(esi+0xffffffd0u));
  // 0x4f019d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f019e: lea ecx, [esp + 0x40]
  ecx=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x4f01a2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f01a3: lea edx, [esp + 0x44]
  edx=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x4f01a7: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f01a8: call 0x678090
  esp-=4; W32(esp,0x4f01adu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678090(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f01ad: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f01b0: lea eax, [esp + 0x220]
  eax=(uint32_t)((uint32_t)(esp+0x220u));
  // 0x4f01b7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f01b8: lea ecx, [esp + 0x34]
  ecx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x4f01bc: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f01bd: lea edx, [esp + 0x158]
  edx=(uint32_t)((uint32_t)(esp+0x158u));
  // 0x4f01c4: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f01c5: call 0x62af9c
  esp-=4; W32(esp,0x4f01cau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f01ca: lea eax, [esp + 0x260]
  eax=(uint32_t)((uint32_t)(esp+0x260u));
  // 0x4f01d1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f01d2: lea ecx, [esp + 0x34]
  ecx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x4f01d6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f01d7: lea edx, [esp + 0x198]
  edx=(uint32_t)((uint32_t)(esp+0x198u));
  // 0x4f01de: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f01df: call 0x62af9c
  esp-=4; W32(esp,0x4f01e4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f01e4: cmp dword ptr [0xbbb5d8], 1
  { uint32_t a=R32((uint32_t)(0xbbb5d8u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4f01eb: jne 0x4f0215
  if ((fa!=fb)) goto L_004f0215;
  // 0x4f01ed: mov eax, dword ptr [0x6d9d80]
  eax=(uint32_t)(R32((uint32_t)(0x6d9d80u)));
  // 0x4f01f2: mov ecx, dword ptr [0x6d9d84]
  ecx=(uint32_t)(R32((uint32_t)(0x6d9d84u)));
  // 0x4f01f8: mov edx, dword ptr [0x6d9d88]
  edx=(uint32_t)(R32((uint32_t)(0x6d9d88u)));
  // 0x4f01fe: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x4f0202: mov eax, dword ptr [0x6d9d8c]
  eax=(uint32_t)(R32((uint32_t)(0x6d9d8cu)));
  // 0x4f0207: mov dword ptr [esp + 0x24], ecx
  W32((uint32_t)(esp+0x24u),ecx);
  // 0x4f020b: mov dword ptr [esp + 0x28], edx
  W32((uint32_t)(esp+0x28u),edx);
  // 0x4f020f: mov dword ptr [esp + 0x2c], eax
  W32((uint32_t)(esp+0x2cu),eax);
  // 0x4f0213: jmp 0x4f023c
  goto L_004f023c;
L_004f0215:;
  // 0x4f0215: mov ecx, dword ptr [0x6d9d90]
  ecx=(uint32_t)(R32((uint32_t)(0x6d9d90u)));
  // 0x4f021b: mov edx, dword ptr [0x6d9d94]
  edx=(uint32_t)(R32((uint32_t)(0x6d9d94u)));
  // 0x4f0221: mov eax, dword ptr [0x6d9d98]
  eax=(uint32_t)(R32((uint32_t)(0x6d9d98u)));
  // 0x4f0226: mov dword ptr [esp + 0x20], ecx
  W32((uint32_t)(esp+0x20u),ecx);
  // 0x4f022a: mov ecx, dword ptr [0x6d9d9c]
  ecx=(uint32_t)(R32((uint32_t)(0x6d9d9cu)));
  // 0x4f0230: mov dword ptr [esp + 0x24], edx
  W32((uint32_t)(esp+0x24u),edx);
  // 0x4f0234: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x4f0238: mov dword ptr [esp + 0x2c], ecx
  W32((uint32_t)(esp+0x2cu),ecx);
L_004f023c:;
  // 0x4f023c: fld dword ptr [esi + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x24u))));
  // 0x4f023f: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v);  }
  // 0x4f0245: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4f0247: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f024a: jp 0x4f0254
  if (pf) goto L_004f0254;
  // 0x4f024c: fstp st(0)
  y1=y1; (void)0;
  // 0x4f024e: fld dword ptr [0x68a868]
  y1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
L_004f0254:;
  // 0x4f0254: fld dword ptr [esp + 0x20]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x4f0258: call 0x662c40
  esp-=4; W32(esp,0x4f025du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f025d: fld dword ptr [esp + 0x24]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x4f0261: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4f0263: call 0x662c40
  esp-=4; W32(esp,0x4f0268u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f0268: fld dword ptr [esp + 0x28]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x4f026c: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x4f026e: call 0x662c40
  esp-=4; W32(esp,0x4f0273u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f0273: mov dword ptr [esp + 0x108], eax
  W32((uint32_t)(esp+0x108u),eax);
  // 0x4f027a: call 0x662c40
  esp-=4; W32(esp,0x4f027fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f027f: push 0x3f
  { uint32_t v=0x3fu; esp-=4; W32(esp,v); }
  // 0x4f0281: mov dword ptr [esp + 0x110], eax
  W32((uint32_t)(esp+0x110u),eax);
  // 0x4f0288: lea edx, [esp + 0x114]
  edx=(uint32_t)((uint32_t)(esp+0x114u));
  // 0x4f028f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f0290: lea eax, [esp + 0x198]
  eax=(uint32_t)((uint32_t)(esp+0x198u));
  // 0x4f0297: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f0298: lea ecx, [esp + 0x15c]
  ecx=(uint32_t)((uint32_t)(esp+0x15cu));
  // 0x4f029f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f02a0: lea edx, [esp + 0x100]
  edx=(uint32_t)((uint32_t)(esp+0x100u));
  // 0x4f02a7: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f02a8: lea eax, [esp + 0x84]
  eax=(uint32_t)((uint32_t)(esp+0x84u));
  // 0x4f02af: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f02b0: call 0x59ef90
  esp-=4; W32(esp,0x4f02b5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059ef90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f02b5: push 0x3f
  { uint32_t v=0x3fu; esp-=4; W32(esp,v); }
  // 0x4f02b7: lea ecx, [esp + 0x13c]
  ecx=(uint32_t)((uint32_t)(esp+0x13cu));
  // 0x4f02be: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f02bf: lea edx, [esp + 0x1b0]
  edx=(uint32_t)((uint32_t)(esp+0x1b0u));
  // 0x4f02c6: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f02c7: lea eax, [esp + 0x174]
  eax=(uint32_t)((uint32_t)(esp+0x174u));
  // 0x4f02ce: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f02cf: lea ecx, [esp + 0x118]
  ecx=(uint32_t)((uint32_t)(esp+0x118u));
  // 0x4f02d6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f02d7: lea edx, [esp + 0xac]
  edx=(uint32_t)((uint32_t)(esp+0xacu));
  // 0x4f02de: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f02df: call 0x59ef90
  esp-=4; W32(esp,0x4f02e4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059ef90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f02e4: push 0x3f
  { uint32_t v=0x3fu; esp-=4; W32(esp,v); }
  // 0x4f02e6: lea eax, [esp + 0x164]
  eax=(uint32_t)((uint32_t)(esp+0x164u));
  // 0x4f02ed: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f02ee: lea ecx, [esp + 0x1c8]
  ecx=(uint32_t)((uint32_t)(esp+0x1c8u));
  // 0x4f02f5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f02f6: lea edx, [esp + 0x18c]
  edx=(uint32_t)((uint32_t)(esp+0x18cu));
  // 0x4f02fd: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f02fe: lea eax, [esp + 0x130]
  eax=(uint32_t)((uint32_t)(esp+0x130u));
  // 0x4f0305: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f0306: lea ecx, [esp + 0xd4]
  ecx=(uint32_t)((uint32_t)(esp+0xd4u));
  // 0x4f030d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f030e: call 0x59ef90
  esp-=4; W32(esp,0x4f0313u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059ef90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f0313: add esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f0316: push 0x3f
  { uint32_t v=0x3fu; esp-=4; W32(esp,v); }
  // 0x4f0318: lea edx, [esp + 0x144]
  edx=(uint32_t)((uint32_t)(esp+0x144u));
  // 0x4f031f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f0320: lea eax, [esp + 0x198]
  eax=(uint32_t)((uint32_t)(esp+0x198u));
  // 0x4f0327: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f0328: lea ecx, [esp + 0x15c]
  ecx=(uint32_t)((uint32_t)(esp+0x15cu));
  // 0x4f032f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f0330: lea edx, [esp + 0x100]
  edx=(uint32_t)((uint32_t)(esp+0x100u));
  // 0x4f0337: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f0338: lea eax, [esp + 0xb4]
  eax=(uint32_t)((uint32_t)(esp+0xb4u));
  // 0x4f033f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f0340: call 0x59ef90
  esp-=4; W32(esp,0x4f0345u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059ef90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f0345: mov ecx, dword ptr [esp + 0x30]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x4f0349: mov eax, dword ptr [ecx + 0x28]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x28u)));
  // 0x4f034c: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f034f: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4f0352: ja 0x4f0391
  if ((fa>fb)) goto L_004f0391;
  // 0x4f0354: jmp dword ptr [eax*4 + 0x4f0560]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4f0560u)); switch (t) { case 0x4f035bu: goto L_004f035b; case 0x4f0361u: goto L_004f0361; case 0x4f036fu: goto L_004f036f; case 0x4f037du: goto L_004f037d; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_004f035b:;
  // 0x4f035b: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4f035d: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x4f035f: jmp 0x4f0381
  goto L_004f0381;
L_004f0361:;
  // 0x4f0361: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4f0363: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x4f0365: lea eax, [esp + 0xb8]
  eax=(uint32_t)((uint32_t)(esp+0xb8u));
  // 0x4f036c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f036d: jmp 0x4f0389
  goto L_004f0389;
L_004f036f:;
  // 0x4f036f: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4f0371: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x4f0373: lea ecx, [esp + 0xb8]
  ecx=(uint32_t)((uint32_t)(esp+0xb8u));
  // 0x4f037a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f037b: jmp 0x4f0389
  goto L_004f0389;
L_004f037d:;
  // 0x4f037d: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4f037f: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
L_004f0381:;
  // 0x4f0381: lea edx, [esp + 0xb8]
  edx=(uint32_t)((uint32_t)(esp+0xb8u));
  // 0x4f0388: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
L_004f0389:;
  // 0x4f0389: call 0x5a0470
  esp-=4; W32(esp,0x4f038eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a0470(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f038e: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004f0391:;
  // 0x4f0391: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4f0393: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4f0398: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x4f039a: mov eax, 0x902a4000
  eax=(uint32_t)(0x902a4000u);
  // 0x4f039f: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x4f03a2: mov eax, 0x24242421
  eax=(uint32_t)(0x24242421u);
  // 0x4f03a7: mov dword ptr [ecx + 8], eax
  W32((uint32_t)(ecx+0x8u),eax);
  // 0x4f03aa: mov eax, 4
  eax=(uint32_t)(0x4u);
  // 0x4f03af: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x4f03b2: mov edx, dword ptr [ebx]
  edx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4f03b4: add edx, 0x10
  { uint32_t a=edx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4f03b7: mov dword ptr [edx], esi
  W32((uint32_t)(edx),esi);
  // 0x4f03b9: mov dword ptr [edx + 4], edi
  W32((uint32_t)(edx+0x4u),edi);
  // 0x4f03bc: mov eax, dword ptr [esp + 0x108]
  eax=(uint32_t)(R32((uint32_t)(esp+0x108u)));
  // 0x4f03c3: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x4f03c6: mov ecx, dword ptr [esp + 0x10c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10cu)));
  // 0x4f03cd: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x4f03d0: mov edx, dword ptr [ebx]
  edx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4f03d2: mov eax, dword ptr [esp + 0xb0]
  eax=(uint32_t)(R32((uint32_t)(esp+0xb0u)));
  // 0x4f03d9: add edx, 0x20
  { uint32_t a=edx, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4f03dc: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x4f03de: mov ecx, dword ptr [esp + 0xb4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xb4u)));
  // 0x4f03e5: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x4f03e8: mov eax, dword ptr [esp + 0xb8]
  eax=(uint32_t)(R32((uint32_t)(esp+0xb8u)));
  // 0x4f03ef: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x4f03f2: mov ecx, dword ptr [esp + 0xbc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xbcu)));
  // 0x4f03f9: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x4f03fc: mov edx, dword ptr [ebx]
  edx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4f03fe: mov eax, dword ptr [esp + 0x70]
  eax=(uint32_t)(R32((uint32_t)(esp+0x70u)));
  // 0x4f0402: add edx, 0x30
  { uint32_t a=edx, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4f0405: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x4f0407: mov ecx, dword ptr [esp + 0x74]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x74u)));
  // 0x4f040b: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x4f040e: mov eax, dword ptr [esp + 0x78]
  eax=(uint32_t)(R32((uint32_t)(esp+0x78u)));
  // 0x4f0412: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x4f0415: mov ecx, dword ptr [esp + 0x7c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x7cu)));
  // 0x4f0419: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x4f041c: mov edx, dword ptr [ebx]
  edx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4f041e: mov eax, dword ptr [esp + 0xc0]
  eax=(uint32_t)(R32((uint32_t)(esp+0xc0u)));
  // 0x4f0425: add edx, 0x40
  { uint32_t a=edx, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4f0428: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x4f042a: mov ecx, dword ptr [esp + 0xc4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xc4u)));
  // 0x4f0431: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x4f0434: mov eax, dword ptr [esp + 0xc8]
  eax=(uint32_t)(R32((uint32_t)(esp+0xc8u)));
  // 0x4f043b: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x4f043e: mov ecx, dword ptr [esp + 0xcc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xccu)));
  // 0x4f0445: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x4f0448: mov edx, dword ptr [ebx]
  edx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4f044a: mov eax, dword ptr [esp + 0x80]
  eax=(uint32_t)(R32((uint32_t)(esp+0x80u)));
  // 0x4f0451: add edx, 0x50
  { uint32_t a=edx, b=0x50u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4f0454: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x4f0456: mov ecx, dword ptr [esp + 0x84]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x84u)));
  // 0x4f045d: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x4f0460: mov eax, dword ptr [esp + 0x88]
  eax=(uint32_t)(R32((uint32_t)(esp+0x88u)));
  // 0x4f0467: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x4f046a: mov ecx, dword ptr [esp + 0x8c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8cu)));
  // 0x4f0471: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x4f0474: mov edx, dword ptr [ebx]
  edx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4f0476: mov eax, dword ptr [esp + 0xd0]
  eax=(uint32_t)(R32((uint32_t)(esp+0xd0u)));
  // 0x4f047d: add edx, 0x60
  { uint32_t a=edx, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4f0480: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x4f0482: mov ecx, dword ptr [esp + 0xd4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xd4u)));
  // 0x4f0489: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x4f048c: mov eax, dword ptr [esp + 0xd8]
  eax=(uint32_t)(R32((uint32_t)(esp+0xd8u)));
  // 0x4f0493: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x4f0496: mov ecx, dword ptr [esp + 0xdc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xdcu)));
  // 0x4f049d: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x4f04a0: mov edx, dword ptr [ebx]
  edx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4f04a2: mov eax, dword ptr [esp + 0x90]
  eax=(uint32_t)(R32((uint32_t)(esp+0x90u)));
  // 0x4f04a9: add edx, 0x70
  { uint32_t a=edx, b=0x70u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4f04ac: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x4f04ae: mov ecx, dword ptr [esp + 0x94]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x94u)));
  // 0x4f04b5: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x4f04b8: mov eax, dword ptr [esp + 0x98]
  eax=(uint32_t)(R32((uint32_t)(esp+0x98u)));
  // 0x4f04bf: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x4f04c2: mov ecx, dword ptr [esp + 0x9c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x9cu)));
  // 0x4f04c9: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x4f04cc: mov edx, dword ptr [ebx]
  edx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4f04ce: mov eax, dword ptr [esp + 0xe0]
  eax=(uint32_t)(R32((uint32_t)(esp+0xe0u)));
  // 0x4f04d5: add edx, 0x80
  { uint32_t a=edx, b=0x80u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4f04db: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x4f04dd: mov ecx, dword ptr [esp + 0xe4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xe4u)));
  // 0x4f04e4: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x4f04e7: mov eax, dword ptr [esp + 0xe8]
  eax=(uint32_t)(R32((uint32_t)(esp+0xe8u)));
  // 0x4f04ee: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x4f04f1: mov ecx, dword ptr [esp + 0xec]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xecu)));
  // 0x4f04f8: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x4f04fb: mov edx, dword ptr [ebx]
  edx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4f04fd: mov eax, dword ptr [esp + 0xa0]
  eax=(uint32_t)(R32((uint32_t)(esp+0xa0u)));
  // 0x4f0504: add edx, 0x90
  { uint32_t a=edx, b=0x90u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4f050a: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x4f050c: mov ecx, dword ptr [esp + 0xa4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xa4u)));
  // 0x4f0513: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x4f0516: mov eax, dword ptr [esp + 0xa8]
  eax=(uint32_t)(R32((uint32_t)(esp+0xa8u)));
  // 0x4f051d: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x4f0520: mov ecx, dword ptr [esp + 0xac]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xacu)));
  // 0x4f0527: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4f052b: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x4f052e: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4f0532: mov edi, dword ptr [ebx]
  edi=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4f0534: add edx, 0x5c
  { uint32_t a=edx, b=0x5cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4f0537: add edi, 0xa0
  { uint32_t a=edi, b=0xa0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4f053d: mov dword ptr [esp + 0x18], edx
  W32((uint32_t)(esp+0x18u),edx);
  // 0x4f0541: mov edx, dword ptr [ebp + 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4f0544: mov dword ptr [ebx], edi
  W32((uint32_t)(ebx),edi);
  // 0x4f0546: mov ecx, dword ptr [edx + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x14u)));
  // 0x4f0549: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4f054a: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4f054c: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x4f0550: jb 0x4f00ae
  if ((fa<fb)) goto L_004f00ae;
L_004f0556:;
  // 0x4f0556: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_004f0558:;
  // 0x4f0558: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4f0559: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4f055a: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4f055b: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4f055d: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4f055e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004f0023(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4f0023: inc dword ptr [ebp + 0x2a850fc0]
  { uint32_t r=(R32((uint32_t)(ebp+0x2a850fc0u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x2a850fc0u),r); }
  // 0x4f0029: add eax, 0x16a0000
  { uint32_t a=eax, b=0x16a0000u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4f002e: call 0x5f6580
  esp-=4; W32(esp,0x4f0033u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f6580(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f0033: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4f0036: mov ecx, dword ptr [esi + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x4f0039: lea ecx, [ecx + ecx*4]
  ecx=(uint32_t)((uint32_t)(ecx+ecx*4u));
  // 0x4f003c: shl ecx, 5
  { uint32_t n=0x5u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4f003f: add ecx, 0xa
  { uint32_t a=ecx, b=0xau; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4f0042: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f0045: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4f0047: jb 0x4f0558
  if ((fa<fb)) goto L_004f0558;
  // 0x4f004d: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4f004f: call 0x5f65b0
  esp-=4; W32(esp,0x4f0054u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f65b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f0054: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x4f0056: call 0x466fd0
  esp-=4; W32(esp,0x4f005bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00466fd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f005b: lea edx, [esp + 0x114]
  edx=(uint32_t)((uint32_t)(esp+0x114u));
  // 0x4f0062: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f0063: call 0x5a0650
  esp-=4; W32(esp,0x4f0068u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a0650(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f0068: lea eax, [esp + 0x228]
  eax=(uint32_t)((uint32_t)(esp+0x228u));
  // 0x4f006f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f0070: call 0x59e540
  esp-=4; W32(esp,0x4f0075u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059e540(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f0075: lea ecx, [esp + 0x26c]
  ecx=(uint32_t)((uint32_t)(esp+0x26cu));
  // 0x4f007c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f007d: call 0x59e4c0
  esp-=4; W32(esp,0x4f0082u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059e4c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f0082: lea edx, [esp + 0x1e0]
  edx=(uint32_t)((uint32_t)(esp+0x1e0u));
  // 0x4f0089: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f008a: call 0x471800
  esp-=4; W32(esp,0x4f008fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00471800(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f008f: mov eax, dword ptr [esi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x4f0092: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f0095: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4f0097: mov dword ptr [esp + 0x1c], 0
  W32((uint32_t)(esp+0x1cu),0x0u);
  // 0x4f009f: jbe 0x4f0556
  if ((fr==0)) goto L_004f0556;
  // 0x4f00a5: lea eax, [esi + 0x5c]
  eax=(uint32_t)((uint32_t)(esi+0x5cu));
  // 0x4f00a8: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x4f00ac: jmp 0x4f00b2
  goto L_004f00b2;
L_004f00ae:;
  // 0x4f00ae: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
L_004f00b2:;
  // 0x4f00b2: mov ecx, dword ptr [eax + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x20u)));
  // 0x4f00b5: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4f00b7: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
  // 0x4f00bb: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f00bc: lea eax, [esp + 0x1e4]
  eax=(uint32_t)((uint32_t)(esp+0x1e4u));
  // 0x4f00c3: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x4f00c8: mov esi, 0x6b0980
  esi=(uint32_t)(0x6b0980u);
  // 0x4f00cd: lea edi, [esp + 0x34]
  edi=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x4f00d1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f00d2: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x4f00d4: call 0x62bb56
  esp-=4; W32(esp,0x4f00d9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062bb56(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f00d9: lea ecx, [esp + 0x30]
  ecx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x4f00dd: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f00de: lea edx, [esp + 0x1e4]
  edx=(uint32_t)((uint32_t)(esp+0x1e4u));
  // 0x4f00e5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f00e6: lea eax, [esp + 0x38]
  eax=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x4f00ea: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f00eb: call 0x62af9c
  esp-=4; W32(esp,0x4f00f0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f00f0: fld dword ptr [esp + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x4f00f4: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4f00f7: fmul dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1*v; }
  // 0x4f00fb: add eax, 0x18
  { uint32_t a=eax, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4f00fe: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f00ff: lea ecx, [esp + 0x34]
  ecx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x4f0103: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x4f0107: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f0108: fld dword ptr [esp + 0x3c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x3cu))));
  // 0x4f010c: lea edx, [esp + 0x38]
  edx=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x4f0110: fmul dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1*v; }
  // 0x4f0114: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f0115: fstp dword ptr [esp + 0x40]
  W32((uint32_t)(esp+0x40u), rt_u32f((float)y1)); (void)0;
  // 0x4f0119: fld dword ptr [esp + 0x44]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x44u))));
  // 0x4f011d: fmul dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1*v; }
  // 0x4f0121: fstp dword ptr [esp + 0x44]
  W32((uint32_t)(esp+0x44u), rt_u32f((float)y1)); (void)0;
  // 0x4f0125: fld dword ptr [esp + 0x48]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x48u))));
  // 0x4f0129: fmul dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1*v; }
  // 0x4f012d: fstp dword ptr [esp + 0x48]
  W32((uint32_t)(esp+0x48u), rt_u32f((float)y1)); (void)0;
  // 0x4f0131: fld dword ptr [esp + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4cu))));
  // 0x4f0135: fmul dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1*v; }
  // 0x4f0139: fstp dword ptr [esp + 0x4c]
  W32((uint32_t)(esp+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x4f013d: fld dword ptr [esp + 0x50]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x50u))));
  // 0x4f0141: fmul dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1*v; }
  // 0x4f0145: fstp dword ptr [esp + 0x50]
  W32((uint32_t)(esp+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x4f0149: fld dword ptr [esp + 0x54]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x54u))));
  // 0x4f014d: fmul dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1*v; }
  // 0x4f0151: fstp dword ptr [esp + 0x54]
  W32((uint32_t)(esp+0x54u), rt_u32f((float)y1)); (void)0;
  // 0x4f0155: fld dword ptr [esp + 0x58]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x58u))));
  // 0x4f0159: fmul dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1*v; }
  // 0x4f015d: fstp dword ptr [esp + 0x58]
  W32((uint32_t)(esp+0x58u), rt_u32f((float)y1)); (void)0;
  // 0x4f0161: fld dword ptr [esp + 0x5c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x5cu))));
  // 0x4f0165: fmul dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1*v; }
  // 0x4f0169: fstp dword ptr [esp + 0x5c]
  W32((uint32_t)(esp+0x5cu), rt_u32f((float)y1)); (void)0;
  // 0x4f016d: fld dword ptr [esp + 0x60]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x60u))));
  // 0x4f0171: fmul dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1*v; }
  // 0x4f0175: fstp dword ptr [esp + 0x60]
  W32((uint32_t)(esp+0x60u), rt_u32f((float)y1)); (void)0;
  // 0x4f0179: fld dword ptr [esp + 0x64]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x64u))));
  // 0x4f017d: fmul dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1*v; }
  // 0x4f0181: fstp dword ptr [esp + 0x64]
  W32((uint32_t)(esp+0x64u), rt_u32f((float)y1)); (void)0;
  // 0x4f0185: fld dword ptr [esp + 0x68]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x68u))));
  // 0x4f0189: fmul dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1*v; }
  // 0x4f018d: fstp dword ptr [esp + 0x68]
  W32((uint32_t)(esp+0x68u), rt_u32f((float)y1)); (void)0;
  // 0x4f0191: call 0x678090
  esp-=4; W32(esp,0x4f0196u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678090(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f0196: mov esi, dword ptr [esp + 0x24]
  esi=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x4f019a: lea eax, [esi - 0x30]
  eax=(uint32_t)((uint32_t)(esi+0xffffffd0u));
  // 0x4f019d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f019e: lea ecx, [esp + 0x40]
  ecx=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x4f01a2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f01a3: lea edx, [esp + 0x44]
  edx=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x4f01a7: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f01a8: call 0x678090
  esp-=4; W32(esp,0x4f01adu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678090(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f01ad: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f01b0: lea eax, [esp + 0x220]
  eax=(uint32_t)((uint32_t)(esp+0x220u));
  // 0x4f01b7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f01b8: lea ecx, [esp + 0x34]
  ecx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x4f01bc: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f01bd: lea edx, [esp + 0x158]
  edx=(uint32_t)((uint32_t)(esp+0x158u));
  // 0x4f01c4: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f01c5: call 0x62af9c
  esp-=4; W32(esp,0x4f01cau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f01ca: lea eax, [esp + 0x260]
  eax=(uint32_t)((uint32_t)(esp+0x260u));
  // 0x4f01d1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f01d2: lea ecx, [esp + 0x34]
  ecx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x4f01d6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f01d7: lea edx, [esp + 0x198]
  edx=(uint32_t)((uint32_t)(esp+0x198u));
  // 0x4f01de: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f01df: call 0x62af9c
  esp-=4; W32(esp,0x4f01e4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f01e4: cmp dword ptr [0xbbb5d8], 1
  { uint32_t a=R32((uint32_t)(0xbbb5d8u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4f01eb: jne 0x4f0215
  if ((fa!=fb)) goto L_004f0215;
  // 0x4f01ed: mov eax, dword ptr [0x6d9d80]
  eax=(uint32_t)(R32((uint32_t)(0x6d9d80u)));
  // 0x4f01f2: mov ecx, dword ptr [0x6d9d84]
  ecx=(uint32_t)(R32((uint32_t)(0x6d9d84u)));
  // 0x4f01f8: mov edx, dword ptr [0x6d9d88]
  edx=(uint32_t)(R32((uint32_t)(0x6d9d88u)));
  // 0x4f01fe: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x4f0202: mov eax, dword ptr [0x6d9d8c]
  eax=(uint32_t)(R32((uint32_t)(0x6d9d8cu)));
  // 0x4f0207: mov dword ptr [esp + 0x24], ecx
  W32((uint32_t)(esp+0x24u),ecx);
  // 0x4f020b: mov dword ptr [esp + 0x28], edx
  W32((uint32_t)(esp+0x28u),edx);
  // 0x4f020f: mov dword ptr [esp + 0x2c], eax
  W32((uint32_t)(esp+0x2cu),eax);
  // 0x4f0213: jmp 0x4f023c
  goto L_004f023c;
L_004f0215:;
  // 0x4f0215: mov ecx, dword ptr [0x6d9d90]
  ecx=(uint32_t)(R32((uint32_t)(0x6d9d90u)));
  // 0x4f021b: mov edx, dword ptr [0x6d9d94]
  edx=(uint32_t)(R32((uint32_t)(0x6d9d94u)));
  // 0x4f0221: mov eax, dword ptr [0x6d9d98]
  eax=(uint32_t)(R32((uint32_t)(0x6d9d98u)));
  // 0x4f0226: mov dword ptr [esp + 0x20], ecx
  W32((uint32_t)(esp+0x20u),ecx);
  // 0x4f022a: mov ecx, dword ptr [0x6d9d9c]
  ecx=(uint32_t)(R32((uint32_t)(0x6d9d9cu)));
  // 0x4f0230: mov dword ptr [esp + 0x24], edx
  W32((uint32_t)(esp+0x24u),edx);
  // 0x4f0234: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x4f0238: mov dword ptr [esp + 0x2c], ecx
  W32((uint32_t)(esp+0x2cu),ecx);
L_004f023c:;
  // 0x4f023c: fld dword ptr [esi + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x24u))));
  // 0x4f023f: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v);  }
  // 0x4f0245: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4f0247: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f024a: jp 0x4f0254
  if (pf) goto L_004f0254;
  // 0x4f024c: fstp st(0)
  y1=y1; (void)0;
  // 0x4f024e: fld dword ptr [0x68a868]
  y1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
L_004f0254:;
  // 0x4f0254: fld dword ptr [esp + 0x20]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x4f0258: call 0x662c40
  esp-=4; W32(esp,0x4f025du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f025d: fld dword ptr [esp + 0x24]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x4f0261: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4f0263: call 0x662c40
  esp-=4; W32(esp,0x4f0268u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f0268: fld dword ptr [esp + 0x28]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x4f026c: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x4f026e: call 0x662c40
  esp-=4; W32(esp,0x4f0273u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f0273: mov dword ptr [esp + 0x108], eax
  W32((uint32_t)(esp+0x108u),eax);
  // 0x4f027a: call 0x662c40
  esp-=4; W32(esp,0x4f027fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f027f: push 0x3f
  { uint32_t v=0x3fu; esp-=4; W32(esp,v); }
  // 0x4f0281: mov dword ptr [esp + 0x110], eax
  W32((uint32_t)(esp+0x110u),eax);
  // 0x4f0288: lea edx, [esp + 0x114]
  edx=(uint32_t)((uint32_t)(esp+0x114u));
  // 0x4f028f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f0290: lea eax, [esp + 0x198]
  eax=(uint32_t)((uint32_t)(esp+0x198u));
  // 0x4f0297: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f0298: lea ecx, [esp + 0x15c]
  ecx=(uint32_t)((uint32_t)(esp+0x15cu));
  // 0x4f029f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f02a0: lea edx, [esp + 0x100]
  edx=(uint32_t)((uint32_t)(esp+0x100u));
  // 0x4f02a7: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f02a8: lea eax, [esp + 0x84]
  eax=(uint32_t)((uint32_t)(esp+0x84u));
  // 0x4f02af: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f02b0: call 0x59ef90
  esp-=4; W32(esp,0x4f02b5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059ef90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f02b5: push 0x3f
  { uint32_t v=0x3fu; esp-=4; W32(esp,v); }
  // 0x4f02b7: lea ecx, [esp + 0x13c]
  ecx=(uint32_t)((uint32_t)(esp+0x13cu));
  // 0x4f02be: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f02bf: lea edx, [esp + 0x1b0]
  edx=(uint32_t)((uint32_t)(esp+0x1b0u));
  // 0x4f02c6: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f02c7: lea eax, [esp + 0x174]
  eax=(uint32_t)((uint32_t)(esp+0x174u));
  // 0x4f02ce: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f02cf: lea ecx, [esp + 0x118]
  ecx=(uint32_t)((uint32_t)(esp+0x118u));
  // 0x4f02d6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f02d7: lea edx, [esp + 0xac]
  edx=(uint32_t)((uint32_t)(esp+0xacu));
  // 0x4f02de: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f02df: call 0x59ef90
  esp-=4; W32(esp,0x4f02e4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059ef90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f02e4: push 0x3f
  { uint32_t v=0x3fu; esp-=4; W32(esp,v); }
  // 0x4f02e6: lea eax, [esp + 0x164]
  eax=(uint32_t)((uint32_t)(esp+0x164u));
  // 0x4f02ed: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f02ee: lea ecx, [esp + 0x1c8]
  ecx=(uint32_t)((uint32_t)(esp+0x1c8u));
  // 0x4f02f5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f02f6: lea edx, [esp + 0x18c]
  edx=(uint32_t)((uint32_t)(esp+0x18cu));
  // 0x4f02fd: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f02fe: lea eax, [esp + 0x130]
  eax=(uint32_t)((uint32_t)(esp+0x130u));
  // 0x4f0305: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f0306: lea ecx, [esp + 0xd4]
  ecx=(uint32_t)((uint32_t)(esp+0xd4u));
  // 0x4f030d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f030e: call 0x59ef90
  esp-=4; W32(esp,0x4f0313u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059ef90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f0313: add esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f0316: push 0x3f
  { uint32_t v=0x3fu; esp-=4; W32(esp,v); }
  // 0x4f0318: lea edx, [esp + 0x144]
  edx=(uint32_t)((uint32_t)(esp+0x144u));
  // 0x4f031f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f0320: lea eax, [esp + 0x198]
  eax=(uint32_t)((uint32_t)(esp+0x198u));
  // 0x4f0327: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f0328: lea ecx, [esp + 0x15c]
  ecx=(uint32_t)((uint32_t)(esp+0x15cu));
  // 0x4f032f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f0330: lea edx, [esp + 0x100]
  edx=(uint32_t)((uint32_t)(esp+0x100u));
  // 0x4f0337: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f0338: lea eax, [esp + 0xb4]
  eax=(uint32_t)((uint32_t)(esp+0xb4u));
  // 0x4f033f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f0340: call 0x59ef90
  esp-=4; W32(esp,0x4f0345u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059ef90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f0345: mov ecx, dword ptr [esp + 0x30]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x4f0349: mov eax, dword ptr [ecx + 0x28]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x28u)));
  // 0x4f034c: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f034f: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4f0352: ja 0x4f0391
  if ((fa>fb)) goto L_004f0391;
  // 0x4f0354: jmp dword ptr [eax*4 + 0x4f0560]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4f0560u)); switch (t) { case 0x4f035bu: goto L_004f035b; case 0x4f0361u: goto L_004f0361; case 0x4f036fu: goto L_004f036f; case 0x4f037du: goto L_004f037d; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_004f035b:;
  // 0x4f035b: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4f035d: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x4f035f: jmp 0x4f0381
  goto L_004f0381;
L_004f0361:;
  // 0x4f0361: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4f0363: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x4f0365: lea eax, [esp + 0xb8]
  eax=(uint32_t)((uint32_t)(esp+0xb8u));
  // 0x4f036c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f036d: jmp 0x4f0389
  goto L_004f0389;
L_004f036f:;
  // 0x4f036f: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4f0371: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x4f0373: lea ecx, [esp + 0xb8]
  ecx=(uint32_t)((uint32_t)(esp+0xb8u));
  // 0x4f037a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f037b: jmp 0x4f0389
  goto L_004f0389;
L_004f037d:;
  // 0x4f037d: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4f037f: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
L_004f0381:;
  // 0x4f0381: lea edx, [esp + 0xb8]
  edx=(uint32_t)((uint32_t)(esp+0xb8u));
  // 0x4f0388: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
L_004f0389:;
  // 0x4f0389: call 0x5a0470
  esp-=4; W32(esp,0x4f038eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a0470(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f038e: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004f0391:;
  // 0x4f0391: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4f0393: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4f0398: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x4f039a: mov eax, 0x902a4000
  eax=(uint32_t)(0x902a4000u);
  // 0x4f039f: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x4f03a2: mov eax, 0x24242421
  eax=(uint32_t)(0x24242421u);
  // 0x4f03a7: mov dword ptr [ecx + 8], eax
  W32((uint32_t)(ecx+0x8u),eax);
  // 0x4f03aa: mov eax, 4
  eax=(uint32_t)(0x4u);
  // 0x4f03af: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x4f03b2: mov edx, dword ptr [ebx]
  edx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4f03b4: add edx, 0x10
  { uint32_t a=edx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4f03b7: mov dword ptr [edx], esi
  W32((uint32_t)(edx),esi);
  // 0x4f03b9: mov dword ptr [edx + 4], edi
  W32((uint32_t)(edx+0x4u),edi);
  // 0x4f03bc: mov eax, dword ptr [esp + 0x108]
  eax=(uint32_t)(R32((uint32_t)(esp+0x108u)));
  // 0x4f03c3: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x4f03c6: mov ecx, dword ptr [esp + 0x10c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10cu)));
  // 0x4f03cd: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x4f03d0: mov edx, dword ptr [ebx]
  edx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4f03d2: mov eax, dword ptr [esp + 0xb0]
  eax=(uint32_t)(R32((uint32_t)(esp+0xb0u)));
  // 0x4f03d9: add edx, 0x20
  { uint32_t a=edx, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4f03dc: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x4f03de: mov ecx, dword ptr [esp + 0xb4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xb4u)));
  // 0x4f03e5: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x4f03e8: mov eax, dword ptr [esp + 0xb8]
  eax=(uint32_t)(R32((uint32_t)(esp+0xb8u)));
  // 0x4f03ef: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x4f03f2: mov ecx, dword ptr [esp + 0xbc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xbcu)));
  // 0x4f03f9: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x4f03fc: mov edx, dword ptr [ebx]
  edx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4f03fe: mov eax, dword ptr [esp + 0x70]
  eax=(uint32_t)(R32((uint32_t)(esp+0x70u)));
  // 0x4f0402: add edx, 0x30
  { uint32_t a=edx, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4f0405: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x4f0407: mov ecx, dword ptr [esp + 0x74]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x74u)));
  // 0x4f040b: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x4f040e: mov eax, dword ptr [esp + 0x78]
  eax=(uint32_t)(R32((uint32_t)(esp+0x78u)));
  // 0x4f0412: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x4f0415: mov ecx, dword ptr [esp + 0x7c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x7cu)));
  // 0x4f0419: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x4f041c: mov edx, dword ptr [ebx]
  edx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4f041e: mov eax, dword ptr [esp + 0xc0]
  eax=(uint32_t)(R32((uint32_t)(esp+0xc0u)));
  // 0x4f0425: add edx, 0x40
  { uint32_t a=edx, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4f0428: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x4f042a: mov ecx, dword ptr [esp + 0xc4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xc4u)));
  // 0x4f0431: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x4f0434: mov eax, dword ptr [esp + 0xc8]
  eax=(uint32_t)(R32((uint32_t)(esp+0xc8u)));
  // 0x4f043b: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x4f043e: mov ecx, dword ptr [esp + 0xcc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xccu)));
  // 0x4f0445: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x4f0448: mov edx, dword ptr [ebx]
  edx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4f044a: mov eax, dword ptr [esp + 0x80]
  eax=(uint32_t)(R32((uint32_t)(esp+0x80u)));
  // 0x4f0451: add edx, 0x50
  { uint32_t a=edx, b=0x50u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4f0454: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x4f0456: mov ecx, dword ptr [esp + 0x84]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x84u)));
  // 0x4f045d: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x4f0460: mov eax, dword ptr [esp + 0x88]
  eax=(uint32_t)(R32((uint32_t)(esp+0x88u)));
  // 0x4f0467: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x4f046a: mov ecx, dword ptr [esp + 0x8c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8cu)));
  // 0x4f0471: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x4f0474: mov edx, dword ptr [ebx]
  edx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4f0476: mov eax, dword ptr [esp + 0xd0]
  eax=(uint32_t)(R32((uint32_t)(esp+0xd0u)));
  // 0x4f047d: add edx, 0x60
  { uint32_t a=edx, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4f0480: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x4f0482: mov ecx, dword ptr [esp + 0xd4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xd4u)));
  // 0x4f0489: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x4f048c: mov eax, dword ptr [esp + 0xd8]
  eax=(uint32_t)(R32((uint32_t)(esp+0xd8u)));
  // 0x4f0493: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x4f0496: mov ecx, dword ptr [esp + 0xdc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xdcu)));
  // 0x4f049d: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x4f04a0: mov edx, dword ptr [ebx]
  edx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4f04a2: mov eax, dword ptr [esp + 0x90]
  eax=(uint32_t)(R32((uint32_t)(esp+0x90u)));
  // 0x4f04a9: add edx, 0x70
  { uint32_t a=edx, b=0x70u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4f04ac: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x4f04ae: mov ecx, dword ptr [esp + 0x94]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x94u)));
  // 0x4f04b5: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x4f04b8: mov eax, dword ptr [esp + 0x98]
  eax=(uint32_t)(R32((uint32_t)(esp+0x98u)));
  // 0x4f04bf: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x4f04c2: mov ecx, dword ptr [esp + 0x9c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x9cu)));
  // 0x4f04c9: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x4f04cc: mov edx, dword ptr [ebx]
  edx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4f04ce: mov eax, dword ptr [esp + 0xe0]
  eax=(uint32_t)(R32((uint32_t)(esp+0xe0u)));
  // 0x4f04d5: add edx, 0x80
  { uint32_t a=edx, b=0x80u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4f04db: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x4f04dd: mov ecx, dword ptr [esp + 0xe4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xe4u)));
  // 0x4f04e4: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x4f04e7: mov eax, dword ptr [esp + 0xe8]
  eax=(uint32_t)(R32((uint32_t)(esp+0xe8u)));
  // 0x4f04ee: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x4f04f1: mov ecx, dword ptr [esp + 0xec]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xecu)));
  // 0x4f04f8: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x4f04fb: mov edx, dword ptr [ebx]
  edx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4f04fd: mov eax, dword ptr [esp + 0xa0]
  eax=(uint32_t)(R32((uint32_t)(esp+0xa0u)));
  // 0x4f0504: add edx, 0x90
  { uint32_t a=edx, b=0x90u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4f050a: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x4f050c: mov ecx, dword ptr [esp + 0xa4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xa4u)));
  // 0x4f0513: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x4f0516: mov eax, dword ptr [esp + 0xa8]
  eax=(uint32_t)(R32((uint32_t)(esp+0xa8u)));
  // 0x4f051d: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x4f0520: mov ecx, dword ptr [esp + 0xac]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xacu)));
  // 0x4f0527: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4f052b: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x4f052e: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4f0532: mov edi, dword ptr [ebx]
  edi=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4f0534: add edx, 0x5c
  { uint32_t a=edx, b=0x5cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4f0537: add edi, 0xa0
  { uint32_t a=edi, b=0xa0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4f053d: mov dword ptr [esp + 0x18], edx
  W32((uint32_t)(esp+0x18u),edx);
  // 0x4f0541: mov edx, dword ptr [ebp + 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4f0544: mov dword ptr [ebx], edi
  W32((uint32_t)(ebx),edi);
  // 0x4f0546: mov ecx, dword ptr [edx + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x14u)));
  // 0x4f0549: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4f054a: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4f054c: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x4f0550: jb 0x4f00ae
  if ((fa<fb)) goto L_004f00ae;
L_004f0556:;
  // 0x4f0556: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_004f0558:;
  // 0x4f0558: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4f0559: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4f055a: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4f055b: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4f055d: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4f055e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004f004e(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4f004e: add eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4f0050: pop esp
  { uint32_t v=R32(esp); esp+=4; esp=(uint32_t)(v); }
  // 0x4f0051: adc byte ptr gs:[eax], al
  { uint32_t a=R8((uint32_t)(eax)), b=(eax&0xffu); uint64_t t=(uint64_t)a+b+cf; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(eax),r); }
  // 0x4f0054: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x4f0056: call 0x466fd0
  esp-=4; W32(esp,0x4f005bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00466fd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f005b: lea edx, [esp + 0x114]
  edx=(uint32_t)((uint32_t)(esp+0x114u));
  // 0x4f0062: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f0063: call 0x5a0650
  esp-=4; W32(esp,0x4f0068u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a0650(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f0068: lea eax, [esp + 0x228]
  eax=(uint32_t)((uint32_t)(esp+0x228u));
  // 0x4f006f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f0070: call 0x59e540
  esp-=4; W32(esp,0x4f0075u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059e540(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f0075: lea ecx, [esp + 0x26c]
  ecx=(uint32_t)((uint32_t)(esp+0x26cu));
  // 0x4f007c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f007d: call 0x59e4c0
  esp-=4; W32(esp,0x4f0082u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059e4c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f0082: lea edx, [esp + 0x1e0]
  edx=(uint32_t)((uint32_t)(esp+0x1e0u));
  // 0x4f0089: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f008a: call 0x471800
  esp-=4; W32(esp,0x4f008fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00471800(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f008f: mov eax, dword ptr [esi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x4f0092: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f0095: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4f0097: mov dword ptr [esp + 0x1c], 0
  W32((uint32_t)(esp+0x1cu),0x0u);
  // 0x4f009f: jbe 0x4f0556
  if ((fr==0)) goto L_004f0556;
  // 0x4f00a5: lea eax, [esi + 0x5c]
  eax=(uint32_t)((uint32_t)(esi+0x5cu));
  // 0x4f00a8: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x4f00ac: jmp 0x4f00b2
  goto L_004f00b2;
L_004f00ae:;
  // 0x4f00ae: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
L_004f00b2:;
  // 0x4f00b2: mov ecx, dword ptr [eax + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x20u)));
  // 0x4f00b5: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4f00b7: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
  // 0x4f00bb: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f00bc: lea eax, [esp + 0x1e4]
  eax=(uint32_t)((uint32_t)(esp+0x1e4u));
  // 0x4f00c3: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x4f00c8: mov esi, 0x6b0980
  esi=(uint32_t)(0x6b0980u);
  // 0x4f00cd: lea edi, [esp + 0x34]
  edi=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x4f00d1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f00d2: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x4f00d4: call 0x62bb56
  esp-=4; W32(esp,0x4f00d9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062bb56(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f00d9: lea ecx, [esp + 0x30]
  ecx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x4f00dd: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f00de: lea edx, [esp + 0x1e4]
  edx=(uint32_t)((uint32_t)(esp+0x1e4u));
  // 0x4f00e5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f00e6: lea eax, [esp + 0x38]
  eax=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x4f00ea: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f00eb: call 0x62af9c
  esp-=4; W32(esp,0x4f00f0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f00f0: fld dword ptr [esp + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x4f00f4: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4f00f7: fmul dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1*v; }
  // 0x4f00fb: add eax, 0x18
  { uint32_t a=eax, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4f00fe: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f00ff: lea ecx, [esp + 0x34]
  ecx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x4f0103: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x4f0107: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f0108: fld dword ptr [esp + 0x3c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x3cu))));
  // 0x4f010c: lea edx, [esp + 0x38]
  edx=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x4f0110: fmul dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1*v; }
  // 0x4f0114: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f0115: fstp dword ptr [esp + 0x40]
  W32((uint32_t)(esp+0x40u), rt_u32f((float)y1)); (void)0;
  // 0x4f0119: fld dword ptr [esp + 0x44]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x44u))));
  // 0x4f011d: fmul dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1*v; }
  // 0x4f0121: fstp dword ptr [esp + 0x44]
  W32((uint32_t)(esp+0x44u), rt_u32f((float)y1)); (void)0;
  // 0x4f0125: fld dword ptr [esp + 0x48]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x48u))));
  // 0x4f0129: fmul dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1*v; }
  // 0x4f012d: fstp dword ptr [esp + 0x48]
  W32((uint32_t)(esp+0x48u), rt_u32f((float)y1)); (void)0;
  // 0x4f0131: fld dword ptr [esp + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4cu))));
  // 0x4f0135: fmul dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1*v; }
  // 0x4f0139: fstp dword ptr [esp + 0x4c]
  W32((uint32_t)(esp+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x4f013d: fld dword ptr [esp + 0x50]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x50u))));
  // 0x4f0141: fmul dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1*v; }
  // 0x4f0145: fstp dword ptr [esp + 0x50]
  W32((uint32_t)(esp+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x4f0149: fld dword ptr [esp + 0x54]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x54u))));
  // 0x4f014d: fmul dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1*v; }
  // 0x4f0151: fstp dword ptr [esp + 0x54]
  W32((uint32_t)(esp+0x54u), rt_u32f((float)y1)); (void)0;
  // 0x4f0155: fld dword ptr [esp + 0x58]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x58u))));
  // 0x4f0159: fmul dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1*v; }
  // 0x4f015d: fstp dword ptr [esp + 0x58]
  W32((uint32_t)(esp+0x58u), rt_u32f((float)y1)); (void)0;
  // 0x4f0161: fld dword ptr [esp + 0x5c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x5cu))));
  // 0x4f0165: fmul dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1*v; }
  // 0x4f0169: fstp dword ptr [esp + 0x5c]
  W32((uint32_t)(esp+0x5cu), rt_u32f((float)y1)); (void)0;
  // 0x4f016d: fld dword ptr [esp + 0x60]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x60u))));
  // 0x4f0171: fmul dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1*v; }
  // 0x4f0175: fstp dword ptr [esp + 0x60]
  W32((uint32_t)(esp+0x60u), rt_u32f((float)y1)); (void)0;
  // 0x4f0179: fld dword ptr [esp + 0x64]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x64u))));
  // 0x4f017d: fmul dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1*v; }
  // 0x4f0181: fstp dword ptr [esp + 0x64]
  W32((uint32_t)(esp+0x64u), rt_u32f((float)y1)); (void)0;
  // 0x4f0185: fld dword ptr [esp + 0x68]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x68u))));
  // 0x4f0189: fmul dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1*v; }
  // 0x4f018d: fstp dword ptr [esp + 0x68]
  W32((uint32_t)(esp+0x68u), rt_u32f((float)y1)); (void)0;
  // 0x4f0191: call 0x678090
  esp-=4; W32(esp,0x4f0196u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678090(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f0196: mov esi, dword ptr [esp + 0x24]
  esi=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x4f019a: lea eax, [esi - 0x30]
  eax=(uint32_t)((uint32_t)(esi+0xffffffd0u));
  // 0x4f019d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f019e: lea ecx, [esp + 0x40]
  ecx=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x4f01a2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f01a3: lea edx, [esp + 0x44]
  edx=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x4f01a7: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f01a8: call 0x678090
  esp-=4; W32(esp,0x4f01adu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678090(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f01ad: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f01b0: lea eax, [esp + 0x220]
  eax=(uint32_t)((uint32_t)(esp+0x220u));
  // 0x4f01b7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f01b8: lea ecx, [esp + 0x34]
  ecx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x4f01bc: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f01bd: lea edx, [esp + 0x158]
  edx=(uint32_t)((uint32_t)(esp+0x158u));
  // 0x4f01c4: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f01c5: call 0x62af9c
  esp-=4; W32(esp,0x4f01cau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f01ca: lea eax, [esp + 0x260]
  eax=(uint32_t)((uint32_t)(esp+0x260u));
  // 0x4f01d1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f01d2: lea ecx, [esp + 0x34]
  ecx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x4f01d6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f01d7: lea edx, [esp + 0x198]
  edx=(uint32_t)((uint32_t)(esp+0x198u));
  // 0x4f01de: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f01df: call 0x62af9c
  esp-=4; W32(esp,0x4f01e4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f01e4: cmp dword ptr [0xbbb5d8], 1
  { uint32_t a=R32((uint32_t)(0xbbb5d8u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4f01eb: jne 0x4f0215
  if ((fa!=fb)) goto L_004f0215;
  // 0x4f01ed: mov eax, dword ptr [0x6d9d80]
  eax=(uint32_t)(R32((uint32_t)(0x6d9d80u)));
  // 0x4f01f2: mov ecx, dword ptr [0x6d9d84]
  ecx=(uint32_t)(R32((uint32_t)(0x6d9d84u)));
  // 0x4f01f8: mov edx, dword ptr [0x6d9d88]
  edx=(uint32_t)(R32((uint32_t)(0x6d9d88u)));
  // 0x4f01fe: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x4f0202: mov eax, dword ptr [0x6d9d8c]
  eax=(uint32_t)(R32((uint32_t)(0x6d9d8cu)));
  // 0x4f0207: mov dword ptr [esp + 0x24], ecx
  W32((uint32_t)(esp+0x24u),ecx);
  // 0x4f020b: mov dword ptr [esp + 0x28], edx
  W32((uint32_t)(esp+0x28u),edx);
  // 0x4f020f: mov dword ptr [esp + 0x2c], eax
  W32((uint32_t)(esp+0x2cu),eax);
  // 0x4f0213: jmp 0x4f023c
  goto L_004f023c;
L_004f0215:;
  // 0x4f0215: mov ecx, dword ptr [0x6d9d90]
  ecx=(uint32_t)(R32((uint32_t)(0x6d9d90u)));
  // 0x4f021b: mov edx, dword ptr [0x6d9d94]
  edx=(uint32_t)(R32((uint32_t)(0x6d9d94u)));
  // 0x4f0221: mov eax, dword ptr [0x6d9d98]
  eax=(uint32_t)(R32((uint32_t)(0x6d9d98u)));
  // 0x4f0226: mov dword ptr [esp + 0x20], ecx
  W32((uint32_t)(esp+0x20u),ecx);
  // 0x4f022a: mov ecx, dword ptr [0x6d9d9c]
  ecx=(uint32_t)(R32((uint32_t)(0x6d9d9cu)));
  // 0x4f0230: mov dword ptr [esp + 0x24], edx
  W32((uint32_t)(esp+0x24u),edx);
  // 0x4f0234: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x4f0238: mov dword ptr [esp + 0x2c], ecx
  W32((uint32_t)(esp+0x2cu),ecx);
L_004f023c:;
  // 0x4f023c: fld dword ptr [esi + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x24u))));
  // 0x4f023f: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v);  }
  // 0x4f0245: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4f0247: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f024a: jp 0x4f0254
  if (pf) goto L_004f0254;
  // 0x4f024c: fstp st(0)
  y1=y1; (void)0;
  // 0x4f024e: fld dword ptr [0x68a868]
  y1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
L_004f0254:;
  // 0x4f0254: fld dword ptr [esp + 0x20]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x4f0258: call 0x662c40
  esp-=4; W32(esp,0x4f025du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f025d: fld dword ptr [esp + 0x24]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x4f0261: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4f0263: call 0x662c40
  esp-=4; W32(esp,0x4f0268u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f0268: fld dword ptr [esp + 0x28]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x4f026c: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x4f026e: call 0x662c40
  esp-=4; W32(esp,0x4f0273u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f0273: mov dword ptr [esp + 0x108], eax
  W32((uint32_t)(esp+0x108u),eax);
  // 0x4f027a: call 0x662c40
  esp-=4; W32(esp,0x4f027fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f027f: push 0x3f
  { uint32_t v=0x3fu; esp-=4; W32(esp,v); }
  // 0x4f0281: mov dword ptr [esp + 0x110], eax
  W32((uint32_t)(esp+0x110u),eax);
  // 0x4f0288: lea edx, [esp + 0x114]
  edx=(uint32_t)((uint32_t)(esp+0x114u));
  // 0x4f028f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f0290: lea eax, [esp + 0x198]
  eax=(uint32_t)((uint32_t)(esp+0x198u));
  // 0x4f0297: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f0298: lea ecx, [esp + 0x15c]
  ecx=(uint32_t)((uint32_t)(esp+0x15cu));
  // 0x4f029f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f02a0: lea edx, [esp + 0x100]
  edx=(uint32_t)((uint32_t)(esp+0x100u));
  // 0x4f02a7: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f02a8: lea eax, [esp + 0x84]
  eax=(uint32_t)((uint32_t)(esp+0x84u));
  // 0x4f02af: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f02b0: call 0x59ef90
  esp-=4; W32(esp,0x4f02b5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059ef90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f02b5: push 0x3f
  { uint32_t v=0x3fu; esp-=4; W32(esp,v); }
  // 0x4f02b7: lea ecx, [esp + 0x13c]
  ecx=(uint32_t)((uint32_t)(esp+0x13cu));
  // 0x4f02be: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f02bf: lea edx, [esp + 0x1b0]
  edx=(uint32_t)((uint32_t)(esp+0x1b0u));
  // 0x4f02c6: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f02c7: lea eax, [esp + 0x174]
  eax=(uint32_t)((uint32_t)(esp+0x174u));
  // 0x4f02ce: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f02cf: lea ecx, [esp + 0x118]
  ecx=(uint32_t)((uint32_t)(esp+0x118u));
  // 0x4f02d6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f02d7: lea edx, [esp + 0xac]
  edx=(uint32_t)((uint32_t)(esp+0xacu));
  // 0x4f02de: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f02df: call 0x59ef90
  esp-=4; W32(esp,0x4f02e4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059ef90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f02e4: push 0x3f
  { uint32_t v=0x3fu; esp-=4; W32(esp,v); }
  // 0x4f02e6: lea eax, [esp + 0x164]
  eax=(uint32_t)((uint32_t)(esp+0x164u));
  // 0x4f02ed: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f02ee: lea ecx, [esp + 0x1c8]
  ecx=(uint32_t)((uint32_t)(esp+0x1c8u));
  // 0x4f02f5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f02f6: lea edx, [esp + 0x18c]
  edx=(uint32_t)((uint32_t)(esp+0x18cu));
  // 0x4f02fd: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f02fe: lea eax, [esp + 0x130]
  eax=(uint32_t)((uint32_t)(esp+0x130u));
  // 0x4f0305: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f0306: lea ecx, [esp + 0xd4]
  ecx=(uint32_t)((uint32_t)(esp+0xd4u));
  // 0x4f030d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f030e: call 0x59ef90
  esp-=4; W32(esp,0x4f0313u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059ef90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f0313: add esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f0316: push 0x3f
  { uint32_t v=0x3fu; esp-=4; W32(esp,v); }
  // 0x4f0318: lea edx, [esp + 0x144]
  edx=(uint32_t)((uint32_t)(esp+0x144u));
  // 0x4f031f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f0320: lea eax, [esp + 0x198]
  eax=(uint32_t)((uint32_t)(esp+0x198u));
  // 0x4f0327: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f0328: lea ecx, [esp + 0x15c]
  ecx=(uint32_t)((uint32_t)(esp+0x15cu));
  // 0x4f032f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f0330: lea edx, [esp + 0x100]
  edx=(uint32_t)((uint32_t)(esp+0x100u));
  // 0x4f0337: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f0338: lea eax, [esp + 0xb4]
  eax=(uint32_t)((uint32_t)(esp+0xb4u));
  // 0x4f033f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f0340: call 0x59ef90
  esp-=4; W32(esp,0x4f0345u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059ef90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f0345: mov ecx, dword ptr [esp + 0x30]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x4f0349: mov eax, dword ptr [ecx + 0x28]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x28u)));
  // 0x4f034c: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f034f: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4f0352: ja 0x4f0391
  if ((fa>fb)) goto L_004f0391;
  // 0x4f0354: jmp dword ptr [eax*4 + 0x4f0560]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4f0560u)); switch (t) { case 0x4f035bu: goto L_004f035b; case 0x4f0361u: goto L_004f0361; case 0x4f036fu: goto L_004f036f; case 0x4f037du: goto L_004f037d; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_004f035b:;
  // 0x4f035b: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4f035d: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x4f035f: jmp 0x4f0381
  goto L_004f0381;
L_004f0361:;
  // 0x4f0361: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4f0363: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x4f0365: lea eax, [esp + 0xb8]
  eax=(uint32_t)((uint32_t)(esp+0xb8u));
  // 0x4f036c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f036d: jmp 0x4f0389
  goto L_004f0389;
L_004f036f:;
  // 0x4f036f: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4f0371: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x4f0373: lea ecx, [esp + 0xb8]
  ecx=(uint32_t)((uint32_t)(esp+0xb8u));
  // 0x4f037a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f037b: jmp 0x4f0389
  goto L_004f0389;
L_004f037d:;
  // 0x4f037d: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4f037f: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
L_004f0381:;
  // 0x4f0381: lea edx, [esp + 0xb8]
  edx=(uint32_t)((uint32_t)(esp+0xb8u));
  // 0x4f0388: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
L_004f0389:;
  // 0x4f0389: call 0x5a0470
  esp-=4; W32(esp,0x4f038eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a0470(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f038e: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004f0391:;
  // 0x4f0391: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4f0393: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4f0398: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x4f039a: mov eax, 0x902a4000
  eax=(uint32_t)(0x902a4000u);
  // 0x4f039f: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x4f03a2: mov eax, 0x24242421
  eax=(uint32_t)(0x24242421u);
  // 0x4f03a7: mov dword ptr [ecx + 8], eax
  W32((uint32_t)(ecx+0x8u),eax);
  // 0x4f03aa: mov eax, 4
  eax=(uint32_t)(0x4u);
  // 0x4f03af: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x4f03b2: mov edx, dword ptr [ebx]
  edx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4f03b4: add edx, 0x10
  { uint32_t a=edx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4f03b7: mov dword ptr [edx], esi
  W32((uint32_t)(edx),esi);
  // 0x4f03b9: mov dword ptr [edx + 4], edi
  W32((uint32_t)(edx+0x4u),edi);
  // 0x4f03bc: mov eax, dword ptr [esp + 0x108]
  eax=(uint32_t)(R32((uint32_t)(esp+0x108u)));
  // 0x4f03c3: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x4f03c6: mov ecx, dword ptr [esp + 0x10c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10cu)));
  // 0x4f03cd: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x4f03d0: mov edx, dword ptr [ebx]
  edx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4f03d2: mov eax, dword ptr [esp + 0xb0]
  eax=(uint32_t)(R32((uint32_t)(esp+0xb0u)));
  // 0x4f03d9: add edx, 0x20
  { uint32_t a=edx, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4f03dc: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x4f03de: mov ecx, dword ptr [esp + 0xb4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xb4u)));
  // 0x4f03e5: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x4f03e8: mov eax, dword ptr [esp + 0xb8]
  eax=(uint32_t)(R32((uint32_t)(esp+0xb8u)));
  // 0x4f03ef: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x4f03f2: mov ecx, dword ptr [esp + 0xbc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xbcu)));
  // 0x4f03f9: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x4f03fc: mov edx, dword ptr [ebx]
  edx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4f03fe: mov eax, dword ptr [esp + 0x70]
  eax=(uint32_t)(R32((uint32_t)(esp+0x70u)));
  // 0x4f0402: add edx, 0x30
  { uint32_t a=edx, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4f0405: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x4f0407: mov ecx, dword ptr [esp + 0x74]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x74u)));
  // 0x4f040b: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x4f040e: mov eax, dword ptr [esp + 0x78]
  eax=(uint32_t)(R32((uint32_t)(esp+0x78u)));
  // 0x4f0412: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x4f0415: mov ecx, dword ptr [esp + 0x7c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x7cu)));
  // 0x4f0419: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x4f041c: mov edx, dword ptr [ebx]
  edx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4f041e: mov eax, dword ptr [esp + 0xc0]
  eax=(uint32_t)(R32((uint32_t)(esp+0xc0u)));
  // 0x4f0425: add edx, 0x40
  { uint32_t a=edx, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4f0428: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x4f042a: mov ecx, dword ptr [esp + 0xc4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xc4u)));
  // 0x4f0431: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x4f0434: mov eax, dword ptr [esp + 0xc8]
  eax=(uint32_t)(R32((uint32_t)(esp+0xc8u)));
  // 0x4f043b: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x4f043e: mov ecx, dword ptr [esp + 0xcc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xccu)));
  // 0x4f0445: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x4f0448: mov edx, dword ptr [ebx]
  edx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4f044a: mov eax, dword ptr [esp + 0x80]
  eax=(uint32_t)(R32((uint32_t)(esp+0x80u)));
  // 0x4f0451: add edx, 0x50
  { uint32_t a=edx, b=0x50u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4f0454: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x4f0456: mov ecx, dword ptr [esp + 0x84]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x84u)));
  // 0x4f045d: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x4f0460: mov eax, dword ptr [esp + 0x88]
  eax=(uint32_t)(R32((uint32_t)(esp+0x88u)));
  // 0x4f0467: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x4f046a: mov ecx, dword ptr [esp + 0x8c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8cu)));
  // 0x4f0471: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x4f0474: mov edx, dword ptr [ebx]
  edx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4f0476: mov eax, dword ptr [esp + 0xd0]
  eax=(uint32_t)(R32((uint32_t)(esp+0xd0u)));
  // 0x4f047d: add edx, 0x60
  { uint32_t a=edx, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4f0480: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x4f0482: mov ecx, dword ptr [esp + 0xd4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xd4u)));
  // 0x4f0489: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x4f048c: mov eax, dword ptr [esp + 0xd8]
  eax=(uint32_t)(R32((uint32_t)(esp+0xd8u)));
  // 0x4f0493: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x4f0496: mov ecx, dword ptr [esp + 0xdc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xdcu)));
  // 0x4f049d: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x4f04a0: mov edx, dword ptr [ebx]
  edx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4f04a2: mov eax, dword ptr [esp + 0x90]
  eax=(uint32_t)(R32((uint32_t)(esp+0x90u)));
  // 0x4f04a9: add edx, 0x70
  { uint32_t a=edx, b=0x70u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4f04ac: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x4f04ae: mov ecx, dword ptr [esp + 0x94]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x94u)));
  // 0x4f04b5: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x4f04b8: mov eax, dword ptr [esp + 0x98]
  eax=(uint32_t)(R32((uint32_t)(esp+0x98u)));
  // 0x4f04bf: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x4f04c2: mov ecx, dword ptr [esp + 0x9c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x9cu)));
  // 0x4f04c9: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x4f04cc: mov edx, dword ptr [ebx]
  edx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4f04ce: mov eax, dword ptr [esp + 0xe0]
  eax=(uint32_t)(R32((uint32_t)(esp+0xe0u)));
  // 0x4f04d5: add edx, 0x80
  { uint32_t a=edx, b=0x80u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4f04db: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x4f04dd: mov ecx, dword ptr [esp + 0xe4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xe4u)));
  // 0x4f04e4: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x4f04e7: mov eax, dword ptr [esp + 0xe8]
  eax=(uint32_t)(R32((uint32_t)(esp+0xe8u)));
  // 0x4f04ee: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x4f04f1: mov ecx, dword ptr [esp + 0xec]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xecu)));
  // 0x4f04f8: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x4f04fb: mov edx, dword ptr [ebx]
  edx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4f04fd: mov eax, dword ptr [esp + 0xa0]
  eax=(uint32_t)(R32((uint32_t)(esp+0xa0u)));
  // 0x4f0504: add edx, 0x90
  { uint32_t a=edx, b=0x90u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4f050a: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x4f050c: mov ecx, dword ptr [esp + 0xa4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xa4u)));
  // 0x4f0513: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x4f0516: mov eax, dword ptr [esp + 0xa8]
  eax=(uint32_t)(R32((uint32_t)(esp+0xa8u)));
  // 0x4f051d: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x4f0520: mov ecx, dword ptr [esp + 0xac]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xacu)));
  // 0x4f0527: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4f052b: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x4f052e: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4f0532: mov edi, dword ptr [ebx]
  edi=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4f0534: add edx, 0x5c
  { uint32_t a=edx, b=0x5cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4f0537: add edi, 0xa0
  { uint32_t a=edi, b=0xa0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4f053d: mov dword ptr [esp + 0x18], edx
  W32((uint32_t)(esp+0x18u),edx);
  // 0x4f0541: mov edx, dword ptr [ebp + 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4f0544: mov dword ptr [ebx], edi
  W32((uint32_t)(ebx),edi);
  // 0x4f0546: mov ecx, dword ptr [edx + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x14u)));
  // 0x4f0549: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4f054a: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4f054c: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x4f0550: jb 0x4f00ae
  if ((fa<fb)) goto L_004f00ae;
L_004f0556:;
  // 0x4f0556: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4f0558: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4f0559: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4f055a: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4f055b: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4f055d: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4f055e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004f010a(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0,x0=0.0; x0=c->st[(ft0+0)&7u];
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  goto L_004f010a;
L_004f00ae:;
  // 0x4f00ae: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4f00b2: mov ecx, dword ptr [eax + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x20u)));
  // 0x4f00b5: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4f00b7: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
  // 0x4f00bb: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f00bc: lea eax, [esp + 0x1e4]
  eax=(uint32_t)((uint32_t)(esp+0x1e4u));
  // 0x4f00c3: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x4f00c8: mov esi, 0x6b0980
  esi=(uint32_t)(0x6b0980u);
  // 0x4f00cd: lea edi, [esp + 0x34]
  edi=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x4f00d1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f00d2: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x4f00d4: call 0x62bb56
  esp-=4; W32(esp,0x4f00d9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_0062bb56(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x4f00d9: lea ecx, [esp + 0x30]
  ecx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x4f00dd: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f00de: lea edx, [esp + 0x1e4]
  edx=(uint32_t)((uint32_t)(esp+0x1e4u));
  // 0x4f00e5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f00e6: lea eax, [esp + 0x38]
  eax=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x4f00ea: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f00eb: call 0x62af9c
  esp-=4; W32(esp,0x4f00f0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x4f00f0: fld dword ptr [esp + 0x30]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x4f00f4: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4f00f7: fmul dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); x0=x0*v; }
  // 0x4f00fb: add eax, 0x18
  { uint32_t a=eax, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4f00fe: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f00ff: lea ecx, [esp + 0x34]
  ecx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x4f0103: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)x0)); (void)0;
  // 0x4f0107: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f0108: fld dword ptr [esp + 0x3c]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x3cu))));
  goto L_004f010c;
L_004f010a:;
  // 0x4f010a: and al, 0x3c
  { uint32_t r=(eax&0xffu)&0x3cu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
L_004f010c:;
  // 0x4f010c: lea edx, [esp + 0x38]
  edx=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x4f0110: fmul dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); x0=x0*v; }
  // 0x4f0114: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f0115: fstp dword ptr [esp + 0x40]
  W32((uint32_t)(esp+0x40u), rt_u32f((float)x0)); (void)0;
  // 0x4f0119: fld dword ptr [esp + 0x44]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x44u))));
  // 0x4f011d: fmul dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); x0=x0*v; }
  // 0x4f0121: fstp dword ptr [esp + 0x44]
  W32((uint32_t)(esp+0x44u), rt_u32f((float)x0)); (void)0;
  // 0x4f0125: fld dword ptr [esp + 0x48]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x48u))));
  // 0x4f0129: fmul dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); x0=x0*v; }
  // 0x4f012d: fstp dword ptr [esp + 0x48]
  W32((uint32_t)(esp+0x48u), rt_u32f((float)x0)); (void)0;
  // 0x4f0131: fld dword ptr [esp + 0x4c]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x4cu))));
  // 0x4f0135: fmul dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); x0=x0*v; }
  // 0x4f0139: fstp dword ptr [esp + 0x4c]
  W32((uint32_t)(esp+0x4cu), rt_u32f((float)x0)); (void)0;
  // 0x4f013d: fld dword ptr [esp + 0x50]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x50u))));
  // 0x4f0141: fmul dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); x0=x0*v; }
  // 0x4f0145: fstp dword ptr [esp + 0x50]
  W32((uint32_t)(esp+0x50u), rt_u32f((float)x0)); (void)0;
  // 0x4f0149: fld dword ptr [esp + 0x54]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x54u))));
  // 0x4f014d: fmul dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); x0=x0*v; }
  // 0x4f0151: fstp dword ptr [esp + 0x54]
  W32((uint32_t)(esp+0x54u), rt_u32f((float)x0)); (void)0;
  // 0x4f0155: fld dword ptr [esp + 0x58]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x58u))));
  // 0x4f0159: fmul dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); x0=x0*v; }
  // 0x4f015d: fstp dword ptr [esp + 0x58]
  W32((uint32_t)(esp+0x58u), rt_u32f((float)x0)); (void)0;
  // 0x4f0161: fld dword ptr [esp + 0x5c]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x5cu))));
  // 0x4f0165: fmul dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); x0=x0*v; }
  // 0x4f0169: fstp dword ptr [esp + 0x5c]
  W32((uint32_t)(esp+0x5cu), rt_u32f((float)x0)); (void)0;
  // 0x4f016d: fld dword ptr [esp + 0x60]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x60u))));
  // 0x4f0171: fmul dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); x0=x0*v; }
  // 0x4f0175: fstp dword ptr [esp + 0x60]
  W32((uint32_t)(esp+0x60u), rt_u32f((float)x0)); (void)0;
  // 0x4f0179: fld dword ptr [esp + 0x64]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x64u))));
  // 0x4f017d: fmul dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); x0=x0*v; }
  // 0x4f0181: fstp dword ptr [esp + 0x64]
  W32((uint32_t)(esp+0x64u), rt_u32f((float)x0)); (void)0;
  // 0x4f0185: fld dword ptr [esp + 0x68]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x68u))));
  // 0x4f0189: fmul dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); x0=x0*v; }
  // 0x4f018d: fstp dword ptr [esp + 0x68]
  W32((uint32_t)(esp+0x68u), rt_u32f((float)x0)); (void)0;
  // 0x4f0191: call 0x678090
  esp-=4; W32(esp,0x4f0196u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_00678090(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x4f0196: mov esi, dword ptr [esp + 0x24]
  esi=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x4f019a: lea eax, [esi - 0x30]
  eax=(uint32_t)((uint32_t)(esi+0xffffffd0u));
  // 0x4f019d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f019e: lea ecx, [esp + 0x40]
  ecx=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x4f01a2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f01a3: lea edx, [esp + 0x44]
  edx=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x4f01a7: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f01a8: call 0x678090
  esp-=4; W32(esp,0x4f01adu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_00678090(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x4f01ad: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f01b0: lea eax, [esp + 0x220]
  eax=(uint32_t)((uint32_t)(esp+0x220u));
  // 0x4f01b7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f01b8: lea ecx, [esp + 0x34]
  ecx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x4f01bc: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f01bd: lea edx, [esp + 0x158]
  edx=(uint32_t)((uint32_t)(esp+0x158u));
  // 0x4f01c4: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f01c5: call 0x62af9c
  esp-=4; W32(esp,0x4f01cau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x4f01ca: lea eax, [esp + 0x260]
  eax=(uint32_t)((uint32_t)(esp+0x260u));
  // 0x4f01d1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f01d2: lea ecx, [esp + 0x34]
  ecx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x4f01d6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f01d7: lea edx, [esp + 0x198]
  edx=(uint32_t)((uint32_t)(esp+0x198u));
  // 0x4f01de: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f01df: call 0x62af9c
  esp-=4; W32(esp,0x4f01e4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x4f01e4: cmp dword ptr [0xbbb5d8], 1
  { uint32_t a=R32((uint32_t)(0xbbb5d8u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4f01eb: jne 0x4f0215
  if ((fa!=fb)) goto L_004f0215;
  // 0x4f01ed: mov eax, dword ptr [0x6d9d80]
  eax=(uint32_t)(R32((uint32_t)(0x6d9d80u)));
  // 0x4f01f2: mov ecx, dword ptr [0x6d9d84]
  ecx=(uint32_t)(R32((uint32_t)(0x6d9d84u)));
  // 0x4f01f8: mov edx, dword ptr [0x6d9d88]
  edx=(uint32_t)(R32((uint32_t)(0x6d9d88u)));
  // 0x4f01fe: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x4f0202: mov eax, dword ptr [0x6d9d8c]
  eax=(uint32_t)(R32((uint32_t)(0x6d9d8cu)));
  // 0x4f0207: mov dword ptr [esp + 0x24], ecx
  W32((uint32_t)(esp+0x24u),ecx);
  // 0x4f020b: mov dword ptr [esp + 0x28], edx
  W32((uint32_t)(esp+0x28u),edx);
  // 0x4f020f: mov dword ptr [esp + 0x2c], eax
  W32((uint32_t)(esp+0x2cu),eax);
  // 0x4f0213: jmp 0x4f023c
  goto L_004f023c;
L_004f0215:;
  // 0x4f0215: mov ecx, dword ptr [0x6d9d90]
  ecx=(uint32_t)(R32((uint32_t)(0x6d9d90u)));
  // 0x4f021b: mov edx, dword ptr [0x6d9d94]
  edx=(uint32_t)(R32((uint32_t)(0x6d9d94u)));
  // 0x4f0221: mov eax, dword ptr [0x6d9d98]
  eax=(uint32_t)(R32((uint32_t)(0x6d9d98u)));
  // 0x4f0226: mov dword ptr [esp + 0x20], ecx
  W32((uint32_t)(esp+0x20u),ecx);
  // 0x4f022a: mov ecx, dword ptr [0x6d9d9c]
  ecx=(uint32_t)(R32((uint32_t)(0x6d9d9cu)));
  // 0x4f0230: mov dword ptr [esp + 0x24], edx
  W32((uint32_t)(esp+0x24u),edx);
  // 0x4f0234: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x4f0238: mov dword ptr [esp + 0x2c], ecx
  W32((uint32_t)(esp+0x2cu),ecx);
L_004f023c:;
  // 0x4f023c: fld dword ptr [esi + 0x24]
  x0=((double)rt_f32(R32((uint32_t)(esi+0x24u))));
  // 0x4f023f: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, x0, v);  }
  // 0x4f0245: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4f0247: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f024a: jp 0x4f0254
  if (pf) goto L_004f0254;
  // 0x4f024c: fstp st(0)
  x0=x0; (void)0;
  // 0x4f024e: fld dword ptr [0x68a868]
  x0=((double)rt_f32(R32((uint32_t)(0x68a868u))));
L_004f0254:;
  // 0x4f0254: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x4f0258: call 0x662c40
  esp-=4; W32(esp,0x4f025du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;x0=c->st[(ft0+(0))&7u];
  // 0x4f025d: fld dword ptr [esp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x4f0261: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4f0263: call 0x662c40
  esp-=4; W32(esp,0x4f0268u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;x0=c->st[(ft0+(0))&7u];
  // 0x4f0268: fld dword ptr [esp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x4f026c: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x4f026e: call 0x662c40
  esp-=4; W32(esp,0x4f0273u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;x0=c->st[(ft0+(0))&7u];
  // 0x4f0273: mov dword ptr [esp + 0x108], eax
  W32((uint32_t)(esp+0x108u),eax);
  // 0x4f027a: call 0x662c40
  esp-=4; W32(esp,0x4f027fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x4f027f: push 0x3f
  { uint32_t v=0x3fu; esp-=4; W32(esp,v); }
  // 0x4f0281: mov dword ptr [esp + 0x110], eax
  W32((uint32_t)(esp+0x110u),eax);
  // 0x4f0288: lea edx, [esp + 0x114]
  edx=(uint32_t)((uint32_t)(esp+0x114u));
  // 0x4f028f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f0290: lea eax, [esp + 0x198]
  eax=(uint32_t)((uint32_t)(esp+0x198u));
  // 0x4f0297: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f0298: lea ecx, [esp + 0x15c]
  ecx=(uint32_t)((uint32_t)(esp+0x15cu));
  // 0x4f029f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f02a0: lea edx, [esp + 0x100]
  edx=(uint32_t)((uint32_t)(esp+0x100u));
  // 0x4f02a7: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f02a8: lea eax, [esp + 0x84]
  eax=(uint32_t)((uint32_t)(esp+0x84u));
  // 0x4f02af: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f02b0: call 0x59ef90
  esp-=4; W32(esp,0x4f02b5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_0059ef90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x4f02b5: push 0x3f
  { uint32_t v=0x3fu; esp-=4; W32(esp,v); }
  // 0x4f02b7: lea ecx, [esp + 0x13c]
  ecx=(uint32_t)((uint32_t)(esp+0x13cu));
  // 0x4f02be: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f02bf: lea edx, [esp + 0x1b0]
  edx=(uint32_t)((uint32_t)(esp+0x1b0u));
  // 0x4f02c6: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f02c7: lea eax, [esp + 0x174]
  eax=(uint32_t)((uint32_t)(esp+0x174u));
  // 0x4f02ce: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f02cf: lea ecx, [esp + 0x118]
  ecx=(uint32_t)((uint32_t)(esp+0x118u));
  // 0x4f02d6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f02d7: lea edx, [esp + 0xac]
  edx=(uint32_t)((uint32_t)(esp+0xacu));
  // 0x4f02de: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f02df: call 0x59ef90
  esp-=4; W32(esp,0x4f02e4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_0059ef90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x4f02e4: push 0x3f
  { uint32_t v=0x3fu; esp-=4; W32(esp,v); }
  // 0x4f02e6: lea eax, [esp + 0x164]
  eax=(uint32_t)((uint32_t)(esp+0x164u));
  // 0x4f02ed: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f02ee: lea ecx, [esp + 0x1c8]
  ecx=(uint32_t)((uint32_t)(esp+0x1c8u));
  // 0x4f02f5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f02f6: lea edx, [esp + 0x18c]
  edx=(uint32_t)((uint32_t)(esp+0x18cu));
  // 0x4f02fd: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f02fe: lea eax, [esp + 0x130]
  eax=(uint32_t)((uint32_t)(esp+0x130u));
  // 0x4f0305: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f0306: lea ecx, [esp + 0xd4]
  ecx=(uint32_t)((uint32_t)(esp+0xd4u));
  // 0x4f030d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f030e: call 0x59ef90
  esp-=4; W32(esp,0x4f0313u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_0059ef90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x4f0313: add esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f0316: push 0x3f
  { uint32_t v=0x3fu; esp-=4; W32(esp,v); }
  // 0x4f0318: lea edx, [esp + 0x144]
  edx=(uint32_t)((uint32_t)(esp+0x144u));
  // 0x4f031f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f0320: lea eax, [esp + 0x198]
  eax=(uint32_t)((uint32_t)(esp+0x198u));
  // 0x4f0327: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f0328: lea ecx, [esp + 0x15c]
  ecx=(uint32_t)((uint32_t)(esp+0x15cu));
  // 0x4f032f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f0330: lea edx, [esp + 0x100]
  edx=(uint32_t)((uint32_t)(esp+0x100u));
  // 0x4f0337: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f0338: lea eax, [esp + 0xb4]
  eax=(uint32_t)((uint32_t)(esp+0xb4u));
  // 0x4f033f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f0340: call 0x59ef90
  esp-=4; W32(esp,0x4f0345u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_0059ef90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x4f0345: mov ecx, dword ptr [esp + 0x30]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x4f0349: mov eax, dword ptr [ecx + 0x28]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x28u)));
  // 0x4f034c: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f034f: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4f0352: ja 0x4f0391
  if ((fa>fb)) goto L_004f0391;
  // 0x4f0354: jmp dword ptr [eax*4 + 0x4f0560]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4f0560u)); switch (t) { case 0x4f035bu: goto L_004f035b; case 0x4f0361u: goto L_004f0361; case 0x4f036fu: goto L_004f036f; case 0x4f037du: goto L_004f037d; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); return; } }
L_004f035b:;
  // 0x4f035b: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4f035d: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x4f035f: jmp 0x4f0381
  goto L_004f0381;
L_004f0361:;
  // 0x4f0361: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4f0363: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x4f0365: lea eax, [esp + 0xb8]
  eax=(uint32_t)((uint32_t)(esp+0xb8u));
  // 0x4f036c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f036d: jmp 0x4f0389
  goto L_004f0389;
L_004f036f:;
  // 0x4f036f: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4f0371: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x4f0373: lea ecx, [esp + 0xb8]
  ecx=(uint32_t)((uint32_t)(esp+0xb8u));
  // 0x4f037a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f037b: jmp 0x4f0389
  goto L_004f0389;
L_004f037d:;
  // 0x4f037d: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4f037f: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
L_004f0381:;
  // 0x4f0381: lea edx, [esp + 0xb8]
  edx=(uint32_t)((uint32_t)(esp+0xb8u));
  // 0x4f0388: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
L_004f0389:;
  // 0x4f0389: call 0x5a0470
  esp-=4; W32(esp,0x4f038eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_005a0470(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x4f038e: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004f0391:;
  // 0x4f0391: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4f0393: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4f0398: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x4f039a: mov eax, 0x902a4000
  eax=(uint32_t)(0x902a4000u);
  // 0x4f039f: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x4f03a2: mov eax, 0x24242421
  eax=(uint32_t)(0x24242421u);
  // 0x4f03a7: mov dword ptr [ecx + 8], eax
  W32((uint32_t)(ecx+0x8u),eax);
  // 0x4f03aa: mov eax, 4
  eax=(uint32_t)(0x4u);
  // 0x4f03af: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x4f03b2: mov edx, dword ptr [ebx]
  edx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4f03b4: add edx, 0x10
  { uint32_t a=edx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4f03b7: mov dword ptr [edx], esi
  W32((uint32_t)(edx),esi);
  // 0x4f03b9: mov dword ptr [edx + 4], edi
  W32((uint32_t)(edx+0x4u),edi);
  // 0x4f03bc: mov eax, dword ptr [esp + 0x108]
  eax=(uint32_t)(R32((uint32_t)(esp+0x108u)));
  // 0x4f03c3: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x4f03c6: mov ecx, dword ptr [esp + 0x10c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10cu)));
  // 0x4f03cd: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x4f03d0: mov edx, dword ptr [ebx]
  edx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4f03d2: mov eax, dword ptr [esp + 0xb0]
  eax=(uint32_t)(R32((uint32_t)(esp+0xb0u)));
  // 0x4f03d9: add edx, 0x20
  { uint32_t a=edx, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4f03dc: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x4f03de: mov ecx, dword ptr [esp + 0xb4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xb4u)));
  // 0x4f03e5: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x4f03e8: mov eax, dword ptr [esp + 0xb8]
  eax=(uint32_t)(R32((uint32_t)(esp+0xb8u)));
  // 0x4f03ef: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x4f03f2: mov ecx, dword ptr [esp + 0xbc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xbcu)));
  // 0x4f03f9: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x4f03fc: mov edx, dword ptr [ebx]
  edx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4f03fe: mov eax, dword ptr [esp + 0x70]
  eax=(uint32_t)(R32((uint32_t)(esp+0x70u)));
  // 0x4f0402: add edx, 0x30
  { uint32_t a=edx, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4f0405: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x4f0407: mov ecx, dword ptr [esp + 0x74]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x74u)));
  // 0x4f040b: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x4f040e: mov eax, dword ptr [esp + 0x78]
  eax=(uint32_t)(R32((uint32_t)(esp+0x78u)));
  // 0x4f0412: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x4f0415: mov ecx, dword ptr [esp + 0x7c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x7cu)));
  // 0x4f0419: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x4f041c: mov edx, dword ptr [ebx]
  edx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4f041e: mov eax, dword ptr [esp + 0xc0]
  eax=(uint32_t)(R32((uint32_t)(esp+0xc0u)));
  // 0x4f0425: add edx, 0x40
  { uint32_t a=edx, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4f0428: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x4f042a: mov ecx, dword ptr [esp + 0xc4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xc4u)));
  // 0x4f0431: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x4f0434: mov eax, dword ptr [esp + 0xc8]
  eax=(uint32_t)(R32((uint32_t)(esp+0xc8u)));
  // 0x4f043b: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x4f043e: mov ecx, dword ptr [esp + 0xcc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xccu)));
  // 0x4f0445: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x4f0448: mov edx, dword ptr [ebx]
  edx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4f044a: mov eax, dword ptr [esp + 0x80]
  eax=(uint32_t)(R32((uint32_t)(esp+0x80u)));
  // 0x4f0451: add edx, 0x50
  { uint32_t a=edx, b=0x50u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4f0454: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x4f0456: mov ecx, dword ptr [esp + 0x84]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x84u)));
  // 0x4f045d: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x4f0460: mov eax, dword ptr [esp + 0x88]
  eax=(uint32_t)(R32((uint32_t)(esp+0x88u)));
  // 0x4f0467: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x4f046a: mov ecx, dword ptr [esp + 0x8c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8cu)));
  // 0x4f0471: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x4f0474: mov edx, dword ptr [ebx]
  edx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4f0476: mov eax, dword ptr [esp + 0xd0]
  eax=(uint32_t)(R32((uint32_t)(esp+0xd0u)));
  // 0x4f047d: add edx, 0x60
  { uint32_t a=edx, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4f0480: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x4f0482: mov ecx, dword ptr [esp + 0xd4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xd4u)));
  // 0x4f0489: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x4f048c: mov eax, dword ptr [esp + 0xd8]
  eax=(uint32_t)(R32((uint32_t)(esp+0xd8u)));
  // 0x4f0493: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x4f0496: mov ecx, dword ptr [esp + 0xdc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xdcu)));
  // 0x4f049d: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x4f04a0: mov edx, dword ptr [ebx]
  edx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4f04a2: mov eax, dword ptr [esp + 0x90]
  eax=(uint32_t)(R32((uint32_t)(esp+0x90u)));
  // 0x4f04a9: add edx, 0x70
  { uint32_t a=edx, b=0x70u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4f04ac: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x4f04ae: mov ecx, dword ptr [esp + 0x94]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x94u)));
  // 0x4f04b5: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x4f04b8: mov eax, dword ptr [esp + 0x98]
  eax=(uint32_t)(R32((uint32_t)(esp+0x98u)));
  // 0x4f04bf: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x4f04c2: mov ecx, dword ptr [esp + 0x9c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x9cu)));
  // 0x4f04c9: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x4f04cc: mov edx, dword ptr [ebx]
  edx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4f04ce: mov eax, dword ptr [esp + 0xe0]
  eax=(uint32_t)(R32((uint32_t)(esp+0xe0u)));
  // 0x4f04d5: add edx, 0x80
  { uint32_t a=edx, b=0x80u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4f04db: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x4f04dd: mov ecx, dword ptr [esp + 0xe4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xe4u)));
  // 0x4f04e4: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x4f04e7: mov eax, dword ptr [esp + 0xe8]
  eax=(uint32_t)(R32((uint32_t)(esp+0xe8u)));
  // 0x4f04ee: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x4f04f1: mov ecx, dword ptr [esp + 0xec]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xecu)));
  // 0x4f04f8: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x4f04fb: mov edx, dword ptr [ebx]
  edx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4f04fd: mov eax, dword ptr [esp + 0xa0]
  eax=(uint32_t)(R32((uint32_t)(esp+0xa0u)));
  // 0x4f0504: add edx, 0x90
  { uint32_t a=edx, b=0x90u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4f050a: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x4f050c: mov ecx, dword ptr [esp + 0xa4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xa4u)));
  // 0x4f0513: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x4f0516: mov eax, dword ptr [esp + 0xa8]
  eax=(uint32_t)(R32((uint32_t)(esp+0xa8u)));
  // 0x4f051d: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x4f0520: mov ecx, dword ptr [esp + 0xac]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xacu)));
  // 0x4f0527: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4f052b: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x4f052e: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4f0532: mov edi, dword ptr [ebx]
  edi=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4f0534: add edx, 0x5c
  { uint32_t a=edx, b=0x5cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4f0537: add edi, 0xa0
  { uint32_t a=edi, b=0xa0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4f053d: mov dword ptr [esp + 0x18], edx
  W32((uint32_t)(esp+0x18u),edx);
  // 0x4f0541: mov edx, dword ptr [ebp + 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4f0544: mov dword ptr [ebx], edi
  W32((uint32_t)(ebx),edi);
  // 0x4f0546: mov ecx, dword ptr [edx + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x14u)));
  // 0x4f0549: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4f054a: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4f054c: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x4f0550: jb 0x4f00ae
  if ((fa<fb)) goto L_004f00ae;
  // 0x4f0556: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4f0558: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4f0559: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4f055a: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4f055b: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4f055d: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4f055e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; return;
}

void F_004f020a(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  goto L_004f020a;
L_004f00ae:;
  // 0x4f00ae: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4f00b2: mov ecx, dword ptr [eax + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x20u)));
  // 0x4f00b5: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4f00b7: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
  // 0x4f00bb: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f00bc: lea eax, [esp + 0x1e4]
  eax=(uint32_t)((uint32_t)(esp+0x1e4u));
  // 0x4f00c3: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x4f00c8: mov esi, 0x6b0980
  esi=(uint32_t)(0x6b0980u);
  // 0x4f00cd: lea edi, [esp + 0x34]
  edi=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x4f00d1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f00d2: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x4f00d4: call 0x62bb56
  esp-=4; W32(esp,0x4f00d9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062bb56(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f00d9: lea ecx, [esp + 0x30]
  ecx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x4f00dd: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f00de: lea edx, [esp + 0x1e4]
  edx=(uint32_t)((uint32_t)(esp+0x1e4u));
  // 0x4f00e5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f00e6: lea eax, [esp + 0x38]
  eax=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x4f00ea: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f00eb: call 0x62af9c
  esp-=4; W32(esp,0x4f00f0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f00f0: fld dword ptr [esp + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x4f00f4: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4f00f7: fmul dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1*v; }
  // 0x4f00fb: add eax, 0x18
  { uint32_t a=eax, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4f00fe: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f00ff: lea ecx, [esp + 0x34]
  ecx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x4f0103: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x4f0107: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f0108: fld dword ptr [esp + 0x3c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x3cu))));
  // 0x4f010c: lea edx, [esp + 0x38]
  edx=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x4f0110: fmul dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1*v; }
  // 0x4f0114: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f0115: fstp dword ptr [esp + 0x40]
  W32((uint32_t)(esp+0x40u), rt_u32f((float)y1)); (void)0;
  // 0x4f0119: fld dword ptr [esp + 0x44]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x44u))));
  // 0x4f011d: fmul dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1*v; }
  // 0x4f0121: fstp dword ptr [esp + 0x44]
  W32((uint32_t)(esp+0x44u), rt_u32f((float)y1)); (void)0;
  // 0x4f0125: fld dword ptr [esp + 0x48]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x48u))));
  // 0x4f0129: fmul dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1*v; }
  // 0x4f012d: fstp dword ptr [esp + 0x48]
  W32((uint32_t)(esp+0x48u), rt_u32f((float)y1)); (void)0;
  // 0x4f0131: fld dword ptr [esp + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4cu))));
  // 0x4f0135: fmul dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1*v; }
  // 0x4f0139: fstp dword ptr [esp + 0x4c]
  W32((uint32_t)(esp+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x4f013d: fld dword ptr [esp + 0x50]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x50u))));
  // 0x4f0141: fmul dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1*v; }
  // 0x4f0145: fstp dword ptr [esp + 0x50]
  W32((uint32_t)(esp+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x4f0149: fld dword ptr [esp + 0x54]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x54u))));
  // 0x4f014d: fmul dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1*v; }
  // 0x4f0151: fstp dword ptr [esp + 0x54]
  W32((uint32_t)(esp+0x54u), rt_u32f((float)y1)); (void)0;
  // 0x4f0155: fld dword ptr [esp + 0x58]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x58u))));
  // 0x4f0159: fmul dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1*v; }
  // 0x4f015d: fstp dword ptr [esp + 0x58]
  W32((uint32_t)(esp+0x58u), rt_u32f((float)y1)); (void)0;
  // 0x4f0161: fld dword ptr [esp + 0x5c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x5cu))));
  // 0x4f0165: fmul dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1*v; }
  // 0x4f0169: fstp dword ptr [esp + 0x5c]
  W32((uint32_t)(esp+0x5cu), rt_u32f((float)y1)); (void)0;
  // 0x4f016d: fld dword ptr [esp + 0x60]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x60u))));
  // 0x4f0171: fmul dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1*v; }
  // 0x4f0175: fstp dword ptr [esp + 0x60]
  W32((uint32_t)(esp+0x60u), rt_u32f((float)y1)); (void)0;
  // 0x4f0179: fld dword ptr [esp + 0x64]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x64u))));
  // 0x4f017d: fmul dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1*v; }
  // 0x4f0181: fstp dword ptr [esp + 0x64]
  W32((uint32_t)(esp+0x64u), rt_u32f((float)y1)); (void)0;
  // 0x4f0185: fld dword ptr [esp + 0x68]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x68u))));
  // 0x4f0189: fmul dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1*v; }
  // 0x4f018d: fstp dword ptr [esp + 0x68]
  W32((uint32_t)(esp+0x68u), rt_u32f((float)y1)); (void)0;
  // 0x4f0191: call 0x678090
  esp-=4; W32(esp,0x4f0196u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678090(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f0196: mov esi, dword ptr [esp + 0x24]
  esi=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x4f019a: lea eax, [esi - 0x30]
  eax=(uint32_t)((uint32_t)(esi+0xffffffd0u));
  // 0x4f019d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f019e: lea ecx, [esp + 0x40]
  ecx=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x4f01a2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f01a3: lea edx, [esp + 0x44]
  edx=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x4f01a7: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f01a8: call 0x678090
  esp-=4; W32(esp,0x4f01adu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678090(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f01ad: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f01b0: lea eax, [esp + 0x220]
  eax=(uint32_t)((uint32_t)(esp+0x220u));
  // 0x4f01b7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f01b8: lea ecx, [esp + 0x34]
  ecx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x4f01bc: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f01bd: lea edx, [esp + 0x158]
  edx=(uint32_t)((uint32_t)(esp+0x158u));
  // 0x4f01c4: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f01c5: call 0x62af9c
  esp-=4; W32(esp,0x4f01cau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f01ca: lea eax, [esp + 0x260]
  eax=(uint32_t)((uint32_t)(esp+0x260u));
  // 0x4f01d1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f01d2: lea ecx, [esp + 0x34]
  ecx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x4f01d6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f01d7: lea edx, [esp + 0x198]
  edx=(uint32_t)((uint32_t)(esp+0x198u));
  // 0x4f01de: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f01df: call 0x62af9c
  esp-=4; W32(esp,0x4f01e4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f01e4: cmp dword ptr [0xbbb5d8], 1
  { uint32_t a=R32((uint32_t)(0xbbb5d8u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4f01eb: jne 0x4f0215
  if ((fa!=fb)) goto L_004f0215;
  // 0x4f01ed: mov eax, dword ptr [0x6d9d80]
  eax=(uint32_t)(R32((uint32_t)(0x6d9d80u)));
  // 0x4f01f2: mov ecx, dword ptr [0x6d9d84]
  ecx=(uint32_t)(R32((uint32_t)(0x6d9d84u)));
  // 0x4f01f8: mov edx, dword ptr [0x6d9d88]
  edx=(uint32_t)(R32((uint32_t)(0x6d9d88u)));
  // 0x4f01fe: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x4f0202: mov eax, dword ptr [0x6d9d8c]
  eax=(uint32_t)(R32((uint32_t)(0x6d9d8cu)));
  // 0x4f0207: mov dword ptr [esp + 0x24], ecx
  W32((uint32_t)(esp+0x24u),ecx);
  goto L_004f020b;
L_004f020a:;
  // 0x4f020a: and al, 0x89
  { uint32_t r=(eax&0xffu)&0x89u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  goto L_004f020c;
L_004f020b:;
  // 0x4f020b: mov dword ptr [esp + 0x28], edx
  W32((uint32_t)(esp+0x28u),edx);
  goto L_004f020f;
L_004f020c:;
  // 0x4f020c: push esp
  { uint32_t v=esp; esp-=4; W32(esp,v); }
  // 0x4f020d: and al, 0x28
  { uint32_t r=(eax&0xffu)&0x28u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
L_004f020f:;
  // 0x4f020f: mov dword ptr [esp + 0x2c], eax
  W32((uint32_t)(esp+0x2cu),eax);
  // 0x4f0213: jmp 0x4f023c
  goto L_004f023c;
L_004f0215:;
  // 0x4f0215: mov ecx, dword ptr [0x6d9d90]
  ecx=(uint32_t)(R32((uint32_t)(0x6d9d90u)));
  // 0x4f021b: mov edx, dword ptr [0x6d9d94]
  edx=(uint32_t)(R32((uint32_t)(0x6d9d94u)));
  // 0x4f0221: mov eax, dword ptr [0x6d9d98]
  eax=(uint32_t)(R32((uint32_t)(0x6d9d98u)));
  // 0x4f0226: mov dword ptr [esp + 0x20], ecx
  W32((uint32_t)(esp+0x20u),ecx);
  // 0x4f022a: mov ecx, dword ptr [0x6d9d9c]
  ecx=(uint32_t)(R32((uint32_t)(0x6d9d9cu)));
  // 0x4f0230: mov dword ptr [esp + 0x24], edx
  W32((uint32_t)(esp+0x24u),edx);
  // 0x4f0234: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x4f0238: mov dword ptr [esp + 0x2c], ecx
  W32((uint32_t)(esp+0x2cu),ecx);
L_004f023c:;
  // 0x4f023c: fld dword ptr [esi + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x24u))));
  // 0x4f023f: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v);  }
  // 0x4f0245: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4f0247: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f024a: jp 0x4f0254
  if (pf) goto L_004f0254;
  // 0x4f024c: fstp st(0)
  y1=y1; (void)0;
  // 0x4f024e: fld dword ptr [0x68a868]
  y1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
L_004f0254:;
  // 0x4f0254: fld dword ptr [esp + 0x20]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x4f0258: call 0x662c40
  esp-=4; W32(esp,0x4f025du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f025d: fld dword ptr [esp + 0x24]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x4f0261: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4f0263: call 0x662c40
  esp-=4; W32(esp,0x4f0268u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f0268: fld dword ptr [esp + 0x28]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x4f026c: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x4f026e: call 0x662c40
  esp-=4; W32(esp,0x4f0273u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f0273: mov dword ptr [esp + 0x108], eax
  W32((uint32_t)(esp+0x108u),eax);
  // 0x4f027a: call 0x662c40
  esp-=4; W32(esp,0x4f027fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f027f: push 0x3f
  { uint32_t v=0x3fu; esp-=4; W32(esp,v); }
  // 0x4f0281: mov dword ptr [esp + 0x110], eax
  W32((uint32_t)(esp+0x110u),eax);
  // 0x4f0288: lea edx, [esp + 0x114]
  edx=(uint32_t)((uint32_t)(esp+0x114u));
  // 0x4f028f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f0290: lea eax, [esp + 0x198]
  eax=(uint32_t)((uint32_t)(esp+0x198u));
  // 0x4f0297: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f0298: lea ecx, [esp + 0x15c]
  ecx=(uint32_t)((uint32_t)(esp+0x15cu));
  // 0x4f029f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f02a0: lea edx, [esp + 0x100]
  edx=(uint32_t)((uint32_t)(esp+0x100u));
  // 0x4f02a7: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f02a8: lea eax, [esp + 0x84]
  eax=(uint32_t)((uint32_t)(esp+0x84u));
  // 0x4f02af: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f02b0: call 0x59ef90
  esp-=4; W32(esp,0x4f02b5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059ef90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f02b5: push 0x3f
  { uint32_t v=0x3fu; esp-=4; W32(esp,v); }
  // 0x4f02b7: lea ecx, [esp + 0x13c]
  ecx=(uint32_t)((uint32_t)(esp+0x13cu));
  // 0x4f02be: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f02bf: lea edx, [esp + 0x1b0]
  edx=(uint32_t)((uint32_t)(esp+0x1b0u));
  // 0x4f02c6: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f02c7: lea eax, [esp + 0x174]
  eax=(uint32_t)((uint32_t)(esp+0x174u));
  // 0x4f02ce: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f02cf: lea ecx, [esp + 0x118]
  ecx=(uint32_t)((uint32_t)(esp+0x118u));
  // 0x4f02d6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f02d7: lea edx, [esp + 0xac]
  edx=(uint32_t)((uint32_t)(esp+0xacu));
  // 0x4f02de: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f02df: call 0x59ef90
  esp-=4; W32(esp,0x4f02e4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059ef90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f02e4: push 0x3f
  { uint32_t v=0x3fu; esp-=4; W32(esp,v); }
  // 0x4f02e6: lea eax, [esp + 0x164]
  eax=(uint32_t)((uint32_t)(esp+0x164u));
  // 0x4f02ed: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f02ee: lea ecx, [esp + 0x1c8]
  ecx=(uint32_t)((uint32_t)(esp+0x1c8u));
  // 0x4f02f5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f02f6: lea edx, [esp + 0x18c]
  edx=(uint32_t)((uint32_t)(esp+0x18cu));
  // 0x4f02fd: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f02fe: lea eax, [esp + 0x130]
  eax=(uint32_t)((uint32_t)(esp+0x130u));
  // 0x4f0305: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f0306: lea ecx, [esp + 0xd4]
  ecx=(uint32_t)((uint32_t)(esp+0xd4u));
  // 0x4f030d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f030e: call 0x59ef90
  esp-=4; W32(esp,0x4f0313u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059ef90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f0313: add esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f0316: push 0x3f
  { uint32_t v=0x3fu; esp-=4; W32(esp,v); }
  // 0x4f0318: lea edx, [esp + 0x144]
  edx=(uint32_t)((uint32_t)(esp+0x144u));
  // 0x4f031f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f0320: lea eax, [esp + 0x198]
  eax=(uint32_t)((uint32_t)(esp+0x198u));
  // 0x4f0327: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f0328: lea ecx, [esp + 0x15c]
  ecx=(uint32_t)((uint32_t)(esp+0x15cu));
  // 0x4f032f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f0330: lea edx, [esp + 0x100]
  edx=(uint32_t)((uint32_t)(esp+0x100u));
  // 0x4f0337: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f0338: lea eax, [esp + 0xb4]
  eax=(uint32_t)((uint32_t)(esp+0xb4u));
  // 0x4f033f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f0340: call 0x59ef90
  esp-=4; W32(esp,0x4f0345u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059ef90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f0345: mov ecx, dword ptr [esp + 0x30]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x4f0349: mov eax, dword ptr [ecx + 0x28]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x28u)));
  // 0x4f034c: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f034f: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4f0352: ja 0x4f0391
  if ((fa>fb)) goto L_004f0391;
  // 0x4f0354: jmp dword ptr [eax*4 + 0x4f0560]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4f0560u)); switch (t) { case 0x4f035bu: goto L_004f035b; case 0x4f0361u: goto L_004f0361; case 0x4f036fu: goto L_004f036f; case 0x4f037du: goto L_004f037d; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_004f035b:;
  // 0x4f035b: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4f035d: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x4f035f: jmp 0x4f0381
  goto L_004f0381;
L_004f0361:;
  // 0x4f0361: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4f0363: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x4f0365: lea eax, [esp + 0xb8]
  eax=(uint32_t)((uint32_t)(esp+0xb8u));
  // 0x4f036c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f036d: jmp 0x4f0389
  goto L_004f0389;
L_004f036f:;
  // 0x4f036f: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4f0371: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x4f0373: lea ecx, [esp + 0xb8]
  ecx=(uint32_t)((uint32_t)(esp+0xb8u));
  // 0x4f037a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f037b: jmp 0x4f0389
  goto L_004f0389;
L_004f037d:;
  // 0x4f037d: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4f037f: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
L_004f0381:;
  // 0x4f0381: lea edx, [esp + 0xb8]
  edx=(uint32_t)((uint32_t)(esp+0xb8u));
  // 0x4f0388: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
L_004f0389:;
  // 0x4f0389: call 0x5a0470
  esp-=4; W32(esp,0x4f038eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a0470(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f038e: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004f0391:;
  // 0x4f0391: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4f0393: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4f0398: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x4f039a: mov eax, 0x902a4000
  eax=(uint32_t)(0x902a4000u);
  // 0x4f039f: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x4f03a2: mov eax, 0x24242421
  eax=(uint32_t)(0x24242421u);
  // 0x4f03a7: mov dword ptr [ecx + 8], eax
  W32((uint32_t)(ecx+0x8u),eax);
  // 0x4f03aa: mov eax, 4
  eax=(uint32_t)(0x4u);
  // 0x4f03af: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x4f03b2: mov edx, dword ptr [ebx]
  edx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4f03b4: add edx, 0x10
  { uint32_t a=edx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4f03b7: mov dword ptr [edx], esi
  W32((uint32_t)(edx),esi);
  // 0x4f03b9: mov dword ptr [edx + 4], edi
  W32((uint32_t)(edx+0x4u),edi);
  // 0x4f03bc: mov eax, dword ptr [esp + 0x108]
  eax=(uint32_t)(R32((uint32_t)(esp+0x108u)));
  // 0x4f03c3: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x4f03c6: mov ecx, dword ptr [esp + 0x10c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10cu)));
  // 0x4f03cd: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x4f03d0: mov edx, dword ptr [ebx]
  edx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4f03d2: mov eax, dword ptr [esp + 0xb0]
  eax=(uint32_t)(R32((uint32_t)(esp+0xb0u)));
  // 0x4f03d9: add edx, 0x20
  { uint32_t a=edx, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4f03dc: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x4f03de: mov ecx, dword ptr [esp + 0xb4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xb4u)));
  // 0x4f03e5: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x4f03e8: mov eax, dword ptr [esp + 0xb8]
  eax=(uint32_t)(R32((uint32_t)(esp+0xb8u)));
  // 0x4f03ef: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x4f03f2: mov ecx, dword ptr [esp + 0xbc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xbcu)));
  // 0x4f03f9: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x4f03fc: mov edx, dword ptr [ebx]
  edx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4f03fe: mov eax, dword ptr [esp + 0x70]
  eax=(uint32_t)(R32((uint32_t)(esp+0x70u)));
  // 0x4f0402: add edx, 0x30
  { uint32_t a=edx, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4f0405: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x4f0407: mov ecx, dword ptr [esp + 0x74]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x74u)));
  // 0x4f040b: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x4f040e: mov eax, dword ptr [esp + 0x78]
  eax=(uint32_t)(R32((uint32_t)(esp+0x78u)));
  // 0x4f0412: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x4f0415: mov ecx, dword ptr [esp + 0x7c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x7cu)));
  // 0x4f0419: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x4f041c: mov edx, dword ptr [ebx]
  edx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4f041e: mov eax, dword ptr [esp + 0xc0]
  eax=(uint32_t)(R32((uint32_t)(esp+0xc0u)));
  // 0x4f0425: add edx, 0x40
  { uint32_t a=edx, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4f0428: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x4f042a: mov ecx, dword ptr [esp + 0xc4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xc4u)));
  // 0x4f0431: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x4f0434: mov eax, dword ptr [esp + 0xc8]
  eax=(uint32_t)(R32((uint32_t)(esp+0xc8u)));
  // 0x4f043b: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x4f043e: mov ecx, dword ptr [esp + 0xcc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xccu)));
  // 0x4f0445: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x4f0448: mov edx, dword ptr [ebx]
  edx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4f044a: mov eax, dword ptr [esp + 0x80]
  eax=(uint32_t)(R32((uint32_t)(esp+0x80u)));
  // 0x4f0451: add edx, 0x50
  { uint32_t a=edx, b=0x50u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4f0454: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x4f0456: mov ecx, dword ptr [esp + 0x84]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x84u)));
  // 0x4f045d: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x4f0460: mov eax, dword ptr [esp + 0x88]
  eax=(uint32_t)(R32((uint32_t)(esp+0x88u)));
  // 0x4f0467: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x4f046a: mov ecx, dword ptr [esp + 0x8c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8cu)));
  // 0x4f0471: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x4f0474: mov edx, dword ptr [ebx]
  edx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4f0476: mov eax, dword ptr [esp + 0xd0]
  eax=(uint32_t)(R32((uint32_t)(esp+0xd0u)));
  // 0x4f047d: add edx, 0x60
  { uint32_t a=edx, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4f0480: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x4f0482: mov ecx, dword ptr [esp + 0xd4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xd4u)));
  // 0x4f0489: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x4f048c: mov eax, dword ptr [esp + 0xd8]
  eax=(uint32_t)(R32((uint32_t)(esp+0xd8u)));
  // 0x4f0493: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x4f0496: mov ecx, dword ptr [esp + 0xdc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xdcu)));
  // 0x4f049d: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x4f04a0: mov edx, dword ptr [ebx]
  edx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4f04a2: mov eax, dword ptr [esp + 0x90]
  eax=(uint32_t)(R32((uint32_t)(esp+0x90u)));
  // 0x4f04a9: add edx, 0x70
  { uint32_t a=edx, b=0x70u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4f04ac: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x4f04ae: mov ecx, dword ptr [esp + 0x94]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x94u)));
  // 0x4f04b5: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x4f04b8: mov eax, dword ptr [esp + 0x98]
  eax=(uint32_t)(R32((uint32_t)(esp+0x98u)));
  // 0x4f04bf: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x4f04c2: mov ecx, dword ptr [esp + 0x9c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x9cu)));
  // 0x4f04c9: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x4f04cc: mov edx, dword ptr [ebx]
  edx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4f04ce: mov eax, dword ptr [esp + 0xe0]
  eax=(uint32_t)(R32((uint32_t)(esp+0xe0u)));
  // 0x4f04d5: add edx, 0x80
  { uint32_t a=edx, b=0x80u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4f04db: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x4f04dd: mov ecx, dword ptr [esp + 0xe4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xe4u)));
  // 0x4f04e4: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x4f04e7: mov eax, dword ptr [esp + 0xe8]
  eax=(uint32_t)(R32((uint32_t)(esp+0xe8u)));
  // 0x4f04ee: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x4f04f1: mov ecx, dword ptr [esp + 0xec]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xecu)));
  // 0x4f04f8: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x4f04fb: mov edx, dword ptr [ebx]
  edx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4f04fd: mov eax, dword ptr [esp + 0xa0]
  eax=(uint32_t)(R32((uint32_t)(esp+0xa0u)));
  // 0x4f0504: add edx, 0x90
  { uint32_t a=edx, b=0x90u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4f050a: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x4f050c: mov ecx, dword ptr [esp + 0xa4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xa4u)));
  // 0x4f0513: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x4f0516: mov eax, dword ptr [esp + 0xa8]
  eax=(uint32_t)(R32((uint32_t)(esp+0xa8u)));
  // 0x4f051d: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x4f0520: mov ecx, dword ptr [esp + 0xac]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xacu)));
  // 0x4f0527: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4f052b: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x4f052e: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4f0532: mov edi, dword ptr [ebx]
  edi=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4f0534: add edx, 0x5c
  { uint32_t a=edx, b=0x5cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4f0537: add edi, 0xa0
  { uint32_t a=edi, b=0xa0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4f053d: mov dword ptr [esp + 0x18], edx
  W32((uint32_t)(esp+0x18u),edx);
  // 0x4f0541: mov edx, dword ptr [ebp + 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4f0544: mov dword ptr [ebx], edi
  W32((uint32_t)(ebx),edi);
  // 0x4f0546: mov ecx, dword ptr [edx + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x14u)));
  // 0x4f0549: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4f054a: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4f054c: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x4f0550: jb 0x4f00ae
  if ((fa<fb)) goto L_004f00ae;
  // 0x4f0556: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4f0558: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4f0559: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4f055a: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4f055b: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4f055d: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4f055e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004f0570(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4f0570: sub esp, 0x38
  { uint32_t a=esp, b=0x38u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f0573: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f0574: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f0575: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4f0577: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f0578: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4f057a: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4f057c: call 0x5f65d0
  esp-=4; W32(esp,0x4f0581u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f65d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4f0581: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4f0583: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x4f0587: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f0588: lea ecx, [esp + 0x1c]
  ecx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x4f058c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f058d: mov dword ptr [esp + 0x24], 0x8001
  W32((uint32_t)(esp+0x24u),0x8001u);
  // 0x4f0595: mov dword ptr [esp + 0x28], 0x20000000
  W32((uint32_t)(esp+0x28u),0x20000000u);
  // 0x4f059d: mov dword ptr [esp + 0x2c], 0xee
  W32((uint32_t)(esp+0x2cu),0xeeu);
  // 0x4f05a5: mov dword ptr [esp + 0x30], edi
  W32((uint32_t)(esp+0x30u),edi);
  // 0x4f05a9: mov dword ptr [esp + 0x34], 0xff001fff
  W32((uint32_t)(esp+0x34u),0xff001fffu);
  // 0x4f05b1: mov dword ptr [esp + 0x38], 1
  W32((uint32_t)(esp+0x38u),0x1u);
  // 0x4f05b9: mov dword ptr [esp + 0x3c], 8
  W32((uint32_t)(esp+0x3cu),0x8u);
  // 0x4f05c1: mov dword ptr [esp + 0x40], edi
  W32((uint32_t)(esp+0x40u),edi);
  // 0x4f05c5: call 0x4cc540
  esp-=4; W32(esp,0x4f05cau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004cc540(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4f05ca: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4f05ce: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f05d1: sub eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4f05d4: je 0x4f05f1
  if ((fa==fb)) goto L_004f05f1;
  // 0x4f05d6: sub eax, 0xf
  { uint32_t a=eax, b=0xfu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4f05d9: jne 0x4f0630
  if ((fa!=fb)) goto L_004f0630;
  // 0x4f05db: cmp dword ptr [esp + 8], 0xf1
  { uint32_t a=R32((uint32_t)(esp+0x8u)), b=0xf1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4f05e3: jne 0x4f0630
  if ((fa!=fb)) goto L_004f0630;
  // 0x4f05e5: mov dword ptr [0xbbb5d8], 1
  W32((uint32_t)(0xbbb5d8u),0x1u);
  // 0x4f05ef: jmp 0x4f0639
  goto L_004f0639;
L_004f05f1:;
  // 0x4f05f1: cmp dword ptr [esp + 8], 0x22
  { uint32_t a=R32((uint32_t)(esp+0x8u)), b=0x22u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4f05f6: jne 0x4f0630
  if ((fa!=fb)) goto L_004f0630;
  // 0x4f05f8: mov dword ptr [0xbbb5d8], edi
  W32((uint32_t)(0xbbb5d8u),edi);
L_004f05fe:;
  // 0x4f05fe: mov eax, 0x42
  eax=(uint32_t)(0x42u);
  // 0x4f0603: mov dword ptr [esp + 0x30], eax
  W32((uint32_t)(esp+0x30u),eax);
  // 0x4f0607: mov dword ptr [esp + 0x38], eax
  W32((uint32_t)(esp+0x38u),eax);
L_004f060b:;
  // 0x4f060b: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4f060d: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x4f0611: mov dword ptr [esp + 0x34], 0x80
  W32((uint32_t)(esp+0x34u),0x80u);
  // 0x4f0619: mov dword ptr [esp + 0x3c], edi
  W32((uint32_t)(esp+0x3cu),edi);
  // 0x4f061d: call 0x4ef7d0
  esp-=4; W32(esp,0x4f0622u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ef7d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4f0622: add dword ptr [esi], 0x30
  { uint32_t a=R32((uint32_t)(esi)), b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(esi),r); }
  // 0x4f0625: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4f0626: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4f062b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4f062c: add esp, 0x38
  { uint32_t a=esp, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f062f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004f0630:;
  // 0x4f0630: cmp dword ptr [0xbbb5d8], 1
  { uint32_t a=R32((uint32_t)(0xbbb5d8u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4f0637: jne 0x4f05fe
  if ((fa!=fb)) goto L_004f05fe;
L_004f0639:;
  // 0x4f0639: mov dword ptr [esp + 0x30], 0x48
  W32((uint32_t)(esp+0x30u),0x48u);
  // 0x4f0641: mov dword ptr [esp + 0x38], 0x42
  W32((uint32_t)(esp+0x38u),0x42u);
  // 0x4f0649: jmp 0x4f060b
  goto L_004f060b;
}

void F_004f0650(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4f0650: sub esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f0653: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4f0654: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4f0655: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f0656: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f0657: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4f0659: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4f065a: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4f065c: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4f065e: call 0x5f65d0
  esp-=4; W32(esp,0x4f0663u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f65d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4f0663: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4f0665: mov ebp, ecx
  ebp=(uint32_t)(ecx);
  // 0x4f0667: add ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4f066a: mov edx, 0x8001
  edx=(uint32_t)(0x8001u);
  // 0x4f066f: mov dword ptr [ebp], edx
  W32((uint32_t)(ebp),edx);
  // 0x4f0672: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x4f0674: mov esi, 0x10000000
  esi=(uint32_t)(0x10000000u);
  // 0x4f0679: mov dword ptr [ebp + 4], esi
  W32((uint32_t)(ebp+0x4u),esi);
  // 0x4f067c: mov edi, 0xe
  edi=(uint32_t)(0xeu);
  // 0x4f0681: mov dword ptr [ebp + 8], edi
  W32((uint32_t)(ebp+0x8u),edi);
  // 0x4f0684: mov dword ptr [ebp + 0xc], ebx
  W32((uint32_t)(ebp+0xcu),ebx);
  // 0x4f0687: mov ecx, 0x44
  ecx=(uint32_t)(0x44u);
  // 0x4f068c: mov dword ptr [edx], ecx
  W32((uint32_t)(edx),ecx);
  // 0x4f068e: mov ecx, 0x80
  ecx=(uint32_t)(0x80u);
  // 0x4f0693: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x4f0696: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f0699: mov ecx, 0x42
  ecx=(uint32_t)(0x42u);
  // 0x4f069e: mov dword ptr [edx + 8], ecx
  W32((uint32_t)(edx+0x8u),ecx);
  // 0x4f06a1: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x4f06a3: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x4f06a6: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4f06a8: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4f06a9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4f06aa: add ecx, 0x20
  { uint32_t a=ecx, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4f06ad: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4f06ae: mov dword ptr [esp + 0x20], ebx
  W32((uint32_t)(esp+0x20u),ebx);
  // 0x4f06b2: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x4f06b4: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4f06b9: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4f06ba: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f06bd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004f0730(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4f0730: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4f0731: mov dword ptr [esi + 0xc], 0
  W32((uint32_t)(esi+0xcu),0x0u);
  // 0x4f0738: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4f0739: mov ebp, dword ptr [esp + 0xc]
  ebp=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4f073d: mov al, byte ptr [ebp + 0x38]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0x38u)))&0xffu);
  // 0x4f0740: mov byte ptr [esi + 0x29], al
  W8((uint32_t)(esi+0x29u),(eax&0xffu));
  // 0x4f0743: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f0744: lea edx, [ebp + 0x10]
  edx=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x4f0747: mov ebx, dword ptr [edx]
  ebx=(uint32_t)(R32((uint32_t)(edx)));
  // 0x4f0749: lea edi, [esi + 0x18]
  edi=(uint32_t)((uint32_t)(esi+0x18u));
  // 0x4f074c: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4f074e: mov dword ptr [eax], ebx
  W32((uint32_t)(eax),ebx);
  // 0x4f0750: mov ebx, dword ptr [edx + 4]
  ebx=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x4f0753: mov dword ptr [eax + 4], ebx
  W32((uint32_t)(eax+0x4u),ebx);
  // 0x4f0756: mov ebx, dword ptr [edx + 8]
  ebx=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x4f0759: mov dword ptr [eax + 8], ebx
  W32((uint32_t)(eax+0x8u),ebx);
  // 0x4f075c: mov edx, dword ptr [edx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x4f075f: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x4f0762: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4f0766: sub eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4f0769: mov byte ptr [esi + 0x2a], 0
  W8((uint32_t)(esi+0x2au),0x0u);
  // 0x4f076d: je 0x4f07ed
  if ((fa==fb)) goto L_004f07ed;
  // 0x4f076f: sub eax, 0xf
  { uint32_t a=eax, b=0xfu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4f0772: jne 0x4f07b4
  if ((fa!=fb)) goto L_004f07b4;
  // 0x4f0774: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4f0776: cmp ecx, 0xf1
  { uint32_t a=ecx, b=0xf1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4f077c: mov dword ptr [0xbbb5d4], edx
  W32((uint32_t)(0xbbb5d4u),edx);
  // 0x4f0782: jne 0x4f07ba
  if ((fa!=fb)) goto L_004f07ba;
  // 0x4f0784: call 0x60b3b0
  esp-=4; W32(esp,0x4f0789u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4f0789: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4f078a: mov ecx, 0x3fffffff
  ecx=(uint32_t)(0x3fffffffu);
  // 0x4f078f: idiv ecx
  { int32_t d=(int32_t)ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x4f078fu); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x4f0791: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4f0793: je 0x4f07b4
  if ((fr==0)) goto L_004f07b4;
  // 0x4f0795: lea edx, [ebp + 0x20]
  edx=(uint32_t)((uint32_t)(ebp+0x20u));
  // 0x4f0798: mov eax, dword ptr [edx]
  eax=(uint32_t)(R32((uint32_t)(edx)));
  // 0x4f079a: mov dword ptr [edi], eax
  W32((uint32_t)(edi),eax);
  // 0x4f079c: mov ecx, dword ptr [edx + 4]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x4f079f: mov dword ptr [edi + 4], ecx
  W32((uint32_t)(edi+0x4u),ecx);
  // 0x4f07a2: mov eax, dword ptr [edx + 8]
  eax=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x4f07a5: mov dword ptr [edi + 8], eax
  W32((uint32_t)(edi+0x8u),eax);
  // 0x4f07a8: mov ecx, dword ptr [edx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x4f07ab: mov dword ptr [edi + 0xc], ecx
  W32((uint32_t)(edi+0xcu),ecx);
  // 0x4f07ae: mov dl, byte ptr [ebp + 0x3c]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0x3cu)))&0xffu);
  // 0x4f07b1: mov byte ptr [esi + 0x29], dl
  W8((uint32_t)(esi+0x29u),(edx&0xffu));
L_004f07b4:;
  // 0x4f07b4: mov edx, dword ptr [0xbbb5d4]
  edx=(uint32_t)(R32((uint32_t)(0xbbb5d4u)));
L_004f07ba:;
  // 0x4f07ba: mov byte ptr [esi + 0x28], dl
  W8((uint32_t)(esi+0x28u),(edx&0xffu));
  // 0x4f07bd: movsx edx, dl
  edx=(uint32_t)((uint32_t)(int32_t)(int8_t)(edx&0xffu));
  // 0x4f07c0: imul edx, edx, 0x3c
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)0x3cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x4f07c3: movsx eax, byte ptr [edx + 0x6d9da0]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(edx+0x6d9da0u)));
  // 0x4f07ca: cmp eax, 0xa
  { uint32_t a=eax, b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4f07cd: mov dword ptr [esi + 0x14], eax
  W32((uint32_t)(esi+0x14u),eax);
  // 0x4f07d0: jbe 0x4f07d9
  if ((fa<=fb)) goto L_004f07d9;
  // 0x4f07d2: mov dword ptr [esi + 0x14], 0xa
  W32((uint32_t)(esi+0x14u),0xau);
L_004f07d9:;
  // 0x4f07d9: mov eax, dword ptr [ebp + 0x38]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x38u)));
  // 0x4f07dc: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4f07de: jne 0x4f0826
  if ((fr!=0)) goto L_004f0826;
  // 0x4f07e0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f07e1: call 0x4efcf0
  esp-=4; W32(esp,0x4f07e6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004efcf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4f07e6: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f07e9: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4f07ea: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4f07eb: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4f07ec: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004f07ed:;
  // 0x4f07ed: cmp ecx, 0x22
  { uint32_t a=ecx, b=0x22u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4f07f0: jne 0x4f07b4
  if ((fa!=fb)) goto L_004f07b4;
  // 0x4f07f2: mov eax, dword ptr [ebp + 0x38]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x38u)));
  // 0x4f07f5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4f07f7: jne 0x4f0815
  if ((fr!=0)) goto L_004f0815;
  // 0x4f07f9: call 0x60b3b0
  esp-=4; W32(esp,0x4f07feu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4f07fe: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4f07ff: mov ecx, 0x3fffffff
  ecx=(uint32_t)(0x3fffffffu);
  // 0x4f0804: idiv ecx
  { int32_t d=(int32_t)ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x4f0804u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x4f0806: neg edx
  { uint32_t a=edx; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4f0808: sbb edx, edx
  { uint32_t a=edx, b=edx; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4f080a: add edx, 2
  { uint32_t a=edx, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4f080d: mov dword ptr [0xbbb5d4], edx
  W32((uint32_t)(0xbbb5d4u),edx);
  // 0x4f0813: jmp 0x4f07ba
  goto L_004f07ba;
L_004f0815:;
  // 0x4f0815: mov edx, 3
  edx=(uint32_t)(0x3u);
  // 0x4f081a: mov dword ptr [0xbbb5d4], edx
  W32((uint32_t)(0xbbb5d4u),edx);
  // 0x4f0820: mov byte ptr [esi + 0x2a], 1
  W8((uint32_t)(esi+0x2au),0x1u);
  // 0x4f0824: jmp 0x4f07ba
  goto L_004f07ba;
L_004f0826:;
  // 0x4f0826: mov ebx, esi
  ebx=(uint32_t)(esi);
  // 0x4f0828: call 0x4efe50
  esp-=4; W32(esp,0x4f082du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004efe50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4f082d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4f082e: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4f082f: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4f0830: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004f0840(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4f0840: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f0843: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f0844: mov esi, dword ptr [esp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4f0848: call 0x60d8e0
  esp-=4; W32(esp,0x4f084du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f084d: fadd dword ptr [esi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xcu))); y1=y1+v; }
  // 0x4f0850: fst dword ptr [esi + 0xc]
  W32((uint32_t)(esi+0xcu), rt_u32f((float)y1));
  // 0x4f0853: fcomp dword ptr [0x6928d0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6928d0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4f0859: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4f085b: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f085e: jne 0x4f09f5
  if ((fr!=0)) goto L_004f09f5;
  // 0x4f0864: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4f0868: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f0869: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4f086b: cmp eax, 0x11
  { uint32_t a=eax, b=0x11u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4f086e: mov dword ptr [esi + 0xc], edi
  W32((uint32_t)(esi+0xcu),edi);
  // 0x4f0871: jne 0x4f087d
  if ((fa!=fb)) goto L_004f087d;
  // 0x4f0873: mov dword ptr [esp + 0xc], 0x40000000
  W32((uint32_t)(esp+0xcu),0x40000000u);
  // 0x4f087b: jmp 0x4f08a4
  goto L_004f08a4;
L_004f087d:;
  // 0x4f087d: call 0x60b3b0
  esp-=4; W32(esp,0x4f0882u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f0882: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x4f0886: fild dword ptr [esp + 0xc]
  y1=((double)(int32_t)R32((uint32_t)(esp+0xcu)));
  // 0x4f088a: fmul dword ptr [0x690610]
  { double v=(double)rt_f32(R32((uint32_t)(0x690610u))); y1=y1*v; }
  // 0x4f0890: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x4f0896: fadd st(0), st(0)
  y1=y1+y1; 
  // 0x4f0898: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1+v; }
  // 0x4f089e: fadd st(0), st(0)
  y1=y1+y1; 
  // 0x4f08a0: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
L_004f08a4:;
  // 0x4f08a4: cmp dword ptr [esi + 0x14], edi
  { uint32_t a=R32((uint32_t)(esi+0x14u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4f08a7: jbe 0x4f09f4
  if ((fa<=fb)) goto L_004f09f4;
  // 0x4f08ad: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4f08ae: add esi, 0x48
  { uint32_t a=esi, b=0x48u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4f08b1: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
L_004f08b2:;
  // 0x4f08b2: call 0x60b3b0
  esp-=4; W32(esp,0x4f08b7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f08b7: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x4f08bb: fild dword ptr [esp + 0x10]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x10u)));
  // 0x4f08bf: fmul dword ptr [0x690610]
  { double v=(double)rt_f32(R32((uint32_t)(0x690610u))); y1=y1*v; }
  // 0x4f08c5: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x4f08cb: fmul dword ptr [esi + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x18u))); y1=y1*v; }
  // 0x4f08ce: fmul dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1*v; }
  // 0x4f08d2: fadd dword ptr [esi + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x18u))); y1=y1+v; }
  // 0x4f08d5: fadd dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y1=y1+v; }
  // 0x4f08d8: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x4f08db: call 0x60b3b0
  esp-=4; W32(esp,0x4f08e0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f08e0: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x4f08e4: fild dword ptr [esp + 0x10]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x10u)));
  // 0x4f08e8: fmul dword ptr [0x690610]
  { double v=(double)rt_f32(R32((uint32_t)(0x690610u))); y1=y1*v; }
  // 0x4f08ee: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x4f08f4: fmul dword ptr [esi + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x1cu))); y1=y1*v; }
  // 0x4f08f7: fmul dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1*v; }
  // 0x4f08fb: fadd dword ptr [esi + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x1cu))); y1=y1+v; }
  // 0x4f08fe: fadd dword ptr [esi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xcu))); y1=y1+v; }
  // 0x4f0901: fst dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1));
  // 0x4f0905: fstp dword ptr [esi + 0xc]
  W32((uint32_t)(esi+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x4f0908: fld dword ptr [esi + 8]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x4f090b: fcomp dword ptr [0x691260]
  { double v=(double)rt_f32(R32((uint32_t)(0x691260u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4f0911: fld dword ptr [esi + 8]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x4f0914: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4f0916: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f0919: jne 0x4f0923
  if ((fr!=0)) goto L_004f0923;
  // 0x4f091b: fsub dword ptr [0x691260]
  { double v=(double)rt_f32(R32((uint32_t)(0x691260u))); y1=y1-v; }
  // 0x4f0921: jmp 0x4f0939
  goto L_004f0939;
L_004f0923:;
  // 0x4f0923: fcomp dword ptr [0x694b50]
  { double v=(double)rt_f32(R32((uint32_t)(0x694b50u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4f0929: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4f092b: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f092e: jp 0x4f093c
  if (pf) goto L_004f093c;
  // 0x4f0930: fld dword ptr [esi + 8]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x4f0933: fadd dword ptr [0x691260]
  { double v=(double)rt_f32(R32((uint32_t)(0x691260u))); y1=y1+v; }
L_004f0939:;
  // 0x4f0939: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y1)); (void)0;
L_004f093c:;
  // 0x4f093c: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4f0940: fcomp dword ptr [0x691260]
  { double v=(double)rt_f32(R32((uint32_t)(0x691260u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4f0946: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4f094a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4f094c: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f094f: jne 0x4f0959
  if ((fr!=0)) goto L_004f0959;
  // 0x4f0951: fsub dword ptr [0x691260]
  { double v=(double)rt_f32(R32((uint32_t)(0x691260u))); y1=y1-v; }
  // 0x4f0957: jmp 0x4f0970
  goto L_004f0970;
L_004f0959:;
  // 0x4f0959: fcomp dword ptr [0x694b50]
  { double v=(double)rt_f32(R32((uint32_t)(0x694b50u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4f095f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4f0961: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f0964: jp 0x4f0973
  if (pf) goto L_004f0973;
  // 0x4f0966: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4f096a: fadd dword ptr [0x691260]
  { double v=(double)rt_f32(R32((uint32_t)(0x691260u))); y1=y1+v; }
L_004f0970:;
  // 0x4f0970: fstp dword ptr [esi + 0xc]
  W32((uint32_t)(esi+0xcu), rt_u32f((float)y1)); (void)0;
L_004f0973:;
  // 0x4f0973: fld dword ptr [esi + 8]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x4f0976: lea eax, [esi - 0xc]
  eax=(uint32_t)((uint32_t)(esi+0xfffffff4u));
  // 0x4f0979: fcos 
  y1=cos(y1); c->fsw&=~FSW_C2;
  // 0x4f097b: lea ecx, [esi - 0x1c]
  ecx=(uint32_t)((uint32_t)(esi+0xffffffe4u));
  // 0x4f097e: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x4f0980: mov ebp, dword ptr [edx]
  ebp=(uint32_t)(R32((uint32_t)(edx)));
  // 0x4f0982: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x4f0984: mov dword ptr [ebx], ebp
  W32((uint32_t)(ebx),ebp);
  // 0x4f0986: mov ebp, dword ptr [edx + 4]
  ebp=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x4f0989: mov dword ptr [ebx + 4], ebp
  W32((uint32_t)(ebx+0x4u),ebp);
  // 0x4f098c: mov ebp, dword ptr [edx + 8]
  ebp=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x4f098f: mov edx, dword ptr [edx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x4f0992: mov dword ptr [ebx + 8], ebp
  W32((uint32_t)(ebx+0x8u),ebp);
  // 0x4f0995: mov dword ptr [ebx + 0xc], edx
  W32((uint32_t)(ebx+0xcu),edx);
  // 0x4f0998: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f0999: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f099a: fmul dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y1=y1*v; }
  // 0x4f099d: fst dword ptr [ecx]
  W32((uint32_t)(ecx), rt_u32f((float)y1));
  // 0x4f099f: fld dword ptr [esi + 0xc]
  y2=((double)rt_f32(R32((uint32_t)(esi+0xcu))));
  // 0x4f09a2: fcos 
  y2=cos(y2); c->fsw&=~FSW_C2;
  // 0x4f09a4: fmul dword ptr [esi + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x10u))); y2=y2*v; }
  // 0x4f09a7: fstp dword ptr [esi - 0x18]
  W32((uint32_t)(esi+0xffffffe8u), rt_u32f((float)y2)); (void)0;
  // 0x4f09aa: fld dword ptr [esi + 8]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x4f09ad: fsin 
  y2=sin(y2); c->fsw&=~FSW_C2;
  // 0x4f09af: fmul dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y2=y2*v; }
  // 0x4f09b2: fstp dword ptr [esi - 0x14]
  W32((uint32_t)(esi+0xffffffecu), rt_u32f((float)y2)); (void)0;
  // 0x4f09b5: fld dword ptr [eax]
  y2=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x4f09b7: fsub st(1)
  { double v=y1; y2=y2-v; }
  // 0x4f09b9: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y2)); (void)0;
  // 0x4f09bb: fstp st(0)
  y1=y1; (void)0;
  // 0x4f09bd: fld dword ptr [esi - 8]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xfffffff8u))));
  // 0x4f09c0: fsub dword ptr [esi - 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xffffffe8u))); y1=y1-v; }
  // 0x4f09c3: fstp dword ptr [esi - 8]
  W32((uint32_t)(esi+0xfffffff8u), rt_u32f((float)y1)); (void)0;
  // 0x4f09c6: fld dword ptr [esi - 4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xfffffffcu))));
  // 0x4f09c9: fsub dword ptr [esi - 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xffffffecu))); y1=y1-v; }
  // 0x4f09cc: fstp dword ptr [esi - 4]
  W32((uint32_t)(esi+0xfffffffcu), rt_u32f((float)y1)); (void)0;
  // 0x4f09cf: fld dword ptr [esi]
  y1=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x4f09d1: fsub dword ptr [esi - 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xfffffff0u))); y1=y1-v; }
  // 0x4f09d4: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x4f09d6: call 0x62a5f0
  esp-=4; W32(esp,0x4f09dbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f09db: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4f09dd: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4f09e1: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x4f09e3: mov eax, dword ptr [ecx + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x14u)));
  // 0x4f09e6: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4f09e7: add esi, 0x5c
  { uint32_t a=esi, b=0x5cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4f09ea: cmp edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4f09ec: jb 0x4f08b2
  if ((fa<fb)) goto L_004f08b2;
  // 0x4f09f2: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4f09f3: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_004f09f4:;
  // 0x4f09f4: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_004f09f5:;
  // 0x4f09f5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4f09f6: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f09f9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004f0a00(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4f0a00: sub esp, 0x1d4
  { uint32_t a=esp, b=0x1d4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f0a06: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4f0a07: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4f0a08: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f0a09: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4f0a0b: call 0x5f65b0
  esp-=4; W32(esp,0x4f0a10u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f65b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f0a10: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4f0a12: mov dword ptr [esp + 0x94], 0xbf800000
  W32((uint32_t)(esp+0x94u),0xbf800000u);
  // 0x4f0a1d: mov dword ptr [esp + 0x98], 0xbf800000
  W32((uint32_t)(esp+0x98u),0xbf800000u);
  // 0x4f0a28: mov dword ptr [esp + 0x9c], 0
  W32((uint32_t)(esp+0x9cu),0x0u);
  // 0x4f0a33: mov dword ptr [esp + 0xa0], 0x3f800000
  W32((uint32_t)(esp+0xa0u),0x3f800000u);
  // 0x4f0a3e: mov dword ptr [esp + 0xa4], 0x3f800000
  W32((uint32_t)(esp+0xa4u),0x3f800000u);
  // 0x4f0a49: mov dword ptr [esp + 0xa8], 0x3f800000
  W32((uint32_t)(esp+0xa8u),0x3f800000u);
  // 0x4f0a54: mov dword ptr [esp + 0xac], 0
  W32((uint32_t)(esp+0xacu),0x0u);
  // 0x4f0a5f: mov dword ptr [esp + 0xb0], 0x3f800000
  W32((uint32_t)(esp+0xb0u),0x3f800000u);
  // 0x4f0a6a: call 0x466fd0
  esp-=4; W32(esp,0x4f0a6fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00466fd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f0a6f: mov ecx, dword ptr [esp + 0x1f0]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1f0u)));
  // 0x4f0a76: mov ebx, dword ptr [esp + 0x1e8]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x1e8u)));
  // 0x4f0a7d: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x4f0a81: mov eax, dword ptr [esp + 0x1f4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1f4u)));
  // 0x4f0a88: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f0a89: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f0a8a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4f0a8b: call 0x4f0840
  esp-=4; W32(esp,0x4f0a90u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f0840(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f0a90: lea edx, [esp + 0x170]
  edx=(uint32_t)((uint32_t)(esp+0x170u));
  // 0x4f0a97: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f0a98: call 0x59e540
  esp-=4; W32(esp,0x4f0a9du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059e540(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f0a9d: lea eax, [esp + 0x1b4]
  eax=(uint32_t)((uint32_t)(esp+0x1b4u));
  // 0x4f0aa4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f0aa5: call 0x59e4c0
  esp-=4; W32(esp,0x4f0aaau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059e4c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f0aaa: mov eax, dword ptr [ebx + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x14u)));
  // 0x4f0aad: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f0ab0: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x4f0ab2: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4f0ab4: jbe 0x4f0dff
  if ((fr==0)) goto L_004f0dff;
  // 0x4f0aba: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f0abb: lea edi, [ebx + 0x84]
  edi=(uint32_t)((uint32_t)(ebx+0x84u));
  // 0x4f0ac1: jmp 0x4f0ad0
  goto L_004f0ad0;
L_004f0ac3:;
  // 0x4f0ac3: mov ebx, dword ptr [esp + 0x1e8]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x1e8u)));
  // 0x4f0aca: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_004f0ad0:;
  // 0x4f0ad0: lea ecx, [esp + 0x24]
  ecx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x4f0ad4: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f0ad5: call 0x59e500
  esp-=4; W32(esp,0x4f0adau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059e500(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f0ada: fld dword ptr [edi - 8]
  y1=((double)rt_f32(R32((uint32_t)(edi+0xfffffff8u))));
  // 0x4f0add: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x4f0ae1: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f0ae4: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4f0ae7: jne 0x4f0b06
  if ((fa!=fb)) goto L_004f0b06;
  // 0x4f0ae9: mov al, byte ptr [ebx + 0x29]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebx+0x29u)))&0xffu);
  // 0x4f0aec: cmp al, 1
  { uint32_t a=(eax&0xffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4f0aee: jne 0x4f0afa
  if ((fa!=fb)) goto L_004f0afa;
  // 0x4f0af0: fstp st(0)
  y1=y1; (void)0;
  // 0x4f0af2: fld dword ptr [0x68ee54]
  y1=((double)rt_f32(R32((uint32_t)(0x68ee54u))));
  // 0x4f0af8: jmp 0x4f0b06
  goto L_004f0b06;
L_004f0afa:;
  // 0x4f0afa: cmp al, 2
  { uint32_t a=(eax&0xffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4f0afc: jne 0x4f0b06
  if ((fa!=fb)) goto L_004f0b06;
  // 0x4f0afe: fstp st(0)
  y1=y1; (void)0;
  // 0x4f0b00: fld dword ptr [0x68efdc]
  y1=((double)rt_f32(R32((uint32_t)(0x68efdcu))));
L_004f0b06:;
  // 0x4f0b06: fld dword ptr [esp + 0x24]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x4f0b0a: lea eax, [ebx + 0x18]
  eax=(uint32_t)((uint32_t)(ebx+0x18u));
  // 0x4f0b0d: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4f0b0f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f0b10: lea edx, [esp + 0x28]
  edx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x4f0b14: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f0b15: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y2)); (void)0;
  // 0x4f0b19: lea eax, [esp + 0x2c]
  eax=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x4f0b1d: fld dword ptr [esp + 0x30]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x4f0b21: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f0b22: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4f0b24: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y2)); (void)0;
  // 0x4f0b28: fld dword ptr [esp + 0x38]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x38u))));
  // 0x4f0b2c: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4f0b2e: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y2)); (void)0;
  // 0x4f0b32: fld dword ptr [esp + 0x3c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x3cu))));
  // 0x4f0b36: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4f0b38: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y2)); (void)0;
  // 0x4f0b3c: fld dword ptr [esp + 0x40]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x40u))));
  // 0x4f0b40: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4f0b42: fstp dword ptr [esp + 0x40]
  W32((uint32_t)(esp+0x40u), rt_u32f((float)y2)); (void)0;
  // 0x4f0b46: fld dword ptr [esp + 0x44]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x44u))));
  // 0x4f0b4a: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4f0b4c: fstp dword ptr [esp + 0x44]
  W32((uint32_t)(esp+0x44u), rt_u32f((float)y2)); (void)0;
  // 0x4f0b50: fld dword ptr [esp + 0x48]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x48u))));
  // 0x4f0b54: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4f0b56: fstp dword ptr [esp + 0x48]
  W32((uint32_t)(esp+0x48u), rt_u32f((float)y2)); (void)0;
  // 0x4f0b5a: fld dword ptr [esp + 0x4c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x4cu))));
  // 0x4f0b5e: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4f0b60: fstp dword ptr [esp + 0x4c]
  W32((uint32_t)(esp+0x4cu), rt_u32f((float)y2)); (void)0;
  // 0x4f0b64: fld dword ptr [esp + 0x50]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x50u))));
  // 0x4f0b68: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4f0b6a: fstp dword ptr [esp + 0x50]
  W32((uint32_t)(esp+0x50u), rt_u32f((float)y2)); (void)0;
  // 0x4f0b6e: fld dword ptr [esp + 0x54]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x54u))));
  // 0x4f0b72: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4f0b74: fstp dword ptr [esp + 0x54]
  W32((uint32_t)(esp+0x54u), rt_u32f((float)y2)); (void)0;
  // 0x4f0b78: fld dword ptr [esp + 0x58]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x58u))));
  // 0x4f0b7c: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4f0b7e: fstp dword ptr [esp + 0x58]
  W32((uint32_t)(esp+0x58u), rt_u32f((float)y2)); (void)0;
  // 0x4f0b82: fld dword ptr [esp + 0x5c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x5cu))));
  // 0x4f0b86: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4f0b88: fstp dword ptr [esp + 0x5c]
  W32((uint32_t)(esp+0x5cu), rt_u32f((float)y2)); (void)0;
  // 0x4f0b8c: fstp st(0)
  y1=y1; (void)0;
  // 0x4f0b8e: call 0x678090
  esp-=4; W32(esp,0x4f0b93u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678090(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f0b93: lea ecx, [edi - 0x58]
  ecx=(uint32_t)((uint32_t)(edi+0xffffffa8u));
  // 0x4f0b96: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f0b97: lea edx, [esp + 0x34]
  edx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x4f0b9b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f0b9c: lea eax, [esp + 0x38]
  eax=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x4f0ba0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f0ba1: call 0x678090
  esp-=4; W32(esp,0x4f0ba6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678090(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f0ba6: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f0ba9: lea ecx, [esp + 0x164]
  ecx=(uint32_t)((uint32_t)(esp+0x164u));
  // 0x4f0bb0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f0bb1: lea edx, [esp + 0x28]
  edx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x4f0bb5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f0bb6: lea eax, [esp + 0x12c]
  eax=(uint32_t)((uint32_t)(esp+0x12cu));
  // 0x4f0bbd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f0bbe: call 0x62af9c
  esp-=4; W32(esp,0x4f0bc3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f0bc3: lea ecx, [esp + 0x1a4]
  ecx=(uint32_t)((uint32_t)(esp+0x1a4u));
  // 0x4f0bca: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f0bcb: lea edx, [esp + 0x28]
  edx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x4f0bcf: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f0bd0: lea eax, [esp + 0xec]
  eax=(uint32_t)((uint32_t)(esp+0xecu));
  // 0x4f0bd7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f0bd8: call 0x62af9c
  esp-=4; W32(esp,0x4f0bddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f0bdd: cmp dword ptr [0xbbb5d8], 1
  { uint32_t a=R32((uint32_t)(0xbbb5d8u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4f0be4: jne 0x4f0c0f
  if ((fa!=fb)) goto L_004f0c0f;
  // 0x4f0be6: mov ecx, dword ptr [0x6d9d80]
  ecx=(uint32_t)(R32((uint32_t)(0x6d9d80u)));
  // 0x4f0bec: mov edx, dword ptr [0x6d9d84]
  edx=(uint32_t)(R32((uint32_t)(0x6d9d84u)));
  // 0x4f0bf2: mov eax, dword ptr [0x6d9d88]
  eax=(uint32_t)(R32((uint32_t)(0x6d9d88u)));
  // 0x4f0bf7: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x4f0bfb: mov ecx, dword ptr [0x6d9d8c]
  ecx=(uint32_t)(R32((uint32_t)(0x6d9d8cu)));
  // 0x4f0c01: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x4f0c05: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x4f0c09: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
  // 0x4f0c0d: jmp 0x4f0c36
  goto L_004f0c36;
L_004f0c0f:;
  // 0x4f0c0f: mov edx, dword ptr [0x6d9d90]
  edx=(uint32_t)(R32((uint32_t)(0x6d9d90u)));
  // 0x4f0c15: mov eax, dword ptr [0x6d9d94]
  eax=(uint32_t)(R32((uint32_t)(0x6d9d94u)));
  // 0x4f0c1a: mov ecx, dword ptr [0x6d9d98]
  ecx=(uint32_t)(R32((uint32_t)(0x6d9d98u)));
  // 0x4f0c20: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x4f0c24: mov edx, dword ptr [0x6d9d9c]
  edx=(uint32_t)(R32((uint32_t)(0x6d9d9cu)));
  // 0x4f0c2a: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x4f0c2e: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x4f0c32: mov dword ptr [esp + 0x1c], edx
  W32((uint32_t)(esp+0x1cu),edx);
L_004f0c36:;
  // 0x4f0c36: fld dword ptr [edi - 4]
  y1=((double)rt_f32(R32((uint32_t)(edi+0xfffffffcu))));
  // 0x4f0c39: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v);  }
  // 0x4f0c3f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4f0c41: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f0c44: jp 0x4f0c4e
  if (pf) goto L_004f0c4e;
  // 0x4f0c46: fstp st(0)
  y1=y1; (void)0;
  // 0x4f0c48: fld dword ptr [0x68a868]
  y1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
L_004f0c4e:;
  // 0x4f0c4e: fld dword ptr [esp + 0x10]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4f0c52: call 0x662c40
  esp-=4; W32(esp,0x4f0c57u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f0c57: fld dword ptr [esp + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x4f0c5b: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x4f0c5d: call 0x662c40
  esp-=4; W32(esp,0x4f0c62u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f0c62: fld dword ptr [esp + 0x18]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x4f0c66: mov dword ptr [esp + 0x68], eax
  W32((uint32_t)(esp+0x68u),eax);
  // 0x4f0c6a: call 0x662c40
  esp-=4; W32(esp,0x4f0c6fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f0c6f: mov dword ptr [esp + 0x6c], eax
  W32((uint32_t)(esp+0x6cu),eax);
  // 0x4f0c73: call 0x662c40
  esp-=4; W32(esp,0x4f0c78u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f0c78: push 0x3f
  { uint32_t v=0x3fu; esp-=4; W32(esp,v); }
  // 0x4f0c7a: mov dword ptr [esp + 0x74], eax
  W32((uint32_t)(esp+0x74u),eax);
  // 0x4f0c7e: lea eax, [esp + 0x98]
  eax=(uint32_t)((uint32_t)(esp+0x98u));
  // 0x4f0c85: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f0c86: lea ecx, [esp + 0xec]
  ecx=(uint32_t)((uint32_t)(esp+0xecu));
  // 0x4f0c8d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f0c8e: lea edx, [esp + 0x130]
  edx=(uint32_t)((uint32_t)(esp+0x130u));
  // 0x4f0c95: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f0c96: lea eax, [esp + 0xe4]
  eax=(uint32_t)((uint32_t)(esp+0xe4u));
  // 0x4f0c9d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f0c9e: lea ecx, [esp + 0x88]
  ecx=(uint32_t)((uint32_t)(esp+0x88u));
  // 0x4f0ca5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f0ca6: call 0x59ef90
  esp-=4; W32(esp,0x4f0cabu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059ef90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f0cab: push 0x3f
  { uint32_t v=0x3fu; esp-=4; W32(esp,v); }
  // 0x4f0cad: lea edx, [esp + 0xc0]
  edx=(uint32_t)((uint32_t)(esp+0xc0u));
  // 0x4f0cb4: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f0cb5: lea eax, [esp + 0x104]
  eax=(uint32_t)((uint32_t)(esp+0x104u));
  // 0x4f0cbc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f0cbd: lea ecx, [esp + 0x148]
  ecx=(uint32_t)((uint32_t)(esp+0x148u));
  // 0x4f0cc4: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f0cc5: lea edx, [esp + 0xfc]
  edx=(uint32_t)((uint32_t)(esp+0xfcu));
  // 0x4f0ccc: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f0ccd: lea eax, [esp + 0xb0]
  eax=(uint32_t)((uint32_t)(esp+0xb0u));
  // 0x4f0cd4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f0cd5: call 0x59ef90
  esp-=4; W32(esp,0x4f0cdau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059ef90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f0cda: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4f0cdc: lea ecx, [esp + 0xe8]
  ecx=(uint32_t)((uint32_t)(esp+0xe8u));
  // 0x4f0ce3: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x4f0ce5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f0ce6: call 0x5a0400
  esp-=4; W32(esp,0x4f0cebu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a0400(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f0ceb: mov ecx, dword ptr [edi]
  ecx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x4f0ced: add esp, 0x3c
  { uint32_t a=esp, b=0x3cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f0cf0: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4f0cf1: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x4f0cf3: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4f0cf6: mov dword ptr [edi], ecx
  W32((uint32_t)(edi),ecx);
  // 0x4f0cf8: jl 0x4f0d00
  if (((int32_t)fa<(int32_t)fb)) goto L_004f0d00;
  // 0x4f0cfa: mov dword ptr [edi], 0
  W32((uint32_t)(edi),0x0u);
L_004f0d00:;
  // 0x4f0d00: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4f0d02: mov ecx, dword ptr [esp + 0x68]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x68u)));
  // 0x4f0d06: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4f0d0b: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x4f0d0d: mov eax, 0x502b4000
  eax=(uint32_t)(0x502b4000u);
  // 0x4f0d12: mov dword ptr [edx + 4], eax
  W32((uint32_t)(edx+0x4u),eax);
  // 0x4f0d15: mov eax, 0x42421
  eax=(uint32_t)(0x42421u);
  // 0x4f0d1a: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x4f0d1d: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4f0d1f: mov dword ptr [edx + 0xc], eax
  W32((uint32_t)(edx+0xcu),eax);
  // 0x4f0d22: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4f0d24: mov edx, dword ptr [esp + 0x6c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x6cu)));
  // 0x4f0d28: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4f0d2b: mov dword ptr [eax], ebx
  W32((uint32_t)(eax),ebx);
  // 0x4f0d2d: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
  // 0x4f0d30: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x4f0d33: mov ecx, dword ptr [esp + 0x70]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x70u)));
  // 0x4f0d37: mov dword ptr [eax + 0xc], ecx
  W32((uint32_t)(eax+0xcu),ecx);
  // 0x4f0d3a: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4f0d3c: mov eax, dword ptr [esp + 0xb4]
  eax=(uint32_t)(R32((uint32_t)(esp+0xb4u)));
  // 0x4f0d43: add edx, 0x20
  { uint32_t a=edx, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4f0d46: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x4f0d48: mov ecx, dword ptr [esp + 0xb8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xb8u)));
  // 0x4f0d4f: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x4f0d52: mov eax, dword ptr [esp + 0xbc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xbcu)));
  // 0x4f0d59: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x4f0d5c: mov ecx, dword ptr [esp + 0xc0]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xc0u)));
  // 0x4f0d63: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x4f0d66: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4f0d68: mov eax, dword ptr [esp + 0x74]
  eax=(uint32_t)(R32((uint32_t)(esp+0x74u)));
  // 0x4f0d6c: add edx, 0x30
  { uint32_t a=edx, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4f0d6f: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x4f0d71: mov ecx, dword ptr [esp + 0x78]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x78u)));
  // 0x4f0d75: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x4f0d78: mov eax, dword ptr [esp + 0x7c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x7cu)));
  // 0x4f0d7c: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x4f0d7f: mov ecx, dword ptr [esp + 0x80]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x80u)));
  // 0x4f0d86: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x4f0d89: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4f0d8b: mov eax, dword ptr [esp + 0xc4]
  eax=(uint32_t)(R32((uint32_t)(esp+0xc4u)));
  // 0x4f0d92: add edx, 0x40
  { uint32_t a=edx, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4f0d95: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x4f0d97: mov ecx, dword ptr [esp + 0xc8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xc8u)));
  // 0x4f0d9e: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x4f0da1: mov eax, dword ptr [esp + 0xcc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xccu)));
  // 0x4f0da8: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x4f0dab: mov ecx, dword ptr [esp + 0xd0]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xd0u)));
  // 0x4f0db2: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x4f0db5: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4f0db7: mov eax, dword ptr [esp + 0x84]
  eax=(uint32_t)(R32((uint32_t)(esp+0x84u)));
  // 0x4f0dbe: add edx, 0x50
  { uint32_t a=edx, b=0x50u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4f0dc1: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x4f0dc3: mov ecx, dword ptr [esp + 0x88]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x88u)));
  // 0x4f0dca: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x4f0dcd: mov eax, dword ptr [esp + 0x8c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8cu)));
  // 0x4f0dd4: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x4f0dd7: mov ecx, dword ptr [esp + 0x90]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x90u)));
  // 0x4f0dde: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x4f0de1: mov ebx, dword ptr [esi]
  ebx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4f0de3: mov edx, dword ptr [esp + 0x1e8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1e8u)));
  // 0x4f0dea: add ebx, 0x60
  { uint32_t a=ebx, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x4f0ded: mov dword ptr [esi], ebx
  W32((uint32_t)(esi),ebx);
  // 0x4f0def: mov eax, dword ptr [edx + 0x14]
  eax=(uint32_t)(R32((uint32_t)(edx+0x14u)));
  // 0x4f0df2: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x4f0df3: add edi, 0x5c
  { uint32_t a=edi, b=0x5cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4f0df6: cmp ebp, eax
  { uint32_t a=ebp, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4f0df8: jb 0x4f0ac3
  if ((fa<fb)) goto L_004f0ac3;
  // 0x4f0dfe: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_004f0dff:;
  // 0x4f0dff: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4f0e00: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4f0e01: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4f0e03: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4f0e04: add esp, 0x1d4
  { uint32_t a=esp, b=0x1d4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f0e0a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004f0e10(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4f0e10: sub esp, 0x254
  { uint32_t a=esp, b=0x254u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f0e16: mov dword ptr [esp + 0xb4], 0xbf800000
  W32((uint32_t)(esp+0xb4u),0xbf800000u);
  // 0x4f0e21: mov dword ptr [esp + 0xb8], 0xbf800000
  W32((uint32_t)(esp+0xb8u),0xbf800000u);
  // 0x4f0e2c: mov dword ptr [esp + 0xbc], 0
  W32((uint32_t)(esp+0xbcu),0x0u);
  // 0x4f0e37: mov dword ptr [esp + 0xc0], 0x3f800000
  W32((uint32_t)(esp+0xc0u),0x3f800000u);
  // 0x4f0e42: mov dword ptr [esp + 0xc4], 0xbf800000
  W32((uint32_t)(esp+0xc4u),0xbf800000u);
  // 0x4f0e4d: mov dword ptr [esp + 0xc8], 0x3f800000
  W32((uint32_t)(esp+0xc8u),0x3f800000u);
  // 0x4f0e58: mov dword ptr [esp + 0xcc], 0
  W32((uint32_t)(esp+0xccu),0x0u);
  // 0x4f0e63: mov dword ptr [esp + 0xd0], 0x3f800000
  W32((uint32_t)(esp+0xd0u),0x3f800000u);
  // 0x4f0e6e: mov dword ptr [esp + 0xd4], 0x3f800000
  W32((uint32_t)(esp+0xd4u),0x3f800000u);
  // 0x4f0e79: mov dword ptr [esp + 0xd8], 0xbf800000
  W32((uint32_t)(esp+0xd8u),0xbf800000u);
  // 0x4f0e84: mov dword ptr [esp + 0xdc], 0
  W32((uint32_t)(esp+0xdcu),0x0u);
  // 0x4f0e8f: mov dword ptr [esp + 0xe0], 0x3f800000
  W32((uint32_t)(esp+0xe0u),0x3f800000u);
  // 0x4f0e9a: mov dword ptr [esp + 0xe4], 0x3f800000
  W32((uint32_t)(esp+0xe4u),0x3f800000u);
  // 0x4f0ea5: mov dword ptr [esp + 0xe8], 0x3f800000
  W32((uint32_t)(esp+0xe8u),0x3f800000u);
  // 0x4f0eb0: mov dword ptr [esp + 0xec], 0
  W32((uint32_t)(esp+0xecu),0x0u);
  // 0x4f0ebb: mov dword ptr [esp + 0xf0], 0x3f800000
  W32((uint32_t)(esp+0xf0u),0x3f800000u);
  // 0x4f0ec6: call 0x466fd0
  esp-=4; W32(esp,0x4f0ecbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00466fd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f0ecb: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4f0ecd: je 0x4f0ed8
  if ((fr==0)) goto L_004f0ed8;
  // 0x4f0ecf: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4f0ed1: add esp, 0x254
  { uint32_t a=esp, b=0x254u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f0ed7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004f0ed8:;
  // 0x4f0ed8: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4f0ed9: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4f0edb: call 0x5f6580
  esp-=4; W32(esp,0x4f0ee0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f6580(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f0ee0: mov ebx, dword ptr [esp + 0x260]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x260u)));
  // 0x4f0ee7: mov ecx, dword ptr [ebx + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x14u)));
  // 0x4f0eea: lea ecx, [ecx + ecx*4]
  ecx=(uint32_t)((uint32_t)(ecx+ecx*4u));
  // 0x4f0eed: shl ecx, 5
  { uint32_t n=0x5u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4f0ef0: add ecx, 0xa
  { uint32_t a=ecx, b=0xau; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4f0ef3: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f0ef6: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4f0ef8: jb 0x4f142d
  if ((fa<fb)) goto L_004f142d;
  // 0x4f0efe: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4f0eff: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f0f00: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4f0f02: call 0x5f65b0
  esp-=4; W32(esp,0x4f0f07u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f65b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f0f07: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4f0f09: call 0x466fd0
  esp-=4; W32(esp,0x4f0f0eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00466fd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f0f0e: mov edx, dword ptr [esp + 0x274]
  edx=(uint32_t)(R32((uint32_t)(esp+0x274u)));
  // 0x4f0f15: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x4f0f19: mov eax, dword ptr [esp + 0x270]
  eax=(uint32_t)(R32((uint32_t)(esp+0x270u)));
  // 0x4f0f20: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f0f21: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f0f22: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4f0f23: call 0x4f0840
  esp-=4; W32(esp,0x4f0f28u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f0840(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f0f28: lea ecx, [esp + 0x1f0]
  ecx=(uint32_t)((uint32_t)(esp+0x1f0u));
  // 0x4f0f2f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f0f30: call 0x59e540
  esp-=4; W32(esp,0x4f0f35u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059e540(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f0f35: lea edx, [esp + 0x234]
  edx=(uint32_t)((uint32_t)(esp+0x234u));
  // 0x4f0f3c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f0f3d: call 0x59e4c0
  esp-=4; W32(esp,0x4f0f42u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059e4c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f0f42: lea eax, [esp + 0x168]
  eax=(uint32_t)((uint32_t)(esp+0x168u));
  // 0x4f0f49: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f0f4a: call 0x471800
  esp-=4; W32(esp,0x4f0f4fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00471800(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f0f4f: mov eax, dword ptr [ebx + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x14u)));
  // 0x4f0f52: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f0f55: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x4f0f57: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4f0f59: jbe 0x4f1429
  if ((fr==0)) goto L_004f1429;
  // 0x4f0f5f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f0f60: lea edi, [ebx + 0x34]
  edi=(uint32_t)((uint32_t)(ebx+0x34u));
  // 0x4f0f63: jmp 0x4f0f70
  goto L_004f0f70;
L_004f0f65:;
  // 0x4f0f65: mov ebx, dword ptr [esp + 0x268]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x268u)));
  // 0x4f0f6c: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_004f0f70:;
  // 0x4f0f70: fld dword ptr [ebx + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x18u))));
  // 0x4f0f73: add ebx, 0x18
  { uint32_t a=ebx, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x4f0f76: fadd dword ptr [edi - 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0xfffffff8u))); y1=y1+v; }
  // 0x4f0f79: lea ecx, [edi + 8]
  ecx=(uint32_t)((uint32_t)(edi+0x8u));
  // 0x4f0f7c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f0f7d: lea edx, [esp + 0x158]
  edx=(uint32_t)((uint32_t)(esp+0x158u));
  // 0x4f0f84: fstp dword ptr [esp + 0xb8]
  W32((uint32_t)(esp+0xb8u), rt_u32f((float)y1)); (void)0;
  // 0x4f0f8b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f0f8c: fld dword ptr [edi - 4]
  y1=((double)rt_f32(R32((uint32_t)(edi+0xfffffffcu))));
  // 0x4f0f8f: lea eax, [esp + 0xbc]
  eax=(uint32_t)((uint32_t)(esp+0xbcu));
  // 0x4f0f96: fadd dword ptr [ebx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x4u))); y1=y1+v; }
  // 0x4f0f99: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f0f9a: lea ecx, [esp + 0x30]
  ecx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x4f0f9e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f0f9f: fstp dword ptr [esp + 0xc8]
  W32((uint32_t)(esp+0xc8u), rt_u32f((float)y1)); (void)0;
  // 0x4f0fa6: fld dword ptr [ebx + 8]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x8u))));
  // 0x4f0fa9: fadd dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1+v; }
  // 0x4f0fab: fstp dword ptr [esp + 0xcc]
  W32((uint32_t)(esp+0xccu), rt_u32f((float)y1)); (void)0;
  // 0x4f0fb2: fld dword ptr [edi + 4]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x4u))));
  // 0x4f0fb5: fadd dword ptr [ebx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0xcu))); y1=y1+v; }
  // 0x4f0fb8: fstp dword ptr [esp + 0xd0]
  W32((uint32_t)(esp+0xd0u), rt_u32f((float)y1)); (void)0;
  // 0x4f0fbf: call 0x5a0d00
  esp-=4; W32(esp,0x4f0fc4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a0d00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f0fc4: mov eax, dword ptr [esp + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x4f0fc8: fld dword ptr [edi + 0x48]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x48u))));
  // 0x4f0fcb: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f0fce: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4f0fd1: jne 0x4f0ff7
  if ((fa!=fb)) goto L_004f0ff7;
  // 0x4f0fd3: mov edx, dword ptr [esp + 0x268]
  edx=(uint32_t)(R32((uint32_t)(esp+0x268u)));
  // 0x4f0fda: mov al, byte ptr [edx + 0x29]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edx+0x29u)))&0xffu);
  // 0x4f0fdd: cmp al, 1
  { uint32_t a=(eax&0xffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4f0fdf: jne 0x4f0feb
  if ((fa!=fb)) goto L_004f0feb;
  // 0x4f0fe1: fstp st(0)
  y1=y1; (void)0;
  // 0x4f0fe3: fld dword ptr [0x68ee54]
  y1=((double)rt_f32(R32((uint32_t)(0x68ee54u))));
  // 0x4f0fe9: jmp 0x4f0ff7
  goto L_004f0ff7;
L_004f0feb:;
  // 0x4f0feb: cmp al, 2
  { uint32_t a=(eax&0xffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4f0fed: jne 0x4f0ff7
  if ((fa!=fb)) goto L_004f0ff7;
  // 0x4f0fef: fstp st(0)
  y1=y1; (void)0;
  // 0x4f0ff1: fld dword ptr [0x68efdc]
  y1=((double)rt_f32(R32((uint32_t)(0x68efdcu))));
L_004f0ff7:;
  // 0x4f0ff7: fld dword ptr [esp + 0x24]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x4f0ffb: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4f0ffc: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4f0ffe: lea eax, [esp + 0x28]
  eax=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x4f1002: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f1003: lea ecx, [esp + 0x2c]
  ecx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x4f1007: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y2)); (void)0;
  // 0x4f100b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f100c: fld dword ptr [esp + 0x34]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x4f1010: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4f1012: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y2)); (void)0;
  // 0x4f1016: fld dword ptr [esp + 0x38]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x38u))));
  // 0x4f101a: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4f101c: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y2)); (void)0;
  // 0x4f1020: fld dword ptr [esp + 0x3c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x3cu))));
  // 0x4f1024: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4f1026: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y2)); (void)0;
  // 0x4f102a: fld dword ptr [esp + 0x40]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x40u))));
  // 0x4f102e: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4f1030: fstp dword ptr [esp + 0x40]
  W32((uint32_t)(esp+0x40u), rt_u32f((float)y2)); (void)0;
  // 0x4f1034: fld dword ptr [esp + 0x44]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x44u))));
  // 0x4f1038: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4f103a: fstp dword ptr [esp + 0x44]
  W32((uint32_t)(esp+0x44u), rt_u32f((float)y2)); (void)0;
  // 0x4f103e: fld dword ptr [esp + 0x48]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x48u))));
  // 0x4f1042: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4f1044: fstp dword ptr [esp + 0x48]
  W32((uint32_t)(esp+0x48u), rt_u32f((float)y2)); (void)0;
  // 0x4f1048: fld dword ptr [esp + 0x4c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x4cu))));
  // 0x4f104c: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4f104e: fstp dword ptr [esp + 0x4c]
  W32((uint32_t)(esp+0x4cu), rt_u32f((float)y2)); (void)0;
  // 0x4f1052: fld dword ptr [esp + 0x50]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x50u))));
  // 0x4f1056: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4f1058: fstp dword ptr [esp + 0x50]
  W32((uint32_t)(esp+0x50u), rt_u32f((float)y2)); (void)0;
  // 0x4f105c: fld dword ptr [esp + 0x54]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x54u))));
  // 0x4f1060: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4f1062: fstp dword ptr [esp + 0x54]
  W32((uint32_t)(esp+0x54u), rt_u32f((float)y2)); (void)0;
  // 0x4f1066: fld dword ptr [esp + 0x58]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x58u))));
  // 0x4f106a: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4f106c: fstp dword ptr [esp + 0x58]
  W32((uint32_t)(esp+0x58u), rt_u32f((float)y2)); (void)0;
  // 0x4f1070: fld dword ptr [esp + 0x5c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x5cu))));
  // 0x4f1074: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4f1076: fstp dword ptr [esp + 0x5c]
  W32((uint32_t)(esp+0x5cu), rt_u32f((float)y2)); (void)0;
  // 0x4f107a: fstp st(0)
  y1=y1; (void)0;
  // 0x4f107c: call 0x678090
  esp-=4; W32(esp,0x4f1081u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678090(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f1081: lea eax, [edi - 8]
  eax=(uint32_t)((uint32_t)(edi+0xfffffff8u));
  // 0x4f1084: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f1085: lea edx, [esp + 0x34]
  edx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x4f1089: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f108a: lea eax, [esp + 0x38]
  eax=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x4f108e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f108f: call 0x678090
  esp-=4; W32(esp,0x4f1094u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678090(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f1094: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f1097: lea ecx, [esp + 0x1e4]
  ecx=(uint32_t)((uint32_t)(esp+0x1e4u));
  // 0x4f109e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f109f: lea edx, [esp + 0x28]
  edx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x4f10a3: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f10a4: lea eax, [esp + 0x1ac]
  eax=(uint32_t)((uint32_t)(esp+0x1acu));
  // 0x4f10ab: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f10ac: call 0x62af9c
  esp-=4; W32(esp,0x4f10b1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f10b1: lea ecx, [esp + 0x224]
  ecx=(uint32_t)((uint32_t)(esp+0x224u));
  // 0x4f10b8: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f10b9: lea edx, [esp + 0x28]
  edx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x4f10bd: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f10be: lea eax, [esp + 0x16c]
  eax=(uint32_t)((uint32_t)(esp+0x16cu));
  // 0x4f10c5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f10c6: call 0x62af9c
  esp-=4; W32(esp,0x4f10cbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f10cb: cmp dword ptr [0xbbb5d8], 1
  { uint32_t a=R32((uint32_t)(0xbbb5d8u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4f10d2: jne 0x4f10fd
  if ((fa!=fb)) goto L_004f10fd;
  // 0x4f10d4: mov ecx, dword ptr [0x6d9d80]
  ecx=(uint32_t)(R32((uint32_t)(0x6d9d80u)));
  // 0x4f10da: mov edx, dword ptr [0x6d9d84]
  edx=(uint32_t)(R32((uint32_t)(0x6d9d84u)));
  // 0x4f10e0: mov eax, dword ptr [0x6d9d88]
  eax=(uint32_t)(R32((uint32_t)(0x6d9d88u)));
  // 0x4f10e5: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x4f10e9: mov ecx, dword ptr [0x6d9d8c]
  ecx=(uint32_t)(R32((uint32_t)(0x6d9d8cu)));
  // 0x4f10ef: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x4f10f3: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x4f10f7: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
  // 0x4f10fb: jmp 0x4f1124
  goto L_004f1124;
L_004f10fd:;
  // 0x4f10fd: mov edx, dword ptr [0x6d9d90]
  edx=(uint32_t)(R32((uint32_t)(0x6d9d90u)));
  // 0x4f1103: mov eax, dword ptr [0x6d9d94]
  eax=(uint32_t)(R32((uint32_t)(0x6d9d94u)));
  // 0x4f1108: mov ecx, dword ptr [0x6d9d98]
  ecx=(uint32_t)(R32((uint32_t)(0x6d9d98u)));
  // 0x4f110e: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x4f1112: mov edx, dword ptr [0x6d9d9c]
  edx=(uint32_t)(R32((uint32_t)(0x6d9d9cu)));
  // 0x4f1118: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x4f111c: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x4f1120: mov dword ptr [esp + 0x1c], edx
  W32((uint32_t)(esp+0x1cu),edx);
L_004f1124:;
  // 0x4f1124: fld dword ptr [edi + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x4cu))));
  // 0x4f1127: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v);  }
  // 0x4f112d: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4f112f: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f1132: jp 0x4f113c
  if (pf) goto L_004f113c;
  // 0x4f1134: fstp st(0)
  y1=y1; (void)0;
  // 0x4f1136: fld dword ptr [0x68a868]
  y1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
L_004f113c:;
  // 0x4f113c: fld dword ptr [esp + 0x10]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4f1140: call 0x662c40
  esp-=4; W32(esp,0x4f1145u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f1145: fld dword ptr [esp + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x4f1149: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x4f114b: call 0x662c40
  esp-=4; W32(esp,0x4f1150u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f1150: fld dword ptr [esp + 0x18]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x4f1154: mov dword ptr [esp + 0x68], eax
  W32((uint32_t)(esp+0x68u),eax);
  // 0x4f1158: call 0x662c40
  esp-=4; W32(esp,0x4f115du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f115d: mov dword ptr [esp + 0x6c], eax
  W32((uint32_t)(esp+0x6cu),eax);
  // 0x4f1161: call 0x662c40
  esp-=4; W32(esp,0x4f1166u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f1166: push 0x3f
  { uint32_t v=0x3fu; esp-=4; W32(esp,v); }
  // 0x4f1168: mov dword ptr [esp + 0x74], eax
  W32((uint32_t)(esp+0x74u),eax);
  // 0x4f116c: lea eax, [esp + 0xc8]
  eax=(uint32_t)((uint32_t)(esp+0xc8u));
  // 0x4f1173: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f1174: lea ecx, [esp + 0x16c]
  ecx=(uint32_t)((uint32_t)(esp+0x16cu));
  // 0x4f117b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f117c: lea edx, [esp + 0x1b0]
  edx=(uint32_t)((uint32_t)(esp+0x1b0u));
  // 0x4f1183: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f1184: lea eax, [esp + 0x154]
  eax=(uint32_t)((uint32_t)(esp+0x154u));
  // 0x4f118b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f118c: lea ecx, [esp + 0x88]
  ecx=(uint32_t)((uint32_t)(esp+0x88u));
  // 0x4f1193: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f1194: call 0x59ef90
  esp-=4; W32(esp,0x4f1199u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059ef90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f1199: push 0x3f
  { uint32_t v=0x3fu; esp-=4; W32(esp,v); }
  // 0x4f119b: lea edx, [esp + 0xf0]
  edx=(uint32_t)((uint32_t)(esp+0xf0u));
  // 0x4f11a2: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f11a3: lea eax, [esp + 0x184]
  eax=(uint32_t)((uint32_t)(esp+0x184u));
  // 0x4f11aa: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f11ab: lea ecx, [esp + 0x1c8]
  ecx=(uint32_t)((uint32_t)(esp+0x1c8u));
  // 0x4f11b2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f11b3: lea edx, [esp + 0x16c]
  edx=(uint32_t)((uint32_t)(esp+0x16cu));
  // 0x4f11ba: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f11bb: lea eax, [esp + 0xb0]
  eax=(uint32_t)((uint32_t)(esp+0xb0u));
  // 0x4f11c2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f11c3: call 0x59ef90
  esp-=4; W32(esp,0x4f11c8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059ef90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f11c8: push 0x3f
  { uint32_t v=0x3fu; esp-=4; W32(esp,v); }
  // 0x4f11ca: lea ecx, [esp + 0x118]
  ecx=(uint32_t)((uint32_t)(esp+0x118u));
  // 0x4f11d1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f11d2: lea edx, [esp + 0x19c]
  edx=(uint32_t)((uint32_t)(esp+0x19cu));
  // 0x4f11d9: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f11da: lea eax, [esp + 0x1e0]
  eax=(uint32_t)((uint32_t)(esp+0x1e0u));
  // 0x4f11e1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f11e2: lea ecx, [esp + 0x184]
  ecx=(uint32_t)((uint32_t)(esp+0x184u));
  // 0x4f11e9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f11ea: lea edx, [esp + 0xd8]
  edx=(uint32_t)((uint32_t)(esp+0xd8u));
  // 0x4f11f1: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f11f2: call 0x59ef90
  esp-=4; W32(esp,0x4f11f7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059ef90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f11f7: add esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f11fa: push 0x3f
  { uint32_t v=0x3fu; esp-=4; W32(esp,v); }
  // 0x4f11fc: lea eax, [esp + 0xf8]
  eax=(uint32_t)((uint32_t)(esp+0xf8u));
  // 0x4f1203: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f1204: lea ecx, [esp + 0x16c]
  ecx=(uint32_t)((uint32_t)(esp+0x16cu));
  // 0x4f120b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f120c: lea edx, [esp + 0x1b0]
  edx=(uint32_t)((uint32_t)(esp+0x1b0u));
  // 0x4f1213: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f1214: lea eax, [esp + 0x154]
  eax=(uint32_t)((uint32_t)(esp+0x154u));
  // 0x4f121b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f121c: lea ecx, [esp + 0xb8]
  ecx=(uint32_t)((uint32_t)(esp+0xb8u));
  // 0x4f1223: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f1224: call 0x59ef90
  esp-=4; W32(esp,0x4f1229u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059ef90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f1229: mov eax, dword ptr [edi + 0x50]
  eax=(uint32_t)(R32((uint32_t)(edi+0x50u)));
  // 0x4f122c: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f122f: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4f1232: je 0x4f1245
  if ((fa==fb)) goto L_004f1245;
  // 0x4f1234: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4f1235: jne 0x4f1259
  if (!zf) goto L_004f1259;
  // 0x4f1237: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4f1239: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x4f123b: lea edx, [esp + 0x10c]
  edx=(uint32_t)((uint32_t)(esp+0x10cu));
  // 0x4f1242: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f1243: jmp 0x4f1251
  goto L_004f1251;
L_004f1245:;
  // 0x4f1245: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4f1247: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x4f1249: lea eax, [esp + 0x10c]
  eax=(uint32_t)((uint32_t)(esp+0x10cu));
  // 0x4f1250: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
L_004f1251:;
  // 0x4f1251: call 0x5a0470
  esp-=4; W32(esp,0x4f1256u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a0470(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f1256: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004f1259:;
  // 0x4f1259: mov ecx, dword ptr [edi + 0x50]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x50u)));
  // 0x4f125c: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4f125d: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x4f125f: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4f1262: mov dword ptr [edi + 0x50], ecx
  W32((uint32_t)(edi+0x50u),ecx);
  // 0x4f1265: jl 0x4f126e
  if (((int32_t)fa<(int32_t)fb)) goto L_004f126e;
  // 0x4f1267: mov dword ptr [edi + 0x50], 0
  W32((uint32_t)(edi+0x50u),0x0u);
L_004f126e:;
  // 0x4f126e: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4f1270: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4f1275: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x4f1277: mov eax, 0x902a4000
  eax=(uint32_t)(0x902a4000u);
  // 0x4f127c: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x4f127f: mov eax, 0x24242421
  eax=(uint32_t)(0x24242421u);
  // 0x4f1284: mov dword ptr [ecx + 8], eax
  W32((uint32_t)(ecx+0x8u),eax);
  // 0x4f1287: mov eax, 4
  eax=(uint32_t)(0x4u);
  // 0x4f128c: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x4f128f: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4f1291: mov eax, dword ptr [esp + 0x68]
  eax=(uint32_t)(R32((uint32_t)(esp+0x68u)));
  // 0x4f1295: mov ecx, dword ptr [esp + 0x6c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x6cu)));
  // 0x4f1299: add edx, 0x10
  { uint32_t a=edx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4f129c: mov dword ptr [edx], ebx
  W32((uint32_t)(edx),ebx);
  // 0x4f129e: mov dword ptr [edx + 4], eax
  W32((uint32_t)(edx+0x4u),eax);
  // 0x4f12a1: mov dword ptr [edx + 8], ecx
  W32((uint32_t)(edx+0x8u),ecx);
  // 0x4f12a4: mov eax, dword ptr [esp + 0x70]
  eax=(uint32_t)(R32((uint32_t)(esp+0x70u)));
  // 0x4f12a8: mov dword ptr [edx + 0xc], eax
  W32((uint32_t)(edx+0xcu),eax);
  // 0x4f12ab: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4f12ad: mov edx, dword ptr [esp + 0x104]
  edx=(uint32_t)(R32((uint32_t)(esp+0x104u)));
  // 0x4f12b4: add ecx, 0x20
  { uint32_t a=ecx, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4f12b7: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x4f12b9: mov eax, dword ptr [esp + 0x108]
  eax=(uint32_t)(R32((uint32_t)(esp+0x108u)));
  // 0x4f12c0: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x4f12c3: mov edx, dword ptr [esp + 0x10c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10cu)));
  // 0x4f12ca: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x4f12cd: mov eax, dword ptr [esp + 0x110]
  eax=(uint32_t)(R32((uint32_t)(esp+0x110u)));
  // 0x4f12d4: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x4f12d7: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4f12d9: mov edx, dword ptr [esp + 0x74]
  edx=(uint32_t)(R32((uint32_t)(esp+0x74u)));
  // 0x4f12dd: add ecx, 0x30
  { uint32_t a=ecx, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4f12e0: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x4f12e2: mov eax, dword ptr [esp + 0x78]
  eax=(uint32_t)(R32((uint32_t)(esp+0x78u)));
  // 0x4f12e6: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x4f12e9: mov edx, dword ptr [esp + 0x7c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x7cu)));
  // 0x4f12ed: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x4f12f0: mov eax, dword ptr [esp + 0x80]
  eax=(uint32_t)(R32((uint32_t)(esp+0x80u)));
  // 0x4f12f7: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x4f12fa: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4f12fc: mov edx, dword ptr [esp + 0x114]
  edx=(uint32_t)(R32((uint32_t)(esp+0x114u)));
  // 0x4f1303: add ecx, 0x40
  { uint32_t a=ecx, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4f1306: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x4f1308: mov eax, dword ptr [esp + 0x118]
  eax=(uint32_t)(R32((uint32_t)(esp+0x118u)));
  // 0x4f130f: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x4f1312: mov edx, dword ptr [esp + 0x11c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x11cu)));
  // 0x4f1319: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x4f131c: mov eax, dword ptr [esp + 0x120]
  eax=(uint32_t)(R32((uint32_t)(esp+0x120u)));
  // 0x4f1323: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x4f1326: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4f1328: mov edx, dword ptr [esp + 0x84]
  edx=(uint32_t)(R32((uint32_t)(esp+0x84u)));
  // 0x4f132f: add ecx, 0x50
  { uint32_t a=ecx, b=0x50u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4f1332: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x4f1334: mov eax, dword ptr [esp + 0x88]
  eax=(uint32_t)(R32((uint32_t)(esp+0x88u)));
  // 0x4f133b: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x4f133e: mov edx, dword ptr [esp + 0x8c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8cu)));
  // 0x4f1345: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x4f1348: mov eax, dword ptr [esp + 0x90]
  eax=(uint32_t)(R32((uint32_t)(esp+0x90u)));
  // 0x4f134f: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x4f1352: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4f1354: mov edx, dword ptr [esp + 0x124]
  edx=(uint32_t)(R32((uint32_t)(esp+0x124u)));
  // 0x4f135b: add ecx, 0x60
  { uint32_t a=ecx, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4f135e: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x4f1360: mov eax, dword ptr [esp + 0x128]
  eax=(uint32_t)(R32((uint32_t)(esp+0x128u)));
  // 0x4f1367: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x4f136a: mov edx, dword ptr [esp + 0x12c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x12cu)));
  // 0x4f1371: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x4f1374: mov eax, dword ptr [esp + 0x130]
  eax=(uint32_t)(R32((uint32_t)(esp+0x130u)));
  // 0x4f137b: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x4f137e: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4f1380: mov edx, dword ptr [esp + 0x94]
  edx=(uint32_t)(R32((uint32_t)(esp+0x94u)));
  // 0x4f1387: add ecx, 0x70
  { uint32_t a=ecx, b=0x70u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4f138a: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x4f138c: mov eax, dword ptr [esp + 0x98]
  eax=(uint32_t)(R32((uint32_t)(esp+0x98u)));
  // 0x4f1393: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x4f1396: mov edx, dword ptr [esp + 0x9c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x9cu)));
  // 0x4f139d: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x4f13a0: mov eax, dword ptr [esp + 0xa0]
  eax=(uint32_t)(R32((uint32_t)(esp+0xa0u)));
  // 0x4f13a7: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x4f13aa: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4f13ac: mov edx, dword ptr [esp + 0x134]
  edx=(uint32_t)(R32((uint32_t)(esp+0x134u)));
  // 0x4f13b3: add ecx, 0x80
  { uint32_t a=ecx, b=0x80u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4f13b9: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x4f13bb: mov eax, dword ptr [esp + 0x138]
  eax=(uint32_t)(R32((uint32_t)(esp+0x138u)));
  // 0x4f13c2: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x4f13c5: mov edx, dword ptr [esp + 0x13c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x13cu)));
  // 0x4f13cc: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x4f13cf: mov eax, dword ptr [esp + 0x140]
  eax=(uint32_t)(R32((uint32_t)(esp+0x140u)));
  // 0x4f13d6: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x4f13d9: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4f13db: mov edx, dword ptr [esp + 0xa4]
  edx=(uint32_t)(R32((uint32_t)(esp+0xa4u)));
  // 0x4f13e2: add ecx, 0x90
  { uint32_t a=ecx, b=0x90u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4f13e8: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x4f13ea: mov eax, dword ptr [esp + 0xa8]
  eax=(uint32_t)(R32((uint32_t)(esp+0xa8u)));
  // 0x4f13f1: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x4f13f4: mov edx, dword ptr [esp + 0xac]
  edx=(uint32_t)(R32((uint32_t)(esp+0xacu)));
  // 0x4f13fb: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x4f13fe: mov eax, dword ptr [esp + 0xb0]
  eax=(uint32_t)(R32((uint32_t)(esp+0xb0u)));
  // 0x4f1405: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x4f1408: mov ebx, dword ptr [esi]
  ebx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4f140a: mov ecx, dword ptr [esp + 0x268]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x268u)));
  // 0x4f1411: add ebx, 0xa0
  { uint32_t a=ebx, b=0xa0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x4f1417: mov dword ptr [esi], ebx
  W32((uint32_t)(esi),ebx);
  // 0x4f1419: mov eax, dword ptr [ecx + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x14u)));
  // 0x4f141c: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x4f141d: add edi, 0x5c
  { uint32_t a=edi, b=0x5cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4f1420: cmp ebp, eax
  { uint32_t a=ebp, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4f1422: jb 0x4f0f65
  if ((fa<fb)) goto L_004f0f65;
  // 0x4f1428: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_004f1429:;
  // 0x4f1429: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4f142a: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4f142c: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
L_004f142d:;
  // 0x4f142d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4f142e: add esp, 0x254
  { uint32_t a=esp, b=0x254u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f1434: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004f1440(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4f1440: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f1443: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4f1444: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f1445: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f1446: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x4f144a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f144b: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x4f144f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f1450: mov edi, 1
  edi=(uint32_t)(0x1u);
  // 0x4f1455: call 0x4cc540
  esp-=4; W32(esp,0x4f145au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004cc540(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4f145a: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4f145e: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4f1462: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x4f1464: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f1467: sub edx, 2
  { uint32_t a=edx, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4f146a: je 0x4f147d
  if ((fa==fb)) goto L_004f147d;
  // 0x4f146c: sub edx, 0xf
  { uint32_t a=edx, b=0xfu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4f146f: jne 0x4f1487
  if ((fa!=fb)) goto L_004f1487;
  // 0x4f1471: cmp ecx, 0xf1
  { uint32_t a=ecx, b=0xf1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4f1477: jne 0x4f1487
  if ((fa!=fb)) goto L_004f1487;
  // 0x4f1479: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4f147b: jmp 0x4f148b
  goto L_004f148b;
L_004f147d:;
  // 0x4f147d: cmp ecx, 0x22
  { uint32_t a=ecx, b=0x22u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4f1480: mov ebx, 1
  ebx=(uint32_t)(0x1u);
  // 0x4f1485: je 0x4f148b
  if ((fa==fb)) goto L_004f148b;
L_004f1487:;
  // 0x4f1487: mov ebx, dword ptr [esp + 0x18]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
L_004f148b:;
  // 0x4f148b: mov esi, dword ptr [esp + 0x18]
  esi=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4f148f: movzx edx, byte ptr [esi + 8]
  edx=(uint32_t)(R8((uint32_t)(esi+0x8u)));
  // 0x4f1493: sub edx, 0
  { uint32_t a=edx, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4f1496: je 0x4f14fc
  if ((fa==fb)) goto L_004f14fc;
  // 0x4f1498: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4f1499: je 0x4f14aa
  if (zf) goto L_004f14aa;
  // 0x4f149b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4f149c: mov dword ptr [esi], 0
  W32((uint32_t)(esi),0x0u);
  // 0x4f14a2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4f14a3: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4f14a5: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4f14a6: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f14a9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004f14aa:;
  // 0x4f14aa: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4f14ac: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f14ad: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f14ae: je 0x4f14e5
  if ((fr==0)) goto L_004f14e5;
  // 0x4f14b0: mov dl, byte ptr [esi + 0x2a]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x2au)))&0xffu);
  // 0x4f14b3: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f14b5: jne 0x4f14ce
  if ((fr!=0)) goto L_004f14ce;
  // 0x4f14b7: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x4f14bb: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f14bc: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f14bd: call 0x4f0e10
  esp-=4; W32(esp,0x4f14c2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004f0e10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4f14c2: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f14c5: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4f14c7: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4f14c8: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4f14c9: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4f14ca: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f14cd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004f14ce:;
  // 0x4f14ce: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x4f14d2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f14d3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f14d4: call 0x4f0010
  esp-=4; W32(esp,0x4f14d9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004f0010(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4f14d9: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f14dc: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4f14de: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4f14df: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4f14e0: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4f14e1: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f14e4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004f14e5:;
  // 0x4f14e5: mov ecx, dword ptr [esp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x4f14e9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f14ea: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f14eb: call 0x4f0a00
  esp-=4; W32(esp,0x4f14f0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004f0a00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4f14f0: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f14f3: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4f14f5: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4f14f6: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4f14f7: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4f14f8: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f14fb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004f14fc:;
  // 0x4f14fc: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4f1500: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f1501: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f1502: call 0x4f0730
  esp-=4; W32(esp,0x4f1507u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004f0730(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4f1507: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f150a: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4f150c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4f150d: mov byte ptr [esi + 8], 1
  W8((uint32_t)(esi+0x8u),0x1u);
  // 0x4f1511: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4f1512: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4f1513: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f1516: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004f15a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4f15a0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4f15a1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f15a2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f15a3: call 0x464950
  esp-=4; W32(esp,0x4f15a8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00464950(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4f15a8: cmp eax, 0xcd
  { uint32_t a=eax, b=0xcdu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4f15ad: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f15af: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4f15b1: jne 0x4f15b7
  if ((fa!=fb)) goto L_004f15b7;
  // 0x4f15b3: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4f15b5: jmp 0x4f15b9
  goto L_004f15b9;
L_004f15b7:;
  // 0x4f15b7: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
L_004f15b9:;
  // 0x4f15b9: call 0x5f65d0
  esp-=4; W32(esp,0x4f15beu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f65d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4f15be: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f15c1: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f15c4: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4f15c6: mov ebx, esp
  ebx=(uint32_t)(esp);
  // 0x4f15c8: mov dword ptr [ebx], edx
  W32((uint32_t)(ebx),edx);
  // 0x4f15ca: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4f15cc: mov edi, 0x10000000
  edi=(uint32_t)(0x10000000u);
  // 0x4f15d1: mov eax, 0xe
  eax=(uint32_t)(0xeu);
  // 0x4f15d6: mov dword ptr [ebx + 4], edi
  W32((uint32_t)(ebx+0x4u),edi);
  // 0x4f15d9: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4f15db: mov dword ptr [ebx + 8], eax
  W32((uint32_t)(ebx+0x8u),eax);
  // 0x4f15de: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f15df: mov dword ptr [ebx + 0xc], ecx
  W32((uint32_t)(ebx+0xcu),ecx);
  // 0x4f15e2: call 0x678900
  esp-=4; W32(esp,0x4f15e7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678900(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4f15e7: push 0x80
  { uint32_t v=0x80u; esp-=4; W32(esp,v); }
  // 0x4f15ec: push 0x44
  { uint32_t v=0x44u; esp-=4; W32(esp,v); }
  // 0x4f15ee: push 0x42
  { uint32_t v=0x42u; esp-=4; W32(esp,v); }
  // 0x4f15f0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f15f1: call 0x6788d0
  esp-=4; W32(esp,0x4f15f6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006788d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4f15f6: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f15f8: push 0x70003
  { uint32_t v=0x70003u; esp-=4; W32(esp,v); }
  // 0x4f15fd: push 0x47
  { uint32_t v=0x47u; esp-=4; W32(esp,v); }
  // 0x4f15ff: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f1600: call 0x6788d0
  esp-=4; W32(esp,0x4f1605u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006788d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4f1605: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f1606: call 0x678930
  esp-=4; W32(esp,0x4f160bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4f160b: add esp, 0x38
  { uint32_t a=esp, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f160e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4f160f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4f1610: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4f1615: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4f1616: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004f1620(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4f1620: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4f1621: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x4f1623: sub esp, 0x54
  { uint32_t a=esp, b=0x54u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f1626: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4f1629: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f162a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f162b: add eax, 0x20
  { uint32_t a=eax, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4f162e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f162f: lea ecx, [ebp - 0x14]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffecu));
  // 0x4f1632: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f1633: call 0x4be270
  esp-=4; W32(esp,0x4f1638u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004be270(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f1638: fstp st(0)
  y1=y1; (void)0;
  // 0x4f163a: fld dword ptr [ebp - 0x10]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))));
  // 0x4f163d: lea edx, [ebp - 0x14]
  edx=(uint32_t)((uint32_t)(ebp+0xffffffecu));
  // 0x4f1640: fadd dword ptr [0x690624]
  { double v=(double)rt_f32(R32((uint32_t)(0x690624u))); y1=y1+v; }
  // 0x4f1646: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f1647: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x4f164c: mov esi, 0x6b0980
  esi=(uint32_t)(0x6b0980u);
  // 0x4f1651: lea edi, [ebp - 0x54]
  edi=(uint32_t)((uint32_t)(ebp+0xffffffacu));
  // 0x4f1654: fstp dword ptr [ebp - 0x10]
  W32((uint32_t)(ebp+0xfffffff0u), rt_u32f((float)y1)); (void)0;
  // 0x4f1657: lea eax, [ebp - 0x54]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffacu));
  // 0x4f165a: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x4f165c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f165d: lea ecx, [ebx + 0x110]
  ecx=(uint32_t)((uint32_t)(ebx+0x110u));
  // 0x4f1663: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f1664: call 0x60bd90
  esp-=4; W32(esp,0x4f1669u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bd90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f1669: mov al, 0x80
  eax=(eax&0xffffff00u)|((uint32_t)(0x80u)&0xffu);
  // 0x4f166b: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f166e: mov byte ptr [ebx + 0x10c], al
  W8((uint32_t)(ebx+0x10cu),(eax&0xffu));
  // 0x4f1674: mov byte ptr [ebx + 0x10d], al
  W8((uint32_t)(ebx+0x10du),(eax&0xffu));
  // 0x4f167a: mov byte ptr [ebx + 0x10e], al
  W8((uint32_t)(ebx+0x10eu),(eax&0xffu));
  // 0x4f1680: mov byte ptr [ebx + 0x10f], al
  W8((uint32_t)(ebx+0x10fu),(eax&0xffu));
  // 0x4f1686: mov dword ptr [ebx + 0x16c], 0x43000000
  W32((uint32_t)(ebx+0x16cu),0x43000000u);
  // 0x4f1690: lea esi, [ebx + 0x10]
  esi=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x4f1693: mov edi, 8
  edi=(uint32_t)(0x8u);
L_004f1698:;
  // 0x4f1698: call 0x60bc10
  esp-=4; W32(esp,0x4f169du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f169d: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x4f16a3: fmul dword ptr [0x68efe0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efe0u))); y1=y1*v; }
  // 0x4f16a9: fstp dword ptr [esi - 8]
  W32((uint32_t)(esi+0xfffffff8u), rt_u32f((float)y1)); (void)0;
  // 0x4f16ac: call 0x60bc10
  esp-=4; W32(esp,0x4f16b1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f16b1: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x4f16b7: fmul dword ptr [0x68efe0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efe0u))); y1=y1*v; }
  // 0x4f16bd: fstp dword ptr [esi - 4]
  W32((uint32_t)(esi+0xfffffffcu), rt_u32f((float)y1)); (void)0;
  // 0x4f16c0: call 0x60bc10
  esp-=4; W32(esp,0x4f16c5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f16c5: fmul dword ptr [0x69026c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69026cu))); y1=y1*v; }
  // 0x4f16cb: mov dword ptr [esi + 4], 0x3f800000
  W32((uint32_t)(esi+0x4u),0x3f800000u);
  // 0x4f16d2: lea edx, [esi + 0x78]
  edx=(uint32_t)((uint32_t)(esi+0x78u));
  // 0x4f16d5: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x4f16d7: mov eax, dword ptr [esi - 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0xfffffff8u)));
  // 0x4f16da: mov ecx, dword ptr [esi - 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xfffffffcu)));
  // 0x4f16dd: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x4f16df: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4f16e1: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x4f16e4: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4f16e7: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x4f16ea: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4f16ed: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4f16ee: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x4f16f1: jne 0x4f1698
  if (!zf) goto L_004f1698;
  // 0x4f16f3: mov al, 0x60
  eax=(eax&0xffffff00u)|((uint32_t)(0x60u)&0xffu);
  // 0x4f16f5: mov byte ptr [ebx + 0x160], al
  W8((uint32_t)(ebx+0x160u),(eax&0xffu));
  // 0x4f16fb: mov byte ptr [ebx + 0x161], al
  W8((uint32_t)(ebx+0x161u),(eax&0xffu));
  // 0x4f1701: mov byte ptr [ebx + 0x162], al
  W8((uint32_t)(ebx+0x162u),(eax&0xffu));
  // 0x4f1707: call 0x60bc50
  esp-=4; W32(esp,0x4f170cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f170c: and eax, 0x80000007
  { uint32_t r=eax&0x80000007u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4f1711: jns 0x4f1718
  if ((!((fr>>31)&1u))) goto L_004f1718;
  // 0x4f1713: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4f1714: or eax, 0xfffffff8
  { uint32_t r=eax|0xfffffff8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4f1717: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_004f1718:;
  // 0x4f1718: add al, 0x21
  { uint32_t a=(eax&0xffu), b=0x21u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x4f171a: movzx edx, al
  edx=(uint32_t)((eax&0xffu));
  // 0x4f171d: mov dword ptr [ebp - 4], edx
  W32((uint32_t)(ebp+0xfffffffcu),edx);
  // 0x4f1720: mov byte ptr [ebx + 0x163], al
  W8((uint32_t)(ebx+0x163u),(eax&0xffu));
  // 0x4f1726: fild dword ptr [ebp - 4]
  y1=((double)(int32_t)R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x4f1729: fstp dword ptr [ebx + 0x170]
  W32((uint32_t)(ebx+0x170u), rt_u32f((float)y1)); (void)0;
  // 0x4f172f: call 0x60bc10
  esp-=4; W32(esp,0x4f1734u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f1734: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x4f173a: fmul dword ptr [0x69026c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69026cu))); y1=y1*v; }
  // 0x4f1740: fstp dword ptr [ebx + 0x150]
  W32((uint32_t)(ebx+0x150u), rt_u32f((float)y1)); (void)0;
  // 0x4f1746: call 0x60bc10
  esp-=4; W32(esp,0x4f174bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f174b: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x4f1751: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4f1753: mov dword ptr [ebx + 0x158], esi
  W32((uint32_t)(ebx+0x158u),esi);
  // 0x4f1759: mov dword ptr [ebx + 0x15c], 0x3f800000
  W32((uint32_t)(ebx+0x15cu),0x3f800000u);
  // 0x4f1763: fmul dword ptr [0x69026c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69026cu))); y1=y1*v; }
  // 0x4f1769: fstp dword ptr [ebx + 0x154]
  W32((uint32_t)(ebx+0x154u), rt_u32f((float)y1)); (void)0;
  // 0x4f176f: call 0x60bc50
  esp-=4; W32(esp,0x4f1774u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f1774: and eax, 0x80000007
  { uint32_t r=eax&0x80000007u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4f1779: jns 0x4f1780
  if ((!((fr>>31)&1u))) goto L_004f1780;
  // 0x4f177b: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4f177c: or eax, 0xfffffff8
  { uint32_t r=eax|0xfffffff8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4f177f: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_004f1780:;
  // 0x4f1780: mov dword ptr [ebx + 0x164], eax
  W32((uint32_t)(ebx+0x164u),eax);
  // 0x4f1786: call 0x464950
  esp-=4; W32(esp,0x4f178bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00464950(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f178b: cmp eax, 0xcd
  { uint32_t a=eax, b=0xcdu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4f1790: jne 0x4f17a9
  if ((fa!=fb)) goto L_004f17a9;
  // 0x4f1792: mov eax, dword ptr [0x715d0b8]
  eax=(uint32_t)(R32((uint32_t)(0x715d0b8u)));
  // 0x4f1797: test ah, 8
  { uint32_t r=((eax>>8)&0xffu)&0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f179a: jne 0x4f17a9
  if ((fr!=0)) goto L_004f17a9;
  // 0x4f179c: test ah, 0x10
  { uint32_t r=((eax>>8)&0xffu)&0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f179f: je 0x4f17a9
  if ((fr==0)) goto L_004f17a9;
  // 0x4f17a1: mov dword ptr [ebx + 0x168], esi
  W32((uint32_t)(ebx+0x168u),esi);
  // 0x4f17a7: jmp 0x4f17b8
  goto L_004f17b8;
L_004f17a9:;
  // 0x4f17a9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f17aa: call 0x464a20
  esp-=4; W32(esp,0x4f17afu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00464a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f17af: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f17b2: mov dword ptr [ebx + 0x168], eax
  W32((uint32_t)(ebx+0x168u),eax);
L_004f17b8:;
  // 0x4f17b8: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4f17bb: mov dword ptr [ebx + 0x108], esi
  W32((uint32_t)(ebx+0x108u),esi);
  // 0x4f17c1: mov ecx, dword ptr [eax + 0x38]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x38u)));
  // 0x4f17c4: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4f17c5: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4f17c6: mov dword ptr [eax + 0x38], ecx
  W32((uint32_t)(eax+0x38u),ecx);
  // 0x4f17c9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4f17ca: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4f17cc: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4f17cd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004f17e0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4f17e0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4f17e1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x4f17e3: sub esp, 0x54
  { uint32_t a=esp, b=0x54u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f17e6: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4f17e9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f17ea: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f17eb: add eax, 0x20
  { uint32_t a=eax, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4f17ee: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f17ef: lea ecx, [ebp - 0x14]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffecu));
  // 0x4f17f2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f17f3: call 0x4be270
  esp-=4; W32(esp,0x4f17f8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004be270(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f17f8: fstp st(0)
  y1=y1; (void)0;
  // 0x4f17fa: fld dword ptr [ebp - 0x10]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))));
  // 0x4f17fd: lea edx, [ebp - 0x14]
  edx=(uint32_t)((uint32_t)(ebp+0xffffffecu));
  // 0x4f1800: fadd dword ptr [0x690624]
  { double v=(double)rt_f32(R32((uint32_t)(0x690624u))); y1=y1+v; }
  // 0x4f1806: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f1807: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x4f180c: mov esi, 0x6b0980
  esi=(uint32_t)(0x6b0980u);
  // 0x4f1811: lea edi, [ebp - 0x54]
  edi=(uint32_t)((uint32_t)(ebp+0xffffffacu));
  // 0x4f1814: fstp dword ptr [ebp - 0x10]
  W32((uint32_t)(ebp+0xfffffff0u), rt_u32f((float)y1)); (void)0;
  // 0x4f1817: lea eax, [ebp - 0x54]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffacu));
  // 0x4f181a: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x4f181c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f181d: lea ecx, [ebx + 0x110]
  ecx=(uint32_t)((uint32_t)(ebx+0x110u));
  // 0x4f1823: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f1824: call 0x60bd90
  esp-=4; W32(esp,0x4f1829u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bd90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f1829: mov al, 0x30
  eax=(eax&0xffffff00u)|((uint32_t)(0x30u)&0xffu);
  // 0x4f182b: mov byte ptr [ebx + 0x10c], al
  W8((uint32_t)(ebx+0x10cu),(eax&0xffu));
  // 0x4f1831: mov byte ptr [ebx + 0x10d], al
  W8((uint32_t)(ebx+0x10du),(eax&0xffu));
  // 0x4f1837: mov al, 0x80
  eax=(eax&0xffffff00u)|((uint32_t)(0x80u)&0xffu);
  // 0x4f1839: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f183c: mov byte ptr [ebx + 0x10e], al
  W8((uint32_t)(ebx+0x10eu),(eax&0xffu));
  // 0x4f1842: mov byte ptr [ebx + 0x10f], al
  W8((uint32_t)(ebx+0x10fu),(eax&0xffu));
  // 0x4f1848: mov dword ptr [ebx + 0x16c], 0x43000000
  W32((uint32_t)(ebx+0x16cu),0x43000000u);
  // 0x4f1852: lea esi, [ebx + 0x10]
  esi=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x4f1855: mov edi, 8
  edi=(uint32_t)(0x8u);
  // 0x4f185a: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_004f1860:;
  // 0x4f1860: call 0x60bc10
  esp-=4; W32(esp,0x4f1865u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f1865: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x4f186b: fmul dword ptr [0x68efe0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efe0u))); y1=y1*v; }
  // 0x4f1871: fstp dword ptr [esi - 8]
  W32((uint32_t)(esi+0xfffffff8u), rt_u32f((float)y1)); (void)0;
  // 0x4f1874: call 0x60bc10
  esp-=4; W32(esp,0x4f1879u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f1879: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x4f187f: fmul dword ptr [0x68efe0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efe0u))); y1=y1*v; }
  // 0x4f1885: fstp dword ptr [esi - 4]
  W32((uint32_t)(esi+0xfffffffcu), rt_u32f((float)y1)); (void)0;
  // 0x4f1888: call 0x60bc10
  esp-=4; W32(esp,0x4f188du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f188d: fmul dword ptr [0x69026c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69026cu))); y1=y1*v; }
  // 0x4f1893: mov dword ptr [esi + 4], 0x3f800000
  W32((uint32_t)(esi+0x4u),0x3f800000u);
  // 0x4f189a: lea edx, [esi + 0x78]
  edx=(uint32_t)((uint32_t)(esi+0x78u));
  // 0x4f189d: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x4f189f: mov eax, dword ptr [esi - 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0xfffffff8u)));
  // 0x4f18a2: mov ecx, dword ptr [esi - 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xfffffffcu)));
  // 0x4f18a5: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x4f18a7: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4f18a9: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x4f18ac: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4f18af: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x4f18b2: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4f18b5: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4f18b6: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x4f18b9: jne 0x4f1860
  if (!zf) goto L_004f1860;
  // 0x4f18bb: mov byte ptr [ebx + 0x160], 0
  W8((uint32_t)(ebx+0x160u),0x0u);
  // 0x4f18c2: mov byte ptr [ebx + 0x161], 0
  W8((uint32_t)(ebx+0x161u),0x0u);
  // 0x4f18c9: mov byte ptr [ebx + 0x162], 1
  W8((uint32_t)(ebx+0x162u),0x1u);
  // 0x4f18d0: call 0x60bc50
  esp-=4; W32(esp,0x4f18d5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f18d5: and eax, 0x80000007
  { uint32_t r=eax&0x80000007u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4f18da: jns 0x4f18e1
  if ((!((fr>>31)&1u))) goto L_004f18e1;
  // 0x4f18dc: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4f18dd: or eax, 0xfffffff8
  { uint32_t r=eax|0xfffffff8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4f18e0: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_004f18e1:;
  // 0x4f18e1: add al, 0x21
  { uint32_t a=(eax&0xffu), b=0x21u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x4f18e3: movzx edx, al
  edx=(uint32_t)((eax&0xffu));
  // 0x4f18e6: mov dword ptr [ebp - 4], edx
  W32((uint32_t)(ebp+0xfffffffcu),edx);
  // 0x4f18e9: mov byte ptr [ebx + 0x163], al
  W8((uint32_t)(ebx+0x163u),(eax&0xffu));
  // 0x4f18ef: fild dword ptr [ebp - 4]
  y1=((double)(int32_t)R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x4f18f2: fstp dword ptr [ebx + 0x170]
  W32((uint32_t)(ebx+0x170u), rt_u32f((float)y1)); (void)0;
  // 0x4f18f8: call 0x60bc10
  esp-=4; W32(esp,0x4f18fdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f18fd: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x4f1903: fmul dword ptr [0x69026c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69026cu))); y1=y1*v; }
  // 0x4f1909: fstp dword ptr [ebx + 0x150]
  W32((uint32_t)(ebx+0x150u), rt_u32f((float)y1)); (void)0;
  // 0x4f190f: call 0x60bc10
  esp-=4; W32(esp,0x4f1914u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f1914: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x4f191a: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4f191c: mov dword ptr [ebx + 0x158], esi
  W32((uint32_t)(ebx+0x158u),esi);
  // 0x4f1922: mov dword ptr [ebx + 0x15c], 0x3f800000
  W32((uint32_t)(ebx+0x15cu),0x3f800000u);
  // 0x4f192c: fmul dword ptr [0x69026c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69026cu))); y1=y1*v; }
  // 0x4f1932: fstp dword ptr [ebx + 0x154]
  W32((uint32_t)(ebx+0x154u), rt_u32f((float)y1)); (void)0;
  // 0x4f1938: call 0x60bc50
  esp-=4; W32(esp,0x4f193du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f193d: and eax, 0x80000007
  { uint32_t r=eax&0x80000007u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4f1942: jns 0x4f1949
  if ((!((fr>>31)&1u))) goto L_004f1949;
  // 0x4f1944: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4f1945: or eax, 0xfffffff8
  { uint32_t r=eax|0xfffffff8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4f1948: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_004f1949:;
  // 0x4f1949: mov dword ptr [ebx + 0x164], eax
  W32((uint32_t)(ebx+0x164u),eax);
  // 0x4f194f: call 0x464950
  esp-=4; W32(esp,0x4f1954u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00464950(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f1954: cmp eax, 0xcd
  { uint32_t a=eax, b=0xcdu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4f1959: jne 0x4f1972
  if ((fa!=fb)) goto L_004f1972;
  // 0x4f195b: mov eax, dword ptr [0x715d0b8]
  eax=(uint32_t)(R32((uint32_t)(0x715d0b8u)));
  // 0x4f1960: test ah, 8
  { uint32_t r=((eax>>8)&0xffu)&0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f1963: jne 0x4f1972
  if ((fr!=0)) goto L_004f1972;
  // 0x4f1965: test ah, 0x10
  { uint32_t r=((eax>>8)&0xffu)&0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f1968: je 0x4f1972
  if ((fr==0)) goto L_004f1972;
  // 0x4f196a: mov dword ptr [ebx + 0x168], esi
  W32((uint32_t)(ebx+0x168u),esi);
  // 0x4f1970: jmp 0x4f1981
  goto L_004f1981;
L_004f1972:;
  // 0x4f1972: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f1973: call 0x464a20
  esp-=4; W32(esp,0x4f1978u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00464a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f1978: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f197b: mov dword ptr [ebx + 0x168], eax
  W32((uint32_t)(ebx+0x168u),eax);
L_004f1981:;
  // 0x4f1981: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4f1984: mov dword ptr [ebx + 0x108], esi
  W32((uint32_t)(ebx+0x108u),esi);
  // 0x4f198a: mov ecx, dword ptr [eax + 0x38]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x38u)));
  // 0x4f198d: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4f198e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4f198f: mov dword ptr [eax + 0x38], ecx
  W32((uint32_t)(eax+0x38u),ecx);
  // 0x4f1992: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4f1993: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4f1995: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4f1996: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004f1a10(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4f1a10: sub esp, 0x74
  { uint32_t a=esp, b=0x74u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f1a13: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4f1a14: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4f1a15: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f1a16: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x4f1a18: lea eax, [esp + 0x40]
  eax=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x4f1a1c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f1a1d: mov dword ptr [esp + 0x18], 0x3f800000
  W32((uint32_t)(esp+0x18u),0x3f800000u);
  // 0x4f1a25: mov ebx, 0x76
  ebx=(uint32_t)(0x76u);
  // 0x4f1a2a: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x4f1a2c: call 0x59e4c0
  esp-=4; W32(esp,0x4f1a31u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0059e4c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4f1a31: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f1a34: lea ecx, [esp + 0x40]
  ecx=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x4f1a38: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f1a39: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f1a3a: call 0x4a0520
  esp-=4; W32(esp,0x4f1a3fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a0520(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4f1a3f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f1a40: lea edx, [esp + 0x18]
  edx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x4f1a44: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f1a45: lea eax, [esp + 0x30]
  eax=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x4f1a49: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f1a4a: call 0x59ece0
  esp-=4; W32(esp,0x4f1a4fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0059ece0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4f1a4f: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f1a52: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4f1a54: jne 0x4f1b8c
  if ((fr!=0)) goto L_004f1b8c;
  // 0x4f1a5a: call 0x457010
  esp-=4; W32(esp,0x4f1a5fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00457010(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4f1a5f: fmul dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); ST(0)=ST(0)*v; }
  // 0x4f1a63: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)ST(0))); FPOP();
  // 0x4f1a67: call 0x457000
  esp-=4; W32(esp,0x4f1a6cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00457000(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4f1a6c: fadd dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); ST(0)=ST(0)+v; }
  // 0x4f1a70: call 0x662c40
  esp-=4; W32(esp,0x4f1a75u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4f1a75: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4f1a77: jge 0x4f1a7d
  if ((!((fr>>31)&1u))) goto L_004f1a7d;
  // 0x4f1a79: xor cl, cl
  { uint32_t r=(ecx&0xffu)^(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x4f1a7b: jmp 0x4f1a8b
  goto L_004f1a8b;
L_004f1a7d:;
  // 0x4f1a7d: cmp eax, 0xff
  { uint32_t a=eax, b=0xffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4f1a82: jle 0x4f1a89
  if (((int32_t)fa<=(int32_t)fb)) goto L_004f1a89;
  // 0x4f1a84: or cl, 0xff
  { uint32_t r=(ecx&0xffu)|0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x4f1a87: jmp 0x4f1a8b
  goto L_004f1a8b;
L_004f1a89:;
  // 0x4f1a89: mov cl, al
  ecx=(ecx&0xffffff00u)|((uint32_t)((eax&0xffu))&0xffu);
L_004f1a8b:;
  // 0x4f1a8b: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x4f1a8f: mov edx, dword ptr [esp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4f1a93: add eax, 0x32
  { uint32_t a=eax, b=0x32u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4f1a96: mov dword ptr [esp + 0x34], eax
  W32((uint32_t)(esp+0x34u),eax);
  // 0x4f1a9a: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x4f1a9e: add eax, 0x1f0
  { uint32_t a=eax, b=0x1f0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4f1aa3: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x4f1aa7: mov dword ptr [esp + 0x38], eax
  W32((uint32_t)(esp+0x38u),eax);
  // 0x4f1aab: movzx eax, cl
  eax=(uint32_t)((ecx&0xffu));
  // 0x4f1aae: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4f1ab0: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4f1ab3: mov dword ptr [esp + 0x2c], eax
  W32((uint32_t)(esp+0x2cu),eax);
  // 0x4f1ab7: mov dword ptr [esp + 0x3c], eax
  W32((uint32_t)(esp+0x3cu),eax);
  // 0x4f1abb: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4f1abf: add edx, 0x32
  { uint32_t a=edx, b=0x32u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4f1ac2: mov dword ptr [esp + 0x30], edx
  W32((uint32_t)(esp+0x30u),edx);
  // 0x4f1ac6: mov dword ptr [ecx], ebx
  W32((uint32_t)(ecx),ebx);
  // 0x4f1ac8: mov dword ptr [ecx + 4], ebp
  W32((uint32_t)(ecx+0x4u),ebp);
  // 0x4f1acb: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4f1acf: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x4f1ad2: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x4f1ad5: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4f1ad7: add edx, 0x10
  { uint32_t a=edx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4f1ada: mov dword ptr [esi], edx
  W32((uint32_t)(esi),edx);
  // 0x4f1adc: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x4f1ade: lea ecx, [edi + 0x10]
  ecx=(uint32_t)((uint32_t)(edi+0x10u));
  // 0x4f1ae1: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4f1ae3: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x4f1ae5: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x4f1ae8: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x4f1aeb: mov edx, dword ptr [ecx + 8]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x4f1aee: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x4f1af1: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x4f1af4: mov dword ptr [eax + 0xc], ecx
  W32((uint32_t)(eax+0xcu),ecx);
  // 0x4f1af7: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4f1af9: add ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4f1afc: mov dword ptr [esi], ecx
  W32((uint32_t)(esi),ecx);
  // 0x4f1afe: mov edx, dword ptr [edi + 0x20]
  edx=(uint32_t)(R32((uint32_t)(edi+0x20u)));
  // 0x4f1b01: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x4f1b03: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x4f1b05: mov ecx, dword ptr [edi + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x24u)));
  // 0x4f1b08: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
  // 0x4f1b0b: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4f1b0d: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4f1b11: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4f1b15: add eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4f1b18: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x4f1b1a: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x4f1b1c: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x4f1b1f: mov ebp, dword ptr [esi]
  ebp=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4f1b21: mov ebx, dword ptr [esp + 0x20]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4f1b25: add ebp, 8
  { uint32_t a=ebp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x4f1b28: mov dword ptr [esi], ebp
  W32((uint32_t)(esi),ebp);
  // 0x4f1b2a: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x4f1b2c: mov dword ptr [eax], ebx
  W32((uint32_t)(eax),ebx);
  // 0x4f1b2e: mov ebx, dword ptr [esp + 0x24]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x4f1b32: mov dword ptr [eax + 4], ebx
  W32((uint32_t)(eax+0x4u),ebx);
  // 0x4f1b35: mov ebx, dword ptr [esp + 0x28]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x4f1b39: mov dword ptr [eax + 8], ebx
  W32((uint32_t)(eax+0x8u),ebx);
  // 0x4f1b3c: mov ebx, dword ptr [esp + 0x2c]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x4f1b40: mov dword ptr [eax + 0xc], ebx
  W32((uint32_t)(eax+0xcu),ebx);
  // 0x4f1b43: mov ebx, dword ptr [esi]
  ebx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4f1b45: add ebx, 0x10
  { uint32_t a=ebx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x4f1b48: mov dword ptr [esi], ebx
  W32((uint32_t)(esi),ebx);
  // 0x4f1b4a: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x4f1b4c: mov ebx, dword ptr [edi + 0x28]
  ebx=(uint32_t)(R32((uint32_t)(edi+0x28u)));
  // 0x4f1b4f: mov dword ptr [eax], ebx
  W32((uint32_t)(eax),ebx);
  // 0x4f1b51: mov edi, dword ptr [edi + 0x2c]
  edi=(uint32_t)(R32((uint32_t)(edi+0x2cu)));
  // 0x4f1b54: mov dword ptr [eax + 4], edi
  W32((uint32_t)(eax+0x4u),edi);
  // 0x4f1b57: mov edi, dword ptr [esi]
  edi=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4f1b59: add edi, 8
  { uint32_t a=edi, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4f1b5c: mov dword ptr [esi], edi
  W32((uint32_t)(esi),edi);
  // 0x4f1b5e: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4f1b60: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x4f1b62: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x4f1b65: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4f1b67: mov edx, dword ptr [esp + 0x30]
  edx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x4f1b6b: add ecx, 8
  { uint32_t a=ecx, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4f1b6e: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x4f1b70: mov dword ptr [esi], ecx
  W32((uint32_t)(esi),ecx);
  // 0x4f1b72: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x4f1b74: mov ecx, dword ptr [esp + 0x34]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x4f1b78: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
  // 0x4f1b7b: mov edx, dword ptr [esp + 0x38]
  edx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x4f1b7f: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x4f1b82: mov ecx, dword ptr [esp + 0x3c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x4f1b86: mov dword ptr [eax + 0xc], ecx
  W32((uint32_t)(eax+0xcu),ecx);
  // 0x4f1b89: add dword ptr [esi], 0x10
  { uint32_t a=R32((uint32_t)(esi)), b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(esi),r); }
L_004f1b8c:;
  // 0x4f1b8c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4f1b8d: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4f1b8e: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4f1b8f: add esp, 0x74
  { uint32_t a=esp, b=0x74u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f1b92: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004f1ba0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4f1ba0: sub esp, 0xa4
  { uint32_t a=esp, b=0xa4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f1ba6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4f1ba7: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4f1ba8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f1ba9: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x4f1bab: lea eax, [esp + 0x60]
  eax=(uint32_t)((uint32_t)(esp+0x60u));
  // 0x4f1baf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f1bb0: mov dword ptr [esp + 0x48], 0x3f800000
  W32((uint32_t)(esp+0x48u),0x3f800000u);
  // 0x4f1bb8: mov ebx, 0x76
  ebx=(uint32_t)(0x76u);
  // 0x4f1bbd: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x4f1bbf: call 0x59e5b0
  esp-=4; W32(esp,0x4f1bc4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0059e5b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4f1bc4: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f1bc7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f1bc8: call 0x4a0500
  esp-=4; W32(esp,0x4f1bcdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a0500(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4f1bcd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f1bce: lea ecx, [esp + 0x58]
  ecx=(uint32_t)((uint32_t)(esp+0x58u));
  // 0x4f1bd2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f1bd3: call 0x60bec0
  esp-=4; W32(esp,0x4f1bd8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060bec0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4f1bd8: fld dword ptr [edi + 0x30]
  FPUSH((double)rt_f32(R32((uint32_t)(edi+0x30u))));
  // 0x4f1bdb: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); ST(0)=ST(0)*v; }
  // 0x4f1be1: mov edx, dword ptr [esp + 0x64]
  edx=(uint32_t)(R32((uint32_t)(esp+0x64u)));
  // 0x4f1be5: lea eax, [esp + 0x7c]
  eax=(uint32_t)((uint32_t)(esp+0x7cu));
  // 0x4f1be9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f1bea: fsubr dword ptr [esp + 0x60]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x60u))); ST(0)=v-ST(0); }
  // 0x4f1bee: mov dword ptr [esp + 0x28], edx
  W32((uint32_t)(esp+0x28u),edx);
  // 0x4f1bf2: mov dword ptr [esp + 0x2c], 0x3f800000
  W32((uint32_t)(esp+0x2cu),0x3f800000u);
  // 0x4f1bfa: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)ST(0))); FPOP();
  // 0x4f1bfe: fld dword ptr [edi + 0x34]
  FPUSH((double)rt_f32(R32((uint32_t)(edi+0x34u))));
  // 0x4f1c01: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); ST(0)=ST(0)*v; }
  // 0x4f1c07: fsubr dword ptr [esp + 0x64]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x64u))); ST(0)=v-ST(0); }
  // 0x4f1c0b: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)ST(0))); FPOP();
  // 0x4f1c0f: call 0x59e4a0
  esp-=4; W32(esp,0x4f1c14u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0059e4a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4f1c14: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f1c17: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x4f1c1b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f1c1c: lea edx, [esp + 0x74]
  edx=(uint32_t)((uint32_t)(esp+0x74u));
  // 0x4f1c20: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f1c21: call 0x4a0510
  esp-=4; W32(esp,0x4f1c26u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a0510(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4f1c26: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f1c27: lea eax, [esp + 0x18]
  eax=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x4f1c2b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f1c2c: lea ecx, [esp + 0x34]
  ecx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x4f1c30: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f1c31: call 0x59ece0
  esp-=4; W32(esp,0x4f1c36u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0059ece0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4f1c36: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f1c39: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4f1c3b: jne 0x4f1dac
  if ((fr!=0)) goto L_004f1dac;
  // 0x4f1c41: fld dword ptr [edi + 0x30]
  FPUSH((double)rt_f32(R32((uint32_t)(edi+0x30u))));
  // 0x4f1c44: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x4f1c48: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); ST(0)=ST(0)*v; }
  // 0x4f1c4e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f1c4f: lea eax, [esp + 0x74]
  eax=(uint32_t)((uint32_t)(esp+0x74u));
  // 0x4f1c53: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f1c54: fadd dword ptr [esp + 0x58]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x58u))); ST(0)=ST(0)+v; }
  // 0x4f1c58: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)ST(0))); FPOP();
  // 0x4f1c5c: fld dword ptr [edi + 0x34]
  FPUSH((double)rt_f32(R32((uint32_t)(edi+0x34u))));
  // 0x4f1c5f: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); ST(0)=ST(0)*v; }
  // 0x4f1c65: fadd dword ptr [esp + 0x5c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x5cu))); ST(0)=ST(0)+v; }
  // 0x4f1c69: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)ST(0))); FPOP();
  // 0x4f1c6d: call 0x4a0510
  esp-=4; W32(esp,0x4f1c72u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a0510(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4f1c72: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f1c73: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x4f1c77: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f1c78: lea edx, [esp + 0x44]
  edx=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x4f1c7c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f1c7d: call 0x59ece0
  esp-=4; W32(esp,0x4f1c82u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0059ece0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4f1c82: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f1c85: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4f1c87: jne 0x4f1dac
  if ((fr!=0)) goto L_004f1dac;
  // 0x4f1c8d: call 0x457010
  esp-=4; W32(esp,0x4f1c92u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00457010(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4f1c92: fmul dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); ST(0)=ST(0)*v; }
  // 0x4f1c96: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)ST(0))); FPOP();
  // 0x4f1c9a: call 0x457000
  esp-=4; W32(esp,0x4f1c9fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00457000(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4f1c9f: fadd dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); ST(0)=ST(0)+v; }
  // 0x4f1ca3: call 0x662c40
  esp-=4; W32(esp,0x4f1ca8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4f1ca8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4f1caa: jge 0x4f1cb0
  if ((!((fr>>31)&1u))) goto L_004f1cb0;
  // 0x4f1cac: xor al, al
  { uint32_t r=(eax&0xffu)^(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x4f1cae: jmp 0x4f1cb9
  goto L_004f1cb9;
L_004f1cb0:;
  // 0x4f1cb0: cmp eax, 0xff
  { uint32_t a=eax, b=0xffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4f1cb5: jle 0x4f1cb9
  if (((int32_t)fa<=(int32_t)fb)) goto L_004f1cb9;
  // 0x4f1cb7: or al, 0xff
  { uint32_t r=(eax&0xffu)|0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
L_004f1cb9:;
  // 0x4f1cb9: mov edx, dword ptr [esp + 0x2c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x4f1cbd: mov ecx, dword ptr [esp + 0x3c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x4f1cc1: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x4f1cc4: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4f1cc7: mov dword ptr [esp + 0x30], eax
  W32((uint32_t)(esp+0x30u),eax);
  // 0x4f1ccb: mov dword ptr [esp + 0x40], eax
  W32((uint32_t)(esp+0x40u),eax);
  // 0x4f1ccf: mov eax, 0xff0
  eax=(uint32_t)(0xff0u);
  // 0x4f1cd4: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4f1cd6: mov dword ptr [esp + 0x3c], ecx
  W32((uint32_t)(esp+0x3cu),ecx);
  // 0x4f1cda: mov ecx, dword ptr [esp + 0x4c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x4f1cde: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4f1ce0: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4f1ce2: mov dword ptr [esp + 0x2c], edx
  W32((uint32_t)(esp+0x2cu),edx);
  // 0x4f1ce6: mov dword ptr [eax], ebx
  W32((uint32_t)(eax),ebx);
  // 0x4f1ce8: mov dword ptr [eax + 4], ebp
  W32((uint32_t)(eax+0x4u),ebp);
  // 0x4f1ceb: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x4f1cee: mov edx, dword ptr [esp + 0x50]
  edx=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x4f1cf2: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x4f1cf5: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4f1cf7: add edx, 0x10
  { uint32_t a=edx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4f1cfa: mov dword ptr [esi], edx
  W32((uint32_t)(esi),edx);
  // 0x4f1cfc: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x4f1cfe: lea ecx, [edi + 0x10]
  ecx=(uint32_t)((uint32_t)(edi+0x10u));
  // 0x4f1d01: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4f1d03: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x4f1d05: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x4f1d08: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x4f1d0b: mov edx, dword ptr [ecx + 8]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x4f1d0e: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x4f1d11: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x4f1d14: mov dword ptr [eax + 0xc], ecx
  W32((uint32_t)(eax+0xcu),ecx);
  // 0x4f1d17: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4f1d19: add ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4f1d1c: mov dword ptr [esi], ecx
  W32((uint32_t)(esi),ecx);
  // 0x4f1d1e: mov edx, dword ptr [edi + 0x20]
  edx=(uint32_t)(R32((uint32_t)(edi+0x20u)));
  // 0x4f1d21: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x4f1d23: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x4f1d25: mov ecx, dword ptr [edi + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x24u)));
  // 0x4f1d28: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
  // 0x4f1d2b: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4f1d2d: mov ecx, dword ptr [esp + 0x44]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x4f1d31: mov edx, dword ptr [esp + 0x48]
  edx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x4f1d35: add eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4f1d38: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x4f1d3a: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x4f1d3c: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x4f1d3f: mov ebp, dword ptr [esi]
  ebp=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4f1d41: mov ebx, dword ptr [esp + 0x24]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x4f1d45: add ebp, 8
  { uint32_t a=ebp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x4f1d48: mov dword ptr [esi], ebp
  W32((uint32_t)(esi),ebp);
  // 0x4f1d4a: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x4f1d4c: mov dword ptr [eax], ebx
  W32((uint32_t)(eax),ebx);
  // 0x4f1d4e: mov ebx, dword ptr [esp + 0x28]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x4f1d52: mov dword ptr [eax + 4], ebx
  W32((uint32_t)(eax+0x4u),ebx);
  // 0x4f1d55: mov ebx, dword ptr [esp + 0x2c]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x4f1d59: mov dword ptr [eax + 8], ebx
  W32((uint32_t)(eax+0x8u),ebx);
  // 0x4f1d5c: mov ebx, dword ptr [esp + 0x30]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x4f1d60: mov dword ptr [eax + 0xc], ebx
  W32((uint32_t)(eax+0xcu),ebx);
  // 0x4f1d63: mov ebx, dword ptr [esi]
  ebx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4f1d65: add ebx, 0x10
  { uint32_t a=ebx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x4f1d68: mov dword ptr [esi], ebx
  W32((uint32_t)(esi),ebx);
  // 0x4f1d6a: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x4f1d6c: mov ebx, dword ptr [edi + 0x28]
  ebx=(uint32_t)(R32((uint32_t)(edi+0x28u)));
  // 0x4f1d6f: mov dword ptr [eax], ebx
  W32((uint32_t)(eax),ebx);
  // 0x4f1d71: mov edi, dword ptr [edi + 0x2c]
  edi=(uint32_t)(R32((uint32_t)(edi+0x2cu)));
  // 0x4f1d74: mov dword ptr [eax + 4], edi
  W32((uint32_t)(eax+0x4u),edi);
  // 0x4f1d77: mov edi, dword ptr [esi]
  edi=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4f1d79: add edi, 8
  { uint32_t a=edi, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4f1d7c: mov dword ptr [esi], edi
  W32((uint32_t)(esi),edi);
  // 0x4f1d7e: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4f1d80: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x4f1d82: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x4f1d85: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4f1d87: mov edx, dword ptr [esp + 0x34]
  edx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x4f1d8b: add ecx, 8
  { uint32_t a=ecx, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4f1d8e: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x4f1d90: mov dword ptr [esi], ecx
  W32((uint32_t)(esi),ecx);
  // 0x4f1d92: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x4f1d94: mov ecx, dword ptr [esp + 0x38]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x4f1d98: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
  // 0x4f1d9b: mov edx, dword ptr [esp + 0x3c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x4f1d9f: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x4f1da2: mov ecx, dword ptr [esp + 0x40]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x4f1da6: mov dword ptr [eax + 0xc], ecx
  W32((uint32_t)(eax+0xcu),ecx);
  // 0x4f1da9: add dword ptr [esi], 0x10
  { uint32_t a=R32((uint32_t)(esi)), b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(esi),r); }
L_004f1dac:;
  // 0x4f1dac: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4f1dad: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4f1dae: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4f1daf: add esp, 0xa4
  { uint32_t a=esp, b=0xa4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f1db5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004f1e40(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4f1e40: sub esp, 0x50
  { uint32_t a=esp, b=0x50u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f1e43: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4f1e44: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f1e45: mov esi, dword ptr [esp + 0x60]
  esi=(uint32_t)(R32((uint32_t)(esp+0x60u)));
  // 0x4f1e49: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4f1e4b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f1e4c: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4f1e4e: mov dword ptr [esp + 0x1c], ebx
  W32((uint32_t)(esp+0x1cu),ebx);
  // 0x4f1e52: mov ecx, 0xf
  ecx=(uint32_t)(0xfu);
  // 0x4f1e57: lea edi, [esp + 0x20]
  edi=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x4f1e5b: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x4f1e5d: mov eax, dword ptr [esp + 0x60]
  eax=(uint32_t)(R32((uint32_t)(esp+0x60u)));
  // 0x4f1e61: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4f1e63: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4f1e66: mov dword ptr [esp + 0x2c], ecx
  W32((uint32_t)(esp+0x2cu),ecx);
  // 0x4f1e6a: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4f1e6d: mov dword ptr [esp + 0x30], edx
  W32((uint32_t)(esp+0x30u),edx);
  // 0x4f1e71: mov edx, dword ptr [eax + 0xc]
  edx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x4f1e74: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f1e75: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x4f1e79: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f1e7a: mov dword ptr [esp + 0x28], 0x19
  W32((uint32_t)(esp+0x28u),0x19u);
  // 0x4f1e82: mov dword ptr [esp + 0x2c], ebx
  W32((uint32_t)(esp+0x2cu),ebx);
  // 0x4f1e86: mov dword ptr [esp + 0x30], ebx
  W32((uint32_t)(esp+0x30u),ebx);
  // 0x4f1e8a: mov dword ptr [esp + 0x3c], ecx
  W32((uint32_t)(esp+0x3cu),ecx);
  // 0x4f1e8e: mov dword ptr [esp + 0x40], edx
  W32((uint32_t)(esp+0x40u),edx);
  // 0x4f1e92: call 0x62a5f0
  esp-=4; W32(esp,0x4f1e97u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f1e97: mov ecx, dword ptr [esi + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x4f1e9a: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x4f1e9e: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x4f1ea2: fmul dword ptr [0x68e858]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e858u))); y1=y1*v; }
  // 0x4f1ea8: mov dword ptr [esp + 0x54], ebx
  W32((uint32_t)(esp+0x54u),ebx);
  // 0x4f1eac: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x4f1eb0: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4f1eb4: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4f1eb8: mov dword ptr [esp + 0x3c], edx
  W32((uint32_t)(esp+0x3cu),edx);
  // 0x4f1ebc: fmul dword ptr [0x68e858]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e858u))); y1=y1*v; }
  // 0x4f1ec2: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4f1ec6: mov dword ptr [esp + 0x48], edx
  W32((uint32_t)(esp+0x48u),edx);
  // 0x4f1eca: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x4f1ece: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4f1ed2: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x4f1ed6: mov dword ptr [esp + 0x40], eax
  W32((uint32_t)(esp+0x40u),eax);
  // 0x4f1eda: fmul dword ptr [0x68e858]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e858u))); y1=y1*v; }
  // 0x4f1ee0: mov eax, dword ptr [esp + 0x68]
  eax=(uint32_t)(R32((uint32_t)(esp+0x68u)));
  // 0x4f1ee4: mov dword ptr [esp + 0x58], eax
  W32((uint32_t)(esp+0x58u),eax);
  // 0x4f1ee8: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x4f1eec: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4f1ef0: mov dword ptr [esp + 0x44], ecx
  W32((uint32_t)(esp+0x44u),ecx);
  // 0x4f1ef4: lea ecx, [esp + 0x1c]
  ecx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x4f1ef8: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f1ef9: call 0x4e9960
  esp-=4; W32(esp,0x4f1efeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004e9960(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f1efe: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f1f01: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4f1f02: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4f1f03: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4f1f04: add esp, 0x50
  { uint32_t a=esp, b=0x50u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f1f07: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004f1f10(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4f1f10: sub esp, 0x4c
  { uint32_t a=esp, b=0x4cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f1f13: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4f1f14: mov ebp, dword ptr [esp + 0x54]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x4f1f18: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f1f19: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f1f1a: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4f1f1c: call 0x5f65b0
  esp-=4; W32(esp,0x4f1f21u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f65b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f1f21: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f1f24: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4f1f26: call 0x464950
  esp-=4; W32(esp,0x4f1f2bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00464950(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f1f2b: cmp eax, 0xcd
  { uint32_t a=eax, b=0xcdu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4f1f30: jne 0x4f1f3e
  if ((fa!=fb)) goto L_004f1f3e;
  // 0x4f1f32: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4f1f34: call 0x5f65b0
  esp-=4; W32(esp,0x4f1f39u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f65b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f1f39: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f1f3c: mov esi, eax
  esi=(uint32_t)(eax);
L_004f1f3e:;
  // 0x4f1f3e: fld dword ptr [ebx + 0x108]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x108u))));
  // 0x4f1f44: fcomp dword ptr [0x694b60]
  { double v=(double)rt_f32(R32((uint32_t)(0x694b60u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4f1f4a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4f1f4c: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f1f4f: jp 0x4f216a
  if (pf) goto L_004f216a;
  // 0x4f1f55: mov eax, dword ptr [0x6d9ea0]
  eax=(uint32_t)(R32((uint32_t)(0x6d9ea0u)));
  // 0x4f1f5a: mov ecx, dword ptr [0x6d9ea4]
  ecx=(uint32_t)(R32((uint32_t)(0x6d9ea4u)));
  // 0x4f1f60: mov edx, dword ptr [0x6d9eb8]
  edx=(uint32_t)(R32((uint32_t)(0x6d9eb8u)));
  // 0x4f1f66: mov dword ptr [esp + 0x40], eax
  W32((uint32_t)(esp+0x40u),eax);
  // 0x4f1f6a: mov eax, dword ptr [0x6d9ebc]
  eax=(uint32_t)(R32((uint32_t)(0x6d9ebcu)));
  // 0x4f1f6f: mov dword ptr [esp + 0x44], ecx
  W32((uint32_t)(esp+0x44u),ecx);
  // 0x4f1f73: mov dword ptr [esp + 0x48], edx
  W32((uint32_t)(esp+0x48u),edx);
  // 0x4f1f77: mov dword ptr [esp + 0x4c], eax
  W32((uint32_t)(esp+0x4cu),eax);
  // 0x4f1f7b: lea edi, [ebx + 0x90]
  edi=(uint32_t)((uint32_t)(ebx+0x90u));
  // 0x4f1f81: mov dword ptr [esp + 0xc], 8
  W32((uint32_t)(esp+0xcu),0x8u);
  // 0x4f1f89: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_004f1f90:;
  // 0x4f1f90: call 0x60d8e0
  esp-=4; W32(esp,0x4f1f95u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f1f95: fmul dword ptr [0x68eeb4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eeb4u))); y1=y1*v; }
  // 0x4f1f9b: lea eax, [edi - 0x88]
  eax=(uint32_t)((uint32_t)(edi+0xffffff78u));
  // 0x4f1fa1: lea ecx, [ebx + 0x110]
  ecx=(uint32_t)((uint32_t)(ebx+0x110u));
  // 0x4f1fa7: fld st(0)
  { double v=y1; y2=(v); }
  // 0x4f1fa9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f1faa: fmul dword ptr [edi - 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0xfffffff8u))); y2=y2*v; }
  // 0x4f1fad: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f1fae: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x4f1fb2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f1fb3: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y2)); (void)0;
  // 0x4f1fb7: fld st(0)
  { double v=y1; y2=(v); }
  // 0x4f1fb9: fmul dword ptr [edi - 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0xfffffffcu))); y2=y2*v; }
  // 0x4f1fbc: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y2)); (void)0;
  // 0x4f1fc0: fld st(0)
  { double v=y1; y2=(v); }
  // 0x4f1fc2: fmul dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y2=y2*v; }
  // 0x4f1fc4: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y2)); (void)0;
  // 0x4f1fc8: fmul dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y1=y1*v; }
  // 0x4f1fcb: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x4f1fcf: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x4f1fd3: fadd dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y1=y1+v; }
  // 0x4f1fd5: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y1)); (void)0;
  // 0x4f1fd7: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x4f1fdb: fadd dword ptr [edi - 0x84]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0xffffff7cu))); y1=y1+v; }
  // 0x4f1fe1: fstp dword ptr [edi - 0x84]
  W32((uint32_t)(edi+0xffffff7cu), rt_u32f((float)y1)); (void)0;
  // 0x4f1fe7: fld dword ptr [esp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x4f1feb: fadd dword ptr [edi - 0x80]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0xffffff80u))); y1=y1+v; }
  // 0x4f1fee: fstp dword ptr [edi - 0x80]
  W32((uint32_t)(edi+0xffffff80u), rt_u32f((float)y1)); (void)0;
  // 0x4f1ff1: fld dword ptr [esp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x4f1ff5: fadd dword ptr [edi - 0x7c]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0xffffff84u))); y1=y1+v; }
  // 0x4f1ff8: fstp dword ptr [edi - 0x7c]
  W32((uint32_t)(edi+0xffffff84u), rt_u32f((float)y1)); (void)0;
  // 0x4f1ffb: call 0x62ade0
  esp-=4; W32(esp,0x4f2000u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f2000: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4f2004: fadd dword ptr [ebp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x10u))); y1=y1+v; }
  // 0x4f2007: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x4f200b: call 0x60d8e0
  esp-=4; W32(esp,0x4f2010u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f2010: fld dword ptr [ebx + 0x108]
  y2=((double)rt_f32(R32((uint32_t)(ebx+0x108u))));
  // 0x4f2016: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4f201a: fmul dword ptr [0x68f030]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f030u))); y2=y2*v; }
  // 0x4f2020: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f2023: mov dword ptr [esp + 0x30], edx
  W32((uint32_t)(esp+0x30u),edx);
  // 0x4f2027: mov dword ptr [esp + 0x2c], 0x3f800000
  W32((uint32_t)(esp+0x2cu),0x3f800000u);
  // 0x4f202f: fmul dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); y2=y2*v; }
  // 0x4f2035: mov edx, dword ptr [esp + 0x2c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x4f2039: mov dword ptr [esp + 0x3c], edx
  W32((uint32_t)(esp+0x3cu),edx);
  // 0x4f203d: fmulp st(1)
  y1=y1*y2; (void)0;
  // 0x4f203f: movzx edx, byte ptr [ebx + 0x10e]
  edx=(uint32_t)(R8((uint32_t)(ebx+0x10eu)));
  // 0x4f2046: mov dword ptr [esp + 0x48], edx
  W32((uint32_t)(esp+0x48u),edx);
  // 0x4f204a: fmul dword ptr [0x68ee54]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee54u))); y1=y1*v; }
  // 0x4f2050: fadd dword ptr [ebp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x14u))); y1=y1+v; }
  // 0x4f2053: fadd dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y1=y1+v; }
  // 0x4f2057: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x4f205b: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x4f205f: fld dword ptr [esp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x4f2063: mov dword ptr [esp + 0x34], eax
  W32((uint32_t)(esp+0x34u),eax);
  // 0x4f2067: fadd dword ptr [ebp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x18u))); y1=y1+v; }
  // 0x4f206a: movzx eax, byte ptr [ebx + 0x10c]
  eax=(uint32_t)(R8((uint32_t)(ebx+0x10cu)));
  // 0x4f2071: mov dword ptr [esp + 0x40], eax
  W32((uint32_t)(esp+0x40u),eax);
  // 0x4f2075: movzx eax, byte ptr [ebx + 0x10f]
  eax=(uint32_t)(R8((uint32_t)(ebx+0x10fu)));
  // 0x4f207c: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x4f2080: mov ecx, dword ptr [esp + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x4f2084: mov dword ptr [esp + 0x38], ecx
  W32((uint32_t)(esp+0x38u),ecx);
  // 0x4f2088: movzx ecx, byte ptr [ebx + 0x10d]
  ecx=(uint32_t)(R8((uint32_t)(ebx+0x10du)));
  // 0x4f208f: mov dword ptr [esp + 0x44], ecx
  W32((uint32_t)(esp+0x44u),ecx);
  // 0x4f2093: mov dword ptr [esp + 0x4c], eax
  W32((uint32_t)(esp+0x4cu),eax);
  // 0x4f2097: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4f2099: mov ecx, esp
  ecx=(uint32_t)(esp);
  // 0x4f209b: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x4f209d: mov eax, 0x60000000
  eax=(uint32_t)(0x60000000u);
  // 0x4f20a2: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x4f20a5: mov eax, 0x424210
  eax=(uint32_t)(0x424210u);
  // 0x4f20aa: mov dword ptr [ecx + 8], eax
  W32((uint32_t)(ecx+0x8u),eax);
  // 0x4f20ad: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4f20af: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f20b0: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x4f20b3: call 0x678900
  esp-=4; W32(esp,0x4f20b8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678900(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f20b8: lea eax, [esp + 0x34]
  eax=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x4f20bc: call 0x4f1a10
  esp-=4; W32(esp,0x4f20c1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f1a10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f20c1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f20c2: call 0x678930
  esp-=4; W32(esp,0x4f20c7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f20c7: mov eax, dword ptr [ebx + 0x168]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x168u)));
  // 0x4f20cd: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f20d0: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4f20d2: je 0x4f2119
  if ((fr==0)) goto L_004f2119;
  // 0x4f20d4: lea edx, [esp + 0x20]
  edx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x4f20d8: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f20d9: lea eax, [esp + 0x24]
  eax=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x4f20dd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f20de: call 0x464c20
  esp-=4; W32(esp,0x4f20e3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00464c20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f20e3: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4f20e5: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f20e8: mov ecx, esp
  ecx=(uint32_t)(esp);
  // 0x4f20ea: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x4f20ec: mov eax, 0x60000000
  eax=(uint32_t)(0x60000000u);
  // 0x4f20f1: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x4f20f4: mov eax, 0x424210
  eax=(uint32_t)(0x424210u);
  // 0x4f20f9: mov dword ptr [ecx + 8], eax
  W32((uint32_t)(ecx+0x8u),eax);
  // 0x4f20fc: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4f20fe: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f20ff: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x4f2102: call 0x678900
  esp-=4; W32(esp,0x4f2107u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678900(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f2107: lea eax, [esp + 0x34]
  eax=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x4f210b: call 0x4f1a10
  esp-=4; W32(esp,0x4f2110u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f1a10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f2110: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f2111: call 0x678930
  esp-=4; W32(esp,0x4f2116u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f2116: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004f2119:;
  // 0x4f2119: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4f211d: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4f2120: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4f2121: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x4f2125: jne 0x4f1f90
  if (!zf) goto L_004f1f90;
  // 0x4f212b: call 0x60d8e0
  esp-=4; W32(esp,0x4f2130u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f2130: fmul dword ptr [0x68ebc0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebc0u))); y1=y1*v; }
  // 0x4f2136: fsubr dword ptr [ebx + 0x16c]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x16cu))); y1=v-y1; }
  // 0x4f213c: fst dword ptr [ebx + 0x16c]
  W32((uint32_t)(ebx+0x16cu), rt_u32f((float)y1));
  // 0x4f2142: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4f2148: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4f214a: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f214d: jp 0x4f2159
  if (pf) goto L_004f2159;
  // 0x4f214f: mov dword ptr [ebx + 0x16c], 0
  W32((uint32_t)(ebx+0x16cu),0x0u);
L_004f2159:;
  // 0x4f2159: fld dword ptr [ebx + 0x16c]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x16cu))));
  // 0x4f215f: call 0x662c40
  esp-=4; W32(esp,0x4f2164u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f2164: mov byte ptr [ebx + 0x10f], al
  W8((uint32_t)(ebx+0x10fu),(eax&0xffu));
L_004f216a:;
  // 0x4f216a: mov eax, dword ptr [ebx + 0x164]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x164u)));
  // 0x4f2170: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4f2173: mov edx, dword ptr [eax + 0x6d9ec0]
  edx=(uint32_t)(R32((uint32_t)(eax+0x6d9ec0u)));
  // 0x4f2179: mov ecx, dword ptr [eax + 0x6d9ec4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x6d9ec4u)));
  // 0x4f217f: mov dword ptr [esp + 0x40], edx
  W32((uint32_t)(esp+0x40u),edx);
  // 0x4f2183: mov edx, dword ptr [eax + 0x6d9ec8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x6d9ec8u)));
  // 0x4f2189: mov eax, dword ptr [eax + 0x6d9ecc]
  eax=(uint32_t)(R32((uint32_t)(eax+0x6d9eccu)));
  // 0x4f218f: mov dword ptr [esp + 0x44], ecx
  W32((uint32_t)(esp+0x44u),ecx);
  // 0x4f2193: movzx ecx, byte ptr [ebx + 0x160]
  ecx=(uint32_t)(R8((uint32_t)(ebx+0x160u)));
  // 0x4f219a: mov dword ptr [esp + 0x48], edx
  W32((uint32_t)(esp+0x48u),edx);
  // 0x4f219e: movzx edx, byte ptr [ebx + 0x161]
  edx=(uint32_t)(R8((uint32_t)(ebx+0x161u)));
  // 0x4f21a5: mov dword ptr [esp + 0x4c], eax
  W32((uint32_t)(esp+0x4cu),eax);
  // 0x4f21a9: movzx eax, byte ptr [ebx + 0x162]
  eax=(uint32_t)(R8((uint32_t)(ebx+0x162u)));
  // 0x4f21b0: mov dword ptr [esp + 0x30], ecx
  W32((uint32_t)(esp+0x30u),ecx);
  // 0x4f21b4: movzx ecx, byte ptr [ebx + 0x163]
  ecx=(uint32_t)(R8((uint32_t)(ebx+0x163u)));
  // 0x4f21bb: mov dword ptr [esp + 0x34], edx
  W32((uint32_t)(esp+0x34u),edx);
  // 0x4f21bf: lea edx, [ebx + 0x110]
  edx=(uint32_t)((uint32_t)(ebx+0x110u));
  // 0x4f21c5: mov dword ptr [esp + 0x38], eax
  W32((uint32_t)(esp+0x38u),eax);
  // 0x4f21c9: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f21ca: lea eax, [ebx + 0x150]
  eax=(uint32_t)((uint32_t)(ebx+0x150u));
  // 0x4f21d0: mov dword ptr [esp + 0x40], ecx
  W32((uint32_t)(esp+0x40u),ecx);
  // 0x4f21d4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f21d5: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x4f21d9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f21da: call 0x62ade0
  esp-=4; W32(esp,0x4f21dfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f21df: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f21e2: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x4f21e6: mov dword ptr [esp + 0x2c], 0x3f800000
  W32((uint32_t)(esp+0x2cu),0x3f800000u);
  // 0x4f21ee: fadd dword ptr [ebp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x10u))); y1=y1+v; }
  // 0x4f21f1: mov edi, 0x424210
  edi=(uint32_t)(0x424210u);
  // 0x4f21f6: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x4f21fa: mov edx, dword ptr [esp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4f21fe: fld dword ptr [esp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x4f2202: mov dword ptr [esp + 0x30], edx
  W32((uint32_t)(esp+0x30u),edx);
  // 0x4f2206: fadd dword ptr [ebp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x14u))); y1=y1+v; }
  // 0x4f2209: mov edx, dword ptr [esp + 0x2c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x4f220d: mov dword ptr [esp + 0x3c], edx
  W32((uint32_t)(esp+0x3cu),edx);
  // 0x4f2211: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x4f2215: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x4f2219: fld dword ptr [esp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x4f221d: mov dword ptr [esp + 0x34], eax
  W32((uint32_t)(esp+0x34u),eax);
  // 0x4f2221: fadd dword ptr [ebp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x18u))); y1=y1+v; }
  // 0x4f2224: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4f2226: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x4f222a: mov ecx, dword ptr [esp + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x4f222e: fld dword ptr [ebx + 0x108]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x108u))));
  // 0x4f2234: mov dword ptr [esp + 0x38], ecx
  W32((uint32_t)(esp+0x38u),ecx);
  // 0x4f2238: fadd dword ptr [0x68eeb0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eeb0u))); y1=y1+v; }
  // 0x4f223e: mov ecx, esp
  ecx=(uint32_t)(esp);
  // 0x4f2240: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x4f2242: mov eax, 0x60000000
  eax=(uint32_t)(0x60000000u);
  // 0x4f2247: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x4f224a: fmul dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); y1=y1*v; }
  // 0x4f2250: mov dword ptr [ecx + 8], edi
  W32((uint32_t)(ecx+0x8u),edi);
  // 0x4f2253: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4f2255: fst dword ptr [esp + 0x60]
  W32((uint32_t)(esp+0x60u), rt_u32f((float)y1));
  // 0x4f2259: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f225a: fstp dword ptr [esp + 0x68]
  W32((uint32_t)(esp+0x68u), rt_u32f((float)y1)); (void)0;
  // 0x4f225e: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x4f2261: call 0x678900
  esp-=4; W32(esp,0x4f2266u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678900(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f2266: lea eax, [esp + 0x34]
  eax=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x4f226a: call 0x4f1ba0
  esp-=4; W32(esp,0x4f226fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f1ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f226f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f2270: call 0x678930
  esp-=4; W32(esp,0x4f2275u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f2275: mov eax, dword ptr [ebx + 0x168]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x168u)));
  // 0x4f227b: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f227e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4f2280: je 0x4f22c2
  if ((fr==0)) goto L_004f22c2;
  // 0x4f2282: lea edx, [esp + 0x20]
  edx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x4f2286: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f2287: lea eax, [esp + 0x24]
  eax=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x4f228b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f228c: call 0x464c20
  esp-=4; W32(esp,0x4f2291u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00464c20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f2291: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f2294: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4f2296: mov ecx, esp
  ecx=(uint32_t)(esp);
  // 0x4f2298: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x4f229a: mov eax, 0x60000000
  eax=(uint32_t)(0x60000000u);
  // 0x4f229f: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x4f22a2: mov dword ptr [ecx + 8], edi
  W32((uint32_t)(ecx+0x8u),edi);
  // 0x4f22a5: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4f22a7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f22a8: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x4f22ab: call 0x678900
  esp-=4; W32(esp,0x4f22b0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678900(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f22b0: lea eax, [esp + 0x34]
  eax=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x4f22b4: call 0x4f1ba0
  esp-=4; W32(esp,0x4f22b9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f1ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f22b9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f22ba: call 0x678930
  esp-=4; W32(esp,0x4f22bfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f22bf: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004f22c2:;
  // 0x4f22c2: call 0x60d8e0
  esp-=4; W32(esp,0x4f22c7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f22c7: fmul dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1*v; }
  // 0x4f22cd: fadd dword ptr [ebx + 0x154]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x154u))); y1=y1+v; }
  // 0x4f22d3: fstp dword ptr [ebx + 0x154]
  W32((uint32_t)(ebx+0x154u), rt_u32f((float)y1)); (void)0;
  // 0x4f22d9: movzx edx, byte ptr [ebx + 0x163]
  edx=(uint32_t)(R8((uint32_t)(ebx+0x163u)));
  // 0x4f22e0: mov dword ptr [esp + 0xc], edx
  W32((uint32_t)(esp+0xcu),edx);
  // 0x4f22e4: fild dword ptr [esp + 0xc]
  y1=((double)(int32_t)R32((uint32_t)(esp+0xcu)));
  // 0x4f22e8: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x4f22ec: call 0x60d8e0
  esp-=4; W32(esp,0x4f22f1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f22f1: fmul dword ptr [0x690654]
  { double v=(double)rt_f32(R32((uint32_t)(0x690654u))); y1=y1*v; }
  // 0x4f22f7: fsubr dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y1=v-y1; }
  // 0x4f22fb: call 0x662c40
  esp-=4; W32(esp,0x4f2300u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f2300: mov byte ptr [ebx + 0x163], al
  W8((uint32_t)(ebx+0x163u),(eax&0xffu));
  // 0x4f2306: call 0x60d8e0
  esp-=4; W32(esp,0x4f230bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f230b: fmul dword ptr [0x690654]
  { double v=(double)rt_f32(R32((uint32_t)(0x690654u))); y1=y1*v; }
  // 0x4f2311: fsubr dword ptr [ebx + 0x170]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x170u))); y1=v-y1; }
  // 0x4f2317: fst dword ptr [ebx + 0x170]
  W32((uint32_t)(ebx+0x170u), rt_u32f((float)y1));
  // 0x4f231d: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4f2323: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4f2325: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f2328: jp 0x4f2334
  if (pf) goto L_004f2334;
  // 0x4f232a: mov dword ptr [ebx + 0x170], 0
  W32((uint32_t)(ebx+0x170u),0x0u);
L_004f2334:;
  // 0x4f2334: fld dword ptr [ebx + 0x170]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x170u))));
  // 0x4f233a: call 0x662c40
  esp-=4; W32(esp,0x4f233fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f233f: mov byte ptr [ebx + 0x163], al
  W8((uint32_t)(ebx+0x163u),(eax&0xffu));
  // 0x4f2345: call 0x60d8e0
  esp-=4; W32(esp,0x4f234au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f234a: fadd dword ptr [ebx + 0x108]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x108u))); y1=y1+v; }
  // 0x4f2350: fst dword ptr [ebx + 0x108]
  W32((uint32_t)(ebx+0x108u), rt_u32f((float)y1));
  // 0x4f2356: fcomp qword ptr [0x694b58]
  { double v=rt_f64(R64((uint32_t)(0x694b58u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4f235c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4f235e: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f2361: jne 0x4f2366
  if ((fr!=0)) goto L_004f2366;
  // 0x4f2363: inc dword ptr [ebp + 0x38]
  { uint32_t r=(R32((uint32_t)(ebp+0x38u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x38u),r); }
L_004f2366:;
  // 0x4f2366: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4f2367: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4f2368: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4f2369: add esp, 0x4c
  { uint32_t a=esp, b=0x4cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f236c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004f2370(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4f2370: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4f2371: mov ebx, dword ptr [esp + 8]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4f2375: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f2376: mov esi, dword ptr [esp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4f237a: mov eax, dword ptr [esi + 0x38]
  eax=(uint32_t)(R32((uint32_t)(esi+0x38u)));
  // 0x4f237d: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4f2380: je 0x4f2398
  if ((fa==fb)) goto L_004f2398;
  // 0x4f2382: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4f2383: je 0x4f23c1
  if (zf) goto L_004f23c1;
  // 0x4f2385: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4f2386: jne 0x4f23ca
  if (!zf) goto L_004f23ca;
  // 0x4f2388: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x4f238a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4f238b: mov dword ptr [eax], 0
  W32((uint32_t)(eax),0x0u);
  // 0x4f2391: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4f2396: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4f2397: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004f2398:;
  // 0x4f2398: mov eax, dword ptr [esi + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x3cu)));
  // 0x4f239b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4f239d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f239e: jne 0x4f23b9
  if ((fr!=0)) goto L_004f23b9;
  // 0x4f23a0: call 0x4f1620
  esp-=4; W32(esp,0x4f23a5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004f1620(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4f23a5: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f23a8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f23a9: call 0x4f1f10
  esp-=4; W32(esp,0x4f23aeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004f1f10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4f23ae: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f23b1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4f23b2: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4f23b7: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4f23b8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004f23b9:;
  // 0x4f23b9: call 0x4f17e0
  esp-=4; W32(esp,0x4f23beu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004f17e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4f23be: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004f23c1:;
  // 0x4f23c1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f23c2: call 0x4f1f10
  esp-=4; W32(esp,0x4f23c7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004f1f10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4f23c7: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004f23ca:;
  // 0x4f23ca: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4f23cb: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4f23d0: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4f23d1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004f23e0(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4f23e0: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x4f23e4: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v);  }
  // 0x4f23ea: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4f23ec: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f23ef: jp 0x4f23f7
  if (pf) goto L_004f23f7;
  // 0x4f23f1: fadd dword ptr [0x691260]
  { double v=(double)rt_f32(R32((uint32_t)(0x691260u))); y1=y1+v; }
L_004f23f7:;
  // 0x4f23f7: fld dword ptr [esp + 8]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x4f23fb: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y2, v);  }
  // 0x4f2401: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x4f2403: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f2406: jp 0x4f240e
  if (pf) goto L_004f240e;
  // 0x4f2408: fadd dword ptr [0x691260]
  { double v=(double)rt_f32(R32((uint32_t)(0x691260u))); y2=y2+v; }
L_004f240e:;
  // 0x4f240e: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x4f2410: fcom dword ptr [0x690624]
  { double v=(double)rt_f32(R32((uint32_t)(0x690624u))); rt_fcom(c, y1, v);  }
  // 0x4f2416: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4f2418: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f241b: jne 0x4f2424
  if ((fr!=0)) goto L_004f2424;
  // 0x4f241d: fsub dword ptr [0x691260]
  { double v=(double)rt_f32(R32((uint32_t)(0x691260u))); y1=y1-v; }
  // 0x4f2423: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
L_004f2424:;
  // 0x4f2424: fcom dword ptr [0x691270]
  { double v=(double)rt_f32(R32((uint32_t)(0x691270u))); rt_fcom(c, y1, v);  }
  // 0x4f242a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4f242c: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f242f: jp 0x4f2437
  if (pf) goto L_004f2437;
  // 0x4f2431: fadd dword ptr [0x691260]
  { double v=(double)rt_f32(R32((uint32_t)(0x691260u))); y1=y1+v; }
L_004f2437:;
  // 0x4f2437: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
}

void F_004f26d0(CPU *c) {
  uint32_t ft0=c->ftop; double y6=0.0,y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4f26d0: sub esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f26d3: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4f26d7: fld dword ptr [eax + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x20u))));
  // 0x4f26da: mov ecx, dword ptr [esp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x4f26de: fsub dword ptr [eax + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x10u))); y1=y1-v; }
  // 0x4f26e1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f26e2: fld dword ptr [eax + 0x24]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x24u))));
  // 0x4f26e5: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x4f26e7: fsub dword ptr [eax + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x14u))); y2=y2-v; }
  // 0x4f26ea: fld dword ptr [eax + 0x28]
  y3=((double)rt_f32(R32((uint32_t)(eax+0x28u))));
  // 0x4f26ed: fsub dword ptr [eax + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x18u))); y3=y3-v; }
  // 0x4f26f0: fld dword ptr [eax + 0x30]
  y4=((double)rt_f32(R32((uint32_t)(eax+0x30u))));
  // 0x4f26f3: fsub dword ptr [eax + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x20u))); y4=y4-v; }
  // 0x4f26f6: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y4)); (void)0;
  // 0x4f26fa: fld dword ptr [eax + 0x34]
  y4=((double)rt_f32(R32((uint32_t)(eax+0x34u))));
  // 0x4f26fd: fsub dword ptr [eax + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x24u))); y4=y4-v; }
  // 0x4f2700: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y4)); (void)0;
  // 0x4f2704: fld dword ptr [eax + 0x38]
  y4=((double)rt_f32(R32((uint32_t)(eax+0x38u))));
  // 0x4f2707: fsub dword ptr [eax + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x28u))); y4=y4-v; }
  // 0x4f270a: mov dword ptr [ecx + 0xc], 0
  W32((uint32_t)(ecx+0xcu),0x0u);
  // 0x4f2711: fld dword ptr [esp + 0x14]
  y5=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x4f2715: fmul st(2)
  { double v=y3; y5=y5*v; }
  // 0x4f2717: fld st(1)
  { double v=y4; y6=(v); }
  // 0x4f2719: fmul st(4)
  { double v=y2; y6=y6*v; }
  // 0x4f271b: fsubp st(1)
  y5=y5-y6; (void)0;
  // 0x4f271d: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y5)); (void)0;
  // 0x4f2721: mov esi, dword ptr [esp + 4]
  esi=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4f2725: mov dword ptr [edx], esi
  W32((uint32_t)(edx),esi);
  // 0x4f2727: fmul st(3)
  { double v=y1; y4=y4*v; }
  // 0x4f2729: fld dword ptr [esp + 0x10]
  y5=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4f272d: fmul st(2)
  { double v=y3; y5=y5*v; }
  // 0x4f272f: fsubp st(1)
  y4=y4-y5; (void)0;
  // 0x4f2731: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y4)); (void)0;
  // 0x4f2735: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4f2739: mov dword ptr [edx + 4], esi
  W32((uint32_t)(edx+0x4u),esi);
  // 0x4f273c: fstp st(0)
  y3=y3; (void)0;
  // 0x4f273e: fld dword ptr [esp + 0x10]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4f2742: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x4f2744: fxch st(2)
  { double v=y3; y3=y1; y1=v; }
  // 0x4f2746: fmul dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y3=y3*v; }
  // 0x4f274a: fsubp st(2)
  y1=y1-y3; (void)0;
  // 0x4f274c: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x4f274e: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y2)); (void)0;
  // 0x4f2752: mov esi, dword ptr [esp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4f2756: mov dword ptr [edx + 8], esi
  W32((uint32_t)(edx+0x8u),esi);
  // 0x4f2759: fstp st(0)
  y1=y1; (void)0;
  // 0x4f275b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4f275c: fld dword ptr [eax + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x18u))));
  // 0x4f275f: fmul dword ptr [ecx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x8u))); y1=y1*v; }
  // 0x4f2762: fld dword ptr [eax + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x14u))));
  // 0x4f2765: fmul dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); y2=y2*v; }
  // 0x4f2768: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x4f276a: fld dword ptr [eax + 0x10]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x10u))));
  // 0x4f276d: fmul dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y2=y2*v; }
  // 0x4f276f: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x4f2771: fchs 
  y1=-y1;
  // 0x4f2773: fstp dword ptr [ecx + 0xc]
  W32((uint32_t)(ecx+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x4f2776: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f2779: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004f27a0(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4f27a0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4f27a1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x4f27a3: sub esp, 0x50
  { uint32_t a=esp, b=0x50u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f27a6: mov eax, dword ptr [ebp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x4f27a9: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4f27aa: mov ebx, dword ptr [ebp + 0x14]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x4f27ad: fld dword ptr [ebx + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x2cu))));
  // 0x4f27b0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f27b1: fadd dword ptr [eax + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x2cu))); y1=y1+v; }
  // 0x4f27b4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f27b5: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x4f27ba: mov esi, 0x6b0980
  esi=(uint32_t)(0x6b0980u);
  // 0x4f27bf: lea edi, [ebp - 0x50]
  edi=(uint32_t)((uint32_t)(ebp+0xffffffb0u));
  // 0x4f27c2: fstp dword ptr [ebp + 0x14]
  W32((uint32_t)(ebp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x4f27c5: fld dword ptr [ebp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xcu))));
  // 0x4f27c8: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x4f27ca: fmul dword ptr [0x68e858]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e858u))); y1=y1*v; }
  // 0x4f27d0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f27d1: lea ecx, [ebp - 0x50]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffb0u));
  // 0x4f27d4: lea edx, [ebp - 0x50]
  edx=(uint32_t)((uint32_t)(ebp+0xffffffb0u));
  // 0x4f27d7: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4f27da: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f27db: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f27dc: call 0x60c280
  esp-=4; W32(esp,0x4f27e1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060c280(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f27e1: mov eax, dword ptr [ebp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x4f27e4: fld dword ptr [eax + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x10u))));
  // 0x4f27e7: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f27ea: fsub dword ptr [ebx + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x10u))); y1=y1-v; }
  // 0x4f27ed: lea ecx, [ebp - 0x10]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x4f27f0: lea edx, [ebp - 0x10]
  edx=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x4f27f3: fstp dword ptr [ebp - 0x10]
  W32((uint32_t)(ebp+0xfffffff0u), rt_u32f((float)y1)); (void)0;
  // 0x4f27f6: fld dword ptr [eax + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x14u))));
  // 0x4f27f9: fsub dword ptr [ebx + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x14u))); y1=y1-v; }
  // 0x4f27fc: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y1)); (void)0;
  // 0x4f27ff: fld dword ptr [eax + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x18u))));
  // 0x4f2802: fsub dword ptr [ebx + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x18u))); y1=y1-v; }
  // 0x4f2805: fstp dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y1)); (void)0;
  // 0x4f2808: fld dword ptr [eax + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x1cu))));
  // 0x4f280b: lea eax, [ebp - 0x50]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffb0u));
  // 0x4f280e: fsub dword ptr [ebx + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x1cu))); y1=y1-v; }
  // 0x4f2811: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f2812: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f2813: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f2814: fstp dword ptr [ebp - 4]
  W32((uint32_t)(ebp+0xfffffffcu), rt_u32f((float)y1)); (void)0;
  // 0x4f2817: call 0x62ade0
  esp-=4; W32(esp,0x4f281cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f281c: fld dword ptr [ebp - 0x10]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))));
  // 0x4f281f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4f2820: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4f2826: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4f2827: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4f2828: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4f282a: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f282d: jp 0x4f2841
  if (pf) goto L_004f2841;
  // 0x4f282f: fld dword ptr [ebp - 8]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x4f2832: fmul dword ptr [ebp - 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))); y1=y1*v; }
  // 0x4f2835: fld dword ptr [ebp - 0x10]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))));
  // 0x4f2838: fmul dword ptr [ebp - 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))); y2=y2*v; }
  // 0x4f283b: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x4f283d: fsqrt 
  y1=sqrt(y1);
  // 0x4f283f: jmp 0x4f2880
  goto L_004f2880;
L_004f2841:;
  // 0x4f2841: fld dword ptr [ebp - 0x10]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))));
  // 0x4f2844: fcomp dword ptr [ebp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x10u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4f2847: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4f2849: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f284c: jne 0x4f2866
  if ((fr!=0)) goto L_004f2866;
  // 0x4f284e: fld dword ptr [ebp - 0x10]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))));
  // 0x4f2851: fsub dword ptr [ebp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x10u))); y1=y1-v; }
  // 0x4f2854: fld dword ptr [ebp - 8]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x4f2857: fmul dword ptr [ebp - 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))); y2=y2*v; }
  // 0x4f285a: fld st(1)
  { double v=y1; y3=(v); }
  // 0x4f285c: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x4f285e: faddp st(1)
  y2=y2+y3; (void)0;
  // 0x4f2860: fsqrt 
  y2=sqrt(y2);
  // 0x4f2862: fstp st(1)
  y1=y2; (void)0;
  // 0x4f2864: jmp 0x4f2880
  goto L_004f2880;
L_004f2866:;
  // 0x4f2866: fld dword ptr [ebp - 8]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x4f2869: fld dword ptr [ebp - 8]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x4f286c: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y2, v); (void)0; }
  // 0x4f2872: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4f2874: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f2877: jp 0x4f2880
  if (pf) goto L_004f2880;
  // 0x4f2879: fstp st(0)
  y1=y1; (void)0;
  // 0x4f287b: fld dword ptr [ebp - 8]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x4f287e: fchs 
  y1=-y1;
L_004f2880:;
  // 0x4f2880: fld dword ptr [ebp + 0x10]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0x10u))));
  // 0x4f2883: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y2, v); (void)0; }
  // 0x4f2889: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4f288b: fcomp dword ptr [ebp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x14u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4f288e: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f2891: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4f2893: jp 0x4f28a1
  if (pf) goto L_004f28a1;
  // 0x4f2895: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f2898: jnp 0x4f28e1
  if (!pf) goto L_004f28e1;
  // 0x4f289a: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4f289d: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4f289f: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4f28a0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004f28a1:;
  // 0x4f28a1: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f28a4: jne 0x4f28af
  if ((fr!=0)) goto L_004f28af;
  // 0x4f28a6: mov eax, 0xffffffff
  eax=(uint32_t)(0xffffffffu);
  // 0x4f28ab: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4f28ad: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4f28ae: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004f28af:;
  // 0x4f28af: fld dword ptr [ebp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x14u))));
  // 0x4f28b2: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4f28b5: fmul dword ptr [ebp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x14u))); y1=y1*v; }
  // 0x4f28b8: fld dword ptr [ebp - 8]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x4f28bb: fmul dword ptr [ebp - 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))); y2=y2*v; }
  // 0x4f28be: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x4f28c0: fsqrt 
  y1=sqrt(y1);
  // 0x4f28c2: fsubr dword ptr [ebp - 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))); y1=v-y1; }
  // 0x4f28c5: fdiv dword ptr [ebp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x10u))); y1=y1/v; }
  // 0x4f28c8: fld st(0)
  { double v=y1; y2=(v); }
  // 0x4f28ca: fstp dword ptr [ecx]
  W32((uint32_t)(ecx), rt_u32f((float)y2)); (void)0;
  // 0x4f28cc: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v);  }
  // 0x4f28d2: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4f28d4: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f28d7: jp 0x4f28e7
  if (pf) goto L_004f28e7;
  // 0x4f28d9: fstp st(0)
  y1=y1; (void)0;
  // 0x4f28db: mov dword ptr [ecx], 0
  W32((uint32_t)(ecx),0x0u);
L_004f28e1:;
  // 0x4f28e1: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4f28e3: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4f28e5: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4f28e6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004f28e7:;
  // 0x4f28e7: fcom dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); rt_fcom(c, y1, v);  }
  // 0x4f28ed: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4f28ef: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f28f2: jne 0x4f28fc
  if ((fr!=0)) goto L_004f28fc;
  // 0x4f28f4: fstp st(0)
  y1=y1; (void)0;
  // 0x4f28f6: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
L_004f28fc:;
  // 0x4f28fc: fstp dword ptr [ecx]
  W32((uint32_t)(ecx), rt_u32f((float)y1)); (void)0;
  // 0x4f28fe: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4f2903: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4f2905: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4f2906: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004f2910(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4f2910: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4f2914: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4f2918: fld dword ptr [edx + 4]
  y1=((double)rt_f32(R32((uint32_t)(edx+0x4u))));
  // 0x4f291b: fmul dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); y1=y1*v; }
  // 0x4f291e: fld dword ptr [ecx + 8]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x8u))));
  // 0x4f2921: fmul dword ptr [edx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x8u))); y2=y2*v; }
  // 0x4f2924: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x4f2926: fld dword ptr [edx]
  y2=((double)rt_f32(R32((uint32_t)(edx))));
  // 0x4f2928: fmul dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y2=y2*v; }
  // 0x4f292a: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x4f292c: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v);  }
  // 0x4f2932: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4f2934: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f2937: jp 0x4f293e
  if (pf) goto L_004f293e;
  // 0x4f2939: fstp st(0)
  y1=y1; (void)0;
  // 0x4f293b: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4f293d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004f293e:;
  // 0x4f293e: fld dword ptr [edx + 4]
  y2=((double)rt_f32(R32((uint32_t)(edx+0x4u))));
  // 0x4f2941: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4f2945: fmul dword ptr [eax + 4]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x4u))); y2=y2*v; }
  // 0x4f2948: fld dword ptr [eax + 8]
  y3=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x4f294b: fmul dword ptr [edx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x8u))); y3=y3*v; }
  // 0x4f294e: faddp st(1)
  y2=y2+y3; (void)0;
  // 0x4f2950: fld dword ptr [edx]
  y3=((double)rt_f32(R32((uint32_t)(edx))));
  // 0x4f2952: fmul dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y3=y3*v; }
  // 0x4f2954: faddp st(1)
  y2=y2+y3; (void)0;
  // 0x4f2956: fchs 
  y2=-y2;
  // 0x4f2958: fsub dword ptr [edx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0xcu))); y2=y2-v; }
  // 0x4f295b: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4f295f: fdivrp st(1)
  y1=y2/y1; (void)0;
  // 0x4f2961: fld st(0)
  { double v=y1; y2=(v); }
  // 0x4f2963: fmul dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y2=y2*v; }
  // 0x4f2965: fst dword ptr [ecx]
  W32((uint32_t)(ecx), rt_u32f((float)y2));
  // 0x4f2967: fld st(1)
  { double v=y1; y3=(v); }
  // 0x4f2969: fmul dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); y3=y3*v; }
  // 0x4f296c: fstp dword ptr [ecx + 4]
  W32((uint32_t)(ecx+0x4u), rt_u32f((float)y3)); (void)0;
  // 0x4f296f: fld st(1)
  { double v=y1; y3=(v); }
  // 0x4f2971: fmul dword ptr [ecx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x8u))); y3=y3*v; }
  // 0x4f2974: fstp dword ptr [ecx + 8]
  W32((uint32_t)(ecx+0x8u), rt_u32f((float)y3)); (void)0;
  // 0x4f2977: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x4f2979: fmul dword ptr [ecx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xcu))); y2=y2*v; }
  // 0x4f297c: fstp dword ptr [ecx + 0xc]
  W32((uint32_t)(ecx+0xcu), rt_u32f((float)y2)); (void)0;
  // 0x4f297f: fadd dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y1=y1+v; }
  // 0x4f2981: fstp dword ptr [edx]
  W32((uint32_t)(edx), rt_u32f((float)y1)); (void)0;
  // 0x4f2983: fld dword ptr [eax + 4]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x4f2986: fadd dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); y1=y1+v; }
  // 0x4f2989: fstp dword ptr [edx + 4]
  W32((uint32_t)(edx+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x4f298c: fld dword ptr [eax + 8]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x4f298f: fadd dword ptr [ecx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x8u))); y1=y1+v; }
  // 0x4f2992: fstp dword ptr [edx + 8]
  W32((uint32_t)(edx+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x4f2995: fld dword ptr [eax + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(eax+0xcu))));
  // 0x4f2998: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4f299d: fadd dword ptr [ecx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xcu))); y1=y1+v; }
  // 0x4f29a0: fstp dword ptr [edx + 0xc]
  W32((uint32_t)(edx+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x4f29a3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004f29b0(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4f29b0: sub esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f29b3: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x4f29b7: fld dword ptr [eax]
  y1=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x4f29b9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f29ba: mov esi, dword ptr [esp + 0x24]
  esi=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x4f29be: fsub dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1-v; }
  // 0x4f29c0: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x4f29c4: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x4f29c8: fld dword ptr [eax + 4]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x4f29cb: fsub dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y1=y1-v; }
  // 0x4f29ce: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x4f29d2: fld dword ptr [eax + 8]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x4f29d5: fsub dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y1=y1-v; }
  // 0x4f29d8: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x4f29dc: fld dword ptr [eax + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(eax+0xcu))));
  // 0x4f29df: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x4f29e3: fsub dword ptr [esi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xcu))); y1=y1-v; }
  // 0x4f29e6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f29e7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f29e8: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x4f29ec: call 0x62a5f0
  esp-=4; W32(esp,0x4f29f1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f29f1: mov eax, dword ptr [esp + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x4f29f5: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x4f29f9: fmul dword ptr [eax + 4]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x4u))); y1=y1*v; }
  // 0x4f29fc: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x4f2a00: fld dword ptr [esp + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x4f2a04: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f2a05: fmul dword ptr [eax + 8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x8u))); y2=y2*v; }
  // 0x4f2a08: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x4f2a0a: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x4f2a0e: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x4f2a12: fmul dword ptr [eax + 8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x8u))); y1=y1*v; }
  // 0x4f2a15: fld dword ptr [esp + 0x1c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x4f2a19: fmul dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y2=y2*v; }
  // 0x4f2a1b: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x4f2a1d: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x4f2a21: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x4f2a25: fmul dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y1=y1*v; }
  // 0x4f2a27: fld dword ptr [esp + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x4f2a2b: fmul dword ptr [eax + 4]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x4u))); y2=y2*v; }
  // 0x4f2a2e: mov eax, dword ptr [esp + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x4f2a32: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x4f2a34: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x4f2a38: fld dword ptr [eax]
  y1=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x4f2a3a: fsub dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1-v; }
  // 0x4f2a3c: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x4f2a40: fld dword ptr [eax + 4]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x4f2a43: fsub dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y1=y1-v; }
  // 0x4f2a46: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x4f2a4a: fld dword ptr [eax + 8]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x4f2a4d: fsub dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y1=y1-v; }
  // 0x4f2a50: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x4f2a54: fld dword ptr [eax + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(eax+0xcu))));
  // 0x4f2a57: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x4f2a5b: fsub dword ptr [esi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xcu))); y1=y1-v; }
  // 0x4f2a5e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f2a5f: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x4f2a63: call 0x62a5f0
  esp-=4; W32(esp,0x4f2a68u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f2a68: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x4f2a6c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4f2a6d: fmul dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y1=y1*v; }
  // 0x4f2a71: fld dword ptr [esp + 4]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x4f2a75: fmul dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y2=y2*v; }
  // 0x4f2a79: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x4f2a7b: fld dword ptr [esp + 8]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x4f2a7f: fmul dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y2=y2*v; }
  // 0x4f2a83: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x4f2a85: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f2a88: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
}

void F_004f2a90(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4f2a90: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f2a93: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4f2a94: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4f2a95: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f2a96: mov esi, dword ptr [esp + 0x28]
  esi=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x4f2a9a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f2a9b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f2a9c: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x4f2aa0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f2aa1: call 0x62a5f0
  esp-=4; W32(esp,0x4f2aa6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f2aa6: mov edi, dword ptr [esp + 0x24]
  edi=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x4f2aaa: mov al, byte ptr [edi + 1]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+0x1u)))&0xffu);
  // 0x4f2aad: mov ecx, dword ptr [esi + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x4f2ab0: movzx ebp, al
  ebp=(uint32_t)((eax&0xffu));
  // 0x4f2ab3: add ebp, 3
  { uint32_t a=ebp, b=0x3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x4f2ab6: cmp al, 1
  { uint32_t a=(eax&0xffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4f2ab8: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
  // 0x4f2abc: jne 0x4f2b1f
  if ((fa!=fb)) goto L_004f2b1f;
  // 0x4f2abe: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4f2ac0: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4f2ac2: jle 0x4f2b12
  if (((fr==0||((fr>>31)&1u)))) goto L_004f2b12;
  // 0x4f2ac4: lea ebx, [edi + 0x10]
  ebx=(uint32_t)((uint32_t)(edi+0x10u));
  // 0x4f2ac7: jmp 0x4f2ad0
  goto L_004f2ad0;
L_004f2ad0:;
  // 0x4f2ad0: lea esi, [eax + 1]
  esi=(uint32_t)((uint32_t)(eax+0x1u));
  // 0x4f2ad3: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x4f2ad7: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x4f2adb: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x4f2add: and ecx, 0x80000003
  { uint32_t r=ecx&0x80000003u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4f2ae3: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f2ae4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f2ae5: jns 0x4f2aec
  if ((!((fr>>31)&1u))) goto L_004f2aec;
  // 0x4f2ae7: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4f2ae8: or ecx, 0xfffffffc
  { uint32_t r=ecx|0xfffffffcu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4f2aeb: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_004f2aec:;
  // 0x4f2aec: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4f2aed: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4f2af0: add ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4f2af2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f2af3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4f2af4: call 0x4f29b0
  esp-=4; W32(esp,0x4f2af9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f29b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f2af9: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4f2aff: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f2b02: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4f2b04: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f2b07: jnp 0x4f2b83
  if (!pf) goto L_004f2b83;
  // 0x4f2b09: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x4f2b0b: add ebx, 0x10
  { uint32_t a=ebx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x4f2b0e: cmp eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4f2b10: jl 0x4f2ad0
  if (((int32_t)fa<(int32_t)fb)) goto L_004f2ad0;
L_004f2b12:;
  // 0x4f2b12: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4f2b13: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4f2b14: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4f2b15: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4f2b1a: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4f2b1b: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f2b1e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004f2b1f:;
  // 0x4f2b1f: mov ebx, dword ptr [esp + 0x28]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x4f2b23: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x4f2b27: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f2b28: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4f2b29: lea esi, [edi + 0x20]
  esi=(uint32_t)((uint32_t)(edi+0x20u));
  // 0x4f2b2c: lea ebp, [edi + 0x10]
  ebp=(uint32_t)((uint32_t)(edi+0x10u));
  // 0x4f2b2f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f2b30: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4f2b31: call 0x4f29b0
  esp-=4; W32(esp,0x4f2b36u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f29b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f2b36: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4f2b3c: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f2b3f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4f2b41: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f2b44: jnp 0x4f2b83
  if (!pf) goto L_004f2b83;
  // 0x4f2b46: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x4f2b4a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f2b4b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4f2b4c: add edi, 0x30
  { uint32_t a=edi, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4f2b4f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f2b50: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f2b51: call 0x4f29b0
  esp-=4; W32(esp,0x4f2b56u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f29b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f2b56: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4f2b5c: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f2b5f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4f2b61: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f2b64: jnp 0x4f2b83
  if (!pf) goto L_004f2b83;
  // 0x4f2b66: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x4f2b6a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f2b6b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4f2b6c: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4f2b6d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f2b6e: call 0x4f29b0
  esp-=4; W32(esp,0x4f2b73u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f29b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f2b73: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4f2b79: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f2b7c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4f2b7e: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f2b81: jp 0x4f2b12
  if (pf) goto L_004f2b12;
L_004f2b83:;
  // 0x4f2b83: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4f2b84: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4f2b85: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4f2b86: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4f2b88: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4f2b89: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f2b8c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004f2d40(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4f2d40: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x4f2d44: fcomp dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4f2d48: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4f2d4a: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f2d4d: jp 0x4f2d54
  if (pf) goto L_004f2d54;
  // 0x4f2d4f: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x4f2d53: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
L_004f2d54:;
  // 0x4f2d54: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x4f2d58: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
}

void F_004f3300(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4f3300: sub esp, 0x88
  { uint32_t a=esp, b=0x88u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f3306: mov eax, dword ptr [esp + 0x94]
  eax=(uint32_t)(R32((uint32_t)(esp+0x94u)));
  // 0x4f330d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4f330e: mov ebx, dword ptr [esp + 0xa0]
  ebx=(uint32_t)(R32((uint32_t)(esp+0xa0u)));
  // 0x4f3315: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4f3316: mov ebp, dword ptr [esp + 0xa8]
  ebp=(uint32_t)(R32((uint32_t)(esp+0xa8u)));
  // 0x4f331d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f331e: mov esi, dword ptr [esp + 0x9c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x9cu)));
  // 0x4f3325: sub eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4f3327: mov dword ptr [esp + 0x60], eax
  W32((uint32_t)(esp+0x60u),eax);
  // 0x4f332b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f332c: mov edi, dword ptr [esp + 0xa8]
  edi=(uint32_t)(R32((uint32_t)(esp+0xa8u)));
  // 0x4f3333: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4f3335: sub eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4f3337: mov dword ptr [esp + 0x6c], eax
  W32((uint32_t)(esp+0x6cu),eax);
  // 0x4f333b: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x4f333d: sub eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4f333f: mov dword ptr [esp + 0x68], eax
  W32((uint32_t)(esp+0x68u),eax);
  // 0x4f3343: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x4f3345: sub eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4f3347: mov dword ptr [esp + 0x74], eax
  W32((uint32_t)(esp+0x74u),eax);
  // 0x4f334b: mov eax, dword ptr [esp + 0xb4]
  eax=(uint32_t)(R32((uint32_t)(esp+0xb4u)));
  // 0x4f3352: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4f3354: sub eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4f3356: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x4f3358: mov dword ptr [esp + 0x70], eax
  W32((uint32_t)(esp+0x70u),eax);
  // 0x4f335c: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_004f3360:;
  // 0x4f3360: mov eax, dword ptr [esp + 0x64]
  eax=(uint32_t)(R32((uint32_t)(esp+0x64u)));
  // 0x4f3364: fld dword ptr [eax + ecx]
  y1=((double)rt_f32(R32((uint32_t)(eax+ecx))));
  // 0x4f3367: fld dword ptr [ecx]
  y2=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x4f3369: fst dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y2));
  // 0x4f336d: fcomp st(1)
  rt_fcom(c, y2, y1); (void)0;
  // 0x4f336f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4f3371: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f3374: jp 0x4f337c
  if (pf) goto L_004f337c;
  // 0x4f3376: fstp st(0)
  y1=y1; (void)0;
  // 0x4f3378: fld dword ptr [esp + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
L_004f337c:;
  // 0x4f337c: mov eax, dword ptr [esp + 0x6c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x6cu)));
  // 0x4f3380: fcom dword ptr [eax + ecx]
  { double v=(double)rt_f32(R32((uint32_t)(eax+ecx))); rt_fcom(c, y1, v);  }
  // 0x4f3383: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4f3385: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f3388: jne 0x4f33ba
  if ((fr!=0)) goto L_004f33ba;
  // 0x4f338a: mov eax, dword ptr [esp + 0x68]
  eax=(uint32_t)(R32((uint32_t)(esp+0x68u)));
  // 0x4f338e: fcom dword ptr [eax + ecx]
  { double v=(double)rt_f32(R32((uint32_t)(eax+ecx))); rt_fcom(c, y1, v);  }
  // 0x4f3391: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4f3393: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f3396: jne 0x4f33ba
  if ((fr!=0)) goto L_004f33ba;
  // 0x4f3398: mov eax, dword ptr [esp + 0x74]
  eax=(uint32_t)(R32((uint32_t)(esp+0x74u)));
  // 0x4f339c: fcom dword ptr [eax + ecx]
  { double v=(double)rt_f32(R32((uint32_t)(eax+ecx))); rt_fcom(c, y1, v);  }
  // 0x4f339f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4f33a1: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f33a4: jne 0x4f33ba
  if ((fr!=0)) goto L_004f33ba;
  // 0x4f33a6: mov eax, dword ptr [esp + 0x70]
  eax=(uint32_t)(R32((uint32_t)(esp+0x70u)));
  // 0x4f33aa: fcomp dword ptr [eax + ecx]
  { double v=(double)rt_f32(R32((uint32_t)(eax+ecx))); rt_fcom(c, y1, v); (void)0; }
  // 0x4f33ad: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4f33af: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f33b2: je 0x4f3723
  if ((fr==0)) goto L_004f3723;
  // 0x4f33b8: jmp 0x4f33bc
  goto L_004f33bc;
L_004f33ba:;
  // 0x4f33ba: fstp st(0)
  y1=y1; (void)0;
L_004f33bc:;
  // 0x4f33bc: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4f33bd: add ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4f33c0: cmp edx, 3
  { uint32_t a=edx, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4f33c3: jl 0x4f3360
  if (((int32_t)fa<(int32_t)fb)) goto L_004f3360;
  // 0x4f33c5: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4f33c7: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x4f33c9: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_004f33d0:;
  // 0x4f33d0: mov eax, dword ptr [esp + 0x64]
  eax=(uint32_t)(R32((uint32_t)(esp+0x64u)));
  // 0x4f33d4: fld dword ptr [eax + ecx]
  y1=((double)rt_f32(R32((uint32_t)(eax+ecx))));
  // 0x4f33d7: fld dword ptr [ecx]
  y2=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x4f33d9: fst dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y2));
  // 0x4f33dd: fcomp st(1)
  rt_fcom(c, y2, y1); (void)0;
  // 0x4f33df: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4f33e1: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f33e4: jne 0x4f33ec
  if ((fr!=0)) goto L_004f33ec;
  // 0x4f33e6: fstp st(0)
  y1=y1; (void)0;
  // 0x4f33e8: fld dword ptr [esp + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
L_004f33ec:;
  // 0x4f33ec: mov eax, dword ptr [esp + 0x6c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x6cu)));
  // 0x4f33f0: fcom dword ptr [eax + ecx]
  { double v=(double)rt_f32(R32((uint32_t)(eax+ecx))); rt_fcom(c, y1, v);  }
  // 0x4f33f3: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4f33f5: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f33f8: jp 0x4f342a
  if (pf) goto L_004f342a;
  // 0x4f33fa: mov eax, dword ptr [esp + 0x68]
  eax=(uint32_t)(R32((uint32_t)(esp+0x68u)));
  // 0x4f33fe: fcom dword ptr [eax + ecx]
  { double v=(double)rt_f32(R32((uint32_t)(eax+ecx))); rt_fcom(c, y1, v);  }
  // 0x4f3401: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4f3403: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f3406: jp 0x4f342a
  if (pf) goto L_004f342a;
  // 0x4f3408: mov eax, dword ptr [esp + 0x74]
  eax=(uint32_t)(R32((uint32_t)(esp+0x74u)));
  // 0x4f340c: fcom dword ptr [eax + ecx]
  { double v=(double)rt_f32(R32((uint32_t)(eax+ecx))); rt_fcom(c, y1, v);  }
  // 0x4f340f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4f3411: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f3414: jp 0x4f342a
  if (pf) goto L_004f342a;
  // 0x4f3416: mov eax, dword ptr [esp + 0x70]
  eax=(uint32_t)(R32((uint32_t)(esp+0x70u)));
  // 0x4f341a: fcomp dword ptr [eax + ecx]
  { double v=(double)rt_f32(R32((uint32_t)(eax+ecx))); rt_fcom(c, y1, v); (void)0; }
  // 0x4f341d: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4f341f: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f3422: jnp 0x4f3723
  if (!pf) goto L_004f3723;
  // 0x4f3428: jmp 0x4f342c
  goto L_004f342c;
L_004f342a:;
  // 0x4f342a: fstp st(0)
  y1=y1; (void)0;
L_004f342c:;
  // 0x4f342c: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4f342d: add ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4f3430: cmp edx, 3
  { uint32_t a=edx, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4f3433: jl 0x4f33d0
  if (((int32_t)fa<(int32_t)fb)) goto L_004f33d0;
  // 0x4f3435: fld dword ptr [ebx]
  y1=((double)rt_f32(R32((uint32_t)(ebx))));
  // 0x4f3437: lea ecx, [esp + 0x78]
  ecx=(uint32_t)((uint32_t)(esp+0x78u));
  // 0x4f343b: fsub dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1-v; }
  // 0x4f343d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f343e: lea edx, [esp + 0x8c]
  edx=(uint32_t)((uint32_t)(esp+0x8cu));
  // 0x4f3445: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f3446: fstp dword ptr [esp + 0x80]
  W32((uint32_t)(esp+0x80u), rt_u32f((float)y1)); (void)0;
  // 0x4f344d: lea eax, [esp + 0x28]
  eax=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x4f3451: fld dword ptr [ebx + 4]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4u))));
  // 0x4f3454: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f3455: fsub dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y1=y1-v; }
  // 0x4f3458: fstp dword ptr [esp + 0x88]
  W32((uint32_t)(esp+0x88u), rt_u32f((float)y1)); (void)0;
  // 0x4f345f: fld dword ptr [ebx + 8]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x8u))));
  // 0x4f3462: fsub dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y1=y1-v; }
  // 0x4f3465: fstp dword ptr [esp + 0x8c]
  W32((uint32_t)(esp+0x8cu), rt_u32f((float)y1)); (void)0;
  // 0x4f346c: fld dword ptr [ebp]
  y1=((double)rt_f32(R32((uint32_t)(ebp))));
  // 0x4f346f: fsub dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1-v; }
  // 0x4f3471: fstp dword ptr [esp + 0x94]
  W32((uint32_t)(esp+0x94u), rt_u32f((float)y1)); (void)0;
  // 0x4f3478: fld dword ptr [ebp + 4]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x4u))));
  // 0x4f347b: fsub dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y1=y1-v; }
  // 0x4f347e: fstp dword ptr [esp + 0x98]
  W32((uint32_t)(esp+0x98u), rt_u32f((float)y1)); (void)0;
  // 0x4f3485: fld dword ptr [ebp + 8]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x8u))));
  // 0x4f3488: fsub dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y1=y1-v; }
  // 0x4f348b: fstp dword ptr [esp + 0x9c]
  W32((uint32_t)(esp+0x9cu), rt_u32f((float)y1)); (void)0;
  // 0x4f3492: call 0x60c030
  esp-=4; W32(esp,0x4f3497u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060c030(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f3497: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x4f349b: mov ecx, dword ptr [esp + 0xb0]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xb0u)));
  // 0x4f34a2: fmul dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1*v; }
  // 0x4f34a4: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f34a7: fld dword ptr [esp + 0x24]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x4f34ab: fmul dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y2=y2*v; }
  // 0x4f34ae: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x4f34b0: fld dword ptr [esp + 0x28]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x4f34b4: fmul dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y2=y2*v; }
  // 0x4f34b7: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x4f34b9: fchs 
  y1=-y1;
  // 0x4f34bb: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x4f34bf: fld dword ptr [esp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x4f34c3: fmul dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y1=y1*v; }
  // 0x4f34c6: fld dword ptr [esp + 0x28]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x4f34ca: fmul dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y2=y2*v; }
  // 0x4f34cd: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x4f34cf: fld dword ptr [esp + 0x20]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x4f34d3: fmul dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y2=y2*v; }
  // 0x4f34d5: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x4f34d7: fadd dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); y1=y1+v; }
  // 0x4f34db: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4f34e1: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4f34e3: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f34e6: jne 0x4f3515
  if ((fr!=0)) goto L_004f3515;
  // 0x4f34e8: fld dword ptr [esp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x4f34ec: fmul dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); y1=y1*v; }
  // 0x4f34ef: fld dword ptr [esp + 0x28]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x4f34f3: fmul dword ptr [ecx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x8u))); y2=y2*v; }
  // 0x4f34f6: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x4f34f8: fld dword ptr [esp + 0x20]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x4f34fc: fmul dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y2=y2*v; }
  // 0x4f34fe: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x4f3500: fadd dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); y1=y1+v; }
  // 0x4f3504: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4f350a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4f350c: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f350f: je 0x4f3723
  if ((fr==0)) goto L_004f3723;
L_004f3515:;
  // 0x4f3515: fld dword ptr [ecx]
  y1=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x4f3517: lea edx, [esp + 0x44]
  edx=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x4f351b: fsub dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1-v; }
  // 0x4f351d: lea eax, [esp + 0x34]
  eax=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x4f3521: fstp dword ptr [esp + 0x54]
  W32((uint32_t)(esp+0x54u), rt_u32f((float)y1)); (void)0;
  // 0x4f3525: fld dword ptr [ecx + 4]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x4u))));
  // 0x4f3528: fsub dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y1=y1-v; }
  // 0x4f352b: fstp dword ptr [esp + 0x58]
  W32((uint32_t)(esp+0x58u), rt_u32f((float)y1)); (void)0;
  // 0x4f352f: fld dword ptr [ecx + 8]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x8u))));
  // 0x4f3532: lea ecx, [esp + 0x54]
  ecx=(uint32_t)((uint32_t)(esp+0x54u));
  // 0x4f3536: fsub dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y1=y1-v; }
  // 0x4f3539: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f353a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f353b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f353c: fstp dword ptr [esp + 0x68]
  W32((uint32_t)(esp+0x68u), rt_u32f((float)y1)); (void)0;
  // 0x4f3540: fld dword ptr [ebx]
  y1=((double)rt_f32(R32((uint32_t)(ebx))));
  // 0x4f3542: fsub dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1-v; }
  // 0x4f3544: fstp dword ptr [esp + 0x50]
  W32((uint32_t)(esp+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x4f3548: fld dword ptr [ebx + 4]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4u))));
  // 0x4f354b: fsub dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y1=y1-v; }
  // 0x4f354e: fstp dword ptr [esp + 0x54]
  W32((uint32_t)(esp+0x54u), rt_u32f((float)y1)); (void)0;
  // 0x4f3552: fld dword ptr [ebx + 8]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x8u))));
  // 0x4f3555: fsub dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y1=y1-v; }
  // 0x4f3558: fstp dword ptr [esp + 0x58]
  W32((uint32_t)(esp+0x58u), rt_u32f((float)y1)); (void)0;
  // 0x4f355c: fld dword ptr [esi]
  y1=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x4f355e: fsub dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1-v; }
  // 0x4f3560: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x4f3564: fld dword ptr [esi + 4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x4f3567: fsub dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y1=y1-v; }
  // 0x4f356a: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x4f356e: fld dword ptr [esi + 8]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x4f3571: fsub dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y1=y1-v; }
  // 0x4f3574: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x4f3578: call 0x60c030
  esp-=4; W32(esp,0x4f357du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060c030(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f357d: fld dword ptr [esp + 0x48]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x48u))));
  // 0x4f3581: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f3584: fmul dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1*v; }
  // 0x4f3588: fld dword ptr [esp + 0x38]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x38u))));
  // 0x4f358c: fmul dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y2=y2*v; }
  // 0x4f3590: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x4f3592: fld dword ptr [esp + 0x34]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x4f3596: fmul dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y2=y2*v; }
  // 0x4f359a: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x4f359c: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4f35a2: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4f35a4: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f35a7: je 0x4f3723
  if ((fr==0)) goto L_004f3723;
  // 0x4f35ad: fld dword ptr [ebp]
  y1=((double)rt_f32(R32((uint32_t)(ebp))));
  // 0x4f35b0: lea ecx, [esp + 0x54]
  ecx=(uint32_t)((uint32_t)(esp+0x54u));
  // 0x4f35b4: fsub dword ptr [ebx]
  { double v=(double)rt_f32(R32((uint32_t)(ebx))); y1=y1-v; }
  // 0x4f35b6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f35b7: lea edx, [esp + 0x48]
  edx=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x4f35bb: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f35bc: fstp dword ptr [esp + 0x4c]
  W32((uint32_t)(esp+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x4f35c0: lea eax, [esp + 0x3c]
  eax=(uint32_t)((uint32_t)(esp+0x3cu));
  // 0x4f35c4: fld dword ptr [ebp + 4]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x4u))));
  // 0x4f35c7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f35c8: fsub dword ptr [ebx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x4u))); y1=y1-v; }
  // 0x4f35cb: fstp dword ptr [esp + 0x54]
  W32((uint32_t)(esp+0x54u), rt_u32f((float)y1)); (void)0;
  // 0x4f35cf: fld dword ptr [ebp + 8]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x8u))));
  // 0x4f35d2: fsub dword ptr [ebx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x8u))); y1=y1-v; }
  // 0x4f35d5: fstp dword ptr [esp + 0x58]
  W32((uint32_t)(esp+0x58u), rt_u32f((float)y1)); (void)0;
  // 0x4f35d9: fld dword ptr [esi]
  y1=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x4f35db: fsub dword ptr [ebx]
  { double v=(double)rt_f32(R32((uint32_t)(ebx))); y1=y1-v; }
  // 0x4f35dd: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x4f35e1: fld dword ptr [esi + 4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x4f35e4: fsub dword ptr [ebx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x4u))); y1=y1-v; }
  // 0x4f35e7: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x4f35eb: fld dword ptr [esi + 8]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x4f35ee: fsub dword ptr [ebx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x8u))); y1=y1-v; }
  // 0x4f35f1: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x4f35f5: call 0x60c030
  esp-=4; W32(esp,0x4f35fau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060c030(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f35fa: fld dword ptr [esp + 0x48]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x48u))));
  // 0x4f35fe: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f3601: fmul dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1*v; }
  // 0x4f3605: fld dword ptr [esp + 0x38]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x38u))));
  // 0x4f3609: fmul dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y2=y2*v; }
  // 0x4f360d: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x4f360f: fld dword ptr [esp + 0x34]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x4f3613: fmul dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y2=y2*v; }
  // 0x4f3617: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x4f3619: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4f361f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4f3621: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f3624: je 0x4f3723
  if ((fr==0)) goto L_004f3723;
  // 0x4f362a: mov ebx, dword ptr [esp + 0xb4]
  ebx=(uint32_t)(R32((uint32_t)(esp+0xb4u)));
  // 0x4f3631: fld dword ptr [ebx]
  y1=((double)rt_f32(R32((uint32_t)(ebx))));
  // 0x4f3633: lea ecx, [esp + 0x54]
  ecx=(uint32_t)((uint32_t)(esp+0x54u));
  // 0x4f3637: fsub dword ptr [ebp]
  { double v=(double)rt_f32(R32((uint32_t)(ebp))); y1=y1-v; }
  // 0x4f363a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f363b: lea edx, [esp + 0x48]
  edx=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x4f363f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f3640: fstp dword ptr [esp + 0x4c]
  W32((uint32_t)(esp+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x4f3644: lea eax, [esp + 0x3c]
  eax=(uint32_t)((uint32_t)(esp+0x3cu));
  // 0x4f3648: fld dword ptr [ebx + 4]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4u))));
  // 0x4f364b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f364c: fsub dword ptr [ebp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x4u))); y1=y1-v; }
  // 0x4f364f: fstp dword ptr [esp + 0x54]
  W32((uint32_t)(esp+0x54u), rt_u32f((float)y1)); (void)0;
  // 0x4f3653: fld dword ptr [ebx + 8]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x8u))));
  // 0x4f3656: fsub dword ptr [ebp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x8u))); y1=y1-v; }
  // 0x4f3659: fstp dword ptr [esp + 0x58]
  W32((uint32_t)(esp+0x58u), rt_u32f((float)y1)); (void)0;
  // 0x4f365d: fld dword ptr [esi]
  y1=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x4f365f: fsub dword ptr [ebp]
  { double v=(double)rt_f32(R32((uint32_t)(ebp))); y1=y1-v; }
  // 0x4f3662: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x4f3666: fld dword ptr [esi + 4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x4f3669: fsub dword ptr [ebp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x4u))); y1=y1-v; }
  // 0x4f366c: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x4f3670: fld dword ptr [esi + 8]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x4f3673: fsub dword ptr [ebp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x8u))); y1=y1-v; }
  // 0x4f3676: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x4f367a: call 0x60c030
  esp-=4; W32(esp,0x4f367fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060c030(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f367f: fld dword ptr [esp + 0x48]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x48u))));
  // 0x4f3683: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f3686: fmul dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1*v; }
  // 0x4f368a: fld dword ptr [esp + 0x38]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x38u))));
  // 0x4f368e: fmul dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y2=y2*v; }
  // 0x4f3692: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x4f3694: fld dword ptr [esp + 0x34]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x4f3698: fmul dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y2=y2*v; }
  // 0x4f369c: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x4f369e: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4f36a4: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4f36a6: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f36a9: je 0x4f3723
  if ((fr==0)) goto L_004f3723;
  // 0x4f36ab: fld dword ptr [edi]
  y1=((double)rt_f32(R32((uint32_t)(edi))));
  // 0x4f36ad: lea ecx, [esp + 0x54]
  ecx=(uint32_t)((uint32_t)(esp+0x54u));
  // 0x4f36b1: fsub dword ptr [ebx]
  { double v=(double)rt_f32(R32((uint32_t)(ebx))); y1=y1-v; }
  // 0x4f36b3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f36b4: lea edx, [esp + 0x48]
  edx=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x4f36b8: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f36b9: fstp dword ptr [esp + 0x4c]
  W32((uint32_t)(esp+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x4f36bd: lea eax, [esp + 0x3c]
  eax=(uint32_t)((uint32_t)(esp+0x3cu));
  // 0x4f36c1: fld dword ptr [edi + 4]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x4u))));
  // 0x4f36c4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f36c5: fsub dword ptr [ebx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x4u))); y1=y1-v; }
  // 0x4f36c8: fstp dword ptr [esp + 0x54]
  W32((uint32_t)(esp+0x54u), rt_u32f((float)y1)); (void)0;
  // 0x4f36cc: fld dword ptr [edi + 8]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x8u))));
  // 0x4f36cf: fsub dword ptr [ebx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x8u))); y1=y1-v; }
  // 0x4f36d2: fstp dword ptr [esp + 0x58]
  W32((uint32_t)(esp+0x58u), rt_u32f((float)y1)); (void)0;
  // 0x4f36d6: fld dword ptr [esi]
  y1=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x4f36d8: fsub dword ptr [ebx]
  { double v=(double)rt_f32(R32((uint32_t)(ebx))); y1=y1-v; }
  // 0x4f36da: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x4f36de: fld dword ptr [esi + 4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x4f36e1: fsub dword ptr [ebx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x4u))); y1=y1-v; }
  // 0x4f36e4: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x4f36e8: fld dword ptr [esi + 8]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x4f36eb: fsub dword ptr [ebx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x8u))); y1=y1-v; }
  // 0x4f36ee: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x4f36f2: call 0x60c030
  esp-=4; W32(esp,0x4f36f7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060c030(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f36f7: fld dword ptr [esp + 0x48]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x48u))));
  // 0x4f36fb: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f36fe: fmul dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1*v; }
  // 0x4f3702: fld dword ptr [esp + 0x38]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x38u))));
  // 0x4f3706: fmul dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y2=y2*v; }
  // 0x4f370a: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x4f370c: fld dword ptr [esp + 0x34]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x4f3710: fmul dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y2=y2*v; }
  // 0x4f3714: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x4f3716: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4f371c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4f371e: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f3721: jne 0x4f3730
  if ((fr!=0)) goto L_004f3730;
L_004f3723:;
  // 0x4f3723: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4f3724: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4f3725: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4f3726: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4f3728: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4f3729: add esp, 0x88
  { uint32_t a=esp, b=0x88u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f372f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004f3730:;
  // 0x4f3730: fld dword ptr [esp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x4f3734: fmul dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y1=y1*v; }
  // 0x4f3737: fld dword ptr [esp + 0x28]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x4f373b: fmul dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y2=y2*v; }
  // 0x4f373e: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x4f3740: fld dword ptr [esp + 0x20]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x4f3744: fmul dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y2=y2*v; }
  // 0x4f3746: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x4f3748: fadd dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); y1=y1+v; }
  // 0x4f374c: fchs 
  y1=-y1;
  // 0x4f374e: fld dword ptr [esp + 0x58]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x58u))));
  // 0x4f3752: fmul dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y2=y2*v; }
  // 0x4f3756: fld dword ptr [esp + 0x5c]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x5cu))));
  // 0x4f375a: fmul dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y3=y3*v; }
  // 0x4f375e: faddp st(1)
  y2=y2+y3; (void)0;
  // 0x4f3760: fld dword ptr [esp + 0x54]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x54u))));
  // 0x4f3764: fmul dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y3=y3*v; }
  // 0x4f3768: faddp st(1)
  y2=y2+y3; (void)0;
  // 0x4f376a: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y2, v);  }
  // 0x4f3770: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x4f3772: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f3775: jp 0x4f3783
  if (pf) goto L_004f3783;
  // 0x4f3777: fstp st(0)
  y2=y2; (void)0;
  // 0x4f3779: fstp st(0)
  y1=y1; (void)0;
  // 0x4f377b: fld dword ptr [0x68a868]
  y1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x4f3781: jmp 0x4f3785
  goto L_004f3785;
L_004f3783:;
  // 0x4f3783: fdivp st(1)
  y1=y1/y2; (void)0;
L_004f3785:;
  // 0x4f3785: fld dword ptr [esp + 0x54]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x54u))));
  // 0x4f3789: mov eax, dword ptr [esp + 0x9c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x9cu)));
  // 0x4f3790: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4f3792: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4f3793: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y2=y2+v; }
  // 0x4f3795: fstp dword ptr [eax + 4]
  W32((uint32_t)(eax+0x4u), rt_u32f((float)y2)); (void)0;
  // 0x4f3798: fld dword ptr [esp + 0x54]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x54u))));
  // 0x4f379c: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4f379e: fadd dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y2=y2+v; }
  // 0x4f37a1: fstp dword ptr [eax + 8]
  W32((uint32_t)(eax+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x4f37a4: fld dword ptr [esp + 0x58]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x58u))));
  // 0x4f37a8: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4f37aa: fadd dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y2=y2+v; }
  // 0x4f37ad: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4f37ae: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4f37af: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4f37b0: fstp dword ptr [eax + 0xc]
  W32((uint32_t)(eax+0xcu), rt_u32f((float)y2)); (void)0;
  // 0x4f37b3: mov dword ptr [eax], 1
  W32((uint32_t)(eax),0x1u);
  // 0x4f37b9: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4f37be: fstp st(0)
  y1=y1; (void)0;
  // 0x4f37c0: add esp, 0x88
  { uint32_t a=esp, b=0x88u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f37c6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004f37d0(CPU *c) {
  uint32_t ft0=c->ftop; double y8=0.0,y7=0.0,y6=0.0,y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4f37d0: sub esp, 0xf0
  { uint32_t a=esp, b=0xf0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f37d6: mov edx, dword ptr [esp + 0xf4]
  edx=(uint32_t)(R32((uint32_t)(esp+0xf4u)));
  // 0x4f37dd: mov eax, dword ptr [esp + 0xf8]
  eax=(uint32_t)(R32((uint32_t)(esp+0xf8u)));
  // 0x4f37e4: mov dword ptr [edx], 0
  W32((uint32_t)(edx),0x0u);
  // 0x4f37ea: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4f37ec: mov dword ptr [esp], ecx
  W32((uint32_t)(esp),ecx);
  // 0x4f37f0: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4f37f3: mov dword ptr [esp + 4], ecx
  W32((uint32_t)(esp+0x4u),ecx);
  // 0x4f37f7: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4f37fa: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x4f37fd: mov dword ptr [esp + 8], ecx
  W32((uint32_t)(esp+0x8u),ecx);
  // 0x4f3801: mov ecx, dword ptr [esp + 0xfc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xfcu)));
  // 0x4f3808: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x4f380c: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4f380e: mov dword ptr [esp + 0x50], eax
  W32((uint32_t)(esp+0x50u),eax);
  // 0x4f3812: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x4f3815: mov dword ptr [esp + 0x54], eax
  W32((uint32_t)(esp+0x54u),eax);
  // 0x4f3819: mov eax, dword ptr [ecx + 8]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x4f381c: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x4f381f: mov dword ptr [esp + 0x58], eax
  W32((uint32_t)(esp+0x58u),eax);
  // 0x4f3823: mov eax, dword ptr [esp + 0x100]
  eax=(uint32_t)(R32((uint32_t)(esp+0x100u)));
  // 0x4f382a: mov dword ptr [esp + 0x5c], ecx
  W32((uint32_t)(esp+0x5cu),ecx);
  // 0x4f382e: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4f3830: mov dword ptr [esp + 0x30], ecx
  W32((uint32_t)(esp+0x30u),ecx);
  // 0x4f3834: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4f3837: mov dword ptr [esp + 0x34], ecx
  W32((uint32_t)(esp+0x34u),ecx);
  // 0x4f383b: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4f383e: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x4f3841: mov dword ptr [esp + 0x38], ecx
  W32((uint32_t)(esp+0x38u),ecx);
  // 0x4f3845: mov ecx, dword ptr [esp + 0x104]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x104u)));
  // 0x4f384c: mov dword ptr [esp + 0x3c], eax
  W32((uint32_t)(esp+0x3cu),eax);
  // 0x4f3850: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4f3852: mov dword ptr [esp + 0x40], eax
  W32((uint32_t)(esp+0x40u),eax);
  // 0x4f3856: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x4f3859: mov dword ptr [esp + 0x44], eax
  W32((uint32_t)(esp+0x44u),eax);
  // 0x4f385d: mov eax, dword ptr [ecx + 8]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x4f3860: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x4f3863: mov dword ptr [esp + 0x48], eax
  W32((uint32_t)(esp+0x48u),eax);
  // 0x4f3867: mov eax, dword ptr [esp + 0x108]
  eax=(uint32_t)(R32((uint32_t)(esp+0x108u)));
  // 0x4f386e: mov dword ptr [esp + 0x4c], ecx
  W32((uint32_t)(esp+0x4cu),ecx);
  // 0x4f3872: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4f3874: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x4f3878: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4f387b: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
  // 0x4f387f: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4f3882: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x4f3885: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x4f3889: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x4f388d: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4f388f: nop 
L_004f3890:;
  // 0x4f3890: fld dword ptr [esp + ecx + 0x50]
  y1=((double)rt_f32(R32((uint32_t)(esp+ecx+0x50u))));
  // 0x4f3894: fld dword ptr [esp + ecx]
  y2=((double)rt_f32(R32((uint32_t)(esp+ecx))));
  // 0x4f3898: fst dword ptr [esp + 0x6c]
  W32((uint32_t)(esp+0x6cu), rt_u32f((float)y2));
  // 0x4f389c: fcomp st(1)
  rt_fcom(c, y2, y1); (void)0;
  // 0x4f389e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4f38a0: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f38a3: jp 0x4f38ab
  if (pf) goto L_004f38ab;
  // 0x4f38a5: fstp st(0)
  y1=y1; (void)0;
  // 0x4f38a7: fld dword ptr [esp + 0x6c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x6cu))));
L_004f38ab:;
  // 0x4f38ab: fcom dword ptr [esp + ecx + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esp+ecx+0x30u))); rt_fcom(c, y1, v);  }
  // 0x4f38af: fst dword ptr [esp + ecx + 0xe0]
  W32((uint32_t)(esp+ecx+0xe0u), rt_u32f((float)y1));
  // 0x4f38b6: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4f38b8: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f38bb: jne 0x4f38dc
  if ((fr!=0)) goto L_004f38dc;
  // 0x4f38bd: fcom dword ptr [esp + ecx + 0x40]
  { double v=(double)rt_f32(R32((uint32_t)(esp+ecx+0x40u))); rt_fcom(c, y1, v);  }
  // 0x4f38c1: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4f38c3: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f38c6: jne 0x4f38dc
  if ((fr!=0)) goto L_004f38dc;
  // 0x4f38c8: fcomp dword ptr [esp + ecx + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+ecx+0x10u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4f38cc: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4f38ce: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f38d1: jne 0x4f38de
  if ((fr!=0)) goto L_004f38de;
L_004f38d3:;
  // 0x4f38d3: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4f38d5: add esp, 0xf0
  { uint32_t a=esp, b=0xf0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f38db: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004f38dc:;
  // 0x4f38dc: fstp st(0)
  y1=y1; (void)0;
L_004f38de:;
  // 0x4f38de: fld dword ptr [esp + ecx + 0x50]
  y1=((double)rt_f32(R32((uint32_t)(esp+ecx+0x50u))));
  // 0x4f38e2: fld dword ptr [esp + ecx]
  y2=((double)rt_f32(R32((uint32_t)(esp+ecx))));
  // 0x4f38e6: fst dword ptr [esp + 0x6c]
  W32((uint32_t)(esp+0x6cu), rt_u32f((float)y2));
  // 0x4f38ea: fcomp st(1)
  rt_fcom(c, y2, y1); (void)0;
  // 0x4f38ec: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4f38ee: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f38f1: jne 0x4f38f9
  if ((fr!=0)) goto L_004f38f9;
  // 0x4f38f3: fstp st(0)
  y1=y1; (void)0;
  // 0x4f38f5: fld dword ptr [esp + 0x6c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x6cu))));
L_004f38f9:;
  // 0x4f38f9: fcom dword ptr [esp + ecx + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esp+ecx+0x30u))); rt_fcom(c, y1, v);  }
  // 0x4f38fd: fst dword ptr [esp + ecx + 0xe0]
  W32((uint32_t)(esp+ecx+0xe0u), rt_u32f((float)y1));
  // 0x4f3904: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4f3906: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f3909: jp 0x4f3923
  if (pf) goto L_004f3923;
  // 0x4f390b: fcom dword ptr [esp + ecx + 0x40]
  { double v=(double)rt_f32(R32((uint32_t)(esp+ecx+0x40u))); rt_fcom(c, y1, v);  }
  // 0x4f390f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4f3911: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f3914: jp 0x4f3923
  if (pf) goto L_004f3923;
  // 0x4f3916: fcomp dword ptr [esp + ecx + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+ecx+0x10u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4f391a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4f391c: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f391f: jnp 0x4f38d3
  if (!pf) goto L_004f38d3;
  // 0x4f3921: jmp 0x4f3925
  goto L_004f3925;
L_004f3923:;
  // 0x4f3923: fstp st(0)
  y1=y1; (void)0;
L_004f3925:;
  // 0x4f3925: add ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4f3928: cmp ecx, 0xc
  { uint32_t a=ecx, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4f392b: jl 0x4f3890
  if (((int32_t)fa<(int32_t)fb)) goto L_004f3890;
  // 0x4f3931: fld dword ptr [esp + 0x40]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x40u))));
  // 0x4f3935: fsub dword ptr [esp + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x30u))); y1=y1-v; }
  // 0x4f3939: fld dword ptr [esp + 0x44]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x44u))));
  // 0x4f393d: fsub dword ptr [esp + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x34u))); y2=y2-v; }
  // 0x4f3941: fld dword ptr [esp + 0x48]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x48u))));
  // 0x4f3945: fsub dword ptr [esp + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x38u))); y3=y3-v; }
  // 0x4f3949: fld dword ptr [esp + 0x10]
  y4=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4f394d: fsub dword ptr [esp + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x30u))); y4=y4-v; }
  // 0x4f3951: fld dword ptr [esp + 0x14]
  y5=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x4f3955: fsub dword ptr [esp + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x34u))); y5=y5-v; }
  // 0x4f3959: fld dword ptr [esp + 0x18]
  y6=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x4f395d: fsub dword ptr [esp + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x38u))); y6=y6-v; }
  // 0x4f3961: fld dword ptr [esp + 0x50]
  y7=((double)rt_f32(R32((uint32_t)(esp+0x50u))));
  // 0x4f3965: fsub dword ptr [esp]
  { double v=(double)rt_f32(R32((uint32_t)(esp))); y7=y7-v; }
  // 0x4f3969: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y7)); (void)0;
  // 0x4f396d: fld dword ptr [esp + 0x54]
  y7=((double)rt_f32(R32((uint32_t)(esp+0x54u))));
  // 0x4f3971: fsub dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); y7=y7-v; }
  // 0x4f3975: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y7)); (void)0;
  // 0x4f3979: fld dword ptr [esp + 0x58]
  y7=((double)rt_f32(R32((uint32_t)(esp+0x58u))));
  // 0x4f397d: fsub dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); y7=y7-v; }
  // 0x4f3981: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y7)); (void)0;
  // 0x4f3985: fld dword ptr [esp + 0x5c]
  y7=((double)rt_f32(R32((uint32_t)(esp+0x5cu))));
  // 0x4f3989: fsub dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y7=y7-v; }
  // 0x4f398d: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y7)); (void)0;
  // 0x4f3991: fld dword ptr [esp + 0x10]
  y7=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4f3995: fsub dword ptr [esp + 0x40]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x40u))); y7=y7-v; }
  // 0x4f3999: fstp dword ptr [esp + 0x70]
  W32((uint32_t)(esp+0x70u), rt_u32f((float)y7)); (void)0;
  // 0x4f399d: fld dword ptr [esp + 0x14]
  y7=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x4f39a1: fsub dword ptr [esp + 0x44]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x44u))); y7=y7-v; }
  // 0x4f39a5: fstp dword ptr [esp + 0x74]
  W32((uint32_t)(esp+0x74u), rt_u32f((float)y7)); (void)0;
  // 0x4f39a9: fld dword ptr [esp + 0x18]
  y7=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x4f39ad: fsub dword ptr [esp + 0x48]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x48u))); y7=y7-v; }
  // 0x4f39b1: fstp dword ptr [esp + 0x78]
  W32((uint32_t)(esp+0x78u), rt_u32f((float)y7)); (void)0;
  // 0x4f39b5: fld dword ptr [esp + 0x30]
  y7=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x4f39b9: fsub dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y7=y7-v; }
  // 0x4f39bd: fstp dword ptr [esp + 0x80]
  W32((uint32_t)(esp+0x80u), rt_u32f((float)y7)); (void)0;
  // 0x4f39c4: fld dword ptr [esp + 0x34]
  y7=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x4f39c8: fsub dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y7=y7-v; }
  // 0x4f39cc: fstp dword ptr [esp + 0x84]
  W32((uint32_t)(esp+0x84u), rt_u32f((float)y7)); (void)0;
  // 0x4f39d3: fld dword ptr [esp + 0x38]
  y7=((double)rt_f32(R32((uint32_t)(esp+0x38u))));
  // 0x4f39d7: fsub dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y7=y7-v; }
  // 0x4f39db: fstp dword ptr [esp + 0x88]
  W32((uint32_t)(esp+0x88u), rt_u32f((float)y7)); (void)0;
  // 0x4f39e2: fld st(1)
  { double v=y5; y7=(v); }
  // 0x4f39e4: fmul st(4)
  { double v=y3; y7=y7*v; }
  // 0x4f39e6: fld st(1)
  { double v=y6; y8=(v); }
  // 0x4f39e8: fmul st(6)
  { double v=y2; y8=y8*v; }
  // 0x4f39ea: fsubp st(1)
  y7=y7-y8; (void)0;
  // 0x4f39ec: fstp dword ptr [esp + 0x60]
  W32((uint32_t)(esp+0x60u), rt_u32f((float)y7)); (void)0;
  // 0x4f39f0: fmul st(5)
  { double v=y1; y6=y6*v; }
  // 0x4f39f2: fld st(2)
  { double v=y4; y7=(v); }
  // 0x4f39f4: fmul st(4)
  { double v=y3; y7=y7*v; }
  // 0x4f39f6: fsubp st(1)
  y6=y6-y7; (void)0;
  // 0x4f39f8: fstp dword ptr [esp + 0x64]
  W32((uint32_t)(esp+0x64u), rt_u32f((float)y6)); (void)0;
  // 0x4f39fc: fxch st(1)
  { double v=y5; y5=y4; y4=v; }
  // 0x4f39fe: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x4f3a00: fxch st(1)
  { double v=y5; y5=y4; y4=v; }
  // 0x4f3a02: fmul st(4)
  { double v=y1; y5=y5*v; }
  // 0x4f3a04: fsubp st(1)
  y4=y4-y5; (void)0;
  // 0x4f3a06: fstp dword ptr [esp + 0x68]
  W32((uint32_t)(esp+0x68u), rt_u32f((float)y4)); (void)0;
  // 0x4f3a0a: fld dword ptr [esp]
  y4=((double)rt_f32(R32((uint32_t)(esp))));
  // 0x4f3a0e: fsub dword ptr [esp + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x30u))); y4=y4-v; }
  // 0x4f3a12: fstp dword ptr [esp + 0xb0]
  W32((uint32_t)(esp+0xb0u), rt_u32f((float)y4)); (void)0;
  // 0x4f3a19: fld dword ptr [esp + 4]
  y4=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x4f3a1d: fsub dword ptr [esp + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x34u))); y4=y4-v; }
  // 0x4f3a21: fstp dword ptr [esp + 0xb4]
  W32((uint32_t)(esp+0xb4u), rt_u32f((float)y4)); (void)0;
  // 0x4f3a28: fld dword ptr [esp + 8]
  y4=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x4f3a2c: fsub dword ptr [esp + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x38u))); y4=y4-v; }
  // 0x4f3a30: fstp dword ptr [esp + 0xb8]
  W32((uint32_t)(esp+0xb8u), rt_u32f((float)y4)); (void)0;
  // 0x4f3a37: fld dword ptr [esp]
  y4=((double)rt_f32(R32((uint32_t)(esp))));
  // 0x4f3a3b: fsub dword ptr [esp + 0x40]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x40u))); y4=y4-v; }
  // 0x4f3a3f: fstp dword ptr [esp + 0xd0]
  W32((uint32_t)(esp+0xd0u), rt_u32f((float)y4)); (void)0;
  // 0x4f3a46: fld dword ptr [esp + 4]
  y4=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x4f3a4a: fsub dword ptr [esp + 0x44]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x44u))); y4=y4-v; }
  // 0x4f3a4e: fstp dword ptr [esp + 0xd4]
  W32((uint32_t)(esp+0xd4u), rt_u32f((float)y4)); (void)0;
  // 0x4f3a55: fld dword ptr [esp + 8]
  y4=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x4f3a59: fsub dword ptr [esp + 0x48]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x48u))); y4=y4-v; }
  // 0x4f3a5d: fstp dword ptr [esp + 0xd8]
  W32((uint32_t)(esp+0xd8u), rt_u32f((float)y4)); (void)0;
  // 0x4f3a64: fld dword ptr [esp]
  y4=((double)rt_f32(R32((uint32_t)(esp))));
  // 0x4f3a68: fsub dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y4=y4-v; }
  // 0x4f3a6c: fstp dword ptr [esp + 0xa0]
  W32((uint32_t)(esp+0xa0u), rt_u32f((float)y4)); (void)0;
  // 0x4f3a73: fld dword ptr [esp + 4]
  y4=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x4f3a77: fsub dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y4=y4-v; }
  // 0x4f3a7b: fstp dword ptr [esp + 0xa4]
  W32((uint32_t)(esp+0xa4u), rt_u32f((float)y4)); (void)0;
  // 0x4f3a82: fld dword ptr [esp + 8]
  y4=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x4f3a86: fsub dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y4=y4-v; }
  // 0x4f3a8a: fstp dword ptr [esp + 0xa8]
  W32((uint32_t)(esp+0xa8u), rt_u32f((float)y4)); (void)0;
  // 0x4f3a91: fld dword ptr [esp + 0x60]
  y4=((double)rt_f32(R32((uint32_t)(esp+0x60u))));
  // 0x4f3a95: fmul dword ptr [esp + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x30u))); y4=y4*v; }
  // 0x4f3a99: fchs 
  y4=-y4;
  // 0x4f3a9b: fld dword ptr [esp + 0x64]
  y5=((double)rt_f32(R32((uint32_t)(esp+0x64u))));
  // 0x4f3a9f: fmul dword ptr [esp + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x34u))); y5=y5*v; }
  // 0x4f3aa3: fsubp st(1)
  y4=y4-y5; (void)0;
  // 0x4f3aa5: fld dword ptr [esp + 0x68]
  y5=((double)rt_f32(R32((uint32_t)(esp+0x68u))));
  // 0x4f3aa9: fmul dword ptr [esp + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x38u))); y5=y5*v; }
  // 0x4f3aad: fsubp st(1)
  y4=y4-y5; (void)0;
  // 0x4f3aaf: fld dword ptr [esp + 0x60]
  y5=((double)rt_f32(R32((uint32_t)(esp+0x60u))));
  // 0x4f3ab3: fmul dword ptr [esp + 0x50]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x50u))); y5=y5*v; }
  // 0x4f3ab7: fadd st(1)
  { double v=y4; y5=y5+v; }
  // 0x4f3ab9: fld dword ptr [esp + 0x64]
  y6=((double)rt_f32(R32((uint32_t)(esp+0x64u))));
  // 0x4f3abd: fmul dword ptr [esp + 0x54]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x54u))); y6=y6*v; }
  // 0x4f3ac1: faddp st(1)
  y5=y5+y6; (void)0;
  // 0x4f3ac3: fstp dword ptr [esp + 0xc0]
  W32((uint32_t)(esp+0xc0u), rt_u32f((float)y5)); (void)0;
  // 0x4f3aca: fld dword ptr [esp + 0x60]
  y5=((double)rt_f32(R32((uint32_t)(esp+0x60u))));
  // 0x4f3ace: fmul dword ptr [esp]
  { double v=(double)rt_f32(R32((uint32_t)(esp))); y5=y5*v; }
  // 0x4f3ad2: fld dword ptr [esp + 0x64]
  y6=((double)rt_f32(R32((uint32_t)(esp+0x64u))));
  // 0x4f3ad6: fmul dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); y6=y6*v; }
  // 0x4f3ada: faddp st(1)
  y5=y5+y6; (void)0;
  // 0x4f3adc: fld dword ptr [esp + 0x68]
  y6=((double)rt_f32(R32((uint32_t)(esp+0x68u))));
  // 0x4f3ae0: fmul dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); y6=y6*v; }
  // 0x4f3ae4: faddp st(1)
  y5=y5+y6; (void)0;
  // 0x4f3ae6: fadd st(1)
  { double v=y4; y5=y5+v; }
  // 0x4f3ae8: fstp dword ptr [esp + 0xe0]
  W32((uint32_t)(esp+0xe0u), rt_u32f((float)y5)); (void)0;
  // 0x4f3aef: fstp st(0)
  y4=y4; (void)0;
  // 0x4f3af1: fld dword ptr [esp + 0xe0]
  y4=((double)rt_f32(R32((uint32_t)(esp+0xe0u))));
  // 0x4f3af8: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y4, v); (void)0; }
  // 0x4f3afe: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(3)))&0xffffu);
  // 0x4f3b00: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f3b03: jnp 0x4f3b25
  if (!pf) goto L_004f3b25;
  // 0x4f3b05: fld dword ptr [esp + 0x68]
  y4=((double)rt_f32(R32((uint32_t)(esp+0x68u))));
  // 0x4f3b09: fmul dword ptr [esp + 0x58]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x58u))); y4=y4*v; }
  // 0x4f3b0d: fadd dword ptr [esp + 0xc0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xc0u))); y4=y4+v; }
  // 0x4f3b14: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y4, v); (void)0; }
  // 0x4f3b1a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(3)))&0xffffu);
  // 0x4f3b1c: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f3b1f: jp 0x4f3df3
  if (pf) goto L_004f3df3;
L_004f3b25:;
  // 0x4f3b25: fld st(1)
  { double v=y2; y4=(v); }
  // 0x4f3b27: fmul dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y4=y4*v; }
  // 0x4f3b2b: fld st(1)
  { double v=y3; y5=(v); }
  // 0x4f3b2d: fmul dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y5=y5*v; }
  // 0x4f3b31: fsubp st(1)
  y4=y4-y5; (void)0;
  // 0x4f3b33: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y4)); (void)0;
  // 0x4f3b37: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4f3b3b: mov dword ptr [esp + 0x90], ecx
  W32((uint32_t)(esp+0x90u),ecx);
  // 0x4f3b42: fmul dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y3=y3*v; }
  // 0x4f3b46: fld st(2)
  { double v=y1; y4=(v); }
  // 0x4f3b48: fmul dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y4=y4*v; }
  // 0x4f3b4c: fsubp st(1)
  y3=y3-y4; (void)0;
  // 0x4f3b4e: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y3)); (void)0;
  // 0x4f3b52: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4f3b56: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x4f3b58: mov dword ptr [esp + 0x94], eax
  W32((uint32_t)(esp+0x94u),eax);
  // 0x4f3b5f: fmul dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y2=y2*v; }
  // 0x4f3b63: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x4f3b65: fmul dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y2=y2*v; }
  // 0x4f3b69: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x4f3b6b: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x4f3b6f: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4f3b73: fld dword ptr [esp + 0x74]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x74u))));
  // 0x4f3b77: mov dword ptr [esp + 0x98], ecx
  W32((uint32_t)(esp+0x98u),ecx);
  // 0x4f3b7e: fmul dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y1=y1*v; }
  // 0x4f3b82: fld dword ptr [esp + 0x78]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x78u))));
  // 0x4f3b86: fmul dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y2=y2*v; }
  // 0x4f3b8a: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x4f3b8c: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x4f3b90: mov eax, dword ptr [esp + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x4f3b94: fld dword ptr [esp + 0x78]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x78u))));
  // 0x4f3b98: mov dword ptr [esp + 0x50], eax
  W32((uint32_t)(esp+0x50u),eax);
  // 0x4f3b9c: fmul dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1*v; }
  // 0x4f3ba0: fld dword ptr [esp + 0x70]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x70u))));
  // 0x4f3ba4: fmul dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y2=y2*v; }
  // 0x4f3ba8: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x4f3baa: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x4f3bae: mov ecx, dword ptr [esp + 0x34]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x4f3bb2: fld dword ptr [esp + 0x70]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x70u))));
  // 0x4f3bb6: mov dword ptr [esp + 0x54], ecx
  W32((uint32_t)(esp+0x54u),ecx);
  // 0x4f3bba: fmul dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y1=y1*v; }
  // 0x4f3bbe: fld dword ptr [esp + 0x74]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x74u))));
  // 0x4f3bc2: fmul dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y2=y2*v; }
  // 0x4f3bc6: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x4f3bc8: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x4f3bcc: mov eax, dword ptr [esp + 0x38]
  eax=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x4f3bd0: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4f3bd4: mov dword ptr [esp + 0x58], eax
  W32((uint32_t)(esp+0x58u),eax);
  // 0x4f3bd8: fmul dword ptr [esp + 0xb0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xb0u))); y1=y1*v; }
  // 0x4f3bdf: fld dword ptr [esp + 0xb4]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xb4u))));
  // 0x4f3be6: fmul dword ptr [esp + 0x94]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x94u))); y2=y2*v; }
  // 0x4f3bed: fld dword ptr [esp + 0xb8]
  y3=((double)rt_f32(R32((uint32_t)(esp+0xb8u))));
  // 0x4f3bf4: fmul dword ptr [esp + 0x98]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x98u))); y3=y3*v; }
  // 0x4f3bfb: fstp dword ptr [esp + 0x98]
  W32((uint32_t)(esp+0x98u), rt_u32f((float)y3)); (void)0;
  // 0x4f3c02: fld dword ptr [esp + 0x84]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x84u))));
  // 0x4f3c09: fmul dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y3=y3*v; }
  // 0x4f3c0d: fld dword ptr [esp + 0x88]
  y4=((double)rt_f32(R32((uint32_t)(esp+0x88u))));
  // 0x4f3c14: fmul dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y4=y4*v; }
  // 0x4f3c18: fsubp st(1)
  y3=y3-y4; (void)0;
  // 0x4f3c1a: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y3)); (void)0;
  // 0x4f3c1e: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4f3c22: fld dword ptr [esp + 0x88]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x88u))));
  // 0x4f3c29: mov dword ptr [esp + 0x40], ecx
  W32((uint32_t)(esp+0x40u),ecx);
  // 0x4f3c2d: fmul dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y3=y3*v; }
  // 0x4f3c31: fld dword ptr [esp + 0x80]
  y4=((double)rt_f32(R32((uint32_t)(esp+0x80u))));
  // 0x4f3c38: fmul dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y4=y4*v; }
  // 0x4f3c3c: fsubp st(1)
  y3=y3-y4; (void)0;
  // 0x4f3c3e: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y3)); (void)0;
  // 0x4f3c42: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4f3c46: fld dword ptr [esp + 0x80]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x80u))));
  // 0x4f3c4d: mov dword ptr [esp + 0x44], eax
  W32((uint32_t)(esp+0x44u),eax);
  // 0x4f3c51: fmul dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y3=y3*v; }
  // 0x4f3c55: fld dword ptr [esp + 0x84]
  y4=((double)rt_f32(R32((uint32_t)(esp+0x84u))));
  // 0x4f3c5c: fmul dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y4=y4*v; }
  // 0x4f3c60: fsubp st(1)
  y3=y3-y4; (void)0;
  // 0x4f3c62: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y3)); (void)0;
  // 0x4f3c66: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4f3c6a: fld dword ptr [esp + 0x30]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x4f3c6e: mov dword ptr [esp + 0x48], ecx
  W32((uint32_t)(esp+0x48u),ecx);
  // 0x4f3c72: fmul dword ptr [esp + 0xd0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xd0u))); y3=y3*v; }
  // 0x4f3c79: fstp dword ptr [esp + 0x50]
  W32((uint32_t)(esp+0x50u), rt_u32f((float)y3)); (void)0;
  // 0x4f3c7d: fld dword ptr [esp + 0xd4]
  y3=((double)rt_f32(R32((uint32_t)(esp+0xd4u))));
  // 0x4f3c84: fmul dword ptr [esp + 0x54]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x54u))); y3=y3*v; }
  // 0x4f3c88: fstp dword ptr [esp + 0x54]
  W32((uint32_t)(esp+0x54u), rt_u32f((float)y3)); (void)0;
  // 0x4f3c8c: fld dword ptr [esp + 0xd8]
  y3=((double)rt_f32(R32((uint32_t)(esp+0xd8u))));
  // 0x4f3c93: fmul dword ptr [esp + 0x58]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x58u))); y3=y3*v; }
  // 0x4f3c97: fstp dword ptr [esp + 0x58]
  W32((uint32_t)(esp+0x58u), rt_u32f((float)y3)); (void)0;
  // 0x4f3c9b: fld dword ptr [esp + 0x10]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4f3c9f: fmul dword ptr [esp + 0xa0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xa0u))); y3=y3*v; }
  // 0x4f3ca6: fstp dword ptr [esp + 0x40]
  W32((uint32_t)(esp+0x40u), rt_u32f((float)y3)); (void)0;
  // 0x4f3caa: fld dword ptr [esp + 0xa4]
  y3=((double)rt_f32(R32((uint32_t)(esp+0xa4u))));
  // 0x4f3cb1: fmul dword ptr [esp + 0x44]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x44u))); y3=y3*v; }
  // 0x4f3cb5: fstp dword ptr [esp + 0x44]
  W32((uint32_t)(esp+0x44u), rt_u32f((float)y3)); (void)0;
  // 0x4f3cb9: fld dword ptr [esp + 0xa8]
  y3=((double)rt_f32(R32((uint32_t)(esp+0xa8u))));
  // 0x4f3cc0: fmul dword ptr [esp + 0x48]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x48u))); y3=y3*v; }
  // 0x4f3cc4: fstp dword ptr [esp + 0x48]
  W32((uint32_t)(esp+0x48u), rt_u32f((float)y3)); (void)0;
  // 0x4f3cc8: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x4f3cca: fadd dword ptr [esp + 0x98]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x98u))); y1=y1+v; }
  // 0x4f3cd1: fld dword ptr [esp + 0x54]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x54u))));
  // 0x4f3cd5: fadd dword ptr [esp + 0x50]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x50u))); y2=y2+v; }
  // 0x4f3cd9: fld dword ptr [esp + 0x58]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x58u))));
  // 0x4f3cdd: fadd st(1)
  { double v=y2; y3=y3+v; }
  // 0x4f3cdf: fstp dword ptr [esp + 0x50]
  W32((uint32_t)(esp+0x50u), rt_u32f((float)y3)); (void)0;
  // 0x4f3ce3: fstp st(0)
  y2=y2; (void)0;
  // 0x4f3ce5: fld dword ptr [esp + 0x44]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x44u))));
  // 0x4f3ce9: fadd dword ptr [esp + 0x40]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x40u))); y2=y2+v; }
  // 0x4f3ced: fld dword ptr [esp + 0x48]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x48u))));
  // 0x4f3cf1: fadd st(1)
  { double v=y2; y3=y3+v; }
  // 0x4f3cf3: fstp dword ptr [esp + 0x40]
  W32((uint32_t)(esp+0x40u), rt_u32f((float)y3)); (void)0;
  // 0x4f3cf7: fstp st(0)
  y2=y2; (void)0;
  // 0x4f3cf9: fld dword ptr [0x68a868]
  y2=((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x4f3cff: fcomp st(1)
  rt_fcom(c, y2, y1); (void)0;
  // 0x4f3d01: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4f3d03: fstp st(0)
  y1=y1; (void)0;
  // 0x4f3d05: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f3d08: jnp 0x4f3df9
  if (!pf) goto L_004f3df9;
  // 0x4f3d0e: fld dword ptr [0x68a868]
  y1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x4f3d14: fcomp dword ptr [esp + 0x50]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x50u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4f3d18: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4f3d1a: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f3d1d: jnp 0x4f3df9
  if (!pf) goto L_004f3df9;
  // 0x4f3d23: fld dword ptr [0x68a868]
  y1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x4f3d29: fcomp dword ptr [esp + 0x40]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x40u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4f3d2d: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4f3d2f: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f3d32: jnp 0x4f3df9
  if (!pf) goto L_004f3df9;
  // 0x4f3d38: fld dword ptr [esp + 0x60]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x60u))));
  // 0x4f3d3c: fmul dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1*v; }
  // 0x4f3d40: fld dword ptr [esp + 0x64]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x64u))));
  // 0x4f3d44: fmul dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y2=y2*v; }
  // 0x4f3d48: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x4f3d4a: fld dword ptr [esp + 0x68]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x68u))));
  // 0x4f3d4e: fmul dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y2=y2*v; }
  // 0x4f3d52: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x4f3d54: fld dword ptr [0x68a868]
  y2=((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x4f3d5a: fcomp st(1)
  rt_fcom(c, y2, y1); (void)0;
  // 0x4f3d5c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4f3d5e: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f3d61: jnp 0x4f3dc4
  if (!pf) goto L_004f3dc4;
  // 0x4f3d63: fdivr dword ptr [esp + 0xe0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xe0u))); y1=v/y1; }
  // 0x4f3d6a: fchs 
  y1=-y1;
  // 0x4f3d6c: fld dword ptr [esp + 0x20]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x4f3d70: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4f3d72: fld st(1)
  { double v=y1; y3=(v); }
  // 0x4f3d74: fmul dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y3=y3*v; }
  // 0x4f3d78: fstp dword ptr [esp + 0xc4]
  W32((uint32_t)(esp+0xc4u), rt_u32f((float)y3)); (void)0;
  // 0x4f3d7f: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x4f3d81: fmul dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y2=y2*v; }
  // 0x4f3d85: fstp dword ptr [esp + 0xc8]
  W32((uint32_t)(esp+0xc8u), rt_u32f((float)y2)); (void)0;
  // 0x4f3d8c: fld dword ptr [esp]
  y2=((double)rt_f32(R32((uint32_t)(esp))));
  // 0x4f3d90: fadd st(1)
  { double v=y1; y2=y2+v; }
  // 0x4f3d92: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y2)); (void)0;
  // 0x4f3d96: fstp st(0)
  y1=y1; (void)0;
  // 0x4f3d98: fld dword ptr [esp + 0xc4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xc4u))));
  // 0x4f3d9f: fadd dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); y1=y1+v; }
  // 0x4f3da3: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x4f3da7: fld dword ptr [esp + 0xc8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xc8u))));
  // 0x4f3dae: fadd dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); y1=y1+v; }
  // 0x4f3db2: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x4f3db6: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x4f3dba: fadd dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); y1=y1+v; }
  // 0x4f3dbe: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x4f3dc2: jmp 0x4f3dc6
  goto L_004f3dc6;
L_004f3dc4:;
  // 0x4f3dc4: fstp st(0)
  y1=y1; (void)0;
L_004f3dc6:;
  // 0x4f3dc6: mov ecx, dword ptr [esp]
  ecx=(uint32_t)(R32((uint32_t)(esp)));
  // 0x4f3dca: lea eax, [edx + 4]
  eax=(uint32_t)((uint32_t)(edx+0x4u));
  // 0x4f3dcd: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x4f3dcf: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4f3dd3: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
  // 0x4f3dd6: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4f3dda: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x4f3ddd: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4f3de1: mov dword ptr [eax + 0xc], ecx
  W32((uint32_t)(eax+0xcu),ecx);
  // 0x4f3de4: mov dword ptr [edx], 1
  W32((uint32_t)(edx),0x1u);
  // 0x4f3dea: mov eax, dword ptr [edx]
  eax=(uint32_t)(R32((uint32_t)(edx)));
  // 0x4f3dec: add esp, 0xf0
  { uint32_t a=esp, b=0xf0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f3df2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004f3df3:;
  // 0x4f3df3: fstp st(0)
  y3=y3; (void)0;
  // 0x4f3df5: fstp st(0)
  y2=y2; (void)0;
  // 0x4f3df7: fstp st(0)
  y1=y1; (void)0;
L_004f3df9:;
  // 0x4f3df9: mov eax, dword ptr [edx]
  eax=(uint32_t)(R32((uint32_t)(edx)));
  // 0x4f3dfb: add esp, 0xf0
  { uint32_t a=esp, b=0xf0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f3e01: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004f41c0(CPU *c) {
  uint32_t ft0=c->ftop; double y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4f41c0: sub esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f41c3: mov ecx, dword ptr [esp + 0x38]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x4f41c7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f41c8: mov esi, dword ptr [esp + 0x40]
  esi=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x4f41cc: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f41cd: mov edi, dword ptr [esp + 0x3c]
  edi=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x4f41d1: mov dword ptr [edi], 0
  W32((uint32_t)(edi),0x0u);
  // 0x4f41d7: fld dword ptr [esi]
  y1=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x4f41d9: fld dword ptr [ecx]
  y2=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x4f41db: fst dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y2));
  // 0x4f41df: fcomp st(1)
  rt_fcom(c, y2, y1); (void)0;
  // 0x4f41e1: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4f41e3: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f41e6: jne 0x4f41ee
  if ((fr!=0)) goto L_004f41ee;
  // 0x4f41e8: fstp st(0)
  y1=y1; (void)0;
  // 0x4f41ea: fld dword ptr [esp + 0x3c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x3cu))));
L_004f41ee:;
  // 0x4f41ee: mov edx, dword ptr [esp + 0x48]
  edx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x4f41f2: fld dword ptr [edx]
  y2=((double)rt_f32(R32((uint32_t)(edx))));
  // 0x4f41f4: fsub dword ptr [edx + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x1cu))); y2=y2-v; }
  // 0x4f41f7: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x4f41f9: fcompp 
  rt_fcom(c, y2, y1); (void)0; (void)0;
  // 0x4f41fb: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4f41fd: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f4200: jnp 0x4f4395
  if (!pf) goto L_004f4395;
  // 0x4f4206: fld dword ptr [esi]
  y1=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x4f4208: fld dword ptr [ecx]
  y2=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x4f420a: fst dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y2));
  // 0x4f420e: fcomp st(1)
  rt_fcom(c, y2, y1); (void)0;
  // 0x4f4210: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4f4212: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f4215: jp 0x4f421d
  if (pf) goto L_004f421d;
  // 0x4f4217: fstp st(0)
  y1=y1; (void)0;
  // 0x4f4219: fld dword ptr [esp + 0x3c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x3cu))));
L_004f421d:;
  // 0x4f421d: fld dword ptr [edx]
  y2=((double)rt_f32(R32((uint32_t)(edx))));
  // 0x4f421f: fadd dword ptr [edx + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x1cu))); y2=y2+v; }
  // 0x4f4222: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x4f4224: fcompp 
  rt_fcom(c, y2, y1); (void)0; (void)0;
  // 0x4f4226: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4f4228: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f422b: je 0x4f4395
  if ((fr==0)) goto L_004f4395;
  // 0x4f4231: fld dword ptr [esi + 8]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x4f4234: fld dword ptr [ecx + 8]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x8u))));
  // 0x4f4237: fst dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y2));
  // 0x4f423b: fcomp st(1)
  rt_fcom(c, y2, y1); (void)0;
  // 0x4f423d: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4f423f: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f4242: jne 0x4f424a
  if ((fr!=0)) goto L_004f424a;
  // 0x4f4244: fstp st(0)
  y1=y1; (void)0;
  // 0x4f4246: fld dword ptr [esp + 0x3c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x3cu))));
L_004f424a:;
  // 0x4f424a: fld dword ptr [edx + 8]
  y2=((double)rt_f32(R32((uint32_t)(edx+0x8u))));
  // 0x4f424d: fsub dword ptr [edx + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x1cu))); y2=y2-v; }
  // 0x4f4250: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x4f4252: fcompp 
  rt_fcom(c, y2, y1); (void)0; (void)0;
  // 0x4f4254: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4f4256: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f4259: jnp 0x4f4395
  if (!pf) goto L_004f4395;
  // 0x4f425f: fld dword ptr [esi + 8]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x4f4262: fld dword ptr [ecx + 8]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x8u))));
  // 0x4f4265: fst dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y2));
  // 0x4f4269: fcomp st(1)
  rt_fcom(c, y2, y1); (void)0;
  // 0x4f426b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4f426d: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f4270: jp 0x4f4278
  if (pf) goto L_004f4278;
  // 0x4f4272: fstp st(0)
  y1=y1; (void)0;
  // 0x4f4274: fld dword ptr [esp + 0x3c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x3cu))));
L_004f4278:;
  // 0x4f4278: fld dword ptr [edx + 8]
  y2=((double)rt_f32(R32((uint32_t)(edx+0x8u))));
  // 0x4f427b: fadd dword ptr [edx + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x1cu))); y2=y2+v; }
  // 0x4f427e: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x4f4280: fcompp 
  rt_fcom(c, y2, y1); (void)0; (void)0;
  // 0x4f4282: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4f4284: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f4287: je 0x4f4395
  if ((fr==0)) goto L_004f4395;
  // 0x4f428d: fld dword ptr [esi + 4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x4f4290: fld dword ptr [ecx + 4]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x4u))));
  // 0x4f4293: fst dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y2));
  // 0x4f4297: fcomp st(1)
  rt_fcom(c, y2, y1); (void)0;
  // 0x4f4299: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4f429b: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f429e: jne 0x4f42a6
  if ((fr!=0)) goto L_004f42a6;
  // 0x4f42a0: fstp st(0)
  y1=y1; (void)0;
  // 0x4f42a2: fld dword ptr [esp + 0x3c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x3cu))));
L_004f42a6:;
  // 0x4f42a6: fcomp dword ptr [edx + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x14u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4f42a9: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4f42ab: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f42ae: jnp 0x4f4395
  if (!pf) goto L_004f4395;
  // 0x4f42b4: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4f42b7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f42b8: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x4f42bb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f42bc: call 0x4f2d40
  esp-=4; W32(esp,0x4f42c1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f2d40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f42c1: fcomp dword ptr [edx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4f42c4: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f42c7: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4f42c9: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f42cc: je 0x4f4395
  if ((fr==0)) goto L_004f4395;
  // 0x4f42d2: fld dword ptr [ecx]
  y1=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x4f42d4: mov eax, dword ptr [edx + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(edx+0x1cu)));
  // 0x4f42d7: fsub dword ptr [edx]
  { double v=(double)rt_f32(R32((uint32_t)(edx))); y1=y1-v; }
  // 0x4f42d9: mov dword ptr [esp + 0x44], eax
  W32((uint32_t)(esp+0x44u),eax);
  // 0x4f42dd: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x4f42e1: fld dword ptr [ecx + 8]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x8u))));
  // 0x4f42e4: fsub dword ptr [edx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x8u))); y1=y1-v; }
  // 0x4f42e7: fstp dword ptr [esp + 0x40]
  W32((uint32_t)(esp+0x40u), rt_u32f((float)y1)); (void)0;
  // 0x4f42eb: fld dword ptr [esi]
  y1=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x4f42ed: fsub dword ptr [edx]
  { double v=(double)rt_f32(R32((uint32_t)(edx))); y1=y1-v; }
  // 0x4f42ef: fstp dword ptr [esp + 0x48]
  W32((uint32_t)(esp+0x48u), rt_u32f((float)y1)); (void)0;
  // 0x4f42f3: fld dword ptr [esi + 8]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x4f42f6: fsub dword ptr [edx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x8u))); y1=y1-v; }
  // 0x4f42f9: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x4f42fd: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4f4301: fsub dword ptr [esp + 0x40]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x40u))); y1=y1-v; }
  // 0x4f4305: fst dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1));
  // 0x4f4309: fld dword ptr [esp + 0x48]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x48u))));
  // 0x4f430d: fsub dword ptr [esp + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x3cu))); y2=y2-v; }
  // 0x4f4311: fst dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y2));
  // 0x4f4315: fld st(0)
  { double v=y2; y3=(v); }
  // 0x4f4317: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x4f4319: fld st(2)
  { double v=y1; y4=(v); }
  // 0x4f431b: fmul st(3)
  { double v=y1; y4=y4*v; }
  // 0x4f431d: faddp st(1)
  y3=y3+y4; (void)0;
  // 0x4f431f: fstp st(2)
  y1=y3; (void)0;
  // 0x4f4321: fstp st(0)
  y2=y2; (void)0;
  // 0x4f4323: fld dword ptr [esp + 0x3c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x3cu))));
  // 0x4f4327: fmul dword ptr [esp + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x3cu))); y2=y2*v; }
  // 0x4f432b: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y2)); (void)0;
  // 0x4f432f: fld dword ptr [esp + 0x40]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x40u))));
  // 0x4f4333: fmul dword ptr [esp + 0x40]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x40u))); y2=y2*v; }
  // 0x4f4337: fadd dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y2=y2+v; }
  // 0x4f433b: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x4f433f: fld dword ptr [esp + 0x10]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4f4343: fmul dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y2=y2*v; }
  // 0x4f4347: fld dword ptr [esp + 0x48]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x48u))));
  // 0x4f434b: fmul dword ptr [esp + 0x48]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x48u))); y3=y3*v; }
  // 0x4f434f: faddp st(1)
  y2=y2+y3; (void)0;
  // 0x4f4351: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y2)); (void)0;
  // 0x4f4355: fld dword ptr [esp + 0x44]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x44u))));
  // 0x4f4359: fmul dword ptr [esp + 0x44]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x44u))); y2=y2*v; }
  // 0x4f435d: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y2)); (void)0;
  // 0x4f4361: fld dword ptr [esp + 8]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x4f4365: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4f4369: fcomp dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); rt_fcom(c, y2, v); (void)0; }
  // 0x4f436d: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x4f4371: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4f4373: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f4376: jne 0x4f439d
  if ((fr!=0)) goto L_004f439d;
  // 0x4f4378: fld dword ptr [esp + 8]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x4f437c: fsqrt 
  y2=sqrt(y2);
  // 0x4f437e: fsub dword ptr [esp + 0x44]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x44u))); y2=y2-v; }
  // 0x4f4382: fld st(0)
  { double v=y2; y3=(v); }
  // 0x4f4384: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x4f4386: fld st(2)
  { double v=y1; y4=(v); }
  // 0x4f4388: fcompp 
  rt_fcom(c, y4, y3); (void)0; (void)0;
  // 0x4f438a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x4f438c: fstp st(0)
  y2=y2; (void)0;
  // 0x4f438e: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f4391: jp 0x4f439d
  if (pf) goto L_004f439d;
  // 0x4f4393: fstp st(0)
  y1=y1; (void)0;
L_004f4395:;
  // 0x4f4395: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4f4396: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4f4398: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4f4399: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f439c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004f439d:;
  // 0x4f439d: fld dword ptr [esp + 0xc]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x4f43a1: fcomp dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); rt_fcom(c, y2, v); (void)0; }
  // 0x4f43a5: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4f43a7: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f43aa: jp 0x4f43d1
  if (pf) goto L_004f43d1;
  // 0x4f43ac: fld dword ptr [esp + 0x18]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x4f43b0: fsqrt 
  y2=sqrt(y2);
  // 0x4f43b2: fsub dword ptr [esp + 0x44]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x44u))); y2=y2-v; }
  // 0x4f43b6: fld st(0)
  { double v=y2; y3=(v); }
  // 0x4f43b8: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x4f43ba: fxch st(1)
  { double v=y3; y3=y2; y2=v; }
  // 0x4f43bc: fxch st(2)
  { double v=y3; y3=y1; y1=v; }
  // 0x4f43be: fcompp 
  rt_fcom(c, y3, y2); (void)0; (void)0;
  // 0x4f43c0: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4f43c2: fstp st(0)
  y1=y1; (void)0;
  // 0x4f43c4: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f43c7: jp 0x4f43d3
  if (pf) goto L_004f43d3;
  // 0x4f43c9: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4f43ca: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4f43cc: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4f43cd: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f43d0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004f43d1:;
  // 0x4f43d1: fstp st(0)
  y1=y1; (void)0;
L_004f43d3:;
  // 0x4f43d3: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x4f43d7: fcomp dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); rt_fcom(c, y1, v); (void)0; }
  // 0x4f43db: fld dword ptr [esp + 0x3c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x3cu))));
  // 0x4f43df: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4f43e1: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f43e4: jne 0x4f44de
  if ((fr!=0)) goto L_004f44de;
  // 0x4f43ea: fcomp dword ptr [esp + 0x48]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x48u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4f43ee: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4f43f0: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f43f3: jnp 0x4f44a5
  if (!pf) goto L_004f44a5;
  // 0x4f43f9: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x4f43fd: fdiv dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1/v; }
  // 0x4f4401: fst dword ptr [esp + 0x44]
  W32((uint32_t)(esp+0x44u), rt_u32f((float)y1));
  // 0x4f4405: fmul dword ptr [esp + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x3cu))); y1=y1*v; }
  // 0x4f4409: fsubr dword ptr [esp + 0x40]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x40u))); y1=v-y1; }
  // 0x4f440d: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x4f4411: fld dword ptr [esp + 0x44]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x44u))));
  // 0x4f4415: fmul dword ptr [esp + 0x44]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x44u))); y1=y1*v; }
  // 0x4f4419: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1+v; }
  // 0x4f441f: fst dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1));
  // 0x4f4423: fmul dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y1=y1*v; }
  // 0x4f4427: fld dword ptr [esp + 8]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x4f442b: fmul dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); y2=y2*v; }
  // 0x4f442f: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x4f4431: fst dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1));
  // 0x4f4435: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4f443b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4f443d: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f4440: jnp 0x4f4395
  if (!pf) goto L_004f4395;
  // 0x4f4446: fld dword ptr [0x68e858]
  y1=((double)rt_f32(R32((uint32_t)(0x68e858u))));
  // 0x4f444c: fdiv dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1/v; }
  // 0x4f4450: fmul dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); y1=y1*v; }
  // 0x4f4454: fmul dword ptr [esp + 0x44]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x44u))); y1=y1*v; }
  // 0x4f4458: fld dword ptr [esp + 0x24]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x4f445c: fsqrt 
  y2=sqrt(y2);
  // 0x4f445e: fdiv dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y2=y2/v; }
  // 0x4f4462: fld dword ptr [esp + 0x3c]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x3cu))));
  // 0x4f4466: fsubr st(1)
  { double v=y2; y3=v-y3; }
  // 0x4f4468: fabs 
  y3=fabs(y3);
  // 0x4f446a: fld st(1)
  { double v=y2; y4=(v); }
  // 0x4f446c: fchs 
  y4=-y4;
  // 0x4f446e: fsub dword ptr [esp + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x3cu))); y4=y4-v; }
  // 0x4f4472: fabs 
  y4=fabs(y4);
  // 0x4f4474: fxch st(1)
  { double v=y4; y4=y3; y3=v; }
  // 0x4f4476: fxch st(1)
  { double v=y4; y4=y3; y3=v; }
  // 0x4f4478: fcompp 
  rt_fcom(c, y4, y3); (void)0; (void)0;
  // 0x4f447a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x4f447c: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f447f: jne 0x4f4493
  if ((fr!=0)) goto L_004f4493;
  // 0x4f4481: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x4f4483: fld dword ptr [esp + 0x44]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x44u))));
  // 0x4f4487: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4f4489: fadd dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); y2=y2+v; }
  // 0x4f448d: fstp dword ptr [esp + 0x44]
  W32((uint32_t)(esp+0x44u), rt_u32f((float)y2)); (void)0;
  // 0x4f4491: jmp 0x4f44ea
  goto L_004f44ea;
L_004f4493:;
  // 0x4f4493: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x4f4495: fld dword ptr [esp + 0x44]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x44u))));
  // 0x4f4499: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4f449b: fadd dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); y2=y2+v; }
  // 0x4f449f: fstp dword ptr [esp + 0x44]
  W32((uint32_t)(esp+0x44u), rt_u32f((float)y2)); (void)0;
  // 0x4f44a3: jmp 0x4f44ea
  goto L_004f44ea;
L_004f44a5:;
  // 0x4f44a5: fld dword ptr [esp + 0x3c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x3cu))));
  // 0x4f44a9: fld dword ptr [esp + 0xc]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x4f44ad: fsub dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y2=y2-v; }
  // 0x4f44b1: fsqrt 
  y2=sqrt(y2);
  // 0x4f44b3: fst dword ptr [esp + 0x44]
  W32((uint32_t)(esp+0x44u), rt_u32f((float)y2));
  // 0x4f44b7: fchs 
  y2=-y2;
  // 0x4f44b9: fld dword ptr [esp + 0x44]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x44u))));
  // 0x4f44bd: fsub dword ptr [esp + 0x40]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x40u))); y3=y3-v; }
  // 0x4f44c1: fabs 
  y3=fabs(y3);
  // 0x4f44c3: fld st(1)
  { double v=y2; y4=(v); }
  // 0x4f44c5: fsub dword ptr [esp + 0x40]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x40u))); y4=y4-v; }
  // 0x4f44c9: fabs 
  y4=fabs(y4);
  // 0x4f44cb: fxch st(1)
  { double v=y4; y4=y3; y3=v; }
  // 0x4f44cd: fxch st(1)
  { double v=y4; y4=y3; y3=v; }
  // 0x4f44cf: fcompp 
  rt_fcom(c, y4, y3); (void)0; (void)0;
  // 0x4f44d1: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x4f44d3: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f44d6: jp 0x4f44e8
  if (pf) goto L_004f44e8;
  // 0x4f44d8: fstp dword ptr [esp + 0x44]
  W32((uint32_t)(esp+0x44u), rt_u32f((float)y2)); (void)0;
  // 0x4f44dc: jmp 0x4f44ea
  goto L_004f44ea;
L_004f44de:;
  // 0x4f44de: mov eax, dword ptr [esp + 0x40]
  eax=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x4f44e2: mov dword ptr [esp + 0x44], eax
  W32((uint32_t)(esp+0x44u),eax);
  // 0x4f44e6: jmp 0x4f44ea
  goto L_004f44ea;
L_004f44e8:;
  // 0x4f44e8: fstp st(0)
  y2=y2; (void)0;
L_004f44ea:;
  // 0x4f44ea: fld dword ptr [esp + 0x3c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x3cu))));
  // 0x4f44ee: fcomp dword ptr [esp + 0x48]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x48u))); rt_fcom(c, y2, v); (void)0; }
  // 0x4f44f2: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4f44f4: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f44f7: jnp 0x4f4514
  if (!pf) goto L_004f4514;
  // 0x4f44f9: fld dword ptr [esp + 0x3c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x3cu))));
  // 0x4f44fd: fsubr st(1)
  { double v=y1; y2=v-y2; }
  // 0x4f44ff: fdiv dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y2=y2/v; }
  // 0x4f4503: fld dword ptr [esi + 4]
  y3=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x4f4506: fsub dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); y3=y3-v; }
  // 0x4f4509: fmulp st(1)
  y2=y2*y3; (void)0;
  // 0x4f450b: fadd dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); y2=y2+v; }
  // 0x4f450e: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y2)); (void)0;
  // 0x4f4512: jmp 0x4f4547
  goto L_004f4547;
L_004f4514:;
  // 0x4f4514: fld dword ptr [esp + 0x40]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x40u))));
  // 0x4f4518: fcomp dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); rt_fcom(c, y2, v); (void)0; }
  // 0x4f451c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4f451e: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f4521: jnp 0x4f4540
  if (!pf) goto L_004f4540;
  // 0x4f4523: fld dword ptr [esp + 0x44]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x44u))));
  // 0x4f4527: fsub dword ptr [esp + 0x40]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x40u))); y2=y2-v; }
  // 0x4f452b: fdiv dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y2=y2/v; }
  // 0x4f452f: fld dword ptr [esi + 4]
  y3=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x4f4532: fsub dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); y3=y3-v; }
  // 0x4f4535: fmulp st(1)
  y2=y2*y3; (void)0;
  // 0x4f4537: fadd dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); y2=y2+v; }
  // 0x4f453a: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y2)); (void)0;
  // 0x4f453e: jmp 0x4f4547
  goto L_004f4547;
L_004f4540:;
  // 0x4f4540: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x4f4543: mov dword ptr [esp + 0x3c], eax
  W32((uint32_t)(esp+0x3cu),eax);
L_004f4547:;
  // 0x4f4547: fld dword ptr [esp + 0x3c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x3cu))));
  // 0x4f454b: fcomp dword ptr [edx + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x14u))); rt_fcom(c, y2, v); (void)0; }
  // 0x4f454e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4f4550: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f4553: jp 0x4f45ec
  if (pf) goto L_004f45ec;
  // 0x4f4559: fstp st(0)
  y1=y1; (void)0;
  // 0x4f455b: fld dword ptr [esi]
  y1=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x4f455d: fsub dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y1=y1-v; }
  // 0x4f455f: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x4f4563: fld dword ptr [esi + 4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x4f4566: fsub dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); y1=y1-v; }
  // 0x4f4569: fld dword ptr [esi + 8]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x4f456c: fsub dword ptr [ecx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x8u))); y2=y2-v; }
  // 0x4f456f: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y2)); (void)0;
  // 0x4f4573: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v);  }
  // 0x4f4579: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4f457b: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f457e: jp 0x4f458a
  if (pf) goto L_004f458a;
  // 0x4f4580: fstp st(0)
  y1=y1; (void)0;
  // 0x4f4582: fld dword ptr [0x68a868]
  y1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x4f4588: jmp 0x4f4592
  goto L_004f4592;
L_004f458a:;
  // 0x4f458a: fld dword ptr [edx + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(edx+0x14u))));
  // 0x4f458d: fsub dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); y2=y2-v; }
  // 0x4f4590: fdivrp st(1)
  y1=y2/y1; (void)0;
L_004f4592:;
  // 0x4f4592: fld dword ptr [esp + 0x28]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x4f4596: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4f4598: fadd dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y2=y2+v; }
  // 0x4f459a: fst dword ptr [edi + 4]
  W32((uint32_t)(edi+0x4u), rt_u32f((float)y2));
  // 0x4f459d: fld dword ptr [esp + 0x30]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x4f45a1: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x4f45a3: fadd dword ptr [ecx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x8u))); y3=y3+v; }
  // 0x4f45a6: fst dword ptr [esp + 0x44]
  W32((uint32_t)(esp+0x44u), rt_u32f((float)y3));
  // 0x4f45aa: fstp dword ptr [edi + 0xc]
  W32((uint32_t)(edi+0xcu), rt_u32f((float)y3)); (void)0;
  // 0x4f45ad: fsub dword ptr [edx]
  { double v=(double)rt_f32(R32((uint32_t)(edx))); y2=y2-v; }
  // 0x4f45af: fstp st(1)
  y1=y2; (void)0;
  // 0x4f45b1: fld dword ptr [esp + 0x44]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x44u))));
  // 0x4f45b5: fsub dword ptr [edx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x8u))); y2=y2-v; }
  // 0x4f45b8: fld st(0)
  { double v=y2; y3=(v); }
  // 0x4f45ba: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x4f45bc: fld st(2)
  { double v=y1; y4=(v); }
  // 0x4f45be: fmul st(3)
  { double v=y1; y4=y4*v; }
  // 0x4f45c0: faddp st(1)
  y3=y3+y4; (void)0;
  // 0x4f45c2: fcomp dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); rt_fcom(c, y3, v); (void)0; }
  // 0x4f45c6: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x4f45c8: fstp st(0)
  y2=y2; (void)0;
  // 0x4f45ca: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f45cd: fstp st(0)
  y1=y1; (void)0;
  // 0x4f45cf: je 0x4f4395
  if ((fr==0)) goto L_004f4395;
  // 0x4f45d5: mov ecx, dword ptr [edx + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x14u)));
  // 0x4f45d8: mov dword ptr [edi + 8], ecx
  W32((uint32_t)(edi+0x8u),ecx);
  // 0x4f45db: mov dword ptr [edi], 1
  W32((uint32_t)(edi),0x1u);
  // 0x4f45e1: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4f45e2: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4f45e7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4f45e8: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f45eb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004f45ec:;
  // 0x4f45ec: fld dword ptr [esp + 0x3c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x3cu))));
  // 0x4f45f0: fcomp dword ptr [edx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x4u))); rt_fcom(c, y2, v); (void)0; }
  // 0x4f45f3: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4f45f5: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f45f8: jne 0x4f4691
  if ((fr!=0)) goto L_004f4691;
  // 0x4f45fe: fstp st(0)
  y1=y1; (void)0;
  // 0x4f4600: fld dword ptr [esi]
  y1=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x4f4602: fsub dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y1=y1-v; }
  // 0x4f4604: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x4f4608: fld dword ptr [esi + 4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x4f460b: fsub dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); y1=y1-v; }
  // 0x4f460e: fld dword ptr [esi + 8]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x4f4611: fsub dword ptr [ecx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x8u))); y2=y2-v; }
  // 0x4f4614: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y2)); (void)0;
  // 0x4f4618: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v);  }
  // 0x4f461e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4f4620: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f4623: jp 0x4f462f
  if (pf) goto L_004f462f;
  // 0x4f4625: fstp st(0)
  y1=y1; (void)0;
  // 0x4f4627: fld dword ptr [0x68a868]
  y1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x4f462d: jmp 0x4f4637
  goto L_004f4637;
L_004f462f:;
  // 0x4f462f: fld dword ptr [edx + 4]
  y2=((double)rt_f32(R32((uint32_t)(edx+0x4u))));
  // 0x4f4632: fsub dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); y2=y2-v; }
  // 0x4f4635: fdivrp st(1)
  y1=y2/y1; (void)0;
L_004f4637:;
  // 0x4f4637: fld dword ptr [esp + 0x28]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x4f463b: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4f463d: fadd dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y2=y2+v; }
  // 0x4f463f: fst dword ptr [edi + 4]
  W32((uint32_t)(edi+0x4u), rt_u32f((float)y2));
  // 0x4f4642: fld dword ptr [esp + 0x30]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x4f4646: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x4f4648: fadd dword ptr [ecx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x8u))); y3=y3+v; }
  // 0x4f464b: fst dword ptr [esp + 0x44]
  W32((uint32_t)(esp+0x44u), rt_u32f((float)y3));
  // 0x4f464f: fstp dword ptr [edi + 0xc]
  W32((uint32_t)(edi+0xcu), rt_u32f((float)y3)); (void)0;
  // 0x4f4652: fsub dword ptr [edx]
  { double v=(double)rt_f32(R32((uint32_t)(edx))); y2=y2-v; }
  // 0x4f4654: fstp st(1)
  y1=y2; (void)0;
  // 0x4f4656: fld dword ptr [esp + 0x44]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x44u))));
  // 0x4f465a: fsub dword ptr [edx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x8u))); y2=y2-v; }
  // 0x4f465d: fld st(0)
  { double v=y2; y3=(v); }
  // 0x4f465f: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x4f4661: fld st(2)
  { double v=y1; y4=(v); }
  // 0x4f4663: fmul st(3)
  { double v=y1; y4=y4*v; }
  // 0x4f4665: faddp st(1)
  y3=y3+y4; (void)0;
  // 0x4f4667: fcomp dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); rt_fcom(c, y3, v); (void)0; }
  // 0x4f466b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x4f466d: fstp st(0)
  y2=y2; (void)0;
  // 0x4f466f: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f4672: fstp st(0)
  y1=y1; (void)0;
  // 0x4f4674: je 0x4f4395
  if ((fr==0)) goto L_004f4395;
  // 0x4f467a: mov edx, dword ptr [edx + 4]
  edx=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x4f467d: mov dword ptr [edi + 8], edx
  W32((uint32_t)(edi+0x8u),edx);
  // 0x4f4680: mov dword ptr [edi], 1
  W32((uint32_t)(edi),0x1u);
  // 0x4f4686: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4f4687: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4f468c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4f468d: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f4690: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004f4691:;
  // 0x4f4691: fadd dword ptr [edx]
  { double v=(double)rt_f32(R32((uint32_t)(edx))); y1=y1+v; }
  // 0x4f4693: mov eax, dword ptr [esp + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x4f4697: mov dword ptr [edi + 8], eax
  W32((uint32_t)(edi+0x8u),eax);
  // 0x4f469a: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4f469f: fstp dword ptr [edi + 4]
  W32((uint32_t)(edi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x4f46a2: fld dword ptr [esp + 0x44]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x44u))));
  // 0x4f46a6: fadd dword ptr [edx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x8u))); y1=y1+v; }
  // 0x4f46a9: mov dword ptr [edi], 1
  W32((uint32_t)(edi),0x1u);
  // 0x4f46af: fstp dword ptr [edi + 0xc]
  W32((uint32_t)(edi+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x4f46b2: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4f46b3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4f46b4: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f46b7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004f427f(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0,x0=0.0,x1=0.0; x0=c->st[(ft0+0)&7u];x1=c->st[(ft0+1)&7u];
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4f427f: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x4f4280: fcompp 
  rt_fcom(c, x0, x1); (void)0; (void)0;
  // 0x4f4282: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-2)))&0xffffu);
  // 0x4f4284: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f4287: je 0x4f4395
  if ((fr==0)) goto L_004f4395;
  // 0x4f428d: fld dword ptr [esi + 4]
  x1=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x4f4290: fld dword ptr [ecx + 4]
  x0=((double)rt_f32(R32((uint32_t)(ecx+0x4u))));
  // 0x4f4293: fst dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)x0));
  // 0x4f4297: fcomp st(1)
  rt_fcom(c, x0, x1); (void)0;
  // 0x4f4299: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-1)))&0xffffu);
  // 0x4f429b: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f429e: jne 0x4f42a6
  if ((fr!=0)) goto L_004f42a6;
  // 0x4f42a0: fstp st(0)
  x1=x1; (void)0;
  // 0x4f42a2: fld dword ptr [esp + 0x3c]
  x1=((double)rt_f32(R32((uint32_t)(esp+0x3cu))));
L_004f42a6:;
  // 0x4f42a6: fcomp dword ptr [edx + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x14u))); rt_fcom(c, x1, v); (void)0; }
  // 0x4f42a9: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-2)))&0xffffu);
  // 0x4f42ab: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f42ae: jnp 0x4f4395
  if (!pf) goto L_004f4395;
  // 0x4f42b4: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4f42b7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f42b8: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x4f42bb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f42bc: call 0x4f2d40
  esp-=4; W32(esp,0x4f42c1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-2))&7u; F_004f2d40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;x1=c->st[(ft0+(1))&7u];
  // 0x4f42c1: fcomp dword ptr [edx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x4u))); rt_fcom(c, x1, v); (void)0; }
  // 0x4f42c4: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f42c7: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-2)))&0xffffu);
  // 0x4f42c9: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f42cc: je 0x4f4395
  if ((fr==0)) goto L_004f4395;
  // 0x4f42d2: fld dword ptr [ecx]
  x1=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x4f42d4: mov eax, dword ptr [edx + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(edx+0x1cu)));
  // 0x4f42d7: fsub dword ptr [edx]
  { double v=(double)rt_f32(R32((uint32_t)(edx))); x1=x1-v; }
  // 0x4f42d9: mov dword ptr [esp + 0x44], eax
  W32((uint32_t)(esp+0x44u),eax);
  // 0x4f42dd: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)x1)); (void)0;
  // 0x4f42e1: fld dword ptr [ecx + 8]
  x1=((double)rt_f32(R32((uint32_t)(ecx+0x8u))));
  // 0x4f42e4: fsub dword ptr [edx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x8u))); x1=x1-v; }
  // 0x4f42e7: fstp dword ptr [esp + 0x40]
  W32((uint32_t)(esp+0x40u), rt_u32f((float)x1)); (void)0;
  // 0x4f42eb: fld dword ptr [esi]
  x1=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x4f42ed: fsub dword ptr [edx]
  { double v=(double)rt_f32(R32((uint32_t)(edx))); x1=x1-v; }
  // 0x4f42ef: fstp dword ptr [esp + 0x48]
  W32((uint32_t)(esp+0x48u), rt_u32f((float)x1)); (void)0;
  // 0x4f42f3: fld dword ptr [esi + 8]
  x1=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x4f42f6: fsub dword ptr [edx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x8u))); x1=x1-v; }
  // 0x4f42f9: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)x1)); (void)0;
  // 0x4f42fd: fld dword ptr [esp + 0x10]
  x1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4f4301: fsub dword ptr [esp + 0x40]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x40u))); x1=x1-v; }
  // 0x4f4305: fst dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)x1));
  // 0x4f4309: fld dword ptr [esp + 0x48]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x48u))));
  // 0x4f430d: fsub dword ptr [esp + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x3cu))); x0=x0-v; }
  // 0x4f4311: fst dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)x0));
  // 0x4f4315: fld st(0)
  { double v=x0; y1=(v); }
  // 0x4f4317: fmul st(1)
  { double v=x0; y1=y1*v; }
  // 0x4f4319: fld st(2)
  { double v=x1; y2=(v); }
  // 0x4f431b: fmul st(3)
  { double v=x1; y2=y2*v; }
  // 0x4f431d: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x4f431f: fstp st(2)
  x1=y1; (void)0;
  // 0x4f4321: fstp st(0)
  x0=x0; (void)0;
  // 0x4f4323: fld dword ptr [esp + 0x3c]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x3cu))));
  // 0x4f4327: fmul dword ptr [esp + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x3cu))); x0=x0*v; }
  // 0x4f432b: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)x0)); (void)0;
  // 0x4f432f: fld dword ptr [esp + 0x40]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x40u))));
  // 0x4f4333: fmul dword ptr [esp + 0x40]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x40u))); x0=x0*v; }
  // 0x4f4337: fadd dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); x0=x0+v; }
  // 0x4f433b: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)x0)); (void)0;
  // 0x4f433f: fld dword ptr [esp + 0x10]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4f4343: fmul dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); x0=x0*v; }
  // 0x4f4347: fld dword ptr [esp + 0x48]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x48u))));
  // 0x4f434b: fmul dword ptr [esp + 0x48]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x48u))); y1=y1*v; }
  // 0x4f434f: faddp st(1)
  x0=x0+y1; (void)0;
  // 0x4f4351: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)x0)); (void)0;
  // 0x4f4355: fld dword ptr [esp + 0x44]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x44u))));
  // 0x4f4359: fmul dword ptr [esp + 0x44]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x44u))); x0=x0*v; }
  // 0x4f435d: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)x0)); (void)0;
  // 0x4f4361: fld dword ptr [esp + 8]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x4f4365: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4f4369: fcomp dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); rt_fcom(c, x0, v); (void)0; }
  // 0x4f436d: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x4f4371: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-1)))&0xffffu);
  // 0x4f4373: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f4376: jne 0x4f439d
  if ((fr!=0)) goto L_004f439d;
  // 0x4f4378: fld dword ptr [esp + 8]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x4f437c: fsqrt 
  x0=sqrt(x0);
  // 0x4f437e: fsub dword ptr [esp + 0x44]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x44u))); x0=x0-v; }
  // 0x4f4382: fld st(0)
  { double v=x0; y1=(v); }
  // 0x4f4384: fmul st(1)
  { double v=x0; y1=y1*v; }
  // 0x4f4386: fld st(2)
  { double v=x1; y2=(v); }
  // 0x4f4388: fcompp 
  rt_fcom(c, y2, y1); (void)0; (void)0;
  // 0x4f438a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4f438c: fstp st(0)
  x0=x0; (void)0;
  // 0x4f438e: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f4391: jp 0x4f439d
  if (pf) goto L_004f439d;
  // 0x4f4393: fstp st(0)
  x1=x1; (void)0;
L_004f4395:;
  // 0x4f4395: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4f4396: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4f4398: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4f4399: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f439c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-2))&7u; return;
L_004f439d:;
  // 0x4f439d: fld dword ptr [esp + 0xc]
  x0=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x4f43a1: fcomp dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); rt_fcom(c, x0, v); (void)0; }
  // 0x4f43a5: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-1)))&0xffffu);
  // 0x4f43a7: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f43aa: jp 0x4f43d1
  if (pf) goto L_004f43d1;
  // 0x4f43ac: fld dword ptr [esp + 0x18]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x4f43b0: fsqrt 
  x0=sqrt(x0);
  // 0x4f43b2: fsub dword ptr [esp + 0x44]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x44u))); x0=x0-v; }
  // 0x4f43b6: fld st(0)
  { double v=x0; y1=(v); }
  // 0x4f43b8: fmul st(1)
  { double v=x0; y1=y1*v; }
  // 0x4f43ba: fxch st(1)
  { double v=y1; y1=x0; x0=v; }
  // 0x4f43bc: fxch st(2)
  { double v=y1; y1=x1; x1=v; }
  // 0x4f43be: fcompp 
  rt_fcom(c, y1, x0); (void)0; (void)0;
  // 0x4f43c0: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-1)))&0xffffu);
  // 0x4f43c2: fstp st(0)
  x1=x1; (void)0;
  // 0x4f43c4: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f43c7: jp 0x4f43d3
  if (pf) goto L_004f43d3;
  // 0x4f43c9: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4f43ca: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4f43cc: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4f43cd: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f43d0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-2))&7u; return;
L_004f43d1:;
  // 0x4f43d1: fstp st(0)
  x1=x1; (void)0;
L_004f43d3:;
  // 0x4f43d3: fld dword ptr [esp + 8]
  x1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x4f43d7: fcomp dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); rt_fcom(c, x1, v); (void)0; }
  // 0x4f43db: fld dword ptr [esp + 0x3c]
  x1=((double)rt_f32(R32((uint32_t)(esp+0x3cu))));
  // 0x4f43df: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-1)))&0xffffu);
  // 0x4f43e1: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f43e4: jne 0x4f44de
  if ((fr!=0)) goto L_004f44de;
  // 0x4f43ea: fcomp dword ptr [esp + 0x48]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x48u))); rt_fcom(c, x1, v); (void)0; }
  // 0x4f43ee: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-2)))&0xffffu);
  // 0x4f43f0: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f43f3: jnp 0x4f44a5
  if (!pf) goto L_004f44a5;
  // 0x4f43f9: fld dword ptr [esp + 0x20]
  x1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x4f43fd: fdiv dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); x1=x1/v; }
  // 0x4f4401: fst dword ptr [esp + 0x44]
  W32((uint32_t)(esp+0x44u), rt_u32f((float)x1));
  // 0x4f4405: fmul dword ptr [esp + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x3cu))); x1=x1*v; }
  // 0x4f4409: fsubr dword ptr [esp + 0x40]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x40u))); x1=v-x1; }
  // 0x4f440d: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)x1)); (void)0;
  // 0x4f4411: fld dword ptr [esp + 0x44]
  x1=((double)rt_f32(R32((uint32_t)(esp+0x44u))));
  // 0x4f4415: fmul dword ptr [esp + 0x44]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x44u))); x1=x1*v; }
  // 0x4f4419: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); x1=x1+v; }
  // 0x4f441f: fst dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)x1));
  // 0x4f4423: fmul dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); x1=x1*v; }
  // 0x4f4427: fld dword ptr [esp + 8]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x4f442b: fmul dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); x0=x0*v; }
  // 0x4f442f: fsubp st(1)
  x1=x1-x0; (void)0;
  // 0x4f4431: fst dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)x1));
  // 0x4f4435: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, x1, v); (void)0; }
  // 0x4f443b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-2)))&0xffffu);
  // 0x4f443d: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f4440: jnp 0x4f4395
  if (!pf) goto L_004f4395;
  // 0x4f4446: fld dword ptr [0x68e858]
  x1=((double)rt_f32(R32((uint32_t)(0x68e858u))));
  // 0x4f444c: fdiv dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); x1=x1/v; }
  // 0x4f4450: fmul dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); x1=x1*v; }
  // 0x4f4454: fmul dword ptr [esp + 0x44]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x44u))); x1=x1*v; }
  // 0x4f4458: fld dword ptr [esp + 0x24]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x4f445c: fsqrt 
  x0=sqrt(x0);
  // 0x4f445e: fdiv dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); x0=x0/v; }
  // 0x4f4462: fld dword ptr [esp + 0x3c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x3cu))));
  // 0x4f4466: fsubr st(1)
  { double v=x0; y1=v-y1; }
  // 0x4f4468: fabs 
  y1=fabs(y1);
  // 0x4f446a: fld st(1)
  { double v=x0; y2=(v); }
  // 0x4f446c: fchs 
  y2=-y2;
  // 0x4f446e: fsub dword ptr [esp + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x3cu))); y2=y2-v; }
  // 0x4f4472: fabs 
  y2=fabs(y2);
  // 0x4f4474: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x4f4476: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x4f4478: fcompp 
  rt_fcom(c, y2, y1); (void)0; (void)0;
  // 0x4f447a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4f447c: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f447f: jne 0x4f4493
  if ((fr!=0)) goto L_004f4493;
  // 0x4f4481: faddp st(1)
  x1=x1+x0; (void)0;
  // 0x4f4483: fld dword ptr [esp + 0x44]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x44u))));
  // 0x4f4487: fmul st(1)
  { double v=x1; x0=x0*v; }
  // 0x4f4489: fadd dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); x0=x0+v; }
  // 0x4f448d: fstp dword ptr [esp + 0x44]
  W32((uint32_t)(esp+0x44u), rt_u32f((float)x0)); (void)0;
  // 0x4f4491: jmp 0x4f44ea
  goto L_004f44ea;
L_004f4493:;
  // 0x4f4493: fsubp st(1)
  x1=x1-x0; (void)0;
  // 0x4f4495: fld dword ptr [esp + 0x44]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x44u))));
  // 0x4f4499: fmul st(1)
  { double v=x1; x0=x0*v; }
  // 0x4f449b: fadd dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); x0=x0+v; }
  // 0x4f449f: fstp dword ptr [esp + 0x44]
  W32((uint32_t)(esp+0x44u), rt_u32f((float)x0)); (void)0;
  // 0x4f44a3: jmp 0x4f44ea
  goto L_004f44ea;
L_004f44a5:;
  // 0x4f44a5: fld dword ptr [esp + 0x3c]
  x1=((double)rt_f32(R32((uint32_t)(esp+0x3cu))));
  // 0x4f44a9: fld dword ptr [esp + 0xc]
  x0=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x4f44ad: fsub dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); x0=x0-v; }
  // 0x4f44b1: fsqrt 
  x0=sqrt(x0);
  // 0x4f44b3: fst dword ptr [esp + 0x44]
  W32((uint32_t)(esp+0x44u), rt_u32f((float)x0));
  // 0x4f44b7: fchs 
  x0=-x0;
  // 0x4f44b9: fld dword ptr [esp + 0x44]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x44u))));
  // 0x4f44bd: fsub dword ptr [esp + 0x40]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x40u))); y1=y1-v; }
  // 0x4f44c1: fabs 
  y1=fabs(y1);
  // 0x4f44c3: fld st(1)
  { double v=x0; y2=(v); }
  // 0x4f44c5: fsub dword ptr [esp + 0x40]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x40u))); y2=y2-v; }
  // 0x4f44c9: fabs 
  y2=fabs(y2);
  // 0x4f44cb: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x4f44cd: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x4f44cf: fcompp 
  rt_fcom(c, y2, y1); (void)0; (void)0;
  // 0x4f44d1: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4f44d3: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f44d6: jp 0x4f44e8
  if (pf) goto L_004f44e8;
  // 0x4f44d8: fstp dword ptr [esp + 0x44]
  W32((uint32_t)(esp+0x44u), rt_u32f((float)x0)); (void)0;
  // 0x4f44dc: jmp 0x4f44ea
  goto L_004f44ea;
L_004f44de:;
  // 0x4f44de: mov eax, dword ptr [esp + 0x40]
  eax=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x4f44e2: mov dword ptr [esp + 0x44], eax
  W32((uint32_t)(esp+0x44u),eax);
  // 0x4f44e6: jmp 0x4f44ea
  goto L_004f44ea;
L_004f44e8:;
  // 0x4f44e8: fstp st(0)
  x0=x0; (void)0;
L_004f44ea:;
  // 0x4f44ea: fld dword ptr [esp + 0x3c]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x3cu))));
  // 0x4f44ee: fcomp dword ptr [esp + 0x48]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x48u))); rt_fcom(c, x0, v); (void)0; }
  // 0x4f44f2: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-1)))&0xffffu);
  // 0x4f44f4: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f44f7: jnp 0x4f4514
  if (!pf) goto L_004f4514;
  // 0x4f44f9: fld dword ptr [esp + 0x3c]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x3cu))));
  // 0x4f44fd: fsubr st(1)
  { double v=x1; x0=v-x0; }
  // 0x4f44ff: fdiv dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); x0=x0/v; }
  // 0x4f4503: fld dword ptr [esi + 4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x4f4506: fsub dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); y1=y1-v; }
  // 0x4f4509: fmulp st(1)
  x0=x0*y1; (void)0;
  // 0x4f450b: fadd dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); x0=x0+v; }
  // 0x4f450e: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)x0)); (void)0;
  // 0x4f4512: jmp 0x4f4547
  goto L_004f4547;
L_004f4514:;
  // 0x4f4514: fld dword ptr [esp + 0x40]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x40u))));
  // 0x4f4518: fcomp dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); rt_fcom(c, x0, v); (void)0; }
  // 0x4f451c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-1)))&0xffffu);
  // 0x4f451e: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f4521: jnp 0x4f4540
  if (!pf) goto L_004f4540;
  // 0x4f4523: fld dword ptr [esp + 0x44]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x44u))));
  // 0x4f4527: fsub dword ptr [esp + 0x40]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x40u))); x0=x0-v; }
  // 0x4f452b: fdiv dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); x0=x0/v; }
  // 0x4f452f: fld dword ptr [esi + 4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x4f4532: fsub dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); y1=y1-v; }
  // 0x4f4535: fmulp st(1)
  x0=x0*y1; (void)0;
  // 0x4f4537: fadd dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); x0=x0+v; }
  // 0x4f453a: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)x0)); (void)0;
  // 0x4f453e: jmp 0x4f4547
  goto L_004f4547;
L_004f4540:;
  // 0x4f4540: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x4f4543: mov dword ptr [esp + 0x3c], eax
  W32((uint32_t)(esp+0x3cu),eax);
L_004f4547:;
  // 0x4f4547: fld dword ptr [esp + 0x3c]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x3cu))));
  // 0x4f454b: fcomp dword ptr [edx + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x14u))); rt_fcom(c, x0, v); (void)0; }
  // 0x4f454e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-1)))&0xffffu);
  // 0x4f4550: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f4553: jp 0x4f45ec
  if (pf) goto L_004f45ec;
  // 0x4f4559: fstp st(0)
  x1=x1; (void)0;
  // 0x4f455b: fld dword ptr [esi]
  x1=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x4f455d: fsub dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); x1=x1-v; }
  // 0x4f455f: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)x1)); (void)0;
  // 0x4f4563: fld dword ptr [esi + 4]
  x1=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x4f4566: fsub dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); x1=x1-v; }
  // 0x4f4569: fld dword ptr [esi + 8]
  x0=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x4f456c: fsub dword ptr [ecx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x8u))); x0=x0-v; }
  // 0x4f456f: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)x0)); (void)0;
  // 0x4f4573: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, x1, v);  }
  // 0x4f4579: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-1)))&0xffffu);
  // 0x4f457b: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f457e: jp 0x4f458a
  if (pf) goto L_004f458a;
  // 0x4f4580: fstp st(0)
  x1=x1; (void)0;
  // 0x4f4582: fld dword ptr [0x68a868]
  x1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x4f4588: jmp 0x4f4592
  goto L_004f4592;
L_004f458a:;
  // 0x4f458a: fld dword ptr [edx + 0x14]
  x0=((double)rt_f32(R32((uint32_t)(edx+0x14u))));
  // 0x4f458d: fsub dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); x0=x0-v; }
  // 0x4f4590: fdivrp st(1)
  x1=x0/x1; (void)0;
L_004f4592:;
  // 0x4f4592: fld dword ptr [esp + 0x28]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x4f4596: fmul st(1)
  { double v=x1; x0=x0*v; }
  // 0x4f4598: fadd dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); x0=x0+v; }
  // 0x4f459a: fst dword ptr [edi + 4]
  W32((uint32_t)(edi+0x4u), rt_u32f((float)x0));
  // 0x4f459d: fld dword ptr [esp + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x4f45a1: fmul st(2)
  { double v=x1; y1=y1*v; }
  // 0x4f45a3: fadd dword ptr [ecx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x8u))); y1=y1+v; }
  // 0x4f45a6: fst dword ptr [esp + 0x44]
  W32((uint32_t)(esp+0x44u), rt_u32f((float)y1));
  // 0x4f45aa: fstp dword ptr [edi + 0xc]
  W32((uint32_t)(edi+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x4f45ad: fsub dword ptr [edx]
  { double v=(double)rt_f32(R32((uint32_t)(edx))); x0=x0-v; }
  // 0x4f45af: fstp st(1)
  x1=x0; (void)0;
  // 0x4f45b1: fld dword ptr [esp + 0x44]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x44u))));
  // 0x4f45b5: fsub dword ptr [edx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x8u))); x0=x0-v; }
  // 0x4f45b8: fld st(0)
  { double v=x0; y1=(v); }
  // 0x4f45ba: fmul st(1)
  { double v=x0; y1=y1*v; }
  // 0x4f45bc: fld st(2)
  { double v=x1; y2=(v); }
  // 0x4f45be: fmul st(3)
  { double v=x1; y2=y2*v; }
  // 0x4f45c0: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x4f45c2: fcomp dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4f45c6: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4f45c8: fstp st(0)
  x0=x0; (void)0;
  // 0x4f45ca: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f45cd: fstp st(0)
  x1=x1; (void)0;
  // 0x4f45cf: je 0x4f4395
  if ((fr==0)) goto L_004f4395;
  // 0x4f45d5: mov ecx, dword ptr [edx + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x14u)));
  // 0x4f45d8: mov dword ptr [edi + 8], ecx
  W32((uint32_t)(edi+0x8u),ecx);
  // 0x4f45db: mov dword ptr [edi], 1
  W32((uint32_t)(edi),0x1u);
  // 0x4f45e1: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4f45e2: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4f45e7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4f45e8: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f45eb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-2))&7u; return;
L_004f45ec:;
  // 0x4f45ec: fld dword ptr [esp + 0x3c]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x3cu))));
  // 0x4f45f0: fcomp dword ptr [edx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x4u))); rt_fcom(c, x0, v); (void)0; }
  // 0x4f45f3: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-1)))&0xffffu);
  // 0x4f45f5: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f45f8: jne 0x4f4691
  if ((fr!=0)) goto L_004f4691;
  // 0x4f45fe: fstp st(0)
  x1=x1; (void)0;
  // 0x4f4600: fld dword ptr [esi]
  x1=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x4f4602: fsub dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); x1=x1-v; }
  // 0x4f4604: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)x1)); (void)0;
  // 0x4f4608: fld dword ptr [esi + 4]
  x1=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x4f460b: fsub dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); x1=x1-v; }
  // 0x4f460e: fld dword ptr [esi + 8]
  x0=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x4f4611: fsub dword ptr [ecx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x8u))); x0=x0-v; }
  // 0x4f4614: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)x0)); (void)0;
  // 0x4f4618: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, x1, v);  }
  // 0x4f461e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-1)))&0xffffu);
  // 0x4f4620: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f4623: jp 0x4f462f
  if (pf) goto L_004f462f;
  // 0x4f4625: fstp st(0)
  x1=x1; (void)0;
  // 0x4f4627: fld dword ptr [0x68a868]
  x1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x4f462d: jmp 0x4f4637
  goto L_004f4637;
L_004f462f:;
  // 0x4f462f: fld dword ptr [edx + 4]
  x0=((double)rt_f32(R32((uint32_t)(edx+0x4u))));
  // 0x4f4632: fsub dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); x0=x0-v; }
  // 0x4f4635: fdivrp st(1)
  x1=x0/x1; (void)0;
L_004f4637:;
  // 0x4f4637: fld dword ptr [esp + 0x28]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x4f463b: fmul st(1)
  { double v=x1; x0=x0*v; }
  // 0x4f463d: fadd dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); x0=x0+v; }
  // 0x4f463f: fst dword ptr [edi + 4]
  W32((uint32_t)(edi+0x4u), rt_u32f((float)x0));
  // 0x4f4642: fld dword ptr [esp + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x4f4646: fmul st(2)
  { double v=x1; y1=y1*v; }
  // 0x4f4648: fadd dword ptr [ecx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x8u))); y1=y1+v; }
  // 0x4f464b: fst dword ptr [esp + 0x44]
  W32((uint32_t)(esp+0x44u), rt_u32f((float)y1));
  // 0x4f464f: fstp dword ptr [edi + 0xc]
  W32((uint32_t)(edi+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x4f4652: fsub dword ptr [edx]
  { double v=(double)rt_f32(R32((uint32_t)(edx))); x0=x0-v; }
  // 0x4f4654: fstp st(1)
  x1=x0; (void)0;
  // 0x4f4656: fld dword ptr [esp + 0x44]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x44u))));
  // 0x4f465a: fsub dword ptr [edx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x8u))); x0=x0-v; }
  // 0x4f465d: fld st(0)
  { double v=x0; y1=(v); }
  // 0x4f465f: fmul st(1)
  { double v=x0; y1=y1*v; }
  // 0x4f4661: fld st(2)
  { double v=x1; y2=(v); }
  // 0x4f4663: fmul st(3)
  { double v=x1; y2=y2*v; }
  // 0x4f4665: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x4f4667: fcomp dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4f466b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4f466d: fstp st(0)
  x0=x0; (void)0;
  // 0x4f466f: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f4672: fstp st(0)
  x1=x1; (void)0;
  // 0x4f4674: je 0x4f4395
  if ((fr==0)) goto L_004f4395;
  // 0x4f467a: mov edx, dword ptr [edx + 4]
  edx=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x4f467d: mov dword ptr [edi + 8], edx
  W32((uint32_t)(edi+0x8u),edx);
  // 0x4f4680: mov dword ptr [edi], 1
  W32((uint32_t)(edi),0x1u);
  // 0x4f4686: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4f4687: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4f468c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4f468d: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f4690: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-2))&7u; return;
L_004f4691:;
  // 0x4f4691: fadd dword ptr [edx]
  { double v=(double)rt_f32(R32((uint32_t)(edx))); x1=x1+v; }
  // 0x4f4693: mov eax, dword ptr [esp + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x4f4697: mov dword ptr [edi + 8], eax
  W32((uint32_t)(edi+0x8u),eax);
  // 0x4f469a: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4f469f: fstp dword ptr [edi + 4]
  W32((uint32_t)(edi+0x4u), rt_u32f((float)x1)); (void)0;
  // 0x4f46a2: fld dword ptr [esp + 0x44]
  x1=((double)rt_f32(R32((uint32_t)(esp+0x44u))));
  // 0x4f46a6: fadd dword ptr [edx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x8u))); x1=x1+v; }
  // 0x4f46a9: mov dword ptr [edi], 1
  W32((uint32_t)(edi),0x1u);
  // 0x4f46af: fstp dword ptr [edi + 0xc]
  W32((uint32_t)(edi+0xcu), rt_u32f((float)x1)); (void)0;
  // 0x4f46b2: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4f46b3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4f46b4: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f46b7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-2))&7u; return;
}

void F_004f46c0(CPU *c) {
  uint32_t ft0=c->ftop; double y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4f46c0: sub esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f46c3: mov eax, dword ptr [esp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x4f46c7: mov ecx, dword ptr [esp + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x4f46cb: mov dword ptr [ecx], 0
  W32((uint32_t)(ecx),0x0u);
  // 0x4f46d1: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4f46d3: mov dword ptr [esp], edx
  W32((uint32_t)(esp),edx);
  // 0x4f46d7: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4f46da: mov eax, dword ptr [eax + 8]
  eax=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4f46dd: mov dword ptr [esp + 0x2c], eax
  W32((uint32_t)(esp+0x2cu),eax);
  // 0x4f46e1: mov eax, dword ptr [esp + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x4f46e5: mov dword ptr [esp + 0x18], edx
  W32((uint32_t)(esp+0x18u),edx);
  // 0x4f46e9: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4f46eb: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x4f46ef: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4f46f2: mov eax, dword ptr [eax + 8]
  eax=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4f46f5: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x4f46f9: mov eax, dword ptr [esp + 0x34]
  eax=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x4f46fd: mov dword ptr [esp + 0xc], edx
  W32((uint32_t)(esp+0xcu),edx);
  // 0x4f4701: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4f4703: mov dword ptr [esp + 4], edx
  W32((uint32_t)(esp+0x4u),edx);
  // 0x4f4707: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4f470a: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x4f470e: mov dword ptr [esp + 0x34], edx
  W32((uint32_t)(esp+0x34u),edx);
  // 0x4f4712: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4f4715: mov dword ptr [esp + 8], edx
  W32((uint32_t)(esp+0x8u),edx);
  // 0x4f4719: mov edx, dword ptr [eax + 0x14]
  edx=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x4f471c: mov eax, dword ptr [eax + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(eax+0x1cu)));
  // 0x4f471f: mov dword ptr [esp + 0x30], eax
  W32((uint32_t)(esp+0x30u),eax);
  // 0x4f4723: fsub dword ptr [esp + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x30u))); y1=y1-v; }
  // 0x4f4727: mov dword ptr [esp + 0x28], edx
  W32((uint32_t)(esp+0x28u),edx);
  // 0x4f472b: fld dword ptr [esp]
  y2=((double)rt_f32(R32((uint32_t)(esp))));
  // 0x4f472f: fcomp st(1)
  rt_fcom(c, y2, y1); (void)0;
  // 0x4f4731: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4f4733: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f4736: jp 0x4f4749
  if (pf) goto L_004f4749;
  // 0x4f4738: fld dword ptr [esp + 0x10]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4f473c: fcomp st(1)
  rt_fcom(c, y2, y1); (void)0;
  // 0x4f473e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4f4740: fstp st(0)
  y1=y1; (void)0;
  // 0x4f4742: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f4745: jnp 0x4f476f
  if (!pf) goto L_004f476f;
  // 0x4f4747: jmp 0x4f474b
  goto L_004f474b;
L_004f4749:;
  // 0x4f4749: fstp st(0)
  y1=y1; (void)0;
L_004f474b:;
  // 0x4f474b: fld dword ptr [esp + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x4f474f: fadd dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); y1=y1+v; }
  // 0x4f4753: fld dword ptr [esp]
  y2=((double)rt_f32(R32((uint32_t)(esp))));
  // 0x4f4757: fcomp st(1)
  rt_fcom(c, y2, y1); (void)0;
  // 0x4f4759: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4f475b: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f475e: jne 0x4f4775
  if ((fr!=0)) goto L_004f4775;
  // 0x4f4760: fld dword ptr [esp + 0x10]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4f4764: fcomp st(1)
  rt_fcom(c, y2, y1); (void)0;
  // 0x4f4766: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4f4768: fstp st(0)
  y1=y1; (void)0;
  // 0x4f476a: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f476d: jne 0x4f4777
  if ((fr!=0)) goto L_004f4777;
L_004f476f:;
  // 0x4f476f: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4f4771: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f4774: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004f4775:;
  // 0x4f4775: fstp st(0)
  y1=y1; (void)0;
L_004f4777:;
  // 0x4f4777: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x4f477b: fsub dword ptr [esp + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x30u))); y1=y1-v; }
  // 0x4f477f: fld dword ptr [esp + 0x2c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x4f4783: fcomp st(1)
  rt_fcom(c, y2, y1); (void)0;
  // 0x4f4785: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4f4787: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f478a: jp 0x4f479d
  if (pf) goto L_004f479d;
  // 0x4f478c: fld dword ptr [esp + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x4f4790: fcomp st(1)
  rt_fcom(c, y2, y1); (void)0;
  // 0x4f4792: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4f4794: fstp st(0)
  y1=y1; (void)0;
  // 0x4f4796: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f4799: jnp 0x4f47c3
  if (!pf) goto L_004f47c3;
  // 0x4f479b: jmp 0x4f479f
  goto L_004f479f;
L_004f479d:;
  // 0x4f479d: fstp st(0)
  y1=y1; (void)0;
L_004f479f:;
  // 0x4f479f: fld dword ptr [esp + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x4f47a3: fadd dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); y1=y1+v; }
  // 0x4f47a7: fld dword ptr [esp + 0x2c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x4f47ab: fcomp st(1)
  rt_fcom(c, y2, y1); (void)0;
  // 0x4f47ad: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4f47af: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f47b2: jne 0x4f47c9
  if ((fr!=0)) goto L_004f47c9;
  // 0x4f47b4: fld dword ptr [esp + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x4f47b8: fcomp st(1)
  rt_fcom(c, y2, y1); (void)0;
  // 0x4f47ba: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4f47bc: fstp st(0)
  y1=y1; (void)0;
  // 0x4f47be: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f47c1: jne 0x4f47cb
  if ((fr!=0)) goto L_004f47cb;
L_004f47c3:;
  // 0x4f47c3: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4f47c5: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f47c8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004f47c9:;
  // 0x4f47c9: fstp st(0)
  y1=y1; (void)0;
L_004f47cb:;
  // 0x4f47cb: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x4f47cf: fcomp dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4f47d3: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4f47d5: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f47d8: jp 0x4f47e9
  if (pf) goto L_004f47e9;
  // 0x4f47da: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x4f47de: fcomp dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4f47e2: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4f47e4: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f47e7: jnp 0x4f47c3
  if (!pf) goto L_004f47c3;
L_004f47e9:;
  // 0x4f47e9: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x4f47ed: fcomp dword ptr [esp + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x34u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4f47f1: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4f47f3: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f47f6: jne 0x4f4807
  if ((fr!=0)) goto L_004f4807;
  // 0x4f47f8: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x4f47fc: fcomp dword ptr [esp + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x34u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4f4800: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4f4802: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f4805: je 0x4f47c3
  if ((fr==0)) goto L_004f47c3;
L_004f4807:;
  // 0x4f4807: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4f480b: fsub dword ptr [esp]
  { double v=(double)rt_f32(R32((uint32_t)(esp))); y1=y1-v; }
  // 0x4f480f: fld dword ptr [esp + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x4f4813: fsub dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); y2=y2-v; }
  // 0x4f4817: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y2)); (void)0;
  // 0x4f481b: fld dword ptr [esp + 4]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x4f481f: fsub dword ptr [esp]
  { double v=(double)rt_f32(R32((uint32_t)(esp))); y2=y2-v; }
  // 0x4f4823: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y2)); (void)0;
  // 0x4f4827: fld dword ptr [esp + 8]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x4f482b: fsub dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); y2=y2-v; }
  // 0x4f482f: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y2)); (void)0;
  // 0x4f4833: fld dword ptr [esp + 4]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x4f4837: fsub dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y2=y2-v; }
  // 0x4f483b: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y2)); (void)0;
  // 0x4f483f: fld dword ptr [esp + 8]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x4f4843: fsub dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y2=y2-v; }
  // 0x4f4847: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y2)); (void)0;
  // 0x4f484b: fld dword ptr [esp + 0x30]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x4f484f: fmul dword ptr [esp + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x30u))); y2=y2*v; }
  // 0x4f4853: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y2)); (void)0;
  // 0x4f4857: fld dword ptr [esp + 0x28]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x4f485b: fmul dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y2=y2*v; }
  // 0x4f485f: fld st(1)
  { double v=y1; y3=(v); }
  // 0x4f4861: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x4f4863: faddp st(1)
  y2=y2+y3; (void)0;
  // 0x4f4865: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y2, v);  }
  // 0x4f486b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x4f486d: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f4870: jnp 0x4f49df
  if (!pf) goto L_004f49df;
  // 0x4f4876: fld dword ptr [esp + 0x18]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x4f487a: fmul dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y3=y3*v; }
  // 0x4f487e: fld dword ptr [esp + 0xc]
  y4=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x4f4882: fmul st(3)
  { double v=y1; y4=y4*v; }
  // 0x4f4884: faddp st(1)
  y3=y3+y4; (void)0;
  // 0x4f4886: fdiv st(1)
  { double v=y2; y3=y3/v; }
  // 0x4f4888: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y3)); (void)0;
  // 0x4f488c: fstp st(0)
  y2=y2; (void)0;
  // 0x4f488e: fmul dword ptr [esp + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x34u))); y1=y1*v; }
  // 0x4f4892: fadd dword ptr [esp]
  { double v=(double)rt_f32(R32((uint32_t)(esp))); y1=y1+v; }
  // 0x4f4896: fld dword ptr [esp + 0x34]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x4f489a: fmul dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y2=y2*v; }
  // 0x4f489e: fadd dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); y2=y2+v; }
  // 0x4f48a2: fld dword ptr [esp + 4]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x4f48a6: fsub st(2)
  { double v=y1; y3=y3-v; }
  // 0x4f48a8: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y3)); (void)0;
  // 0x4f48ac: fld dword ptr [esp + 8]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x4f48b0: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4f48b4: fsub st(1)
  { double v=y2; y3=y3-v; }
  // 0x4f48b6: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x4f48ba: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y3)); (void)0;
  // 0x4f48be: fstp st(0)
  y2=y2; (void)0;
  // 0x4f48c0: fstp st(0)
  y1=y1; (void)0;
  // 0x4f48c2: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x4f48c6: fld dword ptr [esp + 0x10]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4f48ca: fmul dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y2=y2*v; }
  // 0x4f48ce: fsubr dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y2=v-y2; }
  // 0x4f48d2: fld st(1)
  { double v=y1; y3=(v); }
  // 0x4f48d4: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x4f48d6: fsubp st(1)
  y2=y2-y3; (void)0;
  // 0x4f48d8: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y2, v); (void)0; }
  // 0x4f48de: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4f48e0: fstp st(0)
  y1=y1; (void)0;
  // 0x4f48e2: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f48e5: jnp 0x4f49e3
  if (!pf) goto L_004f49e3;
  // 0x4f48eb: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x4f48ef: fmul dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1*v; }
  // 0x4f48f3: fld dword ptr [esp + 0xc]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x4f48f7: fmul dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y2=y2*v; }
  // 0x4f48fb: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x4f48fd: fsub dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1-v; }
  // 0x4f4901: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4f4907: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4f4909: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f490c: jnp 0x4f495b
  if (!pf) goto L_004f495b;
  // 0x4f490e: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x4f4912: fmul dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1*v; }
  // 0x4f4916: fld dword ptr [esp + 0x20]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x4f491a: fmul dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y2=y2*v; }
  // 0x4f491e: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x4f4920: fsub dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1-v; }
  // 0x4f4924: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4f492a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4f492c: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f492f: jnp 0x4f495b
  if (!pf) goto L_004f495b;
  // 0x4f4931: fld dword ptr [esp + 0x34]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x4f4935: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4f493b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4f493d: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f4940: jnp 0x4f49e3
  if (!pf) goto L_004f49e3;
  // 0x4f4946: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x4f494c: fcomp dword ptr [esp + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x34u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4f4950: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4f4952: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f4955: jnp 0x4f49e3
  if (!pf) goto L_004f49e3;
L_004f495b:;
  // 0x4f495b: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4f495f: fld dword ptr [0x68a868]
  y1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x4f4965: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4f4969: mov dword ptr [esp + 0x28], edx
  W32((uint32_t)(esp+0x28u),edx);
  // 0x4f496d: fld dword ptr [esp + 0x28]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x4f4971: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x4f4975: fmul dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y2=y2*v; }
  // 0x4f4979: mov dword ptr [ecx], 1
  W32((uint32_t)(ecx),0x1u);
  // 0x4f497f: fld dword ptr [esp + 0x18]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x4f4983: mov dword ptr [esp + 0x2c], 0
  W32((uint32_t)(esp+0x2cu),0x0u);
  // 0x4f498b: fmul dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y3=y3*v; }
  // 0x4f498f: faddp st(1)
  y2=y2+y3; (void)0;
  // 0x4f4991: fst dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y2));
  // 0x4f4995: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y2, v); (void)0; }
  // 0x4f499b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4f499d: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f49a0: jnp 0x4f49c8
  if (!pf) goto L_004f49c8;
  // 0x4f49a2: fstp st(0)
  y1=y1; (void)0;
  // 0x4f49a4: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x4f49a8: fsqrt 
  y1=sqrt(y1);
  // 0x4f49aa: fdivr dword ptr [esp + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x30u))); y1=v/y1; }
  // 0x4f49ae: fsub dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1-v; }
  // 0x4f49b4: fst dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1));
  // 0x4f49b8: fmul dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1*v; }
  // 0x4f49bc: fld dword ptr [esp + 0x34]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x4f49c0: fmul dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y2=y2*v; }
  // 0x4f49c4: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y2)); (void)0;
L_004f49c8:;
  // 0x4f49c8: mov eax, dword ptr [esp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x4f49cc: fstp dword ptr [ecx + 0x14]
  W32((uint32_t)(ecx+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x4f49cf: mov dword ptr [ecx + 0x1c], eax
  W32((uint32_t)(ecx+0x1cu),eax);
  // 0x4f49d2: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4f49d4: mov dword ptr [ecx + 0x18], 0
  W32((uint32_t)(ecx+0x18u),0x0u);
  // 0x4f49db: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f49de: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004f49df:;
  // 0x4f49df: fstp st(0)
  y2=y2; (void)0;
  // 0x4f49e1: fstp st(0)
  y1=y1; (void)0;
L_004f49e3:;
  // 0x4f49e3: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4f49e5: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f49e8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}
