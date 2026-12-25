#include "x86rt.h"
#include "x86_funcs.h"

void F_00490000(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x490000: sbb dword ptr [eax], eax
  { uint32_t a=R32((uint32_t)(eax)), b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(eax),r); }
  // 0x490002: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x490004: mov edx, dword ptr [esp + 0x64]
  edx=(uint32_t)(R32((uint32_t)(esp+0x64u)));
  // 0x490008: mov eax, dword ptr [esp + 0x68]
  eax=(uint32_t)(R32((uint32_t)(esp+0x68u)));
  // 0x49000c: mov ecx, dword ptr [esp + 0x6c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x6cu)));
  // 0x490010: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x490014: mov edx, dword ptr [esp + 0x70]
  edx=(uint32_t)(R32((uint32_t)(esp+0x70u)));
  // 0x490018: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x49001c: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
  // 0x490020: mov dword ptr [esp + 0x20], edx
  W32((uint32_t)(esp+0x20u),edx);
  // 0x490024: jle 0x4900c4
  if (((fr==0||((fr>>31)&1u)))) goto L_004900c4;
  // 0x49002a: mov dword ptr [esp + 0x78], ebp
  W32((uint32_t)(esp+0x78u),ebp);
  // 0x49002e: mov edi, edi
  edi=(uint32_t)(edi);
L_00490030:;
  // 0x490030: add edi, 8
  { uint32_t a=edi, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x490033: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x490034: cmp ebx, 1
  { uint32_t a=ebx, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x490037: jle 0x49003b
  if (((int32_t)fa<=(int32_t)fb)) goto L_0049003b;
  // 0x490039: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
L_0049003b:;
  // 0x49003b: movsx ecx, word ptr [edi]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edi)));
  // 0x49003e: movsx edx, word ptr [edi + 2]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edi+0x2u)));
  // 0x490042: mov dword ptr [esp + 0x7c], ecx
  W32((uint32_t)(esp+0x7cu),ecx);
  // 0x490046: movsx ecx, word ptr [edi + 4]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edi+0x4u)));
  // 0x49004a: fild dword ptr [esp + 0x7c]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x7cu)));
  // 0x49004e: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x490050: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x490053: lea esi, [esp + eax + 0x34]
  esi=(uint32_t)((uint32_t)(esp+eax+0x34u));
  // 0x490057: mov dword ptr [esp + 0x7c], edx
  W32((uint32_t)(esp+0x7cu),edx);
  // 0x49005b: push 0x8e43bc
  { uint32_t v=0x8e43bcu; esp-=4; W32(esp,v); }
  // 0x490060: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x490062: lea ebp, [esp + eax + 0x58]
  ebp=(uint32_t)((uint32_t)(esp+eax+0x58u));
  // 0x490066: fild dword ptr [esp + 0x80]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x80u)));
  // 0x49006d: mov dword ptr [esp + 0x80], ecx
  W32((uint32_t)(esp+0x80u),ecx);
  // 0x490074: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x490075: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x490076: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x490079: fild dword ptr [esp + 0x88]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x88u)));
  // 0x490080: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x490083: call 0x62a874
  esp-=4; W32(esp,0x490088u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a874(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x490088: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x49008c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x49008d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x49008e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x49008f: call 0x62a874
  esp-=4; W32(esp,0x490094u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a874(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x490094: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x490099: sub eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x49009b: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x49009e: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x49009f: lea ecx, [esp + eax + 0x58]
  ecx=(uint32_t)((uint32_t)(esp+eax+0x58u));
  // 0x4900a3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4900a4: lea edx, [esp + eax + 0x3c]
  edx=(uint32_t)((uint32_t)(esp+eax+0x3cu));
  // 0x4900a8: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4900a9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4900aa: call 0x48c4e0
  esp-=4; W32(esp,0x4900afu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0048c4e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4900af: mov eax, dword ptr [esp + 0x88]
  eax=(uint32_t)(R32((uint32_t)(esp+0x88u)));
  // 0x4900b6: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4900b9: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4900ba: mov dword ptr [esp + 0x78], eax
  W32((uint32_t)(esp+0x78u),eax);
  // 0x4900be: jne 0x490030
  if (!zf) goto L_00490030;
L_004900c4:;
  // 0x4900c4: shl ebx, 4
  { uint32_t n=0x4u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4900c7: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x4900cb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4900cc: lea ecx, [esp + ebx + 0x58]
  ecx=(uint32_t)((uint32_t)(esp+ebx+0x58u));
  // 0x4900d0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4900d1: lea edx, [esp + ebx + 0x3c]
  edx=(uint32_t)((uint32_t)(esp+ebx+0x3cu));
  // 0x4900d5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4900d6: lea eax, [esp + 0x30]
  eax=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x4900da: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4900db: call 0x48c4e0
  esp-=4; W32(esp,0x4900e0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0048c4e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4900e0: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4900e3: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4900e4: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4900e5: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4900e6: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4900e7: add esp, 0x64
  { uint32_t a=esp, b=0x64u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4900ea: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00490005(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x490005: push esp
  { uint32_t v=esp; esp-=4; W32(esp,v); }
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00490006(c); return;
}

void F_00490006(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x490006: and al, 0x64
  { uint32_t r=(eax&0xffu)&0x64u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x490008: mov eax, dword ptr [esp + 0x68]
  eax=(uint32_t)(R32((uint32_t)(esp+0x68u)));
  // 0x49000c: mov ecx, dword ptr [esp + 0x6c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x6cu)));
  // 0x490010: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x490014: mov edx, dword ptr [esp + 0x70]
  edx=(uint32_t)(R32((uint32_t)(esp+0x70u)));
  // 0x490018: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x49001c: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
  // 0x490020: mov dword ptr [esp + 0x20], edx
  W32((uint32_t)(esp+0x20u),edx);
  // 0x490024: jle 0x4900c4
  if (((fr==0||((fr>>7)&1u)))) goto L_004900c4;
  // 0x49002a: mov dword ptr [esp + 0x78], ebp
  W32((uint32_t)(esp+0x78u),ebp);
  // 0x49002e: mov edi, edi
  edi=(uint32_t)(edi);
L_00490030:;
  // 0x490030: add edi, 8
  { uint32_t a=edi, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x490033: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x490034: cmp ebx, 1
  { uint32_t a=ebx, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x490037: jle 0x49003b
  if (((int32_t)fa<=(int32_t)fb)) goto L_0049003b;
  // 0x490039: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
L_0049003b:;
  // 0x49003b: movsx ecx, word ptr [edi]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edi)));
  // 0x49003e: movsx edx, word ptr [edi + 2]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edi+0x2u)));
  // 0x490042: mov dword ptr [esp + 0x7c], ecx
  W32((uint32_t)(esp+0x7cu),ecx);
  // 0x490046: movsx ecx, word ptr [edi + 4]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edi+0x4u)));
  // 0x49004a: fild dword ptr [esp + 0x7c]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x7cu)));
  // 0x49004e: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x490050: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x490053: lea esi, [esp + eax + 0x34]
  esi=(uint32_t)((uint32_t)(esp+eax+0x34u));
  // 0x490057: mov dword ptr [esp + 0x7c], edx
  W32((uint32_t)(esp+0x7cu),edx);
  // 0x49005b: push 0x8e43bc
  { uint32_t v=0x8e43bcu; esp-=4; W32(esp,v); }
  // 0x490060: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x490062: lea ebp, [esp + eax + 0x58]
  ebp=(uint32_t)((uint32_t)(esp+eax+0x58u));
  // 0x490066: fild dword ptr [esp + 0x80]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x80u)));
  // 0x49006d: mov dword ptr [esp + 0x80], ecx
  W32((uint32_t)(esp+0x80u),ecx);
  // 0x490074: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x490075: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x490076: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x490079: fild dword ptr [esp + 0x88]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x88u)));
  // 0x490080: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x490083: call 0x62a874
  esp-=4; W32(esp,0x490088u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a874(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x490088: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x49008c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x49008d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x49008e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x49008f: call 0x62a874
  esp-=4; W32(esp,0x490094u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a874(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x490094: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x490099: sub eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x49009b: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x49009e: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x49009f: lea ecx, [esp + eax + 0x58]
  ecx=(uint32_t)((uint32_t)(esp+eax+0x58u));
  // 0x4900a3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4900a4: lea edx, [esp + eax + 0x3c]
  edx=(uint32_t)((uint32_t)(esp+eax+0x3cu));
  // 0x4900a8: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4900a9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4900aa: call 0x48c4e0
  esp-=4; W32(esp,0x4900afu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0048c4e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4900af: mov eax, dword ptr [esp + 0x88]
  eax=(uint32_t)(R32((uint32_t)(esp+0x88u)));
  // 0x4900b6: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4900b9: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4900ba: mov dword ptr [esp + 0x78], eax
  W32((uint32_t)(esp+0x78u),eax);
  // 0x4900be: jne 0x490030
  if (!zf) goto L_00490030;
L_004900c4:;
  // 0x4900c4: shl ebx, 4
  { uint32_t n=0x4u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4900c7: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x4900cb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4900cc: lea ecx, [esp + ebx + 0x58]
  ecx=(uint32_t)((uint32_t)(esp+ebx+0x58u));
  // 0x4900d0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4900d1: lea edx, [esp + ebx + 0x3c]
  edx=(uint32_t)((uint32_t)(esp+ebx+0x3cu));
  // 0x4900d5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4900d6: lea eax, [esp + 0x30]
  eax=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x4900da: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4900db: call 0x48c4e0
  esp-=4; W32(esp,0x4900e0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0048c4e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4900e0: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4900e3: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4900e4: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4900e5: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4900e6: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4900e7: add esp, 0x64
  { uint32_t a=esp, b=0x64u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4900ea: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00490007(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x490007: mov eax, dword ptr fs:[esp + 0x68]
  eax=(uint32_t)(R32((c->fs_base+(uint32_t)(esp+0x68u))));
  // 0x49000c: mov ecx, dword ptr [esp + 0x6c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x6cu)));
  // 0x490010: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x490014: mov edx, dword ptr [esp + 0x70]
  edx=(uint32_t)(R32((uint32_t)(esp+0x70u)));
  // 0x490018: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x49001c: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
  // 0x490020: mov dword ptr [esp + 0x20], edx
  W32((uint32_t)(esp+0x20u),edx);
  // 0x490024: jle 0x4900c4
  if ((zf||sf!=of)) goto L_004900c4;
  // 0x49002a: mov dword ptr [esp + 0x78], ebp
  W32((uint32_t)(esp+0x78u),ebp);
  // 0x49002e: mov edi, edi
  edi=(uint32_t)(edi);
L_00490030:;
  // 0x490030: add edi, 8
  { uint32_t a=edi, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x490033: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x490034: cmp ebx, 1
  { uint32_t a=ebx, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x490037: jle 0x49003b
  if (((int32_t)fa<=(int32_t)fb)) goto L_0049003b;
  // 0x490039: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
L_0049003b:;
  // 0x49003b: movsx ecx, word ptr [edi]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edi)));
  // 0x49003e: movsx edx, word ptr [edi + 2]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edi+0x2u)));
  // 0x490042: mov dword ptr [esp + 0x7c], ecx
  W32((uint32_t)(esp+0x7cu),ecx);
  // 0x490046: movsx ecx, word ptr [edi + 4]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edi+0x4u)));
  // 0x49004a: fild dword ptr [esp + 0x7c]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x7cu)));
  // 0x49004e: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x490050: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x490053: lea esi, [esp + eax + 0x34]
  esi=(uint32_t)((uint32_t)(esp+eax+0x34u));
  // 0x490057: mov dword ptr [esp + 0x7c], edx
  W32((uint32_t)(esp+0x7cu),edx);
  // 0x49005b: push 0x8e43bc
  { uint32_t v=0x8e43bcu; esp-=4; W32(esp,v); }
  // 0x490060: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x490062: lea ebp, [esp + eax + 0x58]
  ebp=(uint32_t)((uint32_t)(esp+eax+0x58u));
  // 0x490066: fild dword ptr [esp + 0x80]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x80u)));
  // 0x49006d: mov dword ptr [esp + 0x80], ecx
  W32((uint32_t)(esp+0x80u),ecx);
  // 0x490074: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x490075: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x490076: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x490079: fild dword ptr [esp + 0x88]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x88u)));
  // 0x490080: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x490083: call 0x62a874
  esp-=4; W32(esp,0x490088u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a874(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x490088: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x49008c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x49008d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x49008e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x49008f: call 0x62a874
  esp-=4; W32(esp,0x490094u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a874(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x490094: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x490099: sub eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x49009b: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x49009e: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x49009f: lea ecx, [esp + eax + 0x58]
  ecx=(uint32_t)((uint32_t)(esp+eax+0x58u));
  // 0x4900a3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4900a4: lea edx, [esp + eax + 0x3c]
  edx=(uint32_t)((uint32_t)(esp+eax+0x3cu));
  // 0x4900a8: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4900a9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4900aa: call 0x48c4e0
  esp-=4; W32(esp,0x4900afu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0048c4e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4900af: mov eax, dword ptr [esp + 0x88]
  eax=(uint32_t)(R32((uint32_t)(esp+0x88u)));
  // 0x4900b6: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4900b9: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4900ba: mov dword ptr [esp + 0x78], eax
  W32((uint32_t)(esp+0x78u),eax);
  // 0x4900be: jne 0x490030
  if (!zf) goto L_00490030;
L_004900c4:;
  // 0x4900c4: shl ebx, 4
  { uint32_t n=0x4u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4900c7: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x4900cb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4900cc: lea ecx, [esp + ebx + 0x58]
  ecx=(uint32_t)((uint32_t)(esp+ebx+0x58u));
  // 0x4900d0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4900d1: lea edx, [esp + ebx + 0x3c]
  edx=(uint32_t)((uint32_t)(esp+ebx+0x3cu));
  // 0x4900d5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4900d6: lea eax, [esp + 0x30]
  eax=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x4900da: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4900db: call 0x48c4e0
  esp-=4; W32(esp,0x4900e0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0048c4e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4900e0: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4900e3: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4900e4: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4900e5: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4900e6: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4900e7: add esp, 0x64
  { uint32_t a=esp, b=0x64u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4900ea: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00490009(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x490009: inc esp
  { uint32_t r=(esp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049000a(c); return;
}

void F_0049000a(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x49000a: and al, 0x68
  { uint32_t r=(eax&0xffu)&0x68u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x49000c: mov ecx, dword ptr [esp + 0x6c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x6cu)));
  // 0x490010: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x490014: mov edx, dword ptr [esp + 0x70]
  edx=(uint32_t)(R32((uint32_t)(esp+0x70u)));
  // 0x490018: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x49001c: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
  // 0x490020: mov dword ptr [esp + 0x20], edx
  W32((uint32_t)(esp+0x20u),edx);
  // 0x490024: jle 0x4900c4
  if (((fr==0||((fr>>7)&1u)))) goto L_004900c4;
  // 0x49002a: mov dword ptr [esp + 0x78], ebp
  W32((uint32_t)(esp+0x78u),ebp);
  // 0x49002e: mov edi, edi
  edi=(uint32_t)(edi);
L_00490030:;
  // 0x490030: add edi, 8
  { uint32_t a=edi, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x490033: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x490034: cmp ebx, 1
  { uint32_t a=ebx, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x490037: jle 0x49003b
  if (((int32_t)fa<=(int32_t)fb)) goto L_0049003b;
  // 0x490039: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
L_0049003b:;
  // 0x49003b: movsx ecx, word ptr [edi]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edi)));
  // 0x49003e: movsx edx, word ptr [edi + 2]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edi+0x2u)));
  // 0x490042: mov dword ptr [esp + 0x7c], ecx
  W32((uint32_t)(esp+0x7cu),ecx);
  // 0x490046: movsx ecx, word ptr [edi + 4]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edi+0x4u)));
  // 0x49004a: fild dword ptr [esp + 0x7c]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x7cu)));
  // 0x49004e: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x490050: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x490053: lea esi, [esp + eax + 0x34]
  esi=(uint32_t)((uint32_t)(esp+eax+0x34u));
  // 0x490057: mov dword ptr [esp + 0x7c], edx
  W32((uint32_t)(esp+0x7cu),edx);
  // 0x49005b: push 0x8e43bc
  { uint32_t v=0x8e43bcu; esp-=4; W32(esp,v); }
  // 0x490060: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x490062: lea ebp, [esp + eax + 0x58]
  ebp=(uint32_t)((uint32_t)(esp+eax+0x58u));
  // 0x490066: fild dword ptr [esp + 0x80]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x80u)));
  // 0x49006d: mov dword ptr [esp + 0x80], ecx
  W32((uint32_t)(esp+0x80u),ecx);
  // 0x490074: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x490075: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x490076: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x490079: fild dword ptr [esp + 0x88]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x88u)));
  // 0x490080: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x490083: call 0x62a874
  esp-=4; W32(esp,0x490088u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a874(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x490088: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x49008c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x49008d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x49008e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x49008f: call 0x62a874
  esp-=4; W32(esp,0x490094u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a874(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x490094: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x490099: sub eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x49009b: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x49009e: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x49009f: lea ecx, [esp + eax + 0x58]
  ecx=(uint32_t)((uint32_t)(esp+eax+0x58u));
  // 0x4900a3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4900a4: lea edx, [esp + eax + 0x3c]
  edx=(uint32_t)((uint32_t)(esp+eax+0x3cu));
  // 0x4900a8: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4900a9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4900aa: call 0x48c4e0
  esp-=4; W32(esp,0x4900afu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0048c4e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4900af: mov eax, dword ptr [esp + 0x88]
  eax=(uint32_t)(R32((uint32_t)(esp+0x88u)));
  // 0x4900b6: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4900b9: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4900ba: mov dword ptr [esp + 0x78], eax
  W32((uint32_t)(esp+0x78u),eax);
  // 0x4900be: jne 0x490030
  if (!zf) goto L_00490030;
L_004900c4:;
  // 0x4900c4: shl ebx, 4
  { uint32_t n=0x4u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4900c7: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x4900cb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4900cc: lea ecx, [esp + ebx + 0x58]
  ecx=(uint32_t)((uint32_t)(esp+ebx+0x58u));
  // 0x4900d0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4900d1: lea edx, [esp + ebx + 0x3c]
  edx=(uint32_t)((uint32_t)(esp+ebx+0x3cu));
  // 0x4900d5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4900d6: lea eax, [esp + 0x30]
  eax=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x4900da: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4900db: call 0x48c4e0
  esp-=4; W32(esp,0x4900e0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0048c4e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4900e0: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4900e3: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4900e4: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4900e5: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4900e6: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4900e7: add esp, 0x64
  { uint32_t a=esp, b=0x64u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4900ea: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0049000b(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x49000b: push 0x6c244c8b
  { uint32_t v=0x6c244c8bu; esp-=4; W32(esp,v); }
  // 0x490010: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x490014: mov edx, dword ptr [esp + 0x70]
  edx=(uint32_t)(R32((uint32_t)(esp+0x70u)));
  // 0x490018: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x49001c: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
  // 0x490020: mov dword ptr [esp + 0x20], edx
  W32((uint32_t)(esp+0x20u),edx);
  // 0x490024: jle 0x4900c4
  if ((zf||sf!=of)) goto L_004900c4;
  // 0x49002a: mov dword ptr [esp + 0x78], ebp
  W32((uint32_t)(esp+0x78u),ebp);
  // 0x49002e: mov edi, edi
  edi=(uint32_t)(edi);
L_00490030:;
  // 0x490030: add edi, 8
  { uint32_t a=edi, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x490033: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x490034: cmp ebx, 1
  { uint32_t a=ebx, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x490037: jle 0x49003b
  if (((int32_t)fa<=(int32_t)fb)) goto L_0049003b;
  // 0x490039: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
L_0049003b:;
  // 0x49003b: movsx ecx, word ptr [edi]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edi)));
  // 0x49003e: movsx edx, word ptr [edi + 2]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edi+0x2u)));
  // 0x490042: mov dword ptr [esp + 0x7c], ecx
  W32((uint32_t)(esp+0x7cu),ecx);
  // 0x490046: movsx ecx, word ptr [edi + 4]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edi+0x4u)));
  // 0x49004a: fild dword ptr [esp + 0x7c]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x7cu)));
  // 0x49004e: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x490050: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x490053: lea esi, [esp + eax + 0x34]
  esi=(uint32_t)((uint32_t)(esp+eax+0x34u));
  // 0x490057: mov dword ptr [esp + 0x7c], edx
  W32((uint32_t)(esp+0x7cu),edx);
  // 0x49005b: push 0x8e43bc
  { uint32_t v=0x8e43bcu; esp-=4; W32(esp,v); }
  // 0x490060: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x490062: lea ebp, [esp + eax + 0x58]
  ebp=(uint32_t)((uint32_t)(esp+eax+0x58u));
  // 0x490066: fild dword ptr [esp + 0x80]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x80u)));
  // 0x49006d: mov dword ptr [esp + 0x80], ecx
  W32((uint32_t)(esp+0x80u),ecx);
  // 0x490074: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x490075: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x490076: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x490079: fild dword ptr [esp + 0x88]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x88u)));
  // 0x490080: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x490083: call 0x62a874
  esp-=4; W32(esp,0x490088u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a874(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x490088: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x49008c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x49008d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x49008e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x49008f: call 0x62a874
  esp-=4; W32(esp,0x490094u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a874(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x490094: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x490099: sub eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x49009b: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x49009e: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x49009f: lea ecx, [esp + eax + 0x58]
  ecx=(uint32_t)((uint32_t)(esp+eax+0x58u));
  // 0x4900a3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4900a4: lea edx, [esp + eax + 0x3c]
  edx=(uint32_t)((uint32_t)(esp+eax+0x3cu));
  // 0x4900a8: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4900a9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4900aa: call 0x48c4e0
  esp-=4; W32(esp,0x4900afu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0048c4e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4900af: mov eax, dword ptr [esp + 0x88]
  eax=(uint32_t)(R32((uint32_t)(esp+0x88u)));
  // 0x4900b6: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4900b9: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4900ba: mov dword ptr [esp + 0x78], eax
  W32((uint32_t)(esp+0x78u),eax);
  // 0x4900be: jne 0x490030
  if (!zf) goto L_00490030;
L_004900c4:;
  // 0x4900c4: shl ebx, 4
  { uint32_t n=0x4u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4900c7: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x4900cb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4900cc: lea ecx, [esp + ebx + 0x58]
  ecx=(uint32_t)((uint32_t)(esp+ebx+0x58u));
  // 0x4900d0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4900d1: lea edx, [esp + ebx + 0x3c]
  edx=(uint32_t)((uint32_t)(esp+ebx+0x3cu));
  // 0x4900d5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4900d6: lea eax, [esp + 0x30]
  eax=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x4900da: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4900db: call 0x48c4e0
  esp-=4; W32(esp,0x4900e0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0048c4e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4900e0: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4900e3: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4900e4: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4900e5: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4900e6: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4900e7: add esp, 0x64
  { uint32_t a=esp, b=0x64u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4900ea: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0049000d(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x49000d: dec esp
  { uint32_t a=esp; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x49000e: and al, 0x6c
  { uint32_t r=(eax&0xffu)&0x6cu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x490010: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x490014: mov edx, dword ptr [esp + 0x70]
  edx=(uint32_t)(R32((uint32_t)(esp+0x70u)));
  // 0x490018: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x49001c: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
  // 0x490020: mov dword ptr [esp + 0x20], edx
  W32((uint32_t)(esp+0x20u),edx);
  // 0x490024: jle 0x4900c4
  if (((fr==0||((fr>>7)&1u)))) goto L_004900c4;
  // 0x49002a: mov dword ptr [esp + 0x78], ebp
  W32((uint32_t)(esp+0x78u),ebp);
  // 0x49002e: mov edi, edi
  edi=(uint32_t)(edi);
L_00490030:;
  // 0x490030: add edi, 8
  { uint32_t a=edi, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x490033: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x490034: cmp ebx, 1
  { uint32_t a=ebx, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x490037: jle 0x49003b
  if (((int32_t)fa<=(int32_t)fb)) goto L_0049003b;
  // 0x490039: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
L_0049003b:;
  // 0x49003b: movsx ecx, word ptr [edi]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edi)));
  // 0x49003e: movsx edx, word ptr [edi + 2]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edi+0x2u)));
  // 0x490042: mov dword ptr [esp + 0x7c], ecx
  W32((uint32_t)(esp+0x7cu),ecx);
  // 0x490046: movsx ecx, word ptr [edi + 4]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edi+0x4u)));
  // 0x49004a: fild dword ptr [esp + 0x7c]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x7cu)));
  // 0x49004e: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x490050: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x490053: lea esi, [esp + eax + 0x34]
  esi=(uint32_t)((uint32_t)(esp+eax+0x34u));
  // 0x490057: mov dword ptr [esp + 0x7c], edx
  W32((uint32_t)(esp+0x7cu),edx);
  // 0x49005b: push 0x8e43bc
  { uint32_t v=0x8e43bcu; esp-=4; W32(esp,v); }
  // 0x490060: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x490062: lea ebp, [esp + eax + 0x58]
  ebp=(uint32_t)((uint32_t)(esp+eax+0x58u));
  // 0x490066: fild dword ptr [esp + 0x80]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x80u)));
  // 0x49006d: mov dword ptr [esp + 0x80], ecx
  W32((uint32_t)(esp+0x80u),ecx);
  // 0x490074: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x490075: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x490076: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x490079: fild dword ptr [esp + 0x88]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x88u)));
  // 0x490080: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x490083: call 0x62a874
  esp-=4; W32(esp,0x490088u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a874(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x490088: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x49008c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x49008d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x49008e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x49008f: call 0x62a874
  esp-=4; W32(esp,0x490094u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a874(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x490094: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x490099: sub eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x49009b: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x49009e: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x49009f: lea ecx, [esp + eax + 0x58]
  ecx=(uint32_t)((uint32_t)(esp+eax+0x58u));
  // 0x4900a3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4900a4: lea edx, [esp + eax + 0x3c]
  edx=(uint32_t)((uint32_t)(esp+eax+0x3cu));
  // 0x4900a8: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4900a9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4900aa: call 0x48c4e0
  esp-=4; W32(esp,0x4900afu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0048c4e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4900af: mov eax, dword ptr [esp + 0x88]
  eax=(uint32_t)(R32((uint32_t)(esp+0x88u)));
  // 0x4900b6: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4900b9: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4900ba: mov dword ptr [esp + 0x78], eax
  W32((uint32_t)(esp+0x78u),eax);
  // 0x4900be: jne 0x490030
  if (!zf) goto L_00490030;
L_004900c4:;
  // 0x4900c4: shl ebx, 4
  { uint32_t n=0x4u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4900c7: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x4900cb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4900cc: lea ecx, [esp + ebx + 0x58]
  ecx=(uint32_t)((uint32_t)(esp+ebx+0x58u));
  // 0x4900d0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4900d1: lea edx, [esp + ebx + 0x3c]
  edx=(uint32_t)((uint32_t)(esp+ebx+0x3cu));
  // 0x4900d5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4900d6: lea eax, [esp + 0x30]
  eax=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x4900da: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4900db: call 0x48c4e0
  esp-=4; W32(esp,0x4900e0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0048c4e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4900e0: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4900e3: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4900e4: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4900e5: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4900e6: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4900e7: add esp, 0x64
  { uint32_t a=esp, b=0x64u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4900ea: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00490022(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x490022: and al, 0x20
  { uint32_t r=(eax&0xffu)&0x20u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x490024: jle 0x4900c4
  if (((fr==0||((fr>>7)&1u)))) goto L_004900c4;
  // 0x49002a: mov dword ptr [esp + 0x78], ebp
  W32((uint32_t)(esp+0x78u),ebp);
  // 0x49002e: mov edi, edi
  edi=(uint32_t)(edi);
L_00490030:;
  // 0x490030: add edi, 8
  { uint32_t a=edi, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x490033: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x490034: cmp ebx, 1
  { uint32_t a=ebx, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x490037: jle 0x49003b
  if (((int32_t)fa<=(int32_t)fb)) goto L_0049003b;
  // 0x490039: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
L_0049003b:;
  // 0x49003b: movsx ecx, word ptr [edi]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edi)));
  // 0x49003e: movsx edx, word ptr [edi + 2]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edi+0x2u)));
  // 0x490042: mov dword ptr [esp + 0x7c], ecx
  W32((uint32_t)(esp+0x7cu),ecx);
  // 0x490046: movsx ecx, word ptr [edi + 4]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edi+0x4u)));
  // 0x49004a: fild dword ptr [esp + 0x7c]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x7cu)));
  // 0x49004e: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x490050: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x490053: lea esi, [esp + eax + 0x34]
  esi=(uint32_t)((uint32_t)(esp+eax+0x34u));
  // 0x490057: mov dword ptr [esp + 0x7c], edx
  W32((uint32_t)(esp+0x7cu),edx);
  // 0x49005b: push 0x8e43bc
  { uint32_t v=0x8e43bcu; esp-=4; W32(esp,v); }
  // 0x490060: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x490062: lea ebp, [esp + eax + 0x58]
  ebp=(uint32_t)((uint32_t)(esp+eax+0x58u));
  // 0x490066: fild dword ptr [esp + 0x80]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x80u)));
  // 0x49006d: mov dword ptr [esp + 0x80], ecx
  W32((uint32_t)(esp+0x80u),ecx);
  // 0x490074: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x490075: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x490076: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x490079: fild dword ptr [esp + 0x88]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x88u)));
  // 0x490080: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x490083: call 0x62a874
  esp-=4; W32(esp,0x490088u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a874(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x490088: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x49008c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x49008d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x49008e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x49008f: call 0x62a874
  esp-=4; W32(esp,0x490094u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a874(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x490094: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x490099: sub eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x49009b: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x49009e: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x49009f: lea ecx, [esp + eax + 0x58]
  ecx=(uint32_t)((uint32_t)(esp+eax+0x58u));
  // 0x4900a3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4900a4: lea edx, [esp + eax + 0x3c]
  edx=(uint32_t)((uint32_t)(esp+eax+0x3cu));
  // 0x4900a8: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4900a9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4900aa: call 0x48c4e0
  esp-=4; W32(esp,0x4900afu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0048c4e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4900af: mov eax, dword ptr [esp + 0x88]
  eax=(uint32_t)(R32((uint32_t)(esp+0x88u)));
  // 0x4900b6: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4900b9: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4900ba: mov dword ptr [esp + 0x78], eax
  W32((uint32_t)(esp+0x78u),eax);
  // 0x4900be: jne 0x490030
  if (!zf) goto L_00490030;
L_004900c4:;
  // 0x4900c4: shl ebx, 4
  { uint32_t n=0x4u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4900c7: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x4900cb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4900cc: lea ecx, [esp + ebx + 0x58]
  ecx=(uint32_t)((uint32_t)(esp+ebx+0x58u));
  // 0x4900d0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4900d1: lea edx, [esp + ebx + 0x3c]
  edx=(uint32_t)((uint32_t)(esp+ebx+0x3cu));
  // 0x4900d5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4900d6: lea eax, [esp + 0x30]
  eax=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x4900da: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4900db: call 0x48c4e0
  esp-=4; W32(esp,0x4900e0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0048c4e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4900e0: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4900e3: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4900e4: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4900e5: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4900e6: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4900e7: add esp, 0x64
  { uint32_t a=esp, b=0x64u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4900ea: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00490040(CPU *c) {
  uint32_t ft0=c->ftop; double x0=0.0; x0=c->st[(ft0+0)&7u];
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  goto L_00490040;
L_00490030:;
  // 0x490030: add edi, 8
  { uint32_t a=edi, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x490033: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x490034: cmp ebx, 1
  { uint32_t a=ebx, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x490037: jle 0x49003b
  if (((int32_t)fa<=(int32_t)fb)) goto L_0049003b;
  // 0x490039: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
L_0049003b:;
  // 0x49003b: movsx ecx, word ptr [edi]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edi)));
  // 0x49003e: movsx edx, word ptr [edi + 2]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edi+0x2u)));
  goto L_00490042;
L_00490040:;
  // 0x490040: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x490041: add cl, byte ptr [ecx + 0xf7c244c]
  { uint32_t a=(ecx&0xffu), b=R8((uint32_t)(ecx+0xf7c244cu)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  goto L_00490047;
L_00490042:;
  // 0x490042: mov dword ptr [esp + 0x7c], ecx
  W32((uint32_t)(esp+0x7cu),ecx);
  // 0x490046: movsx ecx, word ptr [edi + 4]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edi+0x4u)));
  goto L_0049004a;
L_00490047:;
  // 0x490047: mov edi, 0x44db044f
  edi=(uint32_t)(0x44db044fu);
  goto L_0049004c;
L_0049004a:;
  // 0x49004a: fild dword ptr [esp + 0x7c]
  x0=((double)(int32_t)R32((uint32_t)(esp+0x7cu)));
  goto L_0049004e;
L_0049004c:;
  // 0x49004c: and al, 0x7c
  { uint32_t r=(eax&0xffu)&0x7cu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
L_0049004e:;
  // 0x49004e: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x490050: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x490053: lea esi, [esp + eax + 0x34]
  esi=(uint32_t)((uint32_t)(esp+eax+0x34u));
  // 0x490057: mov dword ptr [esp + 0x7c], edx
  W32((uint32_t)(esp+0x7cu),edx);
  // 0x49005b: push 0x8e43bc
  { uint32_t v=0x8e43bcu; esp-=4; W32(esp,v); }
  // 0x490060: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)x0)); (void)0;
  // 0x490062: lea ebp, [esp + eax + 0x58]
  ebp=(uint32_t)((uint32_t)(esp+eax+0x58u));
  // 0x490066: fild dword ptr [esp + 0x80]
  x0=((double)(int32_t)R32((uint32_t)(esp+0x80u)));
  // 0x49006d: mov dword ptr [esp + 0x80], ecx
  W32((uint32_t)(esp+0x80u),ecx);
  // 0x490074: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x490075: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x490076: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)x0)); (void)0;
  // 0x490079: fild dword ptr [esp + 0x88]
  x0=((double)(int32_t)R32((uint32_t)(esp+0x88u)));
  // 0x490080: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)x0)); (void)0;
  // 0x490083: call 0x62a874
  esp-=4; W32(esp,0x490088u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_0062a874(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x490088: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x49008c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x49008d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x49008e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x49008f: call 0x62a874
  esp-=4; W32(esp,0x490094u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_0062a874(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x490094: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x490099: sub eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x49009b: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x49009e: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x49009f: lea ecx, [esp + eax + 0x58]
  ecx=(uint32_t)((uint32_t)(esp+eax+0x58u));
  // 0x4900a3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4900a4: lea edx, [esp + eax + 0x3c]
  edx=(uint32_t)((uint32_t)(esp+eax+0x3cu));
  // 0x4900a8: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4900a9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4900aa: call 0x48c4e0
  esp-=4; W32(esp,0x4900afu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_0048c4e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x4900af: mov eax, dword ptr [esp + 0x88]
  eax=(uint32_t)(R32((uint32_t)(esp+0x88u)));
  // 0x4900b6: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4900b9: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4900ba: mov dword ptr [esp + 0x78], eax
  W32((uint32_t)(esp+0x78u),eax);
  // 0x4900be: jne 0x490030
  if (!zf) goto L_00490030;
  // 0x4900c4: shl ebx, 4
  { uint32_t n=0x4u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4900c7: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x4900cb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4900cc: lea ecx, [esp + ebx + 0x58]
  ecx=(uint32_t)((uint32_t)(esp+ebx+0x58u));
  // 0x4900d0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4900d1: lea edx, [esp + ebx + 0x3c]
  edx=(uint32_t)((uint32_t)(esp+ebx+0x3cu));
  // 0x4900d5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4900d6: lea eax, [esp + 0x30]
  eax=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x4900da: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4900db: call 0x48c4e0
  esp-=4; W32(esp,0x4900e0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_0048c4e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x4900e0: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4900e3: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4900e4: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4900e5: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4900e6: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4900e7: add esp, 0x64
  { uint32_t a=esp, b=0x64u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4900ea: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; return;
}

void F_00490048(CPU *c) {
  uint32_t ft0=c->ftop; double x0=0.0; x0=c->st[(ft0+0)&7u];
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  goto L_00490048;
L_00490030:;
  // 0x490030: add edi, 8
  { uint32_t a=edi, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x490033: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x490034: cmp ebx, 1
  { uint32_t a=ebx, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x490037: jle 0x49003b
  if (((int32_t)fa<=(int32_t)fb)) goto L_0049003b;
  // 0x490039: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
L_0049003b:;
  // 0x49003b: movsx ecx, word ptr [edi]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edi)));
  // 0x49003e: movsx edx, word ptr [edi + 2]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edi+0x2u)));
  // 0x490042: mov dword ptr [esp + 0x7c], ecx
  W32((uint32_t)(esp+0x7cu),ecx);
  // 0x490046: movsx ecx, word ptr [edi + 4]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edi+0x4u)));
  goto L_0049004a;
L_00490048:;
  // 0x490048: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x490049: add al, 0xdb
  { uint32_t a=(eax&0xffu), b=0xdbu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  goto L_0049004b;
L_0049004a:;
  // 0x49004a: fild dword ptr [esp + 0x7c]
  x0=((double)(int32_t)R32((uint32_t)(esp+0x7cu)));
  goto L_0049004e;
L_0049004b:;
  // 0x49004b: inc esp
  { uint32_t r=(esp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x49004c: and al, 0x7c
  { uint32_t r=(eax&0xffu)&0x7cu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
L_0049004e:;
  // 0x49004e: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x490050: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x490053: lea esi, [esp + eax + 0x34]
  esi=(uint32_t)((uint32_t)(esp+eax+0x34u));
  // 0x490057: mov dword ptr [esp + 0x7c], edx
  W32((uint32_t)(esp+0x7cu),edx);
  // 0x49005b: push 0x8e43bc
  { uint32_t v=0x8e43bcu; esp-=4; W32(esp,v); }
  // 0x490060: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)x0)); (void)0;
  // 0x490062: lea ebp, [esp + eax + 0x58]
  ebp=(uint32_t)((uint32_t)(esp+eax+0x58u));
  // 0x490066: fild dword ptr [esp + 0x80]
  x0=((double)(int32_t)R32((uint32_t)(esp+0x80u)));
  // 0x49006d: mov dword ptr [esp + 0x80], ecx
  W32((uint32_t)(esp+0x80u),ecx);
  // 0x490074: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x490075: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x490076: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)x0)); (void)0;
  // 0x490079: fild dword ptr [esp + 0x88]
  x0=((double)(int32_t)R32((uint32_t)(esp+0x88u)));
  // 0x490080: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)x0)); (void)0;
  // 0x490083: call 0x62a874
  esp-=4; W32(esp,0x490088u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_0062a874(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x490088: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x49008c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x49008d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x49008e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x49008f: call 0x62a874
  esp-=4; W32(esp,0x490094u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_0062a874(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x490094: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x490099: sub eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x49009b: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x49009e: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x49009f: lea ecx, [esp + eax + 0x58]
  ecx=(uint32_t)((uint32_t)(esp+eax+0x58u));
  // 0x4900a3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4900a4: lea edx, [esp + eax + 0x3c]
  edx=(uint32_t)((uint32_t)(esp+eax+0x3cu));
  // 0x4900a8: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4900a9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4900aa: call 0x48c4e0
  esp-=4; W32(esp,0x4900afu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_0048c4e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x4900af: mov eax, dword ptr [esp + 0x88]
  eax=(uint32_t)(R32((uint32_t)(esp+0x88u)));
  // 0x4900b6: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4900b9: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4900ba: mov dword ptr [esp + 0x78], eax
  W32((uint32_t)(esp+0x78u),eax);
  // 0x4900be: jne 0x490030
  if (!zf) goto L_00490030;
  // 0x4900c4: shl ebx, 4
  { uint32_t n=0x4u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4900c7: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x4900cb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4900cc: lea ecx, [esp + ebx + 0x58]
  ecx=(uint32_t)((uint32_t)(esp+ebx+0x58u));
  // 0x4900d0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4900d1: lea edx, [esp + ebx + 0x3c]
  edx=(uint32_t)((uint32_t)(esp+ebx+0x3cu));
  // 0x4900d5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4900d6: lea eax, [esp + 0x30]
  eax=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x4900da: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4900db: call 0x48c4e0
  esp-=4; W32(esp,0x4900e0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_0048c4e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x4900e0: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4900e3: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4900e4: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4900e5: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4900e6: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4900e7: add esp, 0x64
  { uint32_t a=esp, b=0x64u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4900ea: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; return;
}

void F_00490440(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x490440: sub esp, 0x5c
  { uint32_t a=esp, b=0x5cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x490443: mov eax, dword ptr [esp + 0x60]
  eax=(uint32_t)(R32((uint32_t)(esp+0x60u)));
  // 0x490447: movsx ecx, word ptr [eax]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax)));
  // 0x49044a: mov edx, dword ptr [0x8e439c]
  edx=(uint32_t)(R32((uint32_t)(0x8e439cu)));
  // 0x490450: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x490451: lea ebx, [eax + 0x10]
  ebx=(uint32_t)((uint32_t)(eax+0x10u));
  // 0x490454: mov eax, dword ptr [esp + 0x68]
  eax=(uint32_t)(R32((uint32_t)(esp+0x68u)));
  // 0x490458: imul eax, eax, 0x78
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x78u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x49045b: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x49045d: movsx edx, byte ptr [0xb544be]
  edx=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0xb544beu)));
  // 0x490464: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x490465: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x490469: mov edx, dword ptr [0x8e43a0]
  edx=(uint32_t)(R32((uint32_t)(0x8e43a0u)));
  // 0x49046f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x490470: mov esi, dword ptr [eax + 0x50]
  esi=(uint32_t)(R32((uint32_t)(eax+0x50u)));
  // 0x490473: fld dword ptr [edx]
  y1=((double)rt_f32(R32((uint32_t)(edx))));
  // 0x490475: mov dword ptr [esp + 0x70], esi
  W32((uint32_t)(esp+0x70u),esi);
  // 0x490479: fld dword ptr [eax + 0x54]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x54u))));
  // 0x49047c: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x490480: mov eax, dword ptr [eax + 0x5c]
  eax=(uint32_t)(R32((uint32_t)(eax+0x5cu)));
  // 0x490483: fcom dword ptr [esp + 0x70]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x70u))); rt_fcom(c, y2, v);  }
  // 0x490487: mov dword ptr [esp + 0x24], eax
  W32((uint32_t)(esp+0x24u),eax);
  // 0x49048b: mov ebp, 1
  ebp=(uint32_t)(0x1u);
  // 0x490490: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x490492: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x490495: jp 0x4904ad
  if (pf) goto L_004904ad;
  // 0x490497: fstp st(0)
  y2=y2; (void)0;
  // 0x490499: mov dword ptr [esp + 0xc], 0
  W32((uint32_t)(esp+0xcu),0x0u);
  // 0x4904a1: fstp st(0)
  y1=y1; (void)0;
  // 0x4904a3: mov dword ptr [esp + 0x10], 0x43000000
  W32((uint32_t)(esp+0x10u),0x43000000u);
  // 0x4904ab: jmp 0x4904c6
  goto L_004904c6;
L_004904ad:;
  // 0x4904ad: fld dword ptr [edx + 4]
  y3=((double)rt_f32(R32((uint32_t)(edx+0x4u))));
  // 0x4904b0: fsub st(2)
  { double v=y1; y3=y3-v; }
  // 0x4904b2: fadd st(0), st(0)
  y3=y3+y3; 
  // 0x4904b4: fxch st(1)
  { double v=y3; y3=y2; y2=v; }
  // 0x4904b6: fsub dword ptr [esp + 0x70]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x70u))); y3=y3-v; }
  // 0x4904ba: fdivp st(1)
  y2=y2/y3; (void)0;
  // 0x4904bc: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y2)); (void)0;
  // 0x4904c0: fadd st(0), st(0)
  y1=y1+y1; 
  // 0x4904c2: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
L_004904c6:;
  // 0x4904c6: mov eax, dword ptr [0x8e43a4]
  eax=(uint32_t)(R32((uint32_t)(0x8e43a4u)));
  // 0x4904cb: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4904cd: mov esi, dword ptr [eax + 0xc]
  esi=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x4904d0: and edx, 0xff
  { uint32_t r=edx&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4904d6: shl esi, 8
  { uint32_t n=0x8u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x4904d9: or edx, esi
  { uint32_t r=edx|esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4904db: mov esi, dword ptr [eax + 4]
  esi=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4904de: shl edx, 8
  { uint32_t n=0x8u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4904e1: and esi, 0xff
  { uint32_t r=esi&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4904e7: or edx, esi
  { uint32_t r=edx|esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4904e9: mov esi, dword ptr [eax + 8]
  esi=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4904ec: shl edx, 8
  { uint32_t n=0x8u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4904ef: and esi, 0xff
  { uint32_t r=esi&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4904f5: or edx, esi
  { uint32_t r=edx|esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4904f7: mov dword ptr [esp + 0x44], edx
  W32((uint32_t)(esp+0x44u),edx);
  // 0x4904fb: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4904fd: mov esi, dword ptr [eax + 0xc]
  esi=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x490500: and edx, 0xff
  { uint32_t r=edx&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x490506: shl esi, 8
  { uint32_t n=0x8u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x490509: or edx, esi
  { uint32_t r=edx|esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x49050b: mov esi, dword ptr [eax + 4]
  esi=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x49050e: shl edx, 8
  { uint32_t n=0x8u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x490511: and esi, 0xff
  { uint32_t r=esi&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x490517: or edx, esi
  { uint32_t r=edx|esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x490519: mov esi, dword ptr [eax + 8]
  esi=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x49051c: shl edx, 8
  { uint32_t n=0x8u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x49051f: and esi, 0xff
  { uint32_t r=esi&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x490525: or edx, esi
  { uint32_t r=edx|esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x490527: mov dword ptr [esp + 0x54], edx
  W32((uint32_t)(esp+0x54u),edx);
  // 0x49052b: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x49052d: mov esi, dword ptr [eax + 0xc]
  esi=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x490530: and edx, 0xff
  { uint32_t r=edx&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x490536: shl esi, 8
  { uint32_t n=0x8u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x490539: or edx, esi
  { uint32_t r=edx|esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x49053b: mov esi, dword ptr [eax + 4]
  esi=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x49053e: mov eax, dword ptr [eax + 8]
  eax=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x490541: shl edx, 8
  { uint32_t n=0x8u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x490544: and esi, 0xff
  { uint32_t r=esi&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x49054a: or edx, esi
  { uint32_t r=edx|esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x49054c: shl edx, 8
  { uint32_t n=0x8u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x49054f: and eax, 0xff
  { uint32_t r=eax&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x490554: or edx, eax
  { uint32_t r=edx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x490556: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x490558: mov dword ptr [esp + 0x64], edx
  W32((uint32_t)(esp+0x64u),edx);
  // 0x49055c: mov dword ptr [esp + 0x6c], 0
  W32((uint32_t)(esp+0x6cu),0x0u);
  // 0x490564: jle 0x490687
  if (((fr==0||((fr>>31)&1u)))) goto L_00490687;
  // 0x49056a: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x49056e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x49056f: nop 
L_00490570:;
  // 0x490570: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x490571: cmp ebp, 2
  { uint32_t a=ebp, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x490574: jle 0x490578
  if (((int32_t)fa<=(int32_t)fb)) goto L_00490578;
  // 0x490576: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
L_00490578:;
  // 0x490578: movsx ecx, word ptr [ebx]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ebx)));
  // 0x49057b: movsx edx, word ptr [ebx + 2]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ebx+0x2u)));
  // 0x49057f: movsx eax, word ptr [ebx + 4]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ebx+0x4u)));
  // 0x490583: mov dword ptr [esp + 0x20], ecx
  W32((uint32_t)(esp+0x20u),ecx);
  // 0x490587: mov ecx, dword ptr [esp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x49058b: mov esi, ebp
  esi=(uint32_t)(ebp);
  // 0x49058d: fild dword ptr [esp + 0x20]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x20u)));
  // 0x490591: shl esi, 4
  { uint32_t n=0x4u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x490594: lea edi, [esp + esi + 0x3c]
  edi=(uint32_t)((uint32_t)(esp+esi+0x3cu));
  // 0x490598: mov dword ptr [esp + 0x20], edx
  W32((uint32_t)(esp+0x20u),edx);
  // 0x49059c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x49059d: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y1)); (void)0;
  // 0x49059f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4905a0: fild dword ptr [esp + 0x28]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x28u)));
  // 0x4905a4: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x4905a8: lea edx, [esp + 0x34]
  edx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x4905ac: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4905ad: fstp dword ptr [edi + 4]
  W32((uint32_t)(edi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x4905b0: fild dword ptr [esp + 0x2c]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x2cu)));
  // 0x4905b4: fstp dword ptr [edi + 8]
  W32((uint32_t)(edi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x4905b7: call 0x62a874
  esp-=4; W32(esp,0x4905bcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a874(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4905bc: fld dword ptr [esp + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x4905c0: fsub dword ptr [esp + 0x74]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x74u))); y1=y1-v; }
  // 0x4905c4: fmul dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=y1*v; }
  // 0x4905c8: fadd dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1+v; }
  // 0x4905cc: fcom dword ptr [0x68e758]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e758u))); rt_fcom(c, y1, v);  }
  // 0x4905d2: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4905d4: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4905d7: jne 0x4905e3
  if ((fr!=0)) goto L_004905e3;
  // 0x4905d9: fstp st(0)
  y1=y1; (void)0;
  // 0x4905db: fld dword ptr [0x68e758]
  y1=((double)rt_f32(R32((uint32_t)(0x68e758u))));
  // 0x4905e1: jmp 0x4905fc
  goto L_004905fc;
L_004905e3:;
  // 0x4905e3: fmul dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y1=y1*v; }
  // 0x4905e7: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v);  }
  // 0x4905ed: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4905ef: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4905f2: jp 0x4905fc
  if (pf) goto L_004905fc;
  // 0x4905f4: fstp st(0)
  y1=y1; (void)0;
  // 0x4905f6: fld dword ptr [0x68a868]
  y1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
L_004905fc:;
  // 0x4905fc: mov byte ptr [esp + esi + 0x4b], 0
  W8((uint32_t)(esp+esi+0x4bu),0x0u);
  // 0x490601: lea esi, [esp + esi + 0x48]
  esi=(uint32_t)((uint32_t)(esp+esi+0x48u));
  // 0x490605: call 0x662c40
  esp-=4; W32(esp,0x49060au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x49060a: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x49060c: shl eax, 0x18
  { uint32_t n=0x18u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x49060f: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x490611: cmp dword ptr [esp + 0x70], 2
  { uint32_t a=R32((uint32_t)(esp+0x70u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x490616: mov dword ptr [esi], ecx
  W32((uint32_t)(esi),ecx);
  // 0x490618: jl 0x49065e
  if (((int32_t)fa<(int32_t)fb)) goto L_0049065e;
  // 0x49061a: cmp ebp, 1
  { uint32_t a=ebp, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49061d: lea ecx, [ebp - 2]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffffeu));
  // 0x490620: jg 0x490625
  if (((int32_t)fa>(int32_t)fb)) goto L_00490625;
  // 0x490622: lea ecx, [ebp + 1]
  ecx=(uint32_t)((uint32_t)(ebp+0x1u));
L_00490625:;
  // 0x490625: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x490627: lea eax, [ebp - 1]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffffu));
  // 0x49062a: jg 0x49062f
  if (((fr!=0&&!((fr>>31)&1u)))) goto L_0049062f;
  // 0x49062c: lea eax, [ebp + 2]
  eax=(uint32_t)((uint32_t)(ebp+0x2u));
L_0049062f:;
  // 0x49062f: mov esi, dword ptr [esp + 0x18]
  esi=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x490633: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x490636: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x490639: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49063b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x49063c: lea eax, [esp + eax + 0x40]
  eax=(uint32_t)((uint32_t)(esp+eax+0x40u));
  // 0x490640: jle 0x49064a
  if (((fr==0||((fr>>31)&1u)))) goto L_0049064a;
  // 0x490642: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x490643: lea ecx, [esp + ecx + 0x44]
  ecx=(uint32_t)((uint32_t)(esp+ecx+0x44u));
  // 0x490647: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x490648: jmp 0x490650
  goto L_00490650;
L_0049064a:;
  // 0x49064a: lea edx, [esp + ecx + 0x40]
  edx=(uint32_t)((uint32_t)(esp+ecx+0x40u));
  // 0x49064e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x49064f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
L_00490650:;
  // 0x490650: call 0x48ced0
  esp-=4; W32(esp,0x490655u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0048ced0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x490655: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x490658: neg esi
  { uint32_t a=esi; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x49065a: mov dword ptr [esp + 0x18], esi
  W32((uint32_t)(esp+0x18u),esi);
L_0049065e:;
  // 0x49065e: mov eax, dword ptr [esp + 0x70]
  eax=(uint32_t)(R32((uint32_t)(esp+0x70u)));
  // 0x490662: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x490664: jne 0x49066b
  if ((fr!=0)) goto L_0049066b;
  // 0x490666: add ebx, 8
  { uint32_t a=ebx, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x490669: jmp 0x49066e
  goto L_0049066e;
L_0049066b:;
  // 0x49066b: add ebx, 0x10
  { uint32_t a=ebx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
L_0049066e:;
  // 0x49066e: mov ecx, dword ptr [esp + 0x70]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x70u)));
  // 0x490672: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x490676: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x490677: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x490678: mov dword ptr [esp + 0x70], ecx
  W32((uint32_t)(esp+0x70u),ecx);
  // 0x49067c: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x490680: jne 0x490570
  if (!zf) goto L_00490570;
  // 0x490686: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_00490687:;
  // 0x490687: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x490688: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x490689: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x49068a: add esp, 0x5c
  { uint32_t a=esp, b=0x5cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49068d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00490690(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x490690: mov eax, dword ptr [0x8e2b88]
  eax=(uint32_t)(R32((uint32_t)(0x8e2b88u)));
  // 0x490695: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x490697: je 0x49069e
  if ((fr==0)) goto L_0049069e;
  // 0x490699: jmp 0x48d110
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0048d110(c); return;
L_0049069e:;
  // 0x49069e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004906a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4906a0: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4906a4: mov edx, dword ptr [0x8e439c]
  edx=(uint32_t)(R32((uint32_t)(0x8e439cu)));
  // 0x4906aa: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x4906ac: imul eax, eax, 0x78
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x78u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x4906af: mov edx, dword ptr [eax + edx + 0x54]
  edx=(uint32_t)(R32((uint32_t)(eax+edx+0x54u)));
  // 0x4906b3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4906b4: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4906b8: movsx eax, word ptr [esi + 2]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0x2u)));
  // 0x4906bc: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4906bf: jne 0x4906cd
  if ((fa!=fb)) goto L_004906cd;
  // 0x4906c1: test dl, 8
  { uint32_t r=(edx&0xffu)&0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4906c4: jne 0x4906dc
  if ((fr!=0)) goto L_004906dc;
  // 0x4906c6: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4906cb: jmp 0x4906dc
  goto L_004906dc;
L_004906cd:;
  // 0x4906cd: cmp eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4906d0: jne 0x4906dc
  if ((fa!=fb)) goto L_004906dc;
  // 0x4906d2: test dl, 0x10
  { uint32_t r=(edx&0xffu)&0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4906d5: je 0x4906dc
  if ((fr==0)) goto L_004906dc;
  // 0x4906d7: mov eax, 3
  eax=(uint32_t)(0x3u);
L_004906dc:;
  // 0x4906dc: lea edx, [eax - 1]
  edx=(uint32_t)((uint32_t)(eax+0xffffffffu));
  // 0x4906df: cmp edx, 5
  { uint32_t a=edx, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4906e2: ja 0x49072d
  if ((fa>fb)) goto L_0049072d;
  // 0x4906e4: jmp dword ptr [edx*4 + 0x49073c]
  { uint32_t t=R32((uint32_t)(edx*4u+0x49073cu)); switch (t) { case 0x4906ebu: goto L_004906eb; case 0x4906f8u: goto L_004906f8; case 0x49070cu: goto L_0049070c; case 0x490720u: goto L_00490720; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_004906eb:;
  // 0x4906eb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4906ec: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4906ed: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4906ee: call 0x48e800
  esp-=4; W32(esp,0x4906f3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0048e800(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4906f3: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4906f6: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4906f7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004906f8:;
  // 0x4906f8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4906f9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4906fa: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4906fb: mov byte ptr [0xb544be], 0xff
  W8((uint32_t)(0xb544beu),0xffu);
  // 0x490702: call 0x48e140
  esp-=4; W32(esp,0x490707u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0048e140(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x490707: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49070a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x49070b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0049070c:;
  // 0x49070c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x49070d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x49070e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x49070f: mov byte ptr [0xb544be], 1
  W8((uint32_t)(0xb544beu),0x1u);
  // 0x490716: call 0x48e140
  esp-=4; W32(esp,0x49071bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0048e140(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49071b: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49071e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x49071f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00490720:;
  // 0x490720: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x490721: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x490722: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x490723: call 0x48f040
  esp-=4; W32(esp,0x490728u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0048f040(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x490728: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49072b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x49072c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0049072d:;
  // 0x49072d: push 0x6909f8
  { uint32_t v=0x6909f8u; esp-=4; W32(esp,v); }
  // 0x490732: call dword ptr [0x68a198]
  esp-=4; W32(esp,0x490738u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_OutputDebugStringA(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x490738: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x490739: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00490760(CPU *c) {
  uint32_t ft0=c->ftop; double y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  goto L_00490760;
L_0048faa0:;
  // 0x48faa0: sub esp, 0x90
  { uint32_t a=esp, b=0x90u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48faa6: mov eax, dword ptr [esp + 0x98]
  eax=(uint32_t)(R32((uint32_t)(esp+0x98u)));
  // 0x48faad: mov ecx, dword ptr [0x8e439c]
  ecx=(uint32_t)(R32((uint32_t)(0x8e439cu)));
  // 0x48fab3: imul eax, eax, 0x78
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x78u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x48fab6: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x48fab7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x48fab8: mov esi, dword ptr [esp + 0x9c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x9cu)));
  // 0x48fabf: movsx edx, word ptr [esi]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi)));
  // 0x48fac2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x48fac3: movsx edi, byte ptr [0xb544be]
  edi=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0xb544beu)));
  // 0x48faca: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x48facc: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x48facf: sub edx, 2
  { uint32_t a=edx, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x48fad2: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x48fad6: neg edi
  { uint32_t a=edi; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x48fad8: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48fada: mov ebp, 1
  ebp=(uint32_t)(0x1u);
  // 0x48fadf: lea eax, [esi + 0x10]
  eax=(uint32_t)((uint32_t)(esi+0x10u));
  // 0x48fae2: mov dword ptr [esp + 0x24], 0
  W32((uint32_t)(esp+0x24u),0x0u);
  // 0x48faea: mov dword ptr [esp + 0x2c], ebp
  W32((uint32_t)(esp+0x2cu),ebp);
  // 0x48faee: mov dword ptr [esp + 0x38], eax
  W32((uint32_t)(esp+0x38u),eax);
  // 0x48faf2: jle 0x48ff05
  if (((fr==0||((fr>>31)&1u)))) goto L_0048ff05;
  // 0x48faf8: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x48faf9: mov dword ptr [esp + 0x24], 0
  W32((uint32_t)(esp+0x24u),0x0u);
  // 0x48fb01: lea ecx, [esi + 0xc]
  ecx=(uint32_t)((uint32_t)(esi+0xcu));
  // 0x48fb04: jmp 0x48fb20
  goto L_0048fb20;
L_0048fb06:;
  // 0x48fb06: mov edi, dword ptr [esp + 0x1c]
  edi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x48fb0a: mov edx, dword ptr [esp + 0x2c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x48fb0e: mov dword ptr [esp + 0x24], 0
  W32((uint32_t)(esp+0x24u),0x0u);
  // 0x48fb16: lea ecx, [esi + 0xc]
  ecx=(uint32_t)((uint32_t)(esi+0xcu));
  // 0x48fb19: jmp 0x48fb20
  goto L_0048fb20;
L_0048fb1b:;
  // 0x48fb1b: mov edi, dword ptr [esp + 0x1c]
  edi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x48fb1f: nop 
L_0048fb20:;
  // 0x48fb20: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x48fb23: add ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x48fb26: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x48fb27: cmp ebp, 2
  { uint32_t a=ebp, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48fb2a: jle 0x48fb2e
  if (((int32_t)fa<=(int32_t)fb)) goto L_0048fb2e;
  // 0x48fb2c: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
L_0048fb2e:;
  // 0x48fb2e: movsx eax, word ptr [esi]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi)));
  // 0x48fb31: movsx ebx, word ptr [ecx - 4]
  ebx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ecx+0xfffffffcu)));
  // 0x48fb35: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x48fb39: movsx eax, word ptr [ecx - 0xa]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ecx+0xfffffff6u)));
  // 0x48fb3d: fild dword ptr [esp + 0x14]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x14u)));
  // 0x48fb41: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x48fb45: movsx eax, word ptr [ecx - 8]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ecx+0xfffffff8u)));
  // 0x48fb49: fild dword ptr [esp + 0x14]
  y2=((double)(int32_t)R32((uint32_t)(esp+0x14u)));
  // 0x48fb4d: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x48fb51: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x48fb53: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x48fb56: fild dword ptr [esp + 0x14]
  y3=((double)(int32_t)R32((uint32_t)(esp+0x14u)));
  // 0x48fb5a: mov dword ptr [esp + 0x14], ebx
  W32((uint32_t)(esp+0x14u),ebx);
  // 0x48fb5e: movsx ebx, word ptr [ecx - 2]
  ebx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ecx+0xfffffffeu)));
  // 0x48fb62: fild dword ptr [esp + 0x14]
  y4=((double)(int32_t)R32((uint32_t)(esp+0x14u)));
  // 0x48fb66: lea eax, [esp + eax + 0x40]
  eax=(uint32_t)((uint32_t)(esp+eax+0x40u));
  // 0x48fb6a: mov dword ptr [esp + 0x14], ebx
  W32((uint32_t)(esp+0x14u),ebx);
  // 0x48fb6e: movsx ebx, word ptr [ecx]
  ebx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ecx)));
  // 0x48fb71: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y4)); (void)0;
  // 0x48fb73: fild dword ptr [esp + 0x14]
  y4=((double)(int32_t)R32((uint32_t)(esp+0x14u)));
  // 0x48fb77: mov dword ptr [esp + 0x14], ebx
  W32((uint32_t)(esp+0x14u),ebx);
  // 0x48fb7b: mov ebx, dword ptr [esp + 0x24]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x48fb7f: fstp dword ptr [eax + 4]
  W32((uint32_t)(eax+0x4u), rt_u32f((float)y4)); (void)0;
  // 0x48fb82: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x48fb83: fild dword ptr [esp + 0x14]
  y4=((double)(int32_t)R32((uint32_t)(esp+0x14u)));
  // 0x48fb87: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x48fb88: neg edi
  { uint32_t a=edi; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x48fb8a: mov dword ptr [esp + 0x24], ebx
  W32((uint32_t)(esp+0x24u),ebx);
  // 0x48fb8e: fstp dword ptr [eax + 8]
  W32((uint32_t)(eax+0x8u), rt_u32f((float)y4)); (void)0;
  // 0x48fb91: mov dword ptr [esp + 0x1c], edi
  W32((uint32_t)(esp+0x1cu),edi);
  // 0x48fb95: fxch st(1)
  { double v=y3; y3=y2; y2=v; }
  // 0x48fb97: fmul dword ptr [0x8e4454]
  { double v=(double)rt_f32(R32((uint32_t)(0x8e4454u))); y3=y3*v; }
  // 0x48fb9d: fxch st(1)
  { double v=y3; y3=y2; y2=v; }
  // 0x48fb9f: fmul dword ptr [0x8e4458]
  { double v=(double)rt_f32(R32((uint32_t)(0x8e4458u))); y3=y3*v; }
  // 0x48fba5: faddp st(1)
  y2=y2+y3; (void)0;
  // 0x48fba7: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x48fba9: fmul dword ptr [0x8e4450]
  { double v=(double)rt_f32(R32((uint32_t)(0x8e4450u))); y2=y2*v; }
  // 0x48fbaf: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x48fbb1: fst dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1));
  // 0x48fbb5: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x48fbbb: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x48fbbd: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x48fbc0: jp 0x48fbd2
  if (pf) goto L_0048fbd2;
  // 0x48fbc2: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48fbc4: jle 0x48fbd2
  if (((fr==0||((fr>>31)&1u)))) goto L_0048fbd2;
  // 0x48fbc6: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x48fbca: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48fbcc: je 0x48fb1b
  if ((fr==0)) goto L_0048fb1b;
L_0048fbd2:;
  // 0x48fbd2: cmp ebp, 1
  { uint32_t a=ebp, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48fbd5: mov dword ptr [esp + 0x2c], edx
  W32((uint32_t)(esp+0x2cu),edx);
  // 0x48fbd9: lea edi, [ebp - 2]
  edi=(uint32_t)((uint32_t)(ebp+0xfffffffeu));
  // 0x48fbdc: jg 0x48fbe1
  if (((int32_t)fa>(int32_t)fb)) goto L_0048fbe1;
  // 0x48fbde: lea edi, [ebp + 1]
  edi=(uint32_t)((uint32_t)(ebp+0x1u));
L_0048fbe1:;
  // 0x48fbe1: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48fbe3: jle 0x48fbee
  if (((fr==0||((fr>>31)&1u)))) goto L_0048fbee;
  // 0x48fbe5: lea ecx, [ebp - 1]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffffu));
  // 0x48fbe8: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x48fbec: jmp 0x48fbf5
  goto L_0048fbf5;
L_0048fbee:;
  // 0x48fbee: lea edx, [ebp + 2]
  edx=(uint32_t)((uint32_t)(ebp+0x2u));
  // 0x48fbf1: mov dword ptr [esp + 0x18], edx
  W32((uint32_t)(esp+0x18u),edx);
L_0048fbf5:;
  // 0x48fbf5: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x48fbf7: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x48fbfa: lea ebx, [esp + eax + 0x40]
  ebx=(uint32_t)((uint32_t)(esp+eax+0x40u));
  // 0x48fbfe: push 0x8e43bc
  { uint32_t v=0x8e43bcu; esp-=4; W32(esp,v); }
  // 0x48fc03: lea eax, [esp + eax + 0x74]
  eax=(uint32_t)((uint32_t)(esp+eax+0x74u));
  // 0x48fc07: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x48fc08: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48fc09: mov dword ptr [esp + 0x40], ebx
  W32((uint32_t)(esp+0x40u),ebx);
  // 0x48fc0d: mov dword ptr [esp + 0x44], eax
  W32((uint32_t)(esp+0x44u),eax);
  // 0x48fc11: call 0x62a874
  esp-=4; W32(esp,0x48fc16u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a874(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48fc16: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x48fc1a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48fc1b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x48fc1c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x48fc1d: call 0x62a874
  esp-=4; W32(esp,0x48fc22u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a874(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48fc22: mov eax, dword ptr [esp + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x48fc26: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48fc28: jne 0x48fd62
  if ((fa!=fb)) goto L_0048fd62;
  // 0x48fc2e: movsx ecx, word ptr [esi - 0x10]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0xfffffff0u)));
  // 0x48fc32: movsx edx, word ptr [esi - 0xe]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0xfffffff2u)));
  // 0x48fc36: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x48fc3a: movsx ecx, word ptr [esi - 0xc]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0xfffffff4u)));
  // 0x48fc3e: fild dword ptr [esp + 0x10]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x10u)));
  // 0x48fc42: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x48fc44: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x48fc47: lea ebx, [esp + eax + 0x40]
  ebx=(uint32_t)((uint32_t)(esp+eax+0x40u));
  // 0x48fc4b: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x48fc4f: push 0x8e43bc
  { uint32_t v=0x8e43bcu; esp-=4; W32(esp,v); }
  // 0x48fc54: fstp dword ptr [ebx]
  W32((uint32_t)(ebx), rt_u32f((float)y1)); (void)0;
  // 0x48fc56: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x48fc57: fild dword ptr [esp + 0x18]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x18u)));
  // 0x48fc5b: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x48fc5f: lea edx, [esp + eax + 0x78]
  edx=(uint32_t)((uint32_t)(esp+eax+0x78u));
  // 0x48fc63: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48fc64: fstp dword ptr [ebx + 4]
  W32((uint32_t)(ebx+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x48fc67: fild dword ptr [esp + 0x1c]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x1cu)));
  // 0x48fc6b: fstp dword ptr [ebx + 8]
  W32((uint32_t)(ebx+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x48fc6e: call 0x62a874
  esp-=4; W32(esp,0x48fc73u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a874(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48fc73: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x48fc77: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48fc78: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x48fc79: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x48fc7a: call 0x62a874
  esp-=4; W32(esp,0x48fc7fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a874(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48fc7f: movsx ecx, word ptr [esi - 8]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0xfffffff8u)));
  // 0x48fc83: movsx edx, word ptr [esi - 6]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0xfffffffau)));
  // 0x48fc87: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x48fc8b: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x48fc8f: movsx ecx, word ptr [esi - 4]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0xfffffffcu)));
  // 0x48fc93: fild dword ptr [esp + 0x10]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x10u)));
  // 0x48fc97: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x48fc9a: lea ebx, [esp + eax + 0x40]
  ebx=(uint32_t)((uint32_t)(esp+eax+0x40u));
  // 0x48fc9e: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x48fca2: push 0x8e43bc
  { uint32_t v=0x8e43bcu; esp-=4; W32(esp,v); }
  // 0x48fca7: fstp dword ptr [ebx]
  W32((uint32_t)(ebx), rt_u32f((float)y1)); (void)0;
  // 0x48fca9: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x48fcaa: fild dword ptr [esp + 0x18]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x18u)));
  // 0x48fcae: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x48fcb2: lea edx, [esp + eax + 0x78]
  edx=(uint32_t)((uint32_t)(esp+eax+0x78u));
  // 0x48fcb6: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48fcb7: fstp dword ptr [ebx + 4]
  W32((uint32_t)(ebx+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x48fcba: fild dword ptr [esp + 0x1c]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x1cu)));
  // 0x48fcbe: fstp dword ptr [ebx + 8]
  W32((uint32_t)(ebx+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x48fcc1: call 0x62a874
  esp-=4; W32(esp,0x48fcc6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a874(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48fcc6: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x48fcca: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48fccb: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x48fccc: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x48fccd: call 0x62a874
  esp-=4; W32(esp,0x48fcd2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a874(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_0048fcd2:;
  // 0x48fcd2: cmp dword ptr [esp + 0x24], 1
  { uint32_t a=R32((uint32_t)(esp+0x24u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48fcd7: jle 0x48fd2c
  if (((int32_t)fa<=(int32_t)fb)) goto L_0048fd2c;
L_0048fcd9:;
  // 0x48fcd9: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x48fcdd: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x48fce0: push 0x8e43bc
  { uint32_t v=0x8e43bcu; esp-=4; W32(esp,v); }
  // 0x48fce5: lea ebx, [esp + eax + 0x44]
  ebx=(uint32_t)((uint32_t)(esp+eax+0x44u));
  // 0x48fce9: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x48fcea: lea ecx, [esp + eax + 0x78]
  ecx=(uint32_t)((uint32_t)(esp+eax+0x78u));
  // 0x48fcee: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48fcef: call 0x62a874
  esp-=4; W32(esp,0x48fcf4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a874(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48fcf4: mov edx, dword ptr [esp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x48fcf8: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48fcf9: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x48fcfa: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x48fcfb: call 0x62a874
  esp-=4; W32(esp,0x48fd00u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a874(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48fd00: cmp dword ptr [esp + 0x24], 2
  { uint32_t a=R32((uint32_t)(esp+0x24u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48fd05: jle 0x48fd2c
  if (((int32_t)fa<=(int32_t)fb)) goto L_0048fd2c;
  // 0x48fd07: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x48fd09: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x48fd0c: lea ebx, [esp + eax + 0x40]
  ebx=(uint32_t)((uint32_t)(esp+eax+0x40u));
  // 0x48fd10: push 0x8e43bc
  { uint32_t v=0x8e43bcu; esp-=4; W32(esp,v); }
  // 0x48fd15: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x48fd16: lea eax, [esp + eax + 0x78]
  eax=(uint32_t)((uint32_t)(esp+eax+0x78u));
  // 0x48fd1a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48fd1b: call 0x62a874
  esp-=4; W32(esp,0x48fd20u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a874(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48fd20: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x48fd24: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48fd25: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x48fd26: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x48fd27: call 0x62a874
  esp-=4; W32(esp,0x48fd2cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a874(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_0048fd2c:;
  // 0x48fd2c: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x48fd30: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x48fd36: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x48fd38: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x48fd3b: jne 0x48fe31
  if ((fr!=0)) goto L_0048fe31;
  // 0x48fd41: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x48fd45: shl edi, 4
  { uint32_t n=0x4u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x48fd48: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48fd4a: lea ebx, [esp + edi + 0x70]
  ebx=(uint32_t)((uint32_t)(esp+edi+0x70u));
  // 0x48fd4e: lea edi, [esp + edi + 0x40]
  edi=(uint32_t)((uint32_t)(esp+edi+0x40u));
  // 0x48fd52: jle 0x48fdce
  if (((fr==0||((fr>>31)&1u)))) goto L_0048fdce;
  // 0x48fd54: mov edx, dword ptr [esp + 0x38]
  edx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x48fd58: mov eax, dword ptr [esp + 0x34]
  eax=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x48fd5c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x48fd5d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48fd5e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48fd5f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x48fd60: jmp 0x48fdda
  goto L_0048fdda;
L_0048fd62:;
  // 0x48fd62: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x48fd65: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48fd67: jne 0x48fcd2
  if ((fa!=fb)) goto L_0048fcd2;
  // 0x48fd6d: cmp dword ptr [esp + 0x24], 2
  { uint32_t a=R32((uint32_t)(esp+0x24u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48fd72: jne 0x48fcd2
  if ((fa!=fb)) goto L_0048fcd2;
  // 0x48fd78: movsx ecx, word ptr [esi - 0x18]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0xffffffe8u)));
  // 0x48fd7c: movsx edx, word ptr [esi - 0x16]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0xffffffeau)));
  // 0x48fd80: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x48fd84: movsx ecx, word ptr [esi - 0x14]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0xffffffecu)));
  // 0x48fd88: fild dword ptr [esp + 0x10]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x10u)));
  // 0x48fd8c: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x48fd8e: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x48fd91: lea ebx, [esp + eax + 0x40]
  ebx=(uint32_t)((uint32_t)(esp+eax+0x40u));
  // 0x48fd95: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x48fd99: push 0x8e43bc
  { uint32_t v=0x8e43bcu; esp-=4; W32(esp,v); }
  // 0x48fd9e: fstp dword ptr [ebx]
  W32((uint32_t)(ebx), rt_u32f((float)y1)); (void)0;
  // 0x48fda0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x48fda1: fild dword ptr [esp + 0x18]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x18u)));
  // 0x48fda5: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x48fda9: lea edx, [esp + eax + 0x78]
  edx=(uint32_t)((uint32_t)(esp+eax+0x78u));
  // 0x48fdad: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48fdae: fstp dword ptr [ebx + 4]
  W32((uint32_t)(ebx+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x48fdb1: fild dword ptr [esp + 0x1c]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x1cu)));
  // 0x48fdb5: fstp dword ptr [ebx + 8]
  W32((uint32_t)(ebx+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x48fdb8: call 0x62a874
  esp-=4; W32(esp,0x48fdbdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a874(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48fdbd: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x48fdc1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48fdc2: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x48fdc3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x48fdc4: call 0x62a874
  esp-=4; W32(esp,0x48fdc9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a874(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48fdc9: jmp 0x48fcd9
  goto L_0048fcd9;
L_0048fdce:;
  // 0x48fdce: mov ecx, dword ptr [esp + 0x38]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x48fdd2: mov edx, dword ptr [esp + 0x34]
  edx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x48fdd6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48fdd7: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x48fdd8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x48fdd9: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
L_0048fdda:;
  // 0x48fdda: call 0x48c4e0
  esp-=4; W32(esp,0x48fddfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0048c4e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48fddf: mov eax, dword ptr [esp + 0x40]
  eax=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x48fde3: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48fde6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48fde8: je 0x48fe8c
  if ((fr==0)) goto L_0048fe8c;
  // 0x48fdee: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x48fdf2: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48fdf4: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x48fdf8: jle 0x48fe0b
  if (((fr==0||((fr>>31)&1u)))) goto L_0048fe0b;
  // 0x48fdfa: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x48fdfd: lea ecx, [esp + eax + 0x70]
  ecx=(uint32_t)((uint32_t)(esp+eax+0x70u));
  // 0x48fe01: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48fe02: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x48fe03: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x48fe04: lea edx, [esp + eax + 0x4c]
  edx=(uint32_t)((uint32_t)(esp+eax+0x4cu));
  // 0x48fe08: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48fe09: jmp 0x48fe1a
  goto L_0048fe1a;
L_0048fe0b:;
  // 0x48fe0b: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x48fe0e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x48fe0f: lea ecx, [esp + eax + 0x74]
  ecx=(uint32_t)((uint32_t)(esp+eax+0x74u));
  // 0x48fe13: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48fe14: lea edx, [esp + eax + 0x48]
  edx=(uint32_t)((uint32_t)(esp+eax+0x48u));
  // 0x48fe18: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48fe19: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
L_0048fe1a:;
  // 0x48fe1a: call 0x48c4e0
  esp-=4; W32(esp,0x48fe1fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0048c4e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48fe1f: mov dword ptr [esp + 0x40], 0
  W32((uint32_t)(esp+0x40u),0x0u);
  // 0x48fe27: mov dword ptr [esp + 0x38], 1
  W32((uint32_t)(esp+0x38u),0x1u);
  // 0x48fe2f: jmp 0x48fe89
  goto L_0048fe89;
L_0048fe31:;
  // 0x48fe31: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x48fe35: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48fe37: je 0x48fe8c
  if ((fr==0)) goto L_0048fe8c;
  // 0x48fe39: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x48fe3d: shl edi, 4
  { uint32_t n=0x4u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x48fe40: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48fe42: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x48fe46: lea ecx, [esp + edi + 0x70]
  ecx=(uint32_t)((uint32_t)(esp+edi+0x70u));
  // 0x48fe4a: jle 0x48fe61
  if (((fr==0||((fr>>31)&1u)))) goto L_0048fe61;
  // 0x48fe4c: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x48fe4f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48fe50: lea edx, [esp + eax + 0x74]
  edx=(uint32_t)((uint32_t)(esp+eax+0x74u));
  // 0x48fe54: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48fe55: lea eax, [esp + eax + 0x48]
  eax=(uint32_t)((uint32_t)(esp+eax+0x48u));
  // 0x48fe59: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48fe5a: lea ecx, [esp + edi + 0x4c]
  ecx=(uint32_t)((uint32_t)(esp+edi+0x4cu));
  // 0x48fe5e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48fe5f: jmp 0x48fe74
  goto L_0048fe74;
L_0048fe61:;
  // 0x48fe61: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x48fe64: lea edx, [esp + eax + 0x70]
  edx=(uint32_t)((uint32_t)(esp+eax+0x70u));
  // 0x48fe68: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48fe69: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48fe6a: lea edx, [esp + edi + 0x48]
  edx=(uint32_t)((uint32_t)(esp+edi+0x48u));
  // 0x48fe6e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48fe6f: lea eax, [esp + eax + 0x4c]
  eax=(uint32_t)((uint32_t)(esp+eax+0x4cu));
  // 0x48fe73: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
L_0048fe74:;
  // 0x48fe74: call 0x48c4e0
  esp-=4; W32(esp,0x48fe79u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0048c4e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48fe79: mov dword ptr [esp + 0x38], 0
  W32((uint32_t)(esp+0x38u),0x0u);
  // 0x48fe81: mov dword ptr [esp + 0x40], 1
  W32((uint32_t)(esp+0x40u),0x1u);
L_0048fe89:;
  // 0x48fe89: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0048fe8c:;
  // 0x48fe8c: mov eax, dword ptr [esp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x48fe90: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48fe92: jg 0x48fb06
  if (((fr!=0&&!((fr>>31)&1u)))) goto L_0048fb06;
  // 0x48fe98: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x48fe9c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48fe9e: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x48fe9f: je 0x48ff05
  if ((fr==0)) goto L_0048ff05;
  // 0x48fea1: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x48fea5: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x48feab: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x48fead: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x48feb0: jne 0x48ff05
  if ((fr!=0)) goto L_0048ff05;
  // 0x48feb2: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x48feb6: shl ebp, 4
  { uint32_t n=0x4u, a=ebp, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); } }
  // 0x48feb9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48febb: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x48febf: lea ecx, [esp + ebp + 0x6c]
  ecx=(uint32_t)((uint32_t)(esp+ebp+0x6cu));
  // 0x48fec3: jle 0x48feea
  if (((fr==0||((fr>>31)&1u)))) goto L_0048feea;
  // 0x48fec5: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x48fec8: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48fec9: lea edx, [esp + eax + 0x70]
  edx=(uint32_t)((uint32_t)(esp+eax+0x70u));
  // 0x48fecd: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48fece: lea eax, [esp + eax + 0x44]
  eax=(uint32_t)((uint32_t)(esp+eax+0x44u));
  // 0x48fed2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48fed3: lea ecx, [esp + ebp + 0x48]
  ecx=(uint32_t)((uint32_t)(esp+ebp+0x48u));
  // 0x48fed7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48fed8: call 0x48c4e0
  esp-=4; W32(esp,0x48feddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0048c4e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48fedd: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48fee0: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x48fee1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x48fee2: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x48fee3: add esp, 0x90
  { uint32_t a=esp, b=0x90u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48fee9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0048feea:;
  // 0x48feea: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x48feed: lea edx, [esp + eax + 0x6c]
  edx=(uint32_t)((uint32_t)(esp+eax+0x6cu));
  // 0x48fef1: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48fef2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48fef3: lea edx, [esp + ebp + 0x44]
  edx=(uint32_t)((uint32_t)(esp+ebp+0x44u));
  // 0x48fef7: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48fef8: lea eax, [esp + eax + 0x48]
  eax=(uint32_t)((uint32_t)(esp+eax+0x48u));
  // 0x48fefc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48fefd: call 0x48c4e0
  esp-=4; W32(esp,0x48ff02u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0048c4e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48ff02: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0048ff05:;
  // 0x48ff05: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x48ff06: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x48ff07: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x48ff08: add esp, 0x90
  { uint32_t a=esp, b=0x90u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48ff0e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0048ff10:;
  // 0x48ff10: sub esp, 0x64
  { uint32_t a=esp, b=0x64u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48ff13: mov eax, dword ptr [esp + 0x68]
  eax=(uint32_t)(R32((uint32_t)(esp+0x68u)));
  // 0x48ff17: movsx ecx, word ptr [eax + 0x10]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax+0x10u)));
  // 0x48ff1b: mov edx, dword ptr [0x8e439c]
  edx=(uint32_t)(R32((uint32_t)(0x8e439cu)));
  // 0x48ff21: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x48ff22: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x48ff23: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x48ff24: mov esi, dword ptr [esp + 0x78]
  esi=(uint32_t)(R32((uint32_t)(esp+0x78u)));
  // 0x48ff28: imul esi, esi, 0x78
  { int64_t p=(int64_t)(int32_t)esi*(int32_t)0x78u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); esi=(uint32_t)(r); }
  // 0x48ff2b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x48ff2c: lea edi, [eax + 0x10]
  edi=(uint32_t)((uint32_t)(eax+0x10u));
  // 0x48ff2f: add esi, edx
  { uint32_t a=esi, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x48ff31: movsx edx, word ptr [edi + 2]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edi+0x2u)));
  // 0x48ff35: mov dword ptr [esp + 0x78], ecx
  W32((uint32_t)(esp+0x78u),ecx);
  // 0x48ff39: movsx ecx, word ptr [edi + 4]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edi+0x4u)));
  // 0x48ff3d: fild dword ptr [esp + 0x78]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x78u)));
  // 0x48ff41: add edi, 8
  { uint32_t a=edi, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x48ff44: mov dword ptr [esp + 0x78], edx
  W32((uint32_t)(esp+0x78u),edx);
  // 0x48ff48: movsx edx, word ptr [edi]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edi)));
  // 0x48ff4b: fild dword ptr [esp + 0x78]
  y2=((double)(int32_t)R32((uint32_t)(esp+0x78u)));
  // 0x48ff4f: mov dword ptr [esp + 0x78], ecx
  W32((uint32_t)(esp+0x78u),ecx);
  // 0x48ff53: movsx ecx, word ptr [edi + 2]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edi+0x2u)));
  // 0x48ff57: fild dword ptr [esp + 0x78]
  y3=((double)(int32_t)R32((uint32_t)(esp+0x78u)));
  // 0x48ff5b: mov dword ptr [esp + 0x78], edx
  W32((uint32_t)(esp+0x78u),edx);
  // 0x48ff5f: movsx edx, word ptr [edi + 4]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edi+0x4u)));
  // 0x48ff63: fild dword ptr [esp + 0x78]
  y4=((double)(int32_t)R32((uint32_t)(esp+0x78u)));
  // 0x48ff67: mov dword ptr [esp + 0x78], ecx
  W32((uint32_t)(esp+0x78u),ecx);
  // 0x48ff6b: movsx ebp, word ptr [eax]
  ebp=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax)));
  // 0x48ff6e: fstp dword ptr [esp + 0x44]
  W32((uint32_t)(esp+0x44u), rt_u32f((float)y4)); (void)0;
  // 0x48ff72: fild dword ptr [esp + 0x78]
  y4=((double)(int32_t)R32((uint32_t)(esp+0x78u)));
  // 0x48ff76: mov dword ptr [esp + 0x78], edx
  W32((uint32_t)(esp+0x78u),edx);
  // 0x48ff7a: mov ebx, 1
  ebx=(uint32_t)(0x1u);
  // 0x48ff7f: fstp dword ptr [esp + 0x48]
  W32((uint32_t)(esp+0x48u), rt_u32f((float)y4)); (void)0;
  // 0x48ff83: dec ebp
  { uint32_t a=ebp; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x48ff84: fild dword ptr [esp + 0x78]
  y4=((double)(int32_t)R32((uint32_t)(esp+0x78u)));
  // 0x48ff88: mov dword ptr [esp + 0x10], esi
  W32((uint32_t)(esp+0x10u),esi);
  // 0x48ff8c: fstp dword ptr [esp + 0x4c]
  W32((uint32_t)(esp+0x4cu), rt_u32f((float)y4)); (void)0;
  // 0x48ff90: fxch st(1)
  { double v=y3; y3=y2; y2=v; }
  // 0x48ff92: fmul dword ptr [0x8e4454]
  { double v=(double)rt_f32(R32((uint32_t)(0x8e4454u))); y3=y3*v; }
  // 0x48ff98: fxch st(1)
  { double v=y3; y3=y2; y2=v; }
  // 0x48ff9a: fmul dword ptr [0x8e4458]
  { double v=(double)rt_f32(R32((uint32_t)(0x8e4458u))); y3=y3*v; }
  // 0x48ffa0: faddp st(1)
  y2=y2+y3; (void)0;
  // 0x48ffa2: fld dword ptr [0x8e4450]
  y3=((double)rt_f32(R32((uint32_t)(0x8e4450u))));
  // 0x48ffa8: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x48ffaa: faddp st(1)
  y2=y2+y3; (void)0;
  // 0x48ffac: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y2, v); (void)0; }
  // 0x48ffb2: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x48ffb4: fstp st(0)
  y1=y1; (void)0;
  // 0x48ffb6: test bl, ah
  { uint32_t r=(ebx&0xffu)&((eax>>8)&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x48ffb8: jne 0x4900e3
  if ((fr!=0)) goto L_004900e3;
  // 0x48ffbe: mov ecx, dword ptr [esp + 0x48]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x48ffc2: mov edx, dword ptr [esp + 0x4c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x48ffc6: mov eax, dword ptr [esp + 0x44]
  eax=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x48ffca: mov dword ptr [esp + 0x28], ecx
  W32((uint32_t)(esp+0x28u),ecx);
  // 0x48ffce: push 0x8e43bc
  { uint32_t v=0x8e43bcu; esp-=4; W32(esp,v); }
  // 0x48ffd3: lea ecx, [esp + 0x48]
  ecx=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x48ffd7: mov dword ptr [esp + 0x30], edx
  W32((uint32_t)(esp+0x30u),edx);
  // 0x48ffdb: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x48ffdf: mov eax, dword ptr [esp + 0x54]
  eax=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x48ffe3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48ffe4: lea edx, [esp + 0x6c]
  edx=(uint32_t)((uint32_t)(esp+0x6cu));
  // 0x48ffe8: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48ffe9: mov dword ptr [esp + 0x3c], eax
  W32((uint32_t)(esp+0x3cu),eax);
  // 0x48ffed: call 0x62a874
  esp-=4; W32(esp,0x48fff2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a874(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48fff2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x48fff3: lea eax, [esp + 0x48]
  eax=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x48fff7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48fff8: lea ecx, [esp + 0x4c]
  ecx=(uint32_t)((uint32_t)(esp+0x4cu));
  // 0x48fffc: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48fffd: call 0x62a874
  esp-=4; W32(esp,0x490002u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a874(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x490002: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x490004: mov edx, dword ptr [esp + 0x64]
  edx=(uint32_t)(R32((uint32_t)(esp+0x64u)));
  // 0x490008: mov eax, dword ptr [esp + 0x68]
  eax=(uint32_t)(R32((uint32_t)(esp+0x68u)));
  // 0x49000c: mov ecx, dword ptr [esp + 0x6c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x6cu)));
  // 0x490010: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x490014: mov edx, dword ptr [esp + 0x70]
  edx=(uint32_t)(R32((uint32_t)(esp+0x70u)));
  // 0x490018: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x49001c: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
  // 0x490020: mov dword ptr [esp + 0x20], edx
  W32((uint32_t)(esp+0x20u),edx);
  // 0x490024: jle 0x4900c4
  if (((fr==0||((fr>>31)&1u)))) goto L_004900c4;
  // 0x49002a: mov dword ptr [esp + 0x78], ebp
  W32((uint32_t)(esp+0x78u),ebp);
  // 0x49002e: mov edi, edi
  edi=(uint32_t)(edi);
L_00490030:;
  // 0x490030: add edi, 8
  { uint32_t a=edi, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x490033: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x490034: cmp ebx, 1
  { uint32_t a=ebx, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x490037: jle 0x49003b
  if (((int32_t)fa<=(int32_t)fb)) goto L_0049003b;
  // 0x490039: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
L_0049003b:;
  // 0x49003b: movsx ecx, word ptr [edi]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edi)));
  // 0x49003e: movsx edx, word ptr [edi + 2]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edi+0x2u)));
  // 0x490042: mov dword ptr [esp + 0x7c], ecx
  W32((uint32_t)(esp+0x7cu),ecx);
  // 0x490046: movsx ecx, word ptr [edi + 4]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edi+0x4u)));
  // 0x49004a: fild dword ptr [esp + 0x7c]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x7cu)));
  // 0x49004e: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x490050: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x490053: lea esi, [esp + eax + 0x34]
  esi=(uint32_t)((uint32_t)(esp+eax+0x34u));
  // 0x490057: mov dword ptr [esp + 0x7c], edx
  W32((uint32_t)(esp+0x7cu),edx);
  // 0x49005b: push 0x8e43bc
  { uint32_t v=0x8e43bcu; esp-=4; W32(esp,v); }
  // 0x490060: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x490062: lea ebp, [esp + eax + 0x58]
  ebp=(uint32_t)((uint32_t)(esp+eax+0x58u));
  // 0x490066: fild dword ptr [esp + 0x80]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x80u)));
  // 0x49006d: mov dword ptr [esp + 0x80], ecx
  W32((uint32_t)(esp+0x80u),ecx);
  // 0x490074: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x490075: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x490076: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x490079: fild dword ptr [esp + 0x88]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x88u)));
  // 0x490080: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x490083: call 0x62a874
  esp-=4; W32(esp,0x490088u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a874(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x490088: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x49008c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x49008d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x49008e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x49008f: call 0x62a874
  esp-=4; W32(esp,0x490094u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a874(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x490094: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x490099: sub eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x49009b: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x49009e: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x49009f: lea ecx, [esp + eax + 0x58]
  ecx=(uint32_t)((uint32_t)(esp+eax+0x58u));
  // 0x4900a3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4900a4: lea edx, [esp + eax + 0x3c]
  edx=(uint32_t)((uint32_t)(esp+eax+0x3cu));
  // 0x4900a8: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4900a9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4900aa: call 0x48c4e0
  esp-=4; W32(esp,0x4900afu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0048c4e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4900af: mov eax, dword ptr [esp + 0x88]
  eax=(uint32_t)(R32((uint32_t)(esp+0x88u)));
  // 0x4900b6: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4900b9: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4900ba: mov dword ptr [esp + 0x78], eax
  W32((uint32_t)(esp+0x78u),eax);
  // 0x4900be: jne 0x490030
  if (!zf) goto L_00490030;
L_004900c4:;
  // 0x4900c4: shl ebx, 4
  { uint32_t n=0x4u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4900c7: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x4900cb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4900cc: lea ecx, [esp + ebx + 0x58]
  ecx=(uint32_t)((uint32_t)(esp+ebx+0x58u));
  // 0x4900d0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4900d1: lea edx, [esp + ebx + 0x3c]
  edx=(uint32_t)((uint32_t)(esp+ebx+0x3cu));
  // 0x4900d5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4900d6: lea eax, [esp + 0x30]
  eax=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x4900da: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4900db: call 0x48c4e0
  esp-=4; W32(esp,0x4900e0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0048c4e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4900e0: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004900e3:;
  // 0x4900e3: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4900e4: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4900e5: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4900e6: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4900e7: add esp, 0x64
  { uint32_t a=esp, b=0x64u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4900ea: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004900f0:;
  // 0x4900f0: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4900f4: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4900f8: imul ecx, ecx, 0x78
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)0x78u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x4900fb: mov edx, dword ptr [0x8e439c]
  edx=(uint32_t)(R32((uint32_t)(0x8e439cu)));
  // 0x490101: sub esp, 0x13c
  { uint32_t a=esp, b=0x13cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x490107: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x490108: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x490109: movsx ebp, word ptr [eax]
  ebp=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax)));
  // 0x49010c: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49010e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x49010f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x490110: lea edi, [eax + 0x10]
  edi=(uint32_t)((uint32_t)(eax+0x10u));
  // 0x490113: lea esi, [ecx + edx]
  esi=(uint32_t)((uint32_t)(ecx+edx));
  // 0x490116: mov ebx, 1
  ebx=(uint32_t)(0x1u);
  // 0x49011b: jle 0x490426
  if (((fr==0||((fr>>31)&1u)))) goto L_00490426;
  // 0x490121: mov eax, dword ptr [0x8e43b4]
  eax=(uint32_t)(R32((uint32_t)(0x8e43b4u)));
  // 0x490126: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x490128: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x49012b: mov eax, dword ptr [eax + 8]
  eax=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x49012e: mov dword ptr [esp + 0x28], edx
  W32((uint32_t)(esp+0x28u),edx);
  // 0x490132: fld dword ptr [esp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x490136: fmul dword ptr [esi + 0x48]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x48u))); y1=y1*v; }
  // 0x490139: mov dword ptr [esp + 0x2c], eax
  W32((uint32_t)(esp+0x2cu),eax);
  // 0x49013d: fld dword ptr [esp + 0x2c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x490141: mov dword ptr [esp + 0x24], ecx
  W32((uint32_t)(esp+0x24u),ecx);
  // 0x490145: fmul dword ptr [esi + 0x44]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x44u))); y2=y2*v; }
  // 0x490148: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x49014a: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x49014e: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x490152: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x490156: fmul dword ptr [esi + 0x40]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x40u))); y1=y1*v; }
  // 0x490159: fld dword ptr [esp + 0x24]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x49015d: fmul dword ptr [esi + 0x48]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x48u))); y2=y2*v; }
  // 0x490160: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x490162: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x490166: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x49016a: fld dword ptr [esp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x49016e: fmul dword ptr [esi + 0x44]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x44u))); y1=y1*v; }
  // 0x490171: fld dword ptr [esp + 0x28]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x490175: fmul dword ptr [esi + 0x40]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x40u))); y2=y2*v; }
  // 0x490178: mov dword ptr [esp + 0x40], ecx
  W32((uint32_t)(esp+0x40u),ecx);
  // 0x49017c: mov dword ptr [esp + 0x44], edx
  W32((uint32_t)(esp+0x44u),edx);
  // 0x490180: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x490182: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x490186: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x49018a: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x49018e: mov dword ptr [esp + 0x48], eax
  W32((uint32_t)(esp+0x48u),eax);
  // 0x490192: fmul dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); y1=y1*v; }
  // 0x490196: fld dword ptr [esp + 0x1c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x49019a: fmul dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y2=y2*v; }
  // 0x49019e: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x4901a0: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x4901a4: mov ecx, dword ptr [esp + 0x30]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x4901a8: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x4901ac: fmul dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y1=y1*v; }
  // 0x4901b0: fld dword ptr [esp + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x4901b4: fmul dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); y2=y2*v; }
  // 0x4901b8: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x4901ba: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x4901be: mov edx, dword ptr [esp + 0x34]
  edx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x4901c2: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x4901c6: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
  // 0x4901ca: fmul dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y1=y1*v; }
  // 0x4901ce: lea ecx, [esp + 0x40]
  ecx=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x4901d2: fld dword ptr [esp + 0x18]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x4901d6: mov dword ptr [esp + 0x18], edx
  W32((uint32_t)(esp+0x18u),edx);
  // 0x4901da: fmul dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y2=y2*v; }
  // 0x4901de: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4901df: lea edx, [esp + 0x44]
  edx=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x4901e3: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4901e4: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x4901e6: fstp dword ptr [esp + 0x40]
  W32((uint32_t)(esp+0x40u), rt_u32f((float)y1)); (void)0;
  // 0x4901ea: mov eax, dword ptr [esp + 0x40]
  eax=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x4901ee: mov dword ptr [esp + 0x24], eax
  W32((uint32_t)(esp+0x24u),eax);
  // 0x4901f2: call 0x62a5f0
  esp-=4; W32(esp,0x4901f7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4901f7: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x4901fb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4901fc: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x490200: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x490201: call 0x62a5f0
  esp-=4; W32(esp,0x490206u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x490206: mov edx, dword ptr [esp + 0x40]
  edx=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x49020a: mov eax, dword ptr [esp + 0x44]
  eax=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x49020e: mov ecx, dword ptr [esp + 0x48]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x490212: mov dword ptr [esp + 0x6c], edx
  W32((uint32_t)(esp+0x6cu),edx);
  // 0x490216: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x49021a: mov dword ptr [esp + 0x70], eax
  W32((uint32_t)(esp+0x70u),eax);
  // 0x49021e: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x490222: mov dword ptr [esp + 0x74], ecx
  W32((uint32_t)(esp+0x74u),ecx);
  // 0x490226: mov ecx, dword ptr [esp + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x49022a: mov dword ptr [esp + 0x7c], edx
  W32((uint32_t)(esp+0x7cu),edx);
  // 0x49022e: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x490232: mov dword ptr [esp + 0x78], 0
  W32((uint32_t)(esp+0x78u),0x0u);
  // 0x49023a: mov dword ptr [esp + 0x80], eax
  W32((uint32_t)(esp+0x80u),eax);
  // 0x490241: mov dword ptr [esp + 0x84], ecx
  W32((uint32_t)(esp+0x84u),ecx);
  // 0x490248: mov dword ptr [esp + 0x88], 0
  W32((uint32_t)(esp+0x88u),0x0u);
  // 0x490253: mov dword ptr [esp + 0x8c], edx
  W32((uint32_t)(esp+0x8cu),edx);
  // 0x49025a: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x49025e: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x490262: push 0x8e43bc
  { uint32_t v=0x8e43bcu; esp-=4; W32(esp,v); }
  // 0x490267: lea edx, [esp + 0x70]
  edx=(uint32_t)((uint32_t)(esp+0x70u));
  // 0x49026b: mov dword ptr [esp + 0x94], eax
  W32((uint32_t)(esp+0x94u),eax);
  // 0x490272: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x490273: lea eax, [esp + 0xd4]
  eax=(uint32_t)((uint32_t)(esp+0xd4u));
  // 0x49027a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x49027b: mov dword ptr [esp + 0xa0], ecx
  W32((uint32_t)(esp+0xa0u),ecx);
  // 0x490282: mov dword ptr [esp + 0xa4], 0
  W32((uint32_t)(esp+0xa4u),0x0u);
  // 0x49028d: mov dword ptr [esp + 0xa8], 0
  W32((uint32_t)(esp+0xa8u),0x0u);
  // 0x490298: mov dword ptr [esp + 0xac], 0
  W32((uint32_t)(esp+0xacu),0x0u);
  // 0x4902a3: mov dword ptr [esp + 0xb0], 0
  W32((uint32_t)(esp+0xb0u),0x0u);
  // 0x4902ae: mov dword ptr [esp + 0xb4], 0x3f800000
  W32((uint32_t)(esp+0xb4u),0x3f800000u);
  // 0x4902b9: call 0x62af9c
  esp-=4; W32(esp,0x4902beu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4902be: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4902bf: lea ecx, [esp + 0x70]
  ecx=(uint32_t)((uint32_t)(esp+0x70u));
  // 0x4902c3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4902c4: lea edx, [esp + 0x114]
  edx=(uint32_t)((uint32_t)(esp+0x114u));
  // 0x4902cb: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4902cc: call 0x62af9c
  esp-=4; W32(esp,0x4902d1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4902d1: movsx eax, word ptr [edi + 8]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edi+0x8u)));
  // 0x4902d5: movsx ecx, word ptr [edi + 0xa]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edi+0xau)));
  // 0x4902d9: movsx edx, word ptr [edi + 0xc]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edi+0xcu)));
  // 0x4902dd: add edi, 8
  { uint32_t a=edi, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4902e0: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x4902e4: lea eax, [esp + 0xcc]
  eax=(uint32_t)((uint32_t)(esp+0xccu));
  // 0x4902eb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4902ec: fild dword ptr [esp + 0x14]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x14u)));
  // 0x4902f0: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
  // 0x4902f4: lea ecx, [esp + 0x60]
  ecx=(uint32_t)((uint32_t)(esp+0x60u));
  // 0x4902f8: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4902f9: fstp dword ptr [esp + 0x64]
  W32((uint32_t)(esp+0x64u), rt_u32f((float)y1)); (void)0;
  // 0x4902fd: dec ebp
  { uint32_t a=ebp; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x4902fe: fild dword ptr [esp + 0x18]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x18u)));
  // 0x490302: mov dword ptr [esp + 0x18], edx
  W32((uint32_t)(esp+0x18u),edx);
  // 0x490306: lea edx, [esp + 0xc4]
  edx=(uint32_t)((uint32_t)(esp+0xc4u));
  // 0x49030d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x49030e: fstp dword ptr [esp + 0x6c]
  W32((uint32_t)(esp+0x6cu), rt_u32f((float)y1)); (void)0;
  // 0x490312: fild dword ptr [esp + 0x1c]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x1cu)));
  // 0x490316: fstp dword ptr [esp + 0x70]
  W32((uint32_t)(esp+0x70u), rt_u32f((float)y1)); (void)0;
  // 0x49031a: call 0x62a874
  esp-=4; W32(esp,0x49031fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a874(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x49031f: lea eax, [esp + 0x10c]
  eax=(uint32_t)((uint32_t)(esp+0x10cu));
  // 0x490326: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x490327: lea ecx, [esp + 0x60]
  ecx=(uint32_t)((uint32_t)(esp+0x60u));
  // 0x49032b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x49032c: lea edx, [esp + 0x64]
  edx=(uint32_t)((uint32_t)(esp+0x64u));
  // 0x490330: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x490331: call 0x62a874
  esp-=4; W32(esp,0x490336u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a874(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x490336: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x490338: mov eax, dword ptr [esp + 0xbc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xbcu)));
  // 0x49033f: mov ecx, dword ptr [esp + 0xc0]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xc0u)));
  // 0x490346: mov edx, dword ptr [esp + 0xc4]
  edx=(uint32_t)(R32((uint32_t)(esp+0xc4u)));
  // 0x49034d: mov dword ptr [esp + 0x30], eax
  W32((uint32_t)(esp+0x30u),eax);
  // 0x490351: mov eax, dword ptr [esp + 0xc8]
  eax=(uint32_t)(R32((uint32_t)(esp+0xc8u)));
  // 0x490358: mov dword ptr [esp + 0x34], ecx
  W32((uint32_t)(esp+0x34u),ecx);
  // 0x49035c: mov dword ptr [esp + 0x38], edx
  W32((uint32_t)(esp+0x38u),edx);
  // 0x490360: mov dword ptr [esp + 0x3c], eax
  W32((uint32_t)(esp+0x3cu),eax);
  // 0x490364: jle 0x490404
  if (((fr==0||((fr>>31)&1u)))) goto L_00490404;
  // 0x49036a: mov dword ptr [esp + 0x10], ebp
  W32((uint32_t)(esp+0x10u),ebp);
  // 0x49036e: mov edi, edi
  edi=(uint32_t)(edi);
L_00490370:;
  // 0x490370: add edi, 8
  { uint32_t a=edi, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x490373: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x490374: cmp ebx, 1
  { uint32_t a=ebx, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x490377: jle 0x49037b
  if (((int32_t)fa<=(int32_t)fb)) goto L_0049037b;
  // 0x490379: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
L_0049037b:;
  // 0x49037b: movsx ecx, word ptr [edi]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edi)));
  // 0x49037e: movsx edx, word ptr [edi + 2]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edi+0x2u)));
  // 0x490382: mov dword ptr [esp + 0x20], ecx
  W32((uint32_t)(esp+0x20u),ecx);
  // 0x490386: movsx ecx, word ptr [edi + 4]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edi+0x4u)));
  // 0x49038a: fild dword ptr [esp + 0x20]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x20u)));
  // 0x49038e: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x490390: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x490393: lea esi, [esp + eax + 0x4c]
  esi=(uint32_t)((uint32_t)(esp+eax+0x4cu));
  // 0x490397: mov dword ptr [esp + 0x20], edx
  W32((uint32_t)(esp+0x20u),edx);
  // 0x49039b: lea edx, [esp + 0xcc]
  edx=(uint32_t)((uint32_t)(esp+0xccu));
  // 0x4903a2: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x4903a4: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4903a5: fild dword ptr [esp + 0x24]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x24u)));
  // 0x4903a9: mov dword ptr [esp + 0x24], ecx
  W32((uint32_t)(esp+0x24u),ecx);
  // 0x4903ad: lea ebp, [esp + eax + 0xb0]
  ebp=(uint32_t)((uint32_t)(esp+eax+0xb0u));
  // 0x4903b4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4903b5: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x4903b8: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4903b9: fild dword ptr [esp + 0x2c]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x2cu)));
  // 0x4903bd: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x4903c0: call 0x62a874
  esp-=4; W32(esp,0x4903c5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a874(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4903c5: lea eax, [esp + 0x10c]
  eax=(uint32_t)((uint32_t)(esp+0x10cu));
  // 0x4903cc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4903cd: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4903ce: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4903cf: call 0x62a874
  esp-=4; W32(esp,0x4903d4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a874(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4903d4: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4903d9: sub eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4903db: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4903de: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4903df: lea ecx, [esp + eax + 0xb0]
  ecx=(uint32_t)((uint32_t)(esp+eax+0xb0u));
  // 0x4903e6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4903e7: lea edx, [esp + eax + 0x54]
  edx=(uint32_t)((uint32_t)(esp+eax+0x54u));
  // 0x4903eb: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4903ec: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4903ed: call 0x48c4e0
  esp-=4; W32(esp,0x4903f2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0048c4e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4903f2: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4903f6: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4903f9: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4903fa: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x4903fe: jne 0x490370
  if (!zf) goto L_00490370;
L_00490404:;
  // 0x490404: shl ebx, 4
  { uint32_t n=0x4u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x490407: lea eax, [esp + 0x30]
  eax=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x49040b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x49040c: lea ecx, [esp + ebx + 0xb0]
  ecx=(uint32_t)((uint32_t)(esp+ebx+0xb0u));
  // 0x490413: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x490414: lea edx, [esp + ebx + 0x54]
  edx=(uint32_t)((uint32_t)(esp+ebx+0x54u));
  // 0x490418: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x490419: lea eax, [esp + 0x3c]
  eax=(uint32_t)((uint32_t)(esp+0x3cu));
  // 0x49041d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x49041e: call 0x48c4e0
  esp-=4; W32(esp,0x490423u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0048c4e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x490423: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00490426:;
  // 0x490426: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x490427: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x490428: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x490429: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x49042a: add esp, 0x13c
  { uint32_t a=esp, b=0x13cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x490430: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00490760:;
  // 0x490760: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x490764: movsx eax, word ptr [ecx + 2]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ecx+0x2u)));
  // 0x490768: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x490769: cmp eax, 5
  { uint32_t a=eax, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49076c: ja 0x4907a7
  if ((fa>fb)) goto L_004907a7;
  // 0x49076e: jmp dword ptr [eax*4 + 0x4907b4]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4907b4u)); switch (t) { case 0x490775u: goto L_00490775; case 0x49077eu: goto L_0049077e; case 0x49078eu: goto L_0049078e; case 0x49079eu: goto L_0049079e; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_00490775:;
  // 0x490775: mov dword ptr [esp + 4], ecx
  W32((uint32_t)(esp+0x4u),ecx);
  // 0x490779: jmp 0x48ff10
  goto L_0048ff10;
L_0049077e:;
  // 0x49077e: mov byte ptr [0xb544be], 0xff
  W8((uint32_t)(0xb544beu),0xffu);
  // 0x490785: mov dword ptr [esp + 4], ecx
  W32((uint32_t)(esp+0x4u),ecx);
  // 0x490789: jmp 0x48faa0
  goto L_0048faa0;
L_0049078e:;
  // 0x49078e: mov byte ptr [0xb544be], 1
  W8((uint32_t)(0xb544beu),0x1u);
  // 0x490795: mov dword ptr [esp + 4], ecx
  W32((uint32_t)(esp+0x4u),ecx);
  // 0x490799: jmp 0x48faa0
  goto L_0048faa0;
L_0049079e:;
  // 0x49079e: mov dword ptr [esp + 4], ecx
  W32((uint32_t)(esp+0x4u),ecx);
  // 0x4907a2: jmp 0x4900f0
  goto L_004900f0;
L_004907a7:;
  // 0x4907a7: push 0x690a18
  { uint32_t v=0x690a18u; esp-=4; W32(esp,v); }
  // 0x4907ac: call dword ptr [0x68a198]
  esp-=4; W32(esp,0x4907b2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; imp_KERNEL32_OutputDebugStringA(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4907b2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00490810(CPU *c) {
  uint32_t ft0=c->ftop; double y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x490810: sub esp, 0xa0
  { uint32_t a=esp, b=0xa0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x490816: mov eax, dword ptr [0xb54498]
  eax=(uint32_t)(R32((uint32_t)(0xb54498u)));
  // 0x49081b: lea ecx, [eax + eax*2]
  ecx=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x49081e: shl ecx, 0x11
  { uint32_t n=0x11u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x490821: lea edx, [ecx + 0x8e445c]
  edx=(uint32_t)((uint32_t)(ecx+0x8e445cu));
  // 0x490827: lea eax, [eax + eax*2]
  eax=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x49082a: shl eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x49082d: mov dword ptr [0xb5445c], edx
  W32((uint32_t)(0xb5445cu),edx);
  // 0x490833: lea edx, [eax + 0xa0445c]
  edx=(uint32_t)((uint32_t)(eax+0xa0445cu));
  // 0x490839: mov dword ptr [0xb54460], edx
  W32((uint32_t)(0xb54460u),edx);
  // 0x49083f: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x490841: cmp word ptr [0xb544bc], dx
  { uint32_t a=R16((uint32_t)(0xb544bcu)), b=(edx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x490848: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x490849: mov esi, dword ptr [esp + 0xa8]
  esi=(uint32_t)(R32((uint32_t)(esp+0xa8u)));
  // 0x490850: mov dword ptr [esp + 0x18], esi
  W32((uint32_t)(esp+0x18u),esi);
  // 0x490854: mov dword ptr [esp + 0x74], ecx
  W32((uint32_t)(esp+0x74u),ecx);
  // 0x490858: mov dword ptr [esp + 0x7c], eax
  W32((uint32_t)(esp+0x7cu),eax);
  // 0x49085c: mov dword ptr [esp + 0x1c], edx
  W32((uint32_t)(esp+0x1cu),edx);
  // 0x490860: jle 0x490c9c
  if (((int16_t)fa<=(int16_t)fb)) goto L_00490c9c;
  // 0x490866: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x490867: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x490868: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x490869: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_00490870:;
  // 0x490870: mov ecx, dword ptr [0x8e439c]
  ecx=(uint32_t)(R32((uint32_t)(0x8e439cu)));
  // 0x490876: mov ebx, dword ptr [esi]
  ebx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x490878: movsx eax, dx
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)(edx&0xffffu));
  // 0x49087b: imul eax, eax, 0x78
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x78u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x49087e: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x490880: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x490882: mov dword ptr [esp + 0x4c], ecx
  W32((uint32_t)(esp+0x4cu),ecx);
  // 0x490886: je 0x490c6e
  if ((fr==0)) goto L_00490c6e;
  // 0x49088c: test byte ptr [ebx + 4], 1
  { uint32_t r=R8((uint32_t)(ebx+0x4u))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x490890: je 0x490c6e
  if ((fr==0)) goto L_00490c6e;
  // 0x490896: mov edx, dword ptr [ecx + 0x54]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x54u)));
  // 0x490899: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x49089b: movsx ecx, word ptr [eax + 0x1e]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax+0x1eu)));
  // 0x49089f: mov dword ptr [esp + 0x20], ecx
  W32((uint32_t)(esp+0x20u),ecx);
  // 0x4908a3: mov ecx, dword ptr [0x8e4398]
  ecx=(uint32_t)(R32((uint32_t)(0x8e4398u)));
  // 0x4908a9: mov dword ptr [esp + 0x48], edx
  W32((uint32_t)(esp+0x48u),edx);
  // 0x4908ad: mov edx, dword ptr [ecx + 8]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x4908b0: fild dword ptr [esp + 0x20]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x20u)));
  // 0x4908b4: mov dword ptr [esp + 0x40], edx
  W32((uint32_t)(esp+0x40u),edx);
  // 0x4908b8: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x4908bb: mov ecx, dword ptr [ecx]
  ecx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4908bd: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x4908c1: mov dword ptr [esp + 0x3c], edx
  W32((uint32_t)(esp+0x3cu),edx);
  // 0x4908c5: movsx edx, word ptr [eax + 0x18]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax+0x18u)));
  // 0x4908c9: mov esi, dword ptr [0x8e4390]
  esi=(uint32_t)(R32((uint32_t)(0x8e4390u)));
  // 0x4908cf: mov edi, dword ptr [0x8e4394]
  edi=(uint32_t)(R32((uint32_t)(0x8e4394u)));
  // 0x4908d5: mov dword ptr [esp + 0x20], edx
  W32((uint32_t)(esp+0x20u),edx);
  // 0x4908d9: mov dword ptr [esp + 0x44], ecx
  W32((uint32_t)(esp+0x44u),ecx);
  // 0x4908dd: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x4908df: fild dword ptr [esp + 0x20]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x20u)));
  // 0x4908e3: mov dword ptr [esp + 0x2c], 0
  W32((uint32_t)(esp+0x2cu),0x0u);
  // 0x4908eb: fstp dword ptr [esp + 0x60]
  W32((uint32_t)(esp+0x60u), rt_u32f((float)y1)); (void)0;
  // 0x4908ef: movsx ecx, word ptr [eax + 0x1a]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax+0x1au)));
  // 0x4908f3: mov dword ptr [esp + 0x20], ecx
  W32((uint32_t)(esp+0x20u),ecx);
  // 0x4908f7: lea ecx, [esp + 0x60]
  ecx=(uint32_t)((uint32_t)(esp+0x60u));
  // 0x4908fb: fild dword ptr [esp + 0x20]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x20u)));
  // 0x4908ff: fstp dword ptr [esp + 0x64]
  W32((uint32_t)(esp+0x64u), rt_u32f((float)y1)); (void)0;
  // 0x490903: movsx edx, word ptr [eax + 0x1c]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax+0x1cu)));
  // 0x490907: mov eax, dword ptr [esp + 0x4c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x49090b: mov dword ptr [esp + 0x20], edx
  W32((uint32_t)(esp+0x20u),edx);
  // 0x49090f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x490910: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x490911: fild dword ptr [esp + 0x28]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x28u)));
  // 0x490915: lea edx, [esp + 0x68]
  edx=(uint32_t)((uint32_t)(esp+0x68u));
  // 0x490919: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x49091a: fstp dword ptr [esp + 0x74]
  W32((uint32_t)(esp+0x74u), rt_u32f((float)y1)); (void)0;
  // 0x49091e: call 0x62a874
  esp-=4; W32(esp,0x490923u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a874(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x490923: fld dword ptr [esp + 0x60]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x60u))));
  // 0x490927: fsub dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1-v; }
  // 0x490929: fld dword ptr [esp + 0x68]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x68u))));
  // 0x49092d: fsub dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y2=y2-v; }
  // 0x490930: fld st(0)
  { double v=y2; y3=(v); }
  // 0x490932: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x490934: fld st(2)
  { double v=y1; y4=(v); }
  // 0x490936: fmul st(3)
  { double v=y1; y4=y4*v; }
  // 0x490938: faddp st(1)
  y3=y3+y4; (void)0;
  // 0x49093a: fsqrt 
  y3=sqrt(y3);
  // 0x49093c: fstp st(2)
  y1=y3; (void)0;
  // 0x49093e: fstp st(0)
  y2=y2; (void)0;
  // 0x490940: fst dword ptr [0xb544ac]
  W32((uint32_t)(0xb544acu), rt_u32f((float)y1));
  // 0x490946: fld dword ptr [esp + 0x40]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x40u))));
  // 0x49094a: fadd dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y2=y2+v; }
  // 0x49094e: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x490950: fcompp 
  rt_fcom(c, y2, y1); (void)0; (void)0;
  // 0x490952: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x490954: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x490957: je 0x4909eb
  if ((fr==0)) goto L_004909eb;
  // 0x49095d: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x490961: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x490965: fdiv dword ptr [esp + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x3cu))); y1=y1/v; }
  // 0x490969: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x49096a: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x49096e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x49096f: fld st(0)
  { double v=y1; y2=(v); }
  // 0x490971: fmul dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y2=y2*v; }
  // 0x490973: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y2)); (void)0;
  // 0x490977: fld st(0)
  { double v=y1; y2=(v); }
  // 0x490979: fmul dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y2=y2*v; }
  // 0x49097c: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y2)); (void)0;
  // 0x490980: fmul dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y1=y1*v; }
  // 0x490983: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x490987: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x49098b: fsub dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1-v; }
  // 0x49098d: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x490991: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x490995: fsub dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y1=y1-v; }
  // 0x490998: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x49099c: fld dword ptr [esp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x4909a0: fsub dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y1=y1-v; }
  // 0x4909a3: fld dword ptr [esp + 0x1c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x4909a7: fadd dword ptr [esp + 0x68]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x68u))); y2=y2+v; }
  // 0x4909ab: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y2)); (void)0;
  // 0x4909af: fld dword ptr [esp + 0x20]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x4909b3: fadd dword ptr [esp + 0x6c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x6cu))); y2=y2+v; }
  // 0x4909b7: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y2)); (void)0;
  // 0x4909bb: fadd dword ptr [esp + 0x70]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x70u))); y1=y1+v; }
  // 0x4909bf: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x4909c3: call 0x62a5f0
  esp-=4; W32(esp,0x4909c8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4909c8: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x4909cc: fmul dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y1=y1*v; }
  // 0x4909cf: fld dword ptr [esp + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x4909d3: fmul dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y2=y2*v; }
  // 0x4909d5: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x4909d7: fld dword ptr [esp + 0x18]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x4909db: fmul dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y2=y2*v; }
  // 0x4909de: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x4909e0: fcomp dword ptr [esp + 0x44]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x44u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4909e4: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4909e6: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4909e9: jp 0x4909f3
  if (pf) goto L_004909f3;
L_004909eb:;
  // 0x4909eb: mov dword ptr [esp + 0x2c], 1
  W32((uint32_t)(esp+0x2cu),0x1u);
L_004909f3:;
  // 0x4909f3: mov edx, dword ptr [0xb544b0]
  edx=(uint32_t)(R32((uint32_t)(0xb544b0u)));
  // 0x4909f9: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4909fb: shl edx, 4
  { uint32_t n=0x4u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4909fe: add ebp, edx
  { uint32_t a=ebp, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x490a00: cmp word ptr [eax + 6], 0
  { uint32_t a=R16((uint32_t)(eax+0x6u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x490a05: mov dword ptr [esp + 0x20], 0
  W32((uint32_t)(esp+0x20u),0x0u);
  // 0x490a0d: jle 0x490c6a
  if (((int16_t)fa<=(int16_t)fb)) goto L_00490c6a;
  // 0x490a13: mov eax, dword ptr [esp + 0x48]
  eax=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x490a17: and eax, 1
  { uint32_t r=eax&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x490a1a: mov dword ptr [esp + 0x7c], eax
  W32((uint32_t)(esp+0x7cu),eax);
  // 0x490a1e: jmp 0x490a24
  goto L_00490a24;
L_00490a20:;
  // 0x490a20: mov eax, dword ptr [esp + 0x7c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x7cu)));
L_00490a24:;
  // 0x490a24: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x490a26: jne 0x490c3b
  if ((fr!=0)) goto L_00490c3b;
  // 0x490a2c: test byte ptr [esp + 0x48], 2
  { uint32_t r=R8((uint32_t)(esp+0x48u))&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x490a31: jne 0x490c4a
  if ((fr!=0)) goto L_00490c4a;
  // 0x490a37: mov eax, dword ptr [esp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x490a3b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x490a3d: jne 0x490c4a
  if ((fr!=0)) goto L_00490c4a;
  // 0x490a43: movsx ecx, word ptr [ebp + 8]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ebp+0x8u)));
  // 0x490a47: movsx edx, word ptr [ebp + 0xa]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ebp+0xau)));
  // 0x490a4b: movsx eax, word ptr [ebp + 0xc]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ebp+0xcu)));
  // 0x490a4f: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x490a53: movsx ecx, word ptr [ebp + 0xe]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ebp+0xeu)));
  // 0x490a57: fild dword ptr [esp + 0x10]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x10u)));
  // 0x490a5b: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x490a5f: mov edx, dword ptr [esp + 0x4c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x490a63: fstp dword ptr [esp + 0x50]
  W32((uint32_t)(esp+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x490a67: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x490a68: fild dword ptr [esp + 0x14]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x14u)));
  // 0x490a6c: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x490a70: lea eax, [esp + 0x54]
  eax=(uint32_t)((uint32_t)(esp+0x54u));
  // 0x490a74: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x490a75: fstp dword ptr [esp + 0x5c]
  W32((uint32_t)(esp+0x5cu), rt_u32f((float)y1)); (void)0;
  // 0x490a79: fild dword ptr [esp + 0x18]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x18u)));
  // 0x490a7d: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x490a81: lea ecx, [esp + 0x58]
  ecx=(uint32_t)((uint32_t)(esp+0x58u));
  // 0x490a85: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x490a86: fstp dword ptr [esp + 0x64]
  W32((uint32_t)(esp+0x64u), rt_u32f((float)y1)); (void)0;
  // 0x490a8a: fild dword ptr [esp + 0x1c]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x1cu)));
  // 0x490a8e: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x490a92: call 0x62a874
  esp-=4; W32(esp,0x490a97u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a874(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x490a97: fld dword ptr [esp + 0x50]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x50u))));
  // 0x490a9b: mov edx, dword ptr [0x8e43ac]
  edx=(uint32_t)(R32((uint32_t)(0x8e43acu)));
  // 0x490aa1: fsub dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1-v; }
  // 0x490aa3: mov eax, dword ptr [edx]
  eax=(uint32_t)(R32((uint32_t)(edx)));
  // 0x490aa5: mov ecx, dword ptr [edx + 4]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x490aa8: mov edx, dword ptr [edx + 8]
  edx=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x490aab: fst dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y1));
  // 0x490aaf: mov dword ptr [esp + 0x8c], eax
  W32((uint32_t)(esp+0x8cu),eax);
  // 0x490ab6: fld dword ptr [esp + 0x54]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x54u))));
  // 0x490aba: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x490abc: fsub dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y2=y2-v; }
  // 0x490abf: mov dword ptr [esp + 0x90], ecx
  W32((uint32_t)(esp+0x90u),ecx);
  // 0x490ac6: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x490ac8: mov dword ptr [esp + 0x94], edx
  W32((uint32_t)(esp+0x94u),edx);
  // 0x490acf: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y2)); (void)0;
  // 0x490ad3: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x490ad6: fld dword ptr [esp + 0x58]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x58u))));
  // 0x490ada: mov eax, dword ptr [eax + 8]
  eax=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x490add: fsub dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y2=y2-v; }
  // 0x490ae0: mov dword ptr [esp + 0x78], eax
  W32((uint32_t)(esp+0x78u),eax);
  // 0x490ae4: mov dword ptr [esp + 0x70], ecx
  W32((uint32_t)(esp+0x70u),ecx);
  // 0x490ae8: mov dword ptr [esp + 0x74], edx
  W32((uint32_t)(esp+0x74u),edx);
  // 0x490aec: fst dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y2));
  // 0x490af0: fld dword ptr [esp + 0x38]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x38u))));
  // 0x490af4: fmul dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y3=y3*v; }
  // 0x490af7: fld dword ptr [esp + 0x34]
  y4=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x490afb: fmul dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y4=y4*v; }
  // 0x490afe: faddp st(1)
  y3=y3+y4; (void)0;
  // 0x490b00: fld dword ptr [esp + 0x30]
  y4=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x490b04: fmul dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y4=y4*v; }
  // 0x490b06: faddp st(1)
  y3=y3+y4; (void)0;
  // 0x490b08: fstp dword ptr [esp + 0x84]
  W32((uint32_t)(esp+0x84u), rt_u32f((float)y3)); (void)0;
  // 0x490b0f: fld dword ptr [esp + 0x8c]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x8cu))));
  // 0x490b16: fsub dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y3=y3-v; }
  // 0x490b18: fld dword ptr [esp + 0x94]
  y4=((double)rt_f32(R32((uint32_t)(esp+0x94u))));
  // 0x490b1f: fsub dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y4=y4-v; }
  // 0x490b22: fld dword ptr [esp + 0x78]
  y5=((double)rt_f32(R32((uint32_t)(esp+0x78u))));
  // 0x490b26: fmul st(2)
  { double v=y3; y5=y5*v; }
  // 0x490b28: fxch st(1)
  { double v=y5; y5=y4; y4=v; }
  // 0x490b2a: fmul dword ptr [esp + 0x70]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x70u))); y5=y5*v; }
  // 0x490b2e: fsubp st(1)
  y4=y4-y5; (void)0;
  // 0x490b30: fstp dword ptr [esp + 0xa8]
  W32((uint32_t)(esp+0xa8u), rt_u32f((float)y4)); (void)0;
  // 0x490b37: fstp st(0)
  y3=y3; (void)0;
  // 0x490b39: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x490b3b: fstp dword ptr [esp + 0x98]
  W32((uint32_t)(esp+0x98u), rt_u32f((float)y2)); (void)0;
  // 0x490b42: fld dword ptr [esp + 0x78]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x78u))));
  // 0x490b46: fmul dword ptr [esp + 0x98]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x98u))); y2=y2*v; }
  // 0x490b4d: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x490b4f: fmul dword ptr [esp + 0x70]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x70u))); y2=y2*v; }
  // 0x490b53: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x490b55: fmul dword ptr [esp + 0xa8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xa8u))); y1=y1*v; }
  // 0x490b5c: fstp dword ptr [0xb544b4]
  W32((uint32_t)(0xb544b4u), rt_u32f((float)y1)); (void)0;
  // 0x490b62: fld dword ptr [esp + 0x84]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x84u))));
  // 0x490b69: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x490b6f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x490b71: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x490b74: jnp 0x490c4a
  if (!pf) goto L_00490c4a;
  // 0x490b7a: fld dword ptr [esp + 0x38]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x38u))));
  // 0x490b7e: fmul dword ptr [esp + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x38u))); y1=y1*v; }
  // 0x490b82: fld dword ptr [esp + 0x34]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x490b86: fmul dword ptr [esp + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x34u))); y2=y2*v; }
  // 0x490b8a: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x490b8c: fld dword ptr [esp + 0x30]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x490b90: fmul dword ptr [esp + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x30u))); y2=y2*v; }
  // 0x490b94: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x490b96: fsqrt 
  y1=sqrt(y1);
  // 0x490b98: fld dword ptr [esp + 0x40]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x40u))));
  // 0x490b9c: fadd dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y2=y2+v; }
  // 0x490ba0: fcompp 
  rt_fcom(c, y2, y1); (void)0; (void)0;
  // 0x490ba2: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x490ba4: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x490ba7: jnp 0x490c4a
  if (!pf) goto L_00490c4a;
  // 0x490bad: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x490bb1: lea ecx, [esp + 0x14]
  ecx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x490bb5: fdiv dword ptr [esp + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x3cu))); y1=y1/v; }
  // 0x490bb9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x490bba: lea edx, [esp + 0x18]
  edx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x490bbe: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x490bbf: fld st(0)
  { double v=y1; y2=(v); }
  // 0x490bc1: fmul dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y2=y2*v; }
  // 0x490bc3: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y2)); (void)0;
  // 0x490bc7: fld st(0)
  { double v=y1; y2=(v); }
  // 0x490bc9: fmul dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y2=y2*v; }
  // 0x490bcc: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y2)); (void)0;
  // 0x490bd0: fmul dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y1=y1*v; }
  // 0x490bd3: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x490bd7: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x490bdb: fsub dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1-v; }
  // 0x490bdd: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x490be1: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x490be5: fsub dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y1=y1-v; }
  // 0x490be8: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x490bec: fld dword ptr [esp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x490bf0: fsub dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y1=y1-v; }
  // 0x490bf3: fld dword ptr [esp + 0x1c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x490bf7: fadd dword ptr [esp + 0x58]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x58u))); y2=y2+v; }
  // 0x490bfb: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y2)); (void)0;
  // 0x490bff: fld dword ptr [esp + 0x20]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x490c03: fadd dword ptr [esp + 0x5c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x5cu))); y2=y2+v; }
  // 0x490c07: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y2)); (void)0;
  // 0x490c0b: fadd dword ptr [esp + 0x60]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x60u))); y1=y1+v; }
  // 0x490c0f: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x490c13: call 0x62a5f0
  esp-=4; W32(esp,0x490c18u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x490c18: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x490c1c: fmul dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y1=y1*v; }
  // 0x490c1f: fld dword ptr [esp + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x490c23: fmul dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y2=y2*v; }
  // 0x490c25: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x490c27: fld dword ptr [esp + 0x18]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x490c2b: fmul dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y2=y2*v; }
  // 0x490c2e: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x490c30: fcomp dword ptr [esp + 0x44]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x44u))); rt_fcom(c, y1, v); (void)0; }
  // 0x490c34: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x490c36: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x490c39: jnp 0x490c4a
  if (!pf) goto L_00490c4a;
L_00490c3b:;
  // 0x490c3b: movsx eax, word ptr [esp + 0x28]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esp+0x28u)));
  // 0x490c40: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x490c41: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x490c42: call 0x4906a0
  esp-=4; W32(esp,0x490c47u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004906a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x490c47: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00490c4a:;
  // 0x490c4a: movsx eax, word ptr [ebp + 6]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ebp+0x6u)));
  // 0x490c4e: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x490c50: movsx edx, word ptr [ecx + 6]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ecx+0x6u)));
  // 0x490c54: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x490c57: add ebp, eax
  { uint32_t a=ebp, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x490c59: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x490c5d: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x490c5e: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x490c60: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x490c64: jl 0x490a20
  if (((int32_t)fa<(int32_t)fb)) goto L_00490a20;
L_00490c6a:;
  // 0x490c6a: mov esi, dword ptr [esp + 0x24]
  esi=(uint32_t)(R32((uint32_t)(esp+0x24u)));
L_00490c6e:;
  // 0x490c6e: mov edx, dword ptr [esp + 0x28]
  edx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x490c72: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x490c73: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x490c76: cmp dx, word ptr [0xb544bc]
  { uint32_t a=(edx&0xffffu), b=R16((uint32_t)(0xb544bcu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x490c7d: mov dword ptr [esp + 0x28], edx
  W32((uint32_t)(esp+0x28u),edx);
  // 0x490c81: mov dword ptr [esp + 0x24], esi
  W32((uint32_t)(esp+0x24u),esi);
  // 0x490c85: jl 0x490870
  if (((int16_t)fa<(int16_t)fb)) goto L_00490870;
  // 0x490c8b: mov ecx, dword ptr [esp + 0x80]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x80u)));
  // 0x490c92: mov eax, dword ptr [esp + 0x88]
  eax=(uint32_t)(R32((uint32_t)(esp+0x88u)));
  // 0x490c99: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x490c9a: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x490c9b: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_00490c9c:;
  // 0x490c9c: lea eax, [eax + 0xa0445c]
  eax=(uint32_t)((uint32_t)(eax+0xa0445cu));
  // 0x490ca2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x490ca3: lea ecx, [ecx + 0x8e445c]
  ecx=(uint32_t)((uint32_t)(ecx+0x8e445cu));
  // 0x490ca9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x490caa: call 0x48bec0
  esp-=4; W32(esp,0x490cafu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0048bec0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x490caf: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x490cb2: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x490cb4: je 0x490cda
  if ((fr==0)) goto L_00490cda;
  // 0x490cb6: mov eax, dword ptr [0xb54498]
  eax=(uint32_t)(R32((uint32_t)(0xb54498u)));
  // 0x490cbb: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x490cbc: mov dword ptr [0xb54498], eax
  W32((uint32_t)(0xb54498u),eax);
  // 0x490cc1: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x490cc4: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x490cc6: jl 0x490cdc
  if (((int32_t)fa<(int32_t)fb)) goto L_00490cdc;
  // 0x490cc8: mov dword ptr [0xb54498], 0
  W32((uint32_t)(0xb54498u),0x0u);
  // 0x490cd2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x490cd3: add esp, 0xa0
  { uint32_t a=esp, b=0xa0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x490cd9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00490cda:;
  // 0x490cda: mov eax, esi
  eax=(uint32_t)(esi);
L_00490cdc:;
  // 0x490cdc: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x490cdd: add esp, 0xa0
  { uint32_t a=esp, b=0xa0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x490ce3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00490cf0(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x490cf0: sub esp, 0x8c
  { uint32_t a=esp, b=0x8cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x490cf6: mov eax, dword ptr [0xb54498]
  eax=(uint32_t)(R32((uint32_t)(0xb54498u)));
  // 0x490cfb: lea eax, [eax + eax*2]
  eax=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x490cfe: shl eax, 0x11
  { uint32_t n=0x11u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x490d01: lea ecx, [eax + 0x8e445c]
  ecx=(uint32_t)((uint32_t)(eax+0x8e445cu));
  // 0x490d07: mov dword ptr [0xb5445c], ecx
  W32((uint32_t)(0xb5445cu),ecx);
  // 0x490d0d: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x490d0f: cmp word ptr [0xb544bc], cx
  { uint32_t a=R16((uint32_t)(0xb544bcu)), b=(ecx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x490d16: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x490d17: mov esi, dword ptr [esp + 0x94]
  esi=(uint32_t)(R32((uint32_t)(esp+0x94u)));
  // 0x490d1e: mov dword ptr [esp + 0x48], 0
  W32((uint32_t)(esp+0x48u),0x0u);
  // 0x490d26: mov dword ptr [esp + 0x44], 0
  W32((uint32_t)(esp+0x44u),0x0u);
  // 0x490d2e: mov dword ptr [esp + 0x40], 0
  W32((uint32_t)(esp+0x40u),0x0u);
  // 0x490d36: mov dword ptr [esp + 0x3c], 0
  W32((uint32_t)(esp+0x3cu),0x0u);
  // 0x490d3e: mov dword ptr [esp + 0x34], 0
  W32((uint32_t)(esp+0x34u),0x0u);
  // 0x490d46: mov dword ptr [esp + 0x30], 0
  W32((uint32_t)(esp+0x30u),0x0u);
  // 0x490d4e: mov dword ptr [esp + 0x2c], 0
  W32((uint32_t)(esp+0x2cu),0x0u);
  // 0x490d56: mov dword ptr [esp + 0x28], 0
  W32((uint32_t)(esp+0x28u),0x0u);
  // 0x490d5e: mov dword ptr [esp + 0x20], 0
  W32((uint32_t)(esp+0x20u),0x0u);
  // 0x490d66: mov dword ptr [esp + 0x1c], 0
  W32((uint32_t)(esp+0x1cu),0x0u);
  // 0x490d6e: mov dword ptr [esp + 0x18], 0
  W32((uint32_t)(esp+0x18u),0x0u);
  // 0x490d76: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
  // 0x490d7e: mov dword ptr [esp + 0x4c], 0x3f800000
  W32((uint32_t)(esp+0x4cu),0x3f800000u);
  // 0x490d86: mov dword ptr [esp + 0x38], 0x3f800000
  W32((uint32_t)(esp+0x38u),0x3f800000u);
  // 0x490d8e: mov dword ptr [esp + 0x24], 0x3f800000
  W32((uint32_t)(esp+0x24u),0x3f800000u);
  // 0x490d96: mov dword ptr [esp + 0x10], 0x3f800000
  W32((uint32_t)(esp+0x10u),0x3f800000u);
  // 0x490d9e: mov dword ptr [esp + 4], esi
  W32((uint32_t)(esp+0x4u),esi);
  // 0x490da2: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x490da6: mov dword ptr [esp + 8], ecx
  W32((uint32_t)(esp+0x8u),ecx);
  // 0x490daa: jle 0x490eb7
  if (((int16_t)fa<=(int16_t)fb)) goto L_00490eb7;
  // 0x490db0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x490db1: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x490db2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
L_00490db3:;
  // 0x490db3: mov ebp, dword ptr [esi]
  ebp=(uint32_t)(R32((uint32_t)(esi)));
  // 0x490db5: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x490db7: je 0x490e93
  if ((fr==0)) goto L_00490e93;
  // 0x490dbd: test byte ptr [ebp + 4], 1
  { uint32_t r=R8((uint32_t)(ebp+0x4u))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x490dc1: je 0x490e93
  if ((fr==0)) goto L_00490e93;
  // 0x490dc7: mov edx, dword ptr [0x8e439c]
  edx=(uint32_t)(R32((uint32_t)(0x8e439cu)));
  // 0x490dcd: movsx ebx, cx
  ebx=(uint32_t)((uint32_t)(int32_t)(int16_t)(ecx&0xffffu));
  // 0x490dd0: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x490dd2: imul esi, esi, 0x78
  { int64_t p=(int64_t)(int32_t)esi*(int32_t)0x78u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); esi=(uint32_t)(r); }
  // 0x490dd5: add esi, edx
  { uint32_t a=esi, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x490dd7: mov edx, dword ptr [0x8e43a8]
  edx=(uint32_t)(R32((uint32_t)(0x8e43a8u)));
  // 0x490ddd: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x490dde: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x490ddf: push 0x8e43bc
  { uint32_t v=0x8e43bcu; esp-=4; W32(esp,v); }
  // 0x490de4: call 0x62af9c
  esp-=4; W32(esp,0x490de9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x490de9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x490dea: lea eax, [esp + 0x60]
  eax=(uint32_t)((uint32_t)(esp+0x60u));
  // 0x490dee: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x490def: call 0x62b1e5
  esp-=4; W32(esp,0x490df4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062b1e5(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x490df4: mov ecx, dword ptr [0x8e43a8]
  ecx=(uint32_t)(R32((uint32_t)(0x8e43a8u)));
  // 0x490dfa: fld dword ptr [ecx + 0x34]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x34u))));
  // 0x490dfd: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v);  }
  // 0x490e03: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x490e05: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x490e08: jp 0x490e2a
  if (pf) goto L_00490e2a;
  // 0x490e0a: fld dword ptr [ecx + 0x30]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x30u))));
  // 0x490e0d: fchs 
  y2=-y2;
  // 0x490e0f: fstp dword ptr [0x8e4450]
  W32((uint32_t)(0x8e4450u), rt_u32f((float)y2)); (void)0;
  // 0x490e15: fchs 
  y1=-y1;
  // 0x490e17: fstp dword ptr [0x8e4454]
  W32((uint32_t)(0x8e4454u), rt_u32f((float)y1)); (void)0;
  // 0x490e1d: fld dword ptr [ecx + 0x38]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x38u))));
  // 0x490e20: fchs 
  y1=-y1;
  // 0x490e22: fstp dword ptr [0x8e4458]
  W32((uint32_t)(0x8e4458u), rt_u32f((float)y1)); (void)0;
  // 0x490e28: jmp 0x490e41
  goto L_00490e41;
L_00490e2a:;
  // 0x490e2a: mov edx, dword ptr [ecx + 0x30]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x30u)));
  // 0x490e2d: fstp dword ptr [0x8e4454]
  W32((uint32_t)(0x8e4454u), rt_u32f((float)y1)); (void)0;
  // 0x490e33: mov dword ptr [0x8e4450], edx
  W32((uint32_t)(0x8e4450u),edx);
  // 0x490e39: mov eax, dword ptr [ecx + 0x38]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x38u)));
  // 0x490e3c: mov dword ptr [0x8e4458], eax
  W32((uint32_t)(0x8e4458u),eax);
L_00490e41:;
  // 0x490e41: lea ecx, [esp + 0x5c]
  ecx=(uint32_t)((uint32_t)(esp+0x5cu));
  // 0x490e45: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x490e46: push 0x8e4450
  { uint32_t v=0x8e4450u; esp-=4; W32(esp,v); }
  // 0x490e4b: push 0x8e4450
  { uint32_t v=0x8e4450u; esp-=4; W32(esp,v); }
  // 0x490e50: call 0x62a89d
  esp-=4; W32(esp,0x490e55u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a89d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x490e55: mov esi, dword ptr [0xb544b0]
  esi=(uint32_t)(R32((uint32_t)(0xb544b0u)));
  // 0x490e5b: mov eax, dword ptr [ebp]
  eax=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x490e5e: shl esi, 4
  { uint32_t n=0x4u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x490e61: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x490e63: add esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x490e65: cmp word ptr [eax + 6], di
  { uint32_t a=R16((uint32_t)(eax+0x6u)), b=(edi&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x490e69: jle 0x490e8f
  if (((int16_t)fa<=(int16_t)fb)) goto L_00490e8f;
  // 0x490e6b: jmp 0x490e70
  goto L_00490e70;
L_00490e70:;
  // 0x490e70: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x490e71: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x490e72: call 0x490760
  esp-=4; W32(esp,0x490e77u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00490760(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x490e77: movsx edx, word ptr [esi + 6]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0x6u)));
  // 0x490e7b: mov eax, dword ptr [ebp]
  eax=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x490e7e: movsx ecx, word ptr [eax + 6]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax+0x6u)));
  // 0x490e82: shl edx, 4
  { uint32_t n=0x4u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x490e85: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x490e88: add esi, edx
  { uint32_t a=esi, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x490e8a: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x490e8b: cmp edi, ecx
  { uint32_t a=edi, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x490e8d: jl 0x490e70
  if (((int32_t)fa<(int32_t)fb)) goto L_00490e70;
L_00490e8f:;
  // 0x490e8f: mov esi, dword ptr [esp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
L_00490e93:;
  // 0x490e93: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x490e97: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x490e98: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x490e9b: cmp cx, word ptr [0xb544bc]
  { uint32_t a=(ecx&0xffffu), b=R16((uint32_t)(0xb544bcu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x490ea2: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
  // 0x490ea6: mov dword ptr [esp + 0x10], esi
  W32((uint32_t)(esp+0x10u),esi);
  // 0x490eaa: jl 0x490db3
  if (((int16_t)fa<(int16_t)fb)) goto L_00490db3;
  // 0x490eb0: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x490eb4: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x490eb5: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x490eb6: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_00490eb7:;
  // 0x490eb7: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x490ebb: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x490ebc: lea eax, [eax + 0x8e445c]
  eax=(uint32_t)((uint32_t)(eax+0x8e445cu));
  // 0x490ec2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x490ec3: call 0x48bd70
  esp-=4; W32(esp,0x490ec8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0048bd70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x490ec8: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x490ecb: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x490ecd: je 0x490ef3
  if ((fr==0)) goto L_00490ef3;
  // 0x490ecf: mov eax, dword ptr [0xb54498]
  eax=(uint32_t)(R32((uint32_t)(0xb54498u)));
  // 0x490ed4: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x490ed5: mov dword ptr [0xb54498], eax
  W32((uint32_t)(0xb54498u),eax);
  // 0x490eda: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x490edd: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x490edf: jl 0x490ef5
  if (((int32_t)fa<(int32_t)fb)) goto L_00490ef5;
  // 0x490ee1: mov dword ptr [0xb54498], 0
  W32((uint32_t)(0xb54498u),0x0u);
  // 0x490eeb: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x490eec: add esp, 0x8c
  { uint32_t a=esp, b=0x8cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x490ef2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00490ef3:;
  // 0x490ef3: mov eax, esi
  eax=(uint32_t)(esi);
L_00490ef5:;
  // 0x490ef5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x490ef6: add esp, 0x8c
  { uint32_t a=esp, b=0x8cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x490efc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00490f00(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x490f00: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x490f03: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x490f07: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x490f09: cmp word ptr [0xb544bc], cx
  { uint32_t a=R16((uint32_t)(0xb544bcu)), b=(ecx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x490f10: mov dword ptr [esp + 4], eax
  W32((uint32_t)(esp+0x4u),eax);
  // 0x490f14: mov dword ptr [esp], ecx
  W32((uint32_t)(esp),ecx);
  // 0x490f18: jle 0x49102c
  if (((int16_t)fa<=(int16_t)fb)) goto L_0049102c;
  // 0x490f1e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x490f1f: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x490f20: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x490f21: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
L_00490f22:;
  // 0x490f22: mov ebx, dword ptr [eax]
  ebx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x490f24: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x490f26: je 0x491007
  if ((fr==0)) goto L_00491007;
  // 0x490f2c: test byte ptr [ebx + 4], 1
  { uint32_t r=R8((uint32_t)(ebx+0x4u))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x490f30: je 0x491007
  if ((fr==0)) goto L_00491007;
  // 0x490f36: mov eax, dword ptr [0x8e43fc]
  eax=(uint32_t)(R32((uint32_t)(0x8e43fcu)));
  // 0x490f3b: movsx ebp, cx
  ebp=(uint32_t)((uint32_t)(int32_t)(int16_t)(ecx&0xffffu));
  // 0x490f3e: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x490f40: imul ecx, ecx, 0x78
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)0x78u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x490f43: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x490f44: add ecx, dword ptr [0x8e439c]
  { uint32_t a=ecx, b=R32((uint32_t)(0x8e439cu)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x490f4a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x490f4b: push 0x8e43bc
  { uint32_t v=0x8e43bcu; esp-=4; W32(esp,v); }
  // 0x490f50: call 0x62af9c
  esp-=4; W32(esp,0x490f55u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x490f55: mov edi, dword ptr [0xb5449c]
  edi=(uint32_t)(R32((uint32_t)(0xb5449cu)));
  // 0x490f5b: mov esi, dword ptr [0xb544b0]
  esi=(uint32_t)(R32((uint32_t)(0xb544b0u)));
  // 0x490f61: shl edi, 0x12
  { uint32_t n=0x12u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x490f64: lea edx, [edi + 0xa9445c]
  edx=(uint32_t)((uint32_t)(edi+0xa9445cu));
  // 0x490f6a: mov dword ptr [0xb54464], edx
  W32((uint32_t)(0xb54464u),edx);
  // 0x490f70: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x490f72: shl esi, 4
  { uint32_t n=0x4u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x490f75: add esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x490f77: cmp word ptr [eax + 6], 0
  { uint32_t a=R16((uint32_t)(eax+0x6u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x490f7c: mov dword ptr [esp + 0x1c], 0
  W32((uint32_t)(esp+0x1cu),0x0u);
  // 0x490f84: jle 0x490fd5
  if (((int16_t)fa<=(int16_t)fb)) goto L_00490fd5;
L_00490f86:;
  // 0x490f86: movsx eax, word ptr [esi + 2]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0x2u)));
  // 0x490f8a: sub eax, 5
  { uint32_t a=eax, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x490f8d: je 0x490fa8
  if ((fa==fb)) goto L_00490fa8;
  // 0x490f8f: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x490f90: je 0x490f9f
  if (zf) goto L_00490f9f;
  // 0x490f92: push 0x690a38
  { uint32_t v=0x690a38u; esp-=4; W32(esp,v); }
  // 0x490f97: call dword ptr [0x68a198]
  esp-=4; W32(esp,0x490f9du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_OutputDebugStringA(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x490f9d: jmp 0x490fb9
  goto L_00490fb9;
L_00490f9f:;
  // 0x490f9f: mov byte ptr [0xb544be], 1
  W8((uint32_t)(0xb544beu),0x1u);
  // 0x490fa6: jmp 0x490faf
  goto L_00490faf;
L_00490fa8:;
  // 0x490fa8: mov byte ptr [0xb544be], 0xff
  W8((uint32_t)(0xb544beu),0xffu);
L_00490faf:;
  // 0x490faf: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x490fb0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x490fb1: call 0x490440
  esp-=4; W32(esp,0x490fb6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00490440(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x490fb6: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00490fb9:;
  // 0x490fb9: movsx eax, word ptr [esi + 6]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0x6u)));
  // 0x490fbd: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x490fbf: movsx edx, word ptr [ecx + 6]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ecx+0x6u)));
  // 0x490fc3: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x490fc6: add esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x490fc8: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x490fcc: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x490fcd: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x490fcf: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x490fd3: jl 0x490f86
  if (((int32_t)fa<(int32_t)fb)) goto L_00490f86;
L_00490fd5:;
  // 0x490fd5: lea eax, [edi + 0xa9445c]
  eax=(uint32_t)((uint32_t)(edi+0xa9445cu));
  // 0x490fdb: push 0x8e43bc
  { uint32_t v=0x8e43bcu; esp-=4; W32(esp,v); }
  // 0x490fe0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x490fe1: call 0x48c170
  esp-=4; W32(esp,0x490fe6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0048c170(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x490fe6: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x490fe9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x490feb: je 0x491007
  if ((fr==0)) goto L_00491007;
  // 0x490fed: mov eax, dword ptr [0xb5449c]
  eax=(uint32_t)(R32((uint32_t)(0xb5449cu)));
  // 0x490ff2: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x490ff3: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x490ff6: mov dword ptr [0xb5449c], eax
  W32((uint32_t)(0xb5449cu),eax);
  // 0x490ffb: jl 0x491007
  if (((int32_t)fa<(int32_t)fb)) goto L_00491007;
  // 0x490ffd: mov dword ptr [0xb5449c], 0
  W32((uint32_t)(0xb5449cu),0x0u);
L_00491007:;
  // 0x491007: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x49100b: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x49100f: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x491010: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x491013: cmp cx, word ptr [0xb544bc]
  { uint32_t a=(ecx&0xffffu), b=R16((uint32_t)(0xb544bcu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49101a: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x49101e: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x491022: jl 0x490f22
  if (((int16_t)fa<(int16_t)fb)) goto L_00490f22;
  // 0x491028: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x491029: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x49102a: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x49102b: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_0049102c:;
  // 0x49102c: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49102f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00491030(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x491030: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x491031: mov edi, dword ptr [esp + 8]
  edi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x491035: cmp dword ptr [edi + 0xc], 2
  { uint32_t a=R32((uint32_t)(edi+0xcu)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x491039: mov ecx, dword ptr [edi + 4]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x49103c: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x49103e: mov dword ptr [esp + 8], ecx
  W32((uint32_t)(esp+0x8u),ecx);
  // 0x491042: jne 0x4912f4
  if ((fa!=fb)) goto L_004912f4;
  // 0x491048: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x491049: mov ebx, dword ptr [0x68a198]
  ebx=(uint32_t)(R32((uint32_t)(0x68a198u)));
  // 0x49104f: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x491050: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x491051: mov ebp, 6
  ebp=(uint32_t)(0x6u);
  // 0x491056: jmp 0x491060
  goto L_00491060;
L_00491058:;
  // 0x491058: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x49105c: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_00491060:;
  // 0x491060: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x491063: cmp ecx, 3
  { uint32_t a=ecx, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x491066: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x491068: ja 0x49113a
  if ((fa>fb)) goto L_0049113a;
  // 0x49106e: jmp dword ptr [ecx*4 + 0x4912f8]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x4912f8u)); switch (t) { case 0x491075u: goto L_00491075; case 0x4910b1u: goto L_004910b1; case 0x4910cbu: goto L_004910cb; case 0x491100u: goto L_00491100; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_00491075:;
  // 0x491075: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x491077: lea ecx, [eax + 0x1c0]
  ecx=(uint32_t)((uint32_t)(eax+0x1c0u));
  // 0x49107d: mov dword ptr [0x8e43ac], ecx
  W32((uint32_t)(0x8e43acu),ecx);
  // 0x491083: lea edx, [eax + 0x1a0]
  edx=(uint32_t)((uint32_t)(eax+0x1a0u));
  // 0x491089: lea ecx, [eax + 0x1b0]
  ecx=(uint32_t)((uint32_t)(eax+0x1b0u));
  // 0x49108f: mov dword ptr [0x8e43a8], eax
  W32((uint32_t)(0x8e43a8u),eax);
  // 0x491094: mov dword ptr [0x8e43b0], edx
  W32((uint32_t)(0x8e43b0u),edx);
  // 0x49109a: mov dword ptr [0x8e43b4], ecx
  W32((uint32_t)(0x8e43b4u),ecx);
  // 0x4910a0: mov edx, dword ptr [eax + 0x1f8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x1f8u)));
  // 0x4910a6: mov dword ptr [0x8e43b8], edx
  W32((uint32_t)(0x8e43b8u),edx);
  // 0x4910ac: jmp 0x491141
  goto L_00491141;
L_004910b1:;
  // 0x4910b1: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4910b3: lea ecx, [eax + 0x120]
  ecx=(uint32_t)((uint32_t)(eax+0x120u));
  // 0x4910b9: add eax, 0xc0
  { uint32_t a=eax, b=0xc0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4910be: mov dword ptr [0x8e43a0], ecx
  W32((uint32_t)(0x8e43a0u),ecx);
  // 0x4910c4: mov dword ptr [0x8e43a4], eax
  W32((uint32_t)(0x8e43a4u),eax);
  // 0x4910c9: jmp 0x491141
  goto L_00491141;
L_004910cb:;
  // 0x4910cb: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4910cd: lea edx, [eax + 0x1c0]
  edx=(uint32_t)((uint32_t)(eax+0x1c0u));
  // 0x4910d3: lea ecx, [eax + 0x1a0]
  ecx=(uint32_t)((uint32_t)(eax+0x1a0u));
  // 0x4910d9: mov dword ptr [0x8e43a8], eax
  W32((uint32_t)(0x8e43a8u),eax);
  // 0x4910de: add eax, 0x1b0
  { uint32_t a=eax, b=0x1b0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4910e3: mov dword ptr [0x8e43ac], edx
  W32((uint32_t)(0x8e43acu),edx);
  // 0x4910e9: mov dword ptr [0x8e43b0], ecx
  W32((uint32_t)(0x8e43b0u),ecx);
  // 0x4910ef: mov dword ptr [0x8e43b4], eax
  W32((uint32_t)(0x8e43b4u),eax);
  // 0x4910f4: mov dword ptr [0x8e43b8], 1
  W32((uint32_t)(0x8e43b8u),0x1u);
  // 0x4910fe: jmp 0x491141
  goto L_00491141;
L_00491100:;
  // 0x491100: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x491102: lea edx, [eax + 0x180]
  edx=(uint32_t)((uint32_t)(eax+0x180u));
  // 0x491108: lea ecx, [eax + 0x160]
  ecx=(uint32_t)((uint32_t)(eax+0x160u));
  // 0x49110e: add eax, 0x170
  { uint32_t a=eax, b=0x170u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x491113: mov dword ptr [0x8e43a8], 0
  W32((uint32_t)(0x8e43a8u),0x0u);
  // 0x49111d: mov dword ptr [0x8e43ac], edx
  W32((uint32_t)(0x8e43acu),edx);
  // 0x491123: mov dword ptr [0x8e43b0], ecx
  W32((uint32_t)(0x8e43b0u),ecx);
  // 0x491129: mov dword ptr [0x8e43b4], eax
  W32((uint32_t)(0x8e43b4u),eax);
  // 0x49112e: mov dword ptr [0x8e43b8], 1
  W32((uint32_t)(0x8e43b8u),0x1u);
  // 0x491138: jmp 0x491141
  goto L_00491141;
L_0049113a:;
  // 0x49113a: push 0x690ac0
  { uint32_t v=0x690ac0u; esp-=4; W32(esp,v); }
  // 0x49113f: call ebx
  { uint32_t t=ebx; esp-=4; W32(esp,0x491141u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_00491141:;
  // 0x491141: mov eax, dword ptr [edi + 0xc]
  eax=(uint32_t)(R32((uint32_t)(edi+0xcu)));
  // 0x491144: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x491146: jne 0x4912e5
  if ((fr!=0)) goto L_004912e5;
  // 0x49114c: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_00491150:;
  // 0x491150: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x491153: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x491156: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x491157: je 0x49120f
  if (zf) goto L_0049120f;
  // 0x49115d: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x49115e: je 0x4911d1
  if (zf) goto L_004911d1;
  // 0x491160: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x491161: je 0x49116f
  if (zf) goto L_0049116f;
  // 0x491163: push 0x690aac
  { uint32_t v=0x690aacu; esp-=4; W32(esp,v); }
  // 0x491168: call ebx
  { uint32_t t=ebx; esp-=4; W32(esp,0x49116au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x49116a: jmp 0x49125e
  goto L_0049125e;
L_0049116f:;
  // 0x49116f: mov esi, dword ptr [esi]
  esi=(uint32_t)(R32((uint32_t)(esi)));
  // 0x491171: movsx eax, word ptr [esi]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi)));
  // 0x491174: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x491177: je 0x491190
  if ((fa==fb)) goto L_00491190;
  // 0x491179: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x49117a: je 0x491185
  if (zf) goto L_00491185;
  // 0x49117c: push 0x690a84
  { uint32_t v=0x690a84u; esp-=4; W32(esp,v); }
  // 0x491181: call ebx
  { uint32_t t=ebx; esp-=4; W32(esp,0x491183u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x491183: jmp 0x491199
  goto L_00491199;
L_00491185:;
  // 0x491185: mov word ptr [0xb544b8], 0
  W16((uint32_t)(0xb544b8u),0x0u);
  // 0x49118e: jmp 0x491199
  goto L_00491199;
L_00491190:;
  // 0x491190: mov word ptr [0xb544b8], 3
  W16((uint32_t)(0xb544b8u),0x3u);
L_00491199:;
  // 0x491199: lea edx, [esi + 0x10]
  edx=(uint32_t)((uint32_t)(esi+0x10u));
  // 0x49119c: lea eax, [esi + 0x20]
  eax=(uint32_t)((uint32_t)(esi+0x20u));
  // 0x49119f: lea ecx, [esi + 0x30]
  ecx=(uint32_t)((uint32_t)(esi+0x30u));
  // 0x4911a2: mov dword ptr [0x8e4390], edx
  W32((uint32_t)(0x8e4390u),edx);
  // 0x4911a8: mov dword ptr [0x8e4394], eax
  W32((uint32_t)(0x8e4394u),eax);
  // 0x4911ad: mov dword ptr [0x8e4398], ecx
  W32((uint32_t)(0x8e4398u),ecx);
  // 0x4911b3: mov dx, word ptr [esi + 0xe]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0xeu)))&0xffffu);
  // 0x4911b7: mov word ptr [0xb544bc], dx
  W16((uint32_t)(0xb544bcu),(edx&0xffffu));
  // 0x4911be: mov dword ptr [0xb544b0], ebp
  W32((uint32_t)(0xb544b0u),ebp);
  // 0x4911c4: mov eax, dword ptr [esi + 0x44]
  eax=(uint32_t)(R32((uint32_t)(esi+0x44u)));
  // 0x4911c7: mov dword ptr [0x8e439c], eax
  W32((uint32_t)(0x8e439cu),eax);
  // 0x4911cc: jmp 0x49125e
  goto L_0049125e;
L_004911d1:;
  // 0x4911d1: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4911d3: mov cx, word ptr [eax + 0x1e]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax+0x1eu)))&0xffffu);
  // 0x4911d7: lea edx, [eax + 0x20]
  edx=(uint32_t)((uint32_t)(eax+0x20u));
  // 0x4911da: mov word ptr [0xb544b8], cx
  W16((uint32_t)(0xb544b8u),(ecx&0xffffu));
  // 0x4911e1: mov dword ptr [0x8e4390], edx
  W32((uint32_t)(0x8e4390u),edx);
  // 0x4911e7: lea ecx, [eax + 0x30]
  ecx=(uint32_t)((uint32_t)(eax+0x30u));
  // 0x4911ea: lea edx, [eax + 0x40]
  edx=(uint32_t)((uint32_t)(eax+0x40u));
  // 0x4911ed: mov dword ptr [0x8e4394], ecx
  W32((uint32_t)(0x8e4394u),ecx);
  // 0x4911f3: mov dword ptr [0x8e4398], edx
  W32((uint32_t)(0x8e4398u),edx);
  // 0x4911f9: mov cx, word ptr [eax + 4]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax+0x4u)))&0xffffu);
  // 0x4911fd: mov word ptr [0xb544bc], cx
  W16((uint32_t)(0xb544bcu),(ecx&0xffffu));
  // 0x491204: mov dword ptr [0xb544b0], ebp
  W32((uint32_t)(0xb544b0u),ebp);
  // 0x49120a: mov edx, dword ptr [eax + 0x54]
  edx=(uint32_t)(R32((uint32_t)(eax+0x54u)));
  // 0x49120d: jmp 0x491258
  goto L_00491258;
L_0049120f:;
  // 0x49120f: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x491211: movsx cx, byte ptr [eax + 0x35]
  ecx=(ecx&0xffff0000u)|((uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(eax+0x35u)))&0xffffu);
  // 0x491216: lea edx, [eax + 0x38]
  edx=(uint32_t)((uint32_t)(eax+0x38u));
  // 0x491219: mov word ptr [0xb544b8], cx
  W16((uint32_t)(0xb544b8u),(ecx&0xffffu));
  // 0x491220: mov dword ptr [0x8e4390], edx
  W32((uint32_t)(0x8e4390u),edx);
  // 0x491226: lea ecx, [eax + 0x48]
  ecx=(uint32_t)((uint32_t)(eax+0x48u));
  // 0x491229: lea edx, [eax + 0x58]
  edx=(uint32_t)((uint32_t)(eax+0x58u));
  // 0x49122c: mov dword ptr [0x8e4394], ecx
  W32((uint32_t)(0x8e4394u),ecx);
  // 0x491232: mov dword ptr [0x8e4398], edx
  W32((uint32_t)(0x8e4398u),edx);
  // 0x491238: movzx cx, byte ptr [eax + 8]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R8((uint32_t)(eax+0x8u)))&0xffffu);
  // 0x49123d: mov word ptr [0xb544bc], cx
  W16((uint32_t)(0xb544bcu),(ecx&0xffffu));
  // 0x491244: mov dword ptr [0xb544b0], ebp
  W32((uint32_t)(0xb544b0u),ebp);
  // 0x49124a: mov edx, dword ptr [eax + 0xac]
  edx=(uint32_t)(R32((uint32_t)(eax+0xacu)));
  // 0x491250: add eax, 0x68
  { uint32_t a=eax, b=0x68u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x491253: mov dword ptr [0x8e43fc], eax
  W32((uint32_t)(0x8e43fcu),eax);
L_00491258:;
  // 0x491258: mov dword ptr [0x8e439c], edx
  W32((uint32_t)(0x8e439cu),edx);
L_0049125e:;
  // 0x49125e: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x491262: mov ecx, 1
  ecx=(uint32_t)(0x1u);
  // 0x491267: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x491269: jne 0x491276
  if ((fa!=fb)) goto L_00491276;
  // 0x49126b: mov word ptr [0xb544ba], 3
  W16((uint32_t)(0xb544bau),0x3u);
  // 0x491274: jmp 0x4912a4
  goto L_004912a4;
L_00491276:;
  // 0x491276: movsx eax, word ptr [0xb544b8]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(0xb544b8u)));
  // 0x49127d: cmp eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x491280: ja 0x49129d
  if ((fa>fb)) goto L_0049129d;
  // 0x491282: jmp dword ptr [eax*4 + 0x491308]
  { uint32_t t=R32((uint32_t)(eax*4u+0x491308u)); switch (t) { case 0x491289u: goto L_00491289; case 0x491292u: goto L_00491292; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_00491289:;
  // 0x491289: mov word ptr [0xb544ba], cx
  W16((uint32_t)(0xb544bau),(ecx&0xffffu));
  // 0x491290: jmp 0x4912a4
  goto L_004912a4;
L_00491292:;
  // 0x491292: mov word ptr [0xb544ba], 2
  W16((uint32_t)(0xb544bau),0x2u);
  // 0x49129b: jmp 0x4912a4
  goto L_004912a4;
L_0049129d:;
  // 0x49129d: push 0x690a70
  { uint32_t v=0x690a70u; esp-=4; W32(esp,v); }
  // 0x4912a2: call ebx
  { uint32_t t=ebx; esp-=4; W32(esp,0x4912a4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_004912a4:;
  // 0x4912a4: movsx eax, word ptr [0xb544ba]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(0xb544bau)));
  // 0x4912ab: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4912ac: je 0x4912cd
  if (zf) goto L_004912cd;
  // 0x4912ae: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4912af: je 0x4912c5
  if (zf) goto L_004912c5;
  // 0x4912b1: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4912b2: je 0x4912bd
  if (zf) goto L_004912bd;
  // 0x4912b4: push 0x690a58
  { uint32_t v=0x690a58u; esp-=4; W32(esp,v); }
  // 0x4912b9: call ebx
  { uint32_t t=ebx; esp-=4; W32(esp,0x4912bbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4912bb: jmp 0x4912d8
  goto L_004912d8;
L_004912bd:;
  // 0x4912bd: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4912be: call 0x490f00
  esp-=4; W32(esp,0x4912c3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00490f00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4912c3: jmp 0x4912d3
  goto L_004912d3;
L_004912c5:;
  // 0x4912c5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4912c6: call 0x490cf0
  esp-=4; W32(esp,0x4912cbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00490cf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4912cb: jmp 0x4912d3
  goto L_004912d3;
L_004912cd:;
  // 0x4912cd: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4912ce: call 0x490810
  esp-=4; W32(esp,0x4912d3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00490810(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_004912d3:;
  // 0x4912d3: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4912d6: mov edi, eax
  edi=(uint32_t)(eax);
L_004912d8:;
  // 0x4912d8: mov eax, dword ptr [edi + 0xc]
  eax=(uint32_t)(R32((uint32_t)(edi+0xcu)));
  // 0x4912db: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4912dd: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x4912df: je 0x491150
  if ((fr==0)) goto L_00491150;
L_004912e5:;
  // 0x4912e5: cmp dword ptr [edi + 0xc], 2
  { uint32_t a=R32((uint32_t)(edi+0xcu)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4912e9: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4912eb: je 0x491058
  if ((fa==fb)) goto L_00491058;
  // 0x4912f1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4912f2: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4912f3: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_004912f4:;
  // 0x4912f4: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4912f5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00491320(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x491320: mov eax, dword ptr [0x8e2b88]
  eax=(uint32_t)(R32((uint32_t)(0x8e2b88u)));
  // 0x491325: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x491327: je 0x4913b0
  if ((fr==0)) goto L_004913b0;
  // 0x49132d: call 0x402b80
  esp-=4; W32(esp,0x491332u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00402b80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x491332: mov dword ptr [0xb54480], eax
  W32((uint32_t)(0xb54480u),eax);
  // 0x491337: call 0x402b90
  esp-=4; W32(esp,0x49133cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00402b90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49133c: mov ecx, dword ptr [0xb54480]
  ecx=(uint32_t)(R32((uint32_t)(0xb54480u)));
  // 0x491342: mov dword ptr [0xb54484], eax
  W32((uint32_t)(0xb54484u),eax);
  // 0x491347: mov dword ptr [0xb54494], eax
  W32((uint32_t)(0xb54494u),eax);
  // 0x49134c: mov dword ptr [0xb5448c], eax
  W32((uint32_t)(0xb5448cu),eax);
  // 0x491351: mov al, byte ptr [0xb544c0]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xb544c0u)))&0xffu);
  // 0x491356: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x491358: mov dword ptr [0xb54490], ecx
  W32((uint32_t)(0xb54490u),ecx);
  // 0x49135e: mov dword ptr [0xb54488], ecx
  W32((uint32_t)(0xb54488u),ecx);
  // 0x491364: mov dword ptr [0xb544a0], 0
  W32((uint32_t)(0xb544a0u),0x0u);
  // 0x49136e: mov dword ptr [0xb544a4], 0
  W32((uint32_t)(0xb544a4u),0x0u);
  // 0x491378: mov dword ptr [0xb544a8], 0
  W32((uint32_t)(0xb544a8u),0x0u);
  // 0x491382: je 0x491389
  if ((fr==0)) goto L_00491389;
  // 0x491384: call 0x48b1d0
  esp-=4; W32(esp,0x491389u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0048b1d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00491389:;
  // 0x491389: call 0x48b930
  esp-=4; W32(esp,0x49138eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0048b930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49138e: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x491392: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x491394: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x491395: call 0x491030
  esp-=4; W32(esp,0x49139au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00491030(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49139a: mov al, byte ptr [0xb544c0]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xb544c0u)))&0xffu);
  // 0x49139f: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4913a2: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4913a4: je 0x4913ab
  if ((fr==0)) goto L_004913ab;
  // 0x4913a6: call 0x48b230
  esp-=4; W32(esp,0x4913abu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0048b230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_004913ab:;
  // 0x4913ab: jmp 0x48bab0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0048bab0(c); return;
L_004913b0:;
  // 0x4913b0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004913c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4913c0: mov eax, dword ptr [0x8e2b88]
  eax=(uint32_t)(R32((uint32_t)(0x8e2b88u)));
  // 0x4913c5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4913c7: je 0x491430
  if ((fr==0)) goto L_00491430;
  // 0x4913c9: mov dword ptr [0xb544a0], 0
  W32((uint32_t)(0xb544a0u),0x0u);
  // 0x4913d3: mov dword ptr [0xb544a4], 0
  W32((uint32_t)(0xb544a4u),0x0u);
  // 0x4913dd: call 0x48bbc0
  esp-=4; W32(esp,0x4913e2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0048bbc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4913e2: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4913e7: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4913e9: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4913eb: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x4913f0: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4913f2: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4913f4: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4913f6: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4913f8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4913f9: call dword ptr [ecx + 0x90]
  { uint32_t t=R32((uint32_t)(ecx+0x90u)); esp-=4; W32(esp,0x4913ffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4913ff: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x491403: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x491405: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x491406: call 0x491030
  esp-=4; W32(esp,0x49140bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00491030(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49140b: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x491410: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x491412: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x491415: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x491417: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x49141c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x49141e: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x491420: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x491422: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x491424: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x491425: call dword ptr [ecx + 0x90]
  { uint32_t t=R32((uint32_t)(ecx+0x90u)); esp-=4; W32(esp,0x49142bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x49142b: jmp 0x48cf70
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0048cf70(c); return;
L_00491430:;
  // 0x491430: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00491480(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x491480: fld dword ptr [0x68a868]
  y1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x491486: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
}

void F_004914b0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4914b0: fld dword ptr [0x68a868]
  y1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x4914b6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
}

void F_004914c0(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4914c0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4914c1: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4914c2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4914c3: mov esi, dword ptr [esp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4914c7: movzx eax, word ptr [esi]
  eax=(uint32_t)(R16((uint32_t)(esi)));
  // 0x4914ca: lea edx, [eax - 1]
  edx=(uint32_t)((uint32_t)(eax+0xffffffffu));
  // 0x4914cd: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x4914cf: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4914d1: sar ecx, 1
  { uint32_t n=0x1u, a=ecx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4914d3: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4914d6: jge 0x4914e2
  if (((int32_t)fa>=(int32_t)fb)) goto L_004914e2;
  // 0x4914d8: fld dword ptr [0x68a868]
  y1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x4914de: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4914df: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4914e0: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4914e1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
L_004914e2:;
  // 0x4914e2: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4914e5: jge 0x4914fd
  if (((int32_t)fa>=(int32_t)fb)) goto L_004914fd;
  // 0x4914e7: movsx eax, word ptr [esi + 4]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0x4u)));
  // 0x4914eb: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x4914ef: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4914f0: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4914f1: fild dword ptr [esp + 8]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x8u)));
  // 0x4914f5: fmul dword ptr [0x690004]
  { double v=(double)rt_f32(R32((uint32_t)(0x690004u))); y1=y1*v; }
  // 0x4914fb: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4914fc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
L_004914fd:;
  // 0x4914fd: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x491501: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x491502: mov edi, dword ptr [esp + 0x18]
  edi=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x491506: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x491507: cmp edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x491509: jne 0x491515
  if ((fa!=fb)) goto L_00491515;
  // 0x49150b: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x49150f: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x491511: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x491513: jmp 0x491590
  goto L_00491590;
L_00491515:;
  // 0x491515: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
L_00491516:;
  // 0x491516: movzx eax, word ptr [esi + ecx*4 + 2]
  eax=(uint32_t)(R16((uint32_t)(esi+ecx*4u+0x2u)));
  // 0x49151b: cmp edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49151d: jl 0x49152c
  if (((int32_t)fa<(int32_t)fb)) goto L_0049152c;
  // 0x49151f: movzx ebp, word ptr [esi + ecx*4 + 6]
  ebp=(uint32_t)(R16((uint32_t)(esi+ecx*4u+0x6u)));
  // 0x491524: cmp ebp, edi
  { uint32_t a=ebp, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x491526: jge 0x49153e
  if (((int32_t)fa>=(int32_t)fb)) goto L_0049153e;
  // 0x491528: cmp edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49152a: jge 0x491535
  if (((int32_t)fa>=(int32_t)fb)) goto L_00491535;
L_0049152c:;
  // 0x49152c: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x49152e: lea ecx, [edx + ebx]
  ecx=(uint32_t)((uint32_t)(edx+ebx));
  // 0x491531: sar ecx, 1
  { uint32_t n=0x1u, a=ecx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x491533: jmp 0x491516
  goto L_00491516;
L_00491535:;
  // 0x491535: mov ebx, ecx
  ebx=(uint32_t)(ecx);
  // 0x491537: lea ecx, [edx + ebx]
  ecx=(uint32_t)((uint32_t)(edx+ebx));
  // 0x49153a: sar ecx, 1
  { uint32_t n=0x1u, a=ecx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x49153c: jmp 0x491516
  goto L_00491516;
L_0049153e:;
  // 0x49153e: movzx eax, word ptr [esi + ecx*4 + 2]
  eax=(uint32_t)(R16((uint32_t)(esi+ecx*4u+0x2u)));
  // 0x491543: movzx edx, word ptr [esi + ecx*4 + 6]
  edx=(uint32_t)(R16((uint32_t)(esi+ecx*4u+0x6u)));
  // 0x491548: lea ebx, [ecx + 1]
  ebx=(uint32_t)((uint32_t)(ecx+0x1u));
  // 0x49154b: mov ebp, edi
  ebp=(uint32_t)(edi);
  // 0x49154d: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x49154f: sub ebp, eax
  { uint32_t a=ebp, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x491551: cmp ebp, edx
  { uint32_t a=ebp, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x491553: jne 0x491558
  if ((fa!=fb)) goto L_00491558;
  // 0x491555: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x491557: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
L_00491558:;
  // 0x491558: movzx ebp, word ptr [esi + ecx*4 + 2]
  ebp=(uint32_t)(R16((uint32_t)(esi+ecx*4u+0x2u)));
  // 0x49155d: movzx eax, word ptr [esi + ebx*4 + 2]
  eax=(uint32_t)(R16((uint32_t)(esi+ebx*4u+0x2u)));
  // 0x491562: sub eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x491564: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x491568: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x491569: xor eax, edx
  { uint32_t r=eax^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x49156b: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x49156d: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x491571: sub edi, ebp
  { uint32_t a=edi, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x491573: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x491574: fild dword ptr [esp + 0x14]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x14u)));
  // 0x491578: mov dword ptr [esp + 0x14], edi
  W32((uint32_t)(esp+0x14u),edi);
  // 0x49157c: fdivr dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=v/y1; }
  // 0x491582: fmul dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1*v; }
  // 0x491586: fild dword ptr [esp + 0x14]
  y2=((double)(int32_t)R32((uint32_t)(esp+0x14u)));
  // 0x49158a: fidiv dword ptr [esp + 0xc]
  { double v=(double)(int32_t)R32((uint32_t)(esp+0xcu)); y2=y2/v; }
  // 0x49158e: faddp st(1)
  y1=y1+y2; (void)0;
L_00491590:;
  // 0x491590: movsx eax, word ptr [esi + ecx*4 + 4]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+ecx*4u+0x4u)));
  // 0x491595: movsx ecx, word ptr [esi + ebx*4 + 4]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+ebx*4u+0x4u)));
  // 0x49159a: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x49159e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x49159f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4915a0: fild dword ptr [esp + 0xc]
  y2=((double)(int32_t)R32((uint32_t)(esp+0xcu)));
  // 0x4915a4: mov dword ptr [esp + 0xc], ecx
  W32((uint32_t)(esp+0xcu),ecx);
  // 0x4915a8: fld dword ptr [0x68a754]
  y3=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x4915ae: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4915af: fsub st(2)
  { double v=y1; y3=y3-v; }
  // 0x4915b1: fmulp st(1)
  y2=y2*y3; (void)0;
  // 0x4915b3: fild dword ptr [esp + 8]
  y3=((double)(int32_t)R32((uint32_t)(esp+0x8u)));
  // 0x4915b7: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x4915b9: faddp st(1)
  y2=y2+y3; (void)0;
  // 0x4915bb: fmul dword ptr [0x690004]
  { double v=(double)rt_f32(R32((uint32_t)(0x690004u))); y2=y2*v; }
  // 0x4915c1: fstp st(1)
  y1=y2; (void)0;
  // 0x4915c3: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4915c4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
}

void F_004915d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4915d0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4915d1: mov ecx, 0x580
  ecx=(uint32_t)(0x580u);
  // 0x4915d6: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4915d8: mov edi, 0xb55d20
  edi=(uint32_t)(0xb55d20u);
  // 0x4915dd: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x4915df: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4915e0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00491630(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x491630: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x491634: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x491636: je 0x49165a
  if ((fr==0)) goto L_0049165a;
  // 0x491638: mov cl, byte ptr [eax + 4]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x4u)))&0xffu);
  // 0x49163b: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x49163d: je 0x49165a
  if ((fr==0)) goto L_0049165a;
  // 0x49163f: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x491643: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x491644: lea edi, [edx + edx*4]
  edi=(uint32_t)((uint32_t)(edx+edx*4u));
  // 0x491647: shl edi, 5
  { uint32_t n=0x5u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x49164a: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x49164c: add edi, 0xb55f20
  { uint32_t a=edi, b=0xb55f20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x491652: mov ecx, 0x28
  ecx=(uint32_t)(0x28u);
  // 0x491657: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x491659: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_0049165a:;
  // 0x49165a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00491660(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x491660: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x491664: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x491666: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x491667: je 0x4916cc
  if ((fr==0)) goto L_004916cc;
  // 0x491669: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x49166d: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49166f: jne 0x491684
  if ((fr!=0)) goto L_00491684;
  // 0x491671: mov edi, dword ptr [eax + 0xc]
  edi=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x491674: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x491676: movzx ecx, byte ptr [eax + 5]
  ecx=(uint32_t)(R8((uint32_t)(eax+0x5u)));
  // 0x49167a: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49167c: jle 0x4916cc
  if (((fr==0||((fr>>31)&1u)))) goto L_004916cc;
  // 0x49167e: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x491680: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x491682: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x491683: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00491684:;
  // 0x491684: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x491686: cmp edx, 0x29843918
  { uint32_t a=edx, b=0x29843918u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49168c: je 0x4916a5
  if ((fa==fb)) goto L_004916a5;
  // 0x49168e: cmp edx, 0x29853918
  { uint32_t a=edx, b=0x29853918u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x491694: je 0x4916a5
  if ((fa==fb)) goto L_004916a5;
  // 0x491696: push 0x690b00
  { uint32_t v=0x690b00u; esp-=4; W32(esp,v); }
  // 0x49169b: call 0x41b6a0
  esp-=4; W32(esp,0x4916a0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4916a0: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4916a3: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4916a4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004916a5:;
  // 0x4916a5: movzx dx, byte ptr [eax + 5]
  edx=(edx&0xffff0000u)|((uint32_t)(R8((uint32_t)(eax+0x5u)))&0xffffu);
  // 0x4916aa: cmp word ptr [ecx + 8], dx
  { uint32_t a=R16((uint32_t)(ecx+0x8u)), b=(edx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4916ae: je 0x4916bf
  if ((fa==fb)) goto L_004916bf;
  // 0x4916b0: push 0x690ad8
  { uint32_t v=0x690ad8u; esp-=4; W32(esp,v); }
  // 0x4916b5: call 0x41b6a0
  esp-=4; W32(esp,0x4916bau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4916ba: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4916bd: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4916be: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004916bf:;
  // 0x4916bf: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x4916c1: mov dword ptr [eax + 8], 0
  W32((uint32_t)(eax+0x8u),0x0u);
  // 0x4916c8: mov byte ptr [eax + 7], 1
  W8((uint32_t)(eax+0x7u),0x1u);
L_004916cc:;
  // 0x4916cc: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4916cd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004916d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4916d0: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4916d3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4916d4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4916d5: mov edi, dword ptr [esp + 0x20]
  edi=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4916d9: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4916db: cmp edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4916dd: je 0x4917f9
  if ((fa==fb)) goto L_004917f9;
  // 0x4916e3: cmp byte ptr [edi + 4], bl
  { uint32_t a=R8((uint32_t)(edi+0x4u)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4916e6: je 0x4917f9
  if ((fa==fb)) goto L_004917f9;
  // 0x4916ec: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4916ed: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4916ee: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x4916f2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4916f3: mov eax, dword ptr [esp + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x4916f7: movzx edx, word ptr [eax + 0x82]
  edx=(uint32_t)(R16((uint32_t)(eax+0x82u)));
  // 0x4916fe: movzx eax, word ptr [eax + 0x80]
  eax=(uint32_t)(R16((uint32_t)(eax+0x80u)));
  // 0x491705: lea ecx, [esp + 0x1c]
  ecx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x491709: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x49170a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x49170b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x49170c: call 0x49f930
  esp-=4; W32(esp,0x491711u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049f930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x491711: mov esi, dword ptr [edi]
  esi=(uint32_t)(R32((uint32_t)(edi)));
  // 0x491713: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x491716: cmp esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x491718: je 0x4917f7
  if ((fa==fb)) goto L_004917f7;
  // 0x49171e: cmp dword ptr [esp + 0x18], ebx
  { uint32_t a=R32((uint32_t)(esp+0x18u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x491722: je 0x4917f7
  if ((fa==fb)) goto L_004917f7;
  // 0x491728: movzx ebp, word ptr [esi + 0xc]
  ebp=(uint32_t)(R16((uint32_t)(esi+0xcu)));
  // 0x49172c: cmp byte ptr [edi + 7], bl
  { uint32_t a=R8((uint32_t)(edi+0x7u)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49172f: mov dword ptr [esp + 0x1c], ebp
  W32((uint32_t)(esp+0x1cu),ebp);
  // 0x491733: je 0x49173a
  if ((fa==fb)) goto L_0049173a;
  // 0x491735: mov byte ptr [edi + 7], bl
  W8((uint32_t)(edi+0x7u),(ebx&0xffu));
  // 0x491738: jmp 0x49176f
  goto L_0049176f;
L_0049173a:;
  // 0x49173a: fld dword ptr [esp + 0x10]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x49173e: call 0x662c40
  esp-=4; W32(esp,0x491743u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x491743: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x491747: fild dword ptr [esp + 0x28]
  FPUSH((double)(int32_t)R32((uint32_t)(esp+0x28u)));
  // 0x49174b: mov dword ptr [edi + 8], eax
  W32((uint32_t)(edi+0x8u),eax);
  // 0x49174e: fsubr dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); ST(0)=v-ST(0); }
  // 0x491752: fst dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)ST(0)));
  // 0x491756: fcomp dword ptr [0x68ee94]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee94u))); rt_fcom(c, ST(0), v); FPOP(); }
  // 0x49175c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw(c))&0xffffu);
  // 0x49175e: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x491761: jne 0x491777
  if ((fr!=0)) goto L_00491777;
  // 0x491763: call 0x467c90
  esp-=4; W32(esp,0x491768u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00467c90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x491768: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49176a: je 0x491777
  if ((fr==0)) goto L_00491777;
  // 0x49176c: inc dword ptr [edi + 8]
  { uint32_t r=(R32((uint32_t)(edi+0x8u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(edi+0x8u),r); }
L_0049176f:;
  // 0x49176f: mov dword ptr [esp + 0x28], 0
  W32((uint32_t)(esp+0x28u),0x0u);
L_00491777:;
  // 0x491777: mov ecx, dword ptr [edi + 8]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x8u)));
  // 0x49177a: lea eax, [ebp - 1]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffffu));
  // 0x49177d: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49177f: jl 0x49178c
  if (((int32_t)fa<(int32_t)fb)) goto L_0049178c;
  // 0x491781: mov dword ptr [edi + 8], eax
  W32((uint32_t)(edi+0x8u),eax);
  // 0x491784: mov dword ptr [esp + 0x28], 0
  W32((uint32_t)(esp+0x28u),0x0u);
L_0049178c:;
  // 0x49178c: cmp dword ptr [edi + 8], ebx
  { uint32_t a=R32((uint32_t)(edi+0x8u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49178f: jge 0x49179c
  if (((int32_t)fa>=(int32_t)fb)) goto L_0049179c;
  // 0x491791: mov dword ptr [edi + 8], ebx
  W32((uint32_t)(edi+0x8u),ebx);
  // 0x491794: mov dword ptr [esp + 0x28], 0
  W32((uint32_t)(esp+0x28u),0x0u);
L_0049179c:;
  // 0x49179c: movzx eax, word ptr [esi + 4]
  eax=(uint32_t)(R16((uint32_t)(esi+0x4u)));
  // 0x4917a0: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4917a3: mov ecx, dword ptr [edi + 8]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x8u)));
  // 0x4917a6: mov dword ptr [esp + 0x20], ecx
  W32((uint32_t)(esp+0x20u),ecx);
  // 0x4917aa: jae 0x4917bb
  if ((fa>=fb)) goto L_004917bb;
  // 0x4917ac: mov eax, dword ptr [eax*4 + 0x6b8788]
  eax=(uint32_t)(R32((uint32_t)(eax*4u+0x6b8788u)));
  // 0x4917b3: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4917b5: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x4917b9: jne 0x4917c3
  if ((fa!=fb)) goto L_004917c3;
L_004917bb:;
  // 0x4917bb: mov dword ptr [esp + 0x14], 0x491480
  W32((uint32_t)(esp+0x14u),0x491480u);
L_004917c3:;
  // 0x4917c3: movzx ebp, word ptr [esi + 8]
  ebp=(uint32_t)(R16((uint32_t)(esi+0x8u)));
  // 0x4917c7: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4917c9: cmp ebp, ebx
  { uint32_t a=ebp, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4917cb: jle 0x4917f7
  if (((int32_t)fa<=(int32_t)fb)) goto L_004917f7;
  // 0x4917cd: mov ebx, dword ptr [esp + 0x28]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
L_004917d1:;
  // 0x4917d1: mov ecx, dword ptr [edi]
  ecx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x4917d3: mov eax, dword ptr [ecx + esi*4 + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ecx+esi*4u+0x10u)));
  // 0x4917d7: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4917db: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4917dc: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4917de: mov ecx, dword ptr [esp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x4917e2: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4917e3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4917e4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4917e5: call dword ptr [esp + 0x24]
  { uint32_t t=R32((uint32_t)(esp+0x24u)); esp-=4; W32(esp,0x4917e9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4917e9: mov edx, dword ptr [edi + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edi+0xcu)));
  // 0x4917ec: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4917ef: fstp dword ptr [edx + esi*4]
  W32((uint32_t)(edx+esi*4u), rt_u32f((float)ST(0))); FPOP();
  // 0x4917f2: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4917f3: cmp esi, ebp
  { uint32_t a=esi, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4917f5: jl 0x4917d1
  if (((int32_t)fa<(int32_t)fb)) goto L_004917d1;
L_004917f7:;
  // 0x4917f7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4917f8: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
L_004917f9:;
  // 0x4917f9: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4917fa: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4917fb: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4917fe: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00491800(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x491800: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x491803: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x491807: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x49180b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x49180c: movzx esi, byte ptr [edx + 5]
  esi=(uint32_t)(R8((uint32_t)(edx+0x5u)));
  // 0x491810: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x491811: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x491813: cmp esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x491816: mov dword ptr [esp + 0xc], esi
  W32((uint32_t)(esp+0xcu),esi);
  // 0x49181a: jl 0x49188d
  if (((int32_t)fa<(int32_t)fb)) goto L_0049188d;
  // 0x49181c: mov esi, 4
  esi=(uint32_t)(0x4u);
  // 0x491821: sub esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x491823: mov dword ptr [esp + 8], esi
  W32((uint32_t)(esp+0x8u),esi);
  // 0x491827: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x491828: mov esi, 0xfffffff8
  esi=(uint32_t)(0xfffffff8u);
  // 0x49182d: sub esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x49182f: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x491830: mov ebp, 3
  ebp=(uint32_t)(0x3u);
  // 0x491835: mov ebx, 8
  ebx=(uint32_t)(0x8u);
  // 0x49183a: lea ecx, [eax + 8]
  ecx=(uint32_t)((uint32_t)(eax+0x8u));
  // 0x49183d: mov dword ptr [esp + 0x1c], esi
  W32((uint32_t)(esp+0x1cu),esi);
  // 0x491841: jmp 0x491847
  goto L_00491847;
L_00491843:;
  // 0x491843: mov esi, dword ptr [esp + 0x1c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
L_00491847:;
  // 0x491847: mov eax, dword ptr [edx + 0xc]
  eax=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x49184a: add esi, ecx
  { uint32_t a=esi, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x49184c: mov eax, dword ptr [esi + eax]
  eax=(uint32_t)(R32((uint32_t)(esi+eax)));
  // 0x49184f: mov dword ptr [ecx - 8], eax
  W32((uint32_t)(ecx+0xfffffff8u),eax);
  // 0x491852: mov eax, dword ptr [edx + 0xc]
  eax=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x491855: mov eax, dword ptr [esi + eax + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+eax+0x4u)));
  // 0x491859: mov dword ptr [ecx - 4], eax
  W32((uint32_t)(ecx+0xfffffffcu),eax);
  // 0x49185c: mov eax, dword ptr [edx + 0xc]
  eax=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x49185f: mov eax, dword ptr [ebx + eax]
  eax=(uint32_t)(R32((uint32_t)(ebx+eax)));
  // 0x491862: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x491864: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x491868: mov esi, dword ptr [edx + 0xc]
  esi=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x49186b: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x49186d: mov eax, dword ptr [eax + esi]
  eax=(uint32_t)(R32((uint32_t)(eax+esi)));
  // 0x491870: mov esi, dword ptr [esp + 0x14]
  esi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x491874: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x491877: add ebp, 4
  { uint32_t a=ebp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x49187a: add edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x49187d: add ebx, 0x10
  { uint32_t a=ebx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x491880: add ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x491883: cmp ebp, esi
  { uint32_t a=ebp, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x491885: jl 0x491843
  if (((int32_t)fa<(int32_t)fb)) goto L_00491843;
  // 0x491887: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x49188b: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x49188c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_0049188d:;
  // 0x49188d: cmp edi, esi
  { uint32_t a=edi, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49188f: jge 0x49189f
  if (((int32_t)fa>=(int32_t)fb)) goto L_0049189f;
L_00491891:;
  // 0x491891: mov ecx, dword ptr [edx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x491894: mov ecx, dword ptr [ecx + edi*4]
  ecx=(uint32_t)(R32((uint32_t)(ecx+edi*4u)));
  // 0x491897: mov dword ptr [eax + edi*4], ecx
  W32((uint32_t)(eax+edi*4u),ecx);
  // 0x49189a: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x49189b: cmp edi, esi
  { uint32_t a=edi, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49189d: jl 0x491891
  if (((int32_t)fa<(int32_t)fb)) goto L_00491891;
L_0049189f:;
  // 0x49189f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4918a0: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4918a1: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4918a4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004918b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4918b0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4918b1: mov ebx, dword ptr [esp + 8]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4918b5: mov eax, dword ptr [ebx + 0x2c0]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x2c0u)));
  // 0x4918bb: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4918bd: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4918be: mov esi, dword ptr [esp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4918c2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4918c3: je 0x4918eb
  if ((fr==0)) goto L_004918eb;
  // 0x4918c5: mov cl, byte ptr [eax + 4]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x4u)))&0xffu);
  // 0x4918c8: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4918ca: je 0x4918e1
  if ((fr==0)) goto L_004918e1;
  // 0x4918cc: lea edi, [esi + esi*4]
  edi=(uint32_t)((uint32_t)(esi+esi*4u));
  // 0x4918cf: shl edi, 5
  { uint32_t n=0x5u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x4918d2: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4918d4: mov ecx, 0x28
  ecx=(uint32_t)(0x28u);
  // 0x4918d9: add edi, 0xb55f20
  { uint32_t a=edi, b=0xb55f20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4918df: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
L_004918e1:;
  // 0x4918e1: mov dword ptr [ebx + 0x2c0], 0
  W32((uint32_t)(ebx+0x2c0u),0x0u);
L_004918eb:;
  // 0x4918eb: mov eax, dword ptr [ebx + 0x2c4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x2c4u)));
  // 0x4918f1: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4918f3: je 0x491937
  if ((fr==0)) goto L_00491937;
  // 0x4918f5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4918f6: call 0x4543d0
  esp-=4; W32(esp,0x4918fbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004543d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4918fb: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x4918fd: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x491900: add ecx, 0xb55d20
  { uint32_t a=ecx, b=0xb55d20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x491906: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x491908: mov edi, ecx
  edi=(uint32_t)(ecx);
  // 0x49190a: mov dword ptr [edi], edx
  W32((uint32_t)(edi),edx);
  // 0x49190c: mov dword ptr [edi + 4], edx
  W32((uint32_t)(edi+0x4u),edx);
  // 0x49190f: mov dword ptr [edi + 8], edx
  W32((uint32_t)(edi+0x8u),edx);
  // 0x491912: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x491915: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x491917: mov dword ptr [edi + 0xc], edx
  W32((uint32_t)(edi+0xcu),edx);
  // 0x49191a: mov byte ptr [ecx + 4], 1
  W8((uint32_t)(ecx+0x4u),0x1u);
  // 0x49191e: mov byte ptr [ecx + 5], al
  W8((uint32_t)(ecx+0x5u),(eax&0xffu));
  // 0x491921: je 0x491931
  if ((fr==0)) goto L_00491931;
  // 0x491923: lea eax, [esi + esi*4]
  eax=(uint32_t)((uint32_t)(esi+esi*4u));
  // 0x491926: shl eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x491929: add eax, 0xb55f20
  { uint32_t a=eax, b=0xb55f20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x49192e: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
L_00491931:;
  // 0x491931: mov dword ptr [ebx + 0x2c0], ecx
  W32((uint32_t)(ebx+0x2c0u),ecx);
L_00491937:;
  // 0x491937: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x491938: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x491939: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x49193a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00491960(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x491960: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x491964: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x491968: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x491969: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x49196a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x49196b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x49196c: call 0x46a8f0
  esp-=4; W32(esp,0x491971u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046a8f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x491971: mov edi, dword ptr [esp + 0x1c]
  edi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x491975: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x491977: mov edx, dword ptr [esi + 0x2c0]
  edx=(uint32_t)(R32((uint32_t)(esi+0x2c0u)));
  // 0x49197d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x49197e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x49197f: call 0x491660
  esp-=4; W32(esp,0x491984u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00491660(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x491984: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x491987: mov dword ptr [esi + 0x2e0], edi
  W32((uint32_t)(esi+0x2e0u),edi);
  // 0x49198d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x49198e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x49198f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00491990(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x491990: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x491994: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x491996: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x491997: call 0x46a8f0
  esp-=4; W32(esp,0x49199cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046a8f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49199c: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49199f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4919a1: je 0x4919ad
  if ((fr==0)) goto L_004919ad;
  // 0x4919a3: mov dword ptr [eax + 0x2e0], 0
  W32((uint32_t)(eax+0x2e0u),0x0u);
L_004919ad:;
  // 0x4919ad: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00491a30(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x491a30: sub esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x491a33: mov ecx, dword ptr [esp + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x491a37: movzx eax, byte ptr [ecx + 0xd]
  eax=(uint32_t)(R8((uint32_t)(ecx+0xdu)));
  // 0x491a3b: lea edx, [eax + ecx + 0x30]
  edx=(uint32_t)((uint32_t)(eax+ecx+0x30u));
  // 0x491a3f: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x491a41: mov ax, word ptr [ecx + 0xa]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ecx+0xau)))&0xffffu);
  // 0x491a45: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x491a49: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x491a4b: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x491a4f: and eax, 0xfff0
  { uint32_t r=eax&0xfff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x491a54: test ax, ax
  { uint32_t r=(eax&0xffffu)&(eax&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x491a57: jbe 0x491c92
  if ((fr==0)) goto L_00491c92;
  // 0x491a5d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x491a5e: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x491a5f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x491a60: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
L_00491a61:;
  // 0x491a61: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x491a63: mov si, word ptr [ecx + 8]
  esi=(esi&0xffff0000u)|((uint32_t)(R16((uint32_t)(ecx+0x8u)))&0xffffu);
  // 0x491a67: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x491a69: mov dword ptr [esp + 0x2c], eax
  W32((uint32_t)(esp+0x2cu),eax);
  // 0x491a6d: and esi, 0xfff0
  { uint32_t r=esi&0xfff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x491a73: test si, si
  { uint32_t r=(esi&0xffffu)&(esi&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x491a76: jbe 0x491c7a
  if ((fr==0)) goto L_00491c7a;
  // 0x491a7c: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x491a7e: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x491a81: mov dword ptr [esp + 0x30], ecx
  W32((uint32_t)(esp+0x30u),ecx);
  // 0x491a85: jmp 0x491a90
  goto L_00491a90;
L_00491a87:;
  // 0x491a87: mov ecx, dword ptr [esp + 0x30]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x491a8b: jmp 0x491a90
  goto L_00491a90;
L_00491a90:;
  // 0x491a90: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x491a92: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
  // 0x491a96: lea ecx, [edx*8]
  ecx=(uint32_t)((uint32_t)(edx*8u));
  // 0x491a9d: mov dword ptr [esp + 0x28], esi
  W32((uint32_t)(esp+0x28u),esi);
  // 0x491aa1: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x491aa4: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x491aa8: jmp 0x491ab0
  goto L_00491ab0;
L_00491ab0:;
  // 0x491ab0: and esi, 1
  { uint32_t r=esi&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x491ab3: shl esi, 6
  { uint32_t n=0x6u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x491ab6: add esi, 0x6bd941
  { uint32_t a=esi, b=0x6bd941u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x491abc: mov ecx, 2
  ecx=(uint32_t)(0x2u);
  // 0x491ac1: mov dword ptr [esp + 0x1c], esi
  W32((uint32_t)(esp+0x1cu),esi);
  // 0x491ac5: jmp 0x491ad0
  goto L_00491ad0;
L_00491ad0:;
  // 0x491ad0: movzx esi, byte ptr [esi - 1]
  esi=(uint32_t)(R8((uint32_t)(esi+0xffffffffu)));
  // 0x491ad4: mov edi, dword ptr [esp + 0x3c]
  edi=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x491ad8: movzx edi, word ptr [edi + 8]
  edi=(uint32_t)(R16((uint32_t)(edi+0x8u)));
  // 0x491adc: mov ebp, dword ptr [esp + 0x10]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x491ae0: lea edx, [ecx - 2]
  edx=(uint32_t)((uint32_t)(ecx+0xfffffffeu));
  // 0x491ae3: mov ebx, edx
  ebx=(uint32_t)(edx);
  // 0x491ae5: and edx, 0x1f
  { uint32_t r=edx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x491ae8: sar ebx, 5
  { uint32_t n=0x5u, a=ebx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x491aeb: add ebx, ebp
  { uint32_t a=ebx, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x491aed: imul ebx, edi
  { int64_t p=(int64_t)(int32_t)ebx*(int32_t)edi; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ebx=(uint32_t)(r); }
  // 0x491af0: mov edi, dword ptr [esp + 0x20]
  edi=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x491af4: add edi, edx
  { uint32_t a=edi, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x491af6: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x491afa: mov ebp, esi
  ebp=(uint32_t)(esi);
  // 0x491afc: shr ebp, 4
  { uint32_t n=0x4u, a=ebp, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); } }
  // 0x491aff: add ebp, edx
  { uint32_t a=ebp, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x491b01: mov edx, dword ptr [esp + 0x3c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x491b05: movzx edx, word ptr [edx + 8]
  edx=(uint32_t)(R16((uint32_t)(edx+0x8u)));
  // 0x491b09: imul ebp, edx
  { int64_t p=(int64_t)(int32_t)ebp*(int32_t)edx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ebp=(uint32_t)(r); }
  // 0x491b0c: and esi, 0xf
  { uint32_t r=esi&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x491b0f: add ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x491b11: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x491b13: add edx, ebp
  { uint32_t a=edx, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x491b15: add esi, edx
  { uint32_t a=esi, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x491b17: mov dl, byte ptr [edi + ebx*2]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+ebx*2u)))&0xffu);
  // 0x491b1a: mov edi, dword ptr [esp + 0x38]
  edi=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x491b1e: mov byte ptr [esi + edi], dl
  W8((uint32_t)(esi+edi),(edx&0xffu));
  // 0x491b21: mov esi, dword ptr [esp + 0x3c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x491b25: movzx edi, word ptr [esi + 8]
  edi=(uint32_t)(R16((uint32_t)(esi+0x8u)));
  // 0x491b29: mov ebp, dword ptr [esp + 0x10]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x491b2d: mov esi, dword ptr [esp + 0x1c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x491b31: movzx esi, byte ptr [esi]
  esi=(uint32_t)(R8((uint32_t)(esi)));
  // 0x491b34: mov dword ptr [esp + 0x18], edi
  W32((uint32_t)(esp+0x18u),edi);
  // 0x491b38: lea edx, [ecx - 1]
  edx=(uint32_t)((uint32_t)(ecx+0xffffffffu));
  // 0x491b3b: mov ebx, edx
  ebx=(uint32_t)(edx);
  // 0x491b3d: and edx, 0x1f
  { uint32_t r=edx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x491b40: sar ebx, 5
  { uint32_t n=0x5u, a=ebx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x491b43: add ebx, ebp
  { uint32_t a=ebx, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x491b45: mov ebp, dword ptr [esp + 0x14]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x491b49: imul ebx, edi
  { int64_t p=(int64_t)(int32_t)ebx*(int32_t)edi; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ebx=(uint32_t)(r); }
  // 0x491b4c: mov edi, dword ptr [esp + 0x20]
  edi=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x491b50: add edi, edx
  { uint32_t a=edi, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x491b52: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x491b54: shr edx, 4
  { uint32_t n=0x4u, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x491b57: add edx, ebp
  { uint32_t a=edx, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x491b59: imul edx, dword ptr [esp + 0x18]
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)R32((uint32_t)(esp+0x18u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x491b5e: add ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x491b60: and esi, 0xf
  { uint32_t r=esi&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x491b63: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x491b65: add ebp, edx
  { uint32_t a=ebp, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x491b67: mov dl, byte ptr [edi + ebx*2]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+ebx*2u)))&0xffu);
  // 0x491b6a: mov edi, dword ptr [esp + 0x38]
  edi=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x491b6e: mov ebx, dword ptr [esp + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x491b72: add esi, ebp
  { uint32_t a=esi, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x491b74: mov byte ptr [esi + edi], dl
  W8((uint32_t)(esi+edi),(edx&0xffu));
  // 0x491b77: mov edx, dword ptr [esp + 0x3c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x491b7b: movzx edx, word ptr [edx + 8]
  edx=(uint32_t)(R16((uint32_t)(edx+0x8u)));
  // 0x491b7f: mov esi, dword ptr [esp + 0x1c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x491b83: movzx esi, byte ptr [esi + 1]
  esi=(uint32_t)(R8((uint32_t)(esi+0x1u)));
  // 0x491b87: mov ebp, dword ptr [esp + 0x14]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x491b8b: mov dword ptr [esp + 0x18], edx
  W32((uint32_t)(esp+0x18u),edx);
  // 0x491b8f: mov edi, ecx
  edi=(uint32_t)(ecx);
  // 0x491b91: sar edi, 5
  { uint32_t n=0x5u, a=edi, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x491b94: add edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x491b96: mov ebx, dword ptr [esp + 0x20]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x491b9a: imul edi, edx
  { int64_t p=(int64_t)(int32_t)edi*(int32_t)edx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edi=(uint32_t)(r); }
  // 0x491b9d: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x491b9f: and edx, 0x1f
  { uint32_t r=edx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x491ba2: add ebx, edx
  { uint32_t a=ebx, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x491ba4: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x491ba6: shr edx, 4
  { uint32_t n=0x4u, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x491ba9: add edx, ebp
  { uint32_t a=edx, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x491bab: imul edx, dword ptr [esp + 0x18]
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)R32((uint32_t)(esp+0x18u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x491bb0: add edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x491bb2: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x491bb4: add ebp, edx
  { uint32_t a=ebp, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x491bb6: mov dl, byte ptr [ebx + edi*2]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebx+edi*2u)))&0xffu);
  // 0x491bb9: mov edi, dword ptr [esp + 0x38]
  edi=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x491bbd: and esi, 0xf
  { uint32_t r=esi&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x491bc0: add esi, ebp
  { uint32_t a=esi, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x491bc2: mov byte ptr [esi + edi], dl
  W8((uint32_t)(esi+edi),(edx&0xffu));
  // 0x491bc5: mov esi, dword ptr [esp + 0x3c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x491bc9: movzx edi, word ptr [esi + 8]
  edi=(uint32_t)(R16((uint32_t)(esi+0x8u)));
  // 0x491bcd: mov ebp, dword ptr [esp + 0x10]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x491bd1: mov esi, dword ptr [esp + 0x1c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x491bd5: movzx esi, byte ptr [esi + 2]
  esi=(uint32_t)(R8((uint32_t)(esi+0x2u)));
  // 0x491bd9: lea edx, [ecx + 1]
  edx=(uint32_t)((uint32_t)(ecx+0x1u));
  // 0x491bdc: mov ebx, edx
  ebx=(uint32_t)(edx);
  // 0x491bde: sar ebx, 5
  { uint32_t n=0x5u, a=ebx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x491be1: add ebx, ebp
  { uint32_t a=ebx, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x491be3: mov ebp, dword ptr [esp + 0x14]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x491be7: imul ebx, edi
  { int64_t p=(int64_t)(int32_t)ebx*(int32_t)edi; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ebx=(uint32_t)(r); }
  // 0x491bea: and edx, 0x1f
  { uint32_t r=edx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x491bed: mov dword ptr [esp + 0x18], edi
  W32((uint32_t)(esp+0x18u),edi);
  // 0x491bf1: mov edi, dword ptr [esp + 0x20]
  edi=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x491bf5: add edi, edx
  { uint32_t a=edi, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x491bf7: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x491bf9: shr edx, 4
  { uint32_t n=0x4u, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x491bfc: add edx, ebp
  { uint32_t a=edx, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x491bfe: imul edx, dword ptr [esp + 0x18]
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)R32((uint32_t)(esp+0x18u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x491c03: and esi, 0xf
  { uint32_t r=esi&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x491c06: add ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x491c08: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x491c0a: add ebp, edx
  { uint32_t a=ebp, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x491c0c: mov dl, byte ptr [edi + ebx*2]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+ebx*2u)))&0xffu);
  // 0x491c0f: mov edi, dword ptr [esp + 0x38]
  edi=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x491c13: add esi, ebp
  { uint32_t a=esi, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x491c15: mov byte ptr [esi + edi], dl
  W8((uint32_t)(esi+edi),(edx&0xffu));
  // 0x491c18: mov esi, dword ptr [esp + 0x1c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x491c1c: add ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x491c1f: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x491c22: lea edx, [ecx - 2]
  edx=(uint32_t)((uint32_t)(ecx+0xfffffffeu));
  // 0x491c25: cmp edx, 0x40
  { uint32_t a=edx, b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x491c28: mov dword ptr [esp + 0x1c], esi
  W32((uint32_t)(esp+0x1cu),esi);
  // 0x491c2c: jl 0x491ad0
  if (((int32_t)fa<(int32_t)fb)) goto L_00491ad0;
  // 0x491c32: mov esi, dword ptr [esp + 0x28]
  esi=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x491c36: mov edi, dword ptr [esp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x491c3a: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x491c3e: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x491c3f: add edi, 2
  { uint32_t a=edi, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x491c42: add edx, 4
  { uint32_t a=edx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x491c45: cmp esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x491c48: mov dword ptr [esp + 0x28], esi
  W32((uint32_t)(esp+0x28u),esi);
  // 0x491c4c: mov dword ptr [esp + 0x10], edi
  W32((uint32_t)(esp+0x10u),edi);
  // 0x491c50: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x491c54: jl 0x491ab0
  if (((int32_t)fa<(int32_t)fb)) goto L_00491ab0;
  // 0x491c5a: mov ecx, dword ptr [esp + 0x3c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x491c5e: movzx edx, word ptr [ecx + 8]
  edx=(uint32_t)(R16((uint32_t)(ecx+0x8u)));
  // 0x491c62: mov eax, dword ptr [esp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x491c66: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x491c67: shr edx, 4
  { uint32_t n=0x4u, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x491c6a: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x491c6c: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x491c70: mov dword ptr [esp + 0x2c], eax
  W32((uint32_t)(esp+0x2cu),eax);
  // 0x491c74: jl 0x491a87
  if (((int32_t)fa<(int32_t)fb)) goto L_00491a87;
L_00491c7a:;
  // 0x491c7a: movzx eax, word ptr [ecx + 0xa]
  eax=(uint32_t)(R16((uint32_t)(ecx+0xau)));
  // 0x491c7e: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x491c7f: shr eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x491c82: cmp edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x491c84: mov dword ptr [esp + 0x24], edx
  W32((uint32_t)(esp+0x24u),edx);
  // 0x491c88: jl 0x491a61
  if (((int32_t)fa<(int32_t)fb)) goto L_00491a61;
  // 0x491c8e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x491c8f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x491c90: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x491c91: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_00491c92:;
  // 0x491c92: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x491c95: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00491ca0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x491ca0: sub esp, 0x3c
  { uint32_t a=esp, b=0x3cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x491ca3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x491ca4: mov esi, dword ptr [esp + 0x48]
  esi=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x491ca8: movzx eax, byte ptr [esi + 0xd]
  eax=(uint32_t)(R8((uint32_t)(esi+0xdu)));
  // 0x491cac: movzx edx, word ptr [esi + 0xa]
  edx=(uint32_t)(R16((uint32_t)(esi+0xau)));
  // 0x491cb0: lea ecx, [eax + esi + 0x30]
  ecx=(uint32_t)((uint32_t)(eax+esi+0x30u));
  // 0x491cb4: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x491cb8: movzx ecx, word ptr [esi + 8]
  ecx=(uint32_t)(R16((uint32_t)(esi+0x8u)));
  // 0x491cbc: shr ecx, 1
  { uint32_t n=0x1u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x491cbe: imul ecx, edx
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)edx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x491cc1: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x491cc3: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x491cc6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x491cc7: mov edi, dword ptr [esp + 0x48]
  edi=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x491ccb: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x491ccd: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x491ccf: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x491cd1: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x491cd4: rep stosb byte ptr es:[edi], al
  { int32_t st=c->df?-1:1; if (!c->df && 1==1) { memset(mb+edi, eax&0xff, ecx); edi+=ecx; ecx=0; } else for (; ecx; ecx--) { W8(edi,(eax&0xffu)); edi+=st; } }
  // 0x491cd6: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x491cd8: mov cx, word ptr [esi + 0xa]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0xau)))&0xffffu);
  // 0x491cdc: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x491cde: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x491ce2: and ecx, 0xff80
  { uint32_t r=ecx&0xff80u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x491ce8: test cx, cx
  { uint32_t r=(ecx&0xffffu)&(ecx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x491ceb: jbe 0x492043
  if ((fr==0)) goto L_00492043;
  // 0x491cf1: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x491cf2: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
L_00491cf3:;
  // 0x491cf3: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x491cf5: mov cx, word ptr [esi + 8]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x8u)))&0xffffu);
  // 0x491cf9: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x491cfb: mov dword ptr [esp + 0x2c], edx
  W32((uint32_t)(esp+0x2cu),edx);
  // 0x491cff: and ecx, 0xff80
  { uint32_t r=ecx&0xff80u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x491d05: test cx, cx
  { uint32_t r=(ecx&0xffffu)&(ecx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x491d08: jbe 0x492029
  if ((fr==0)) goto L_00492029;
  // 0x491d0e: shl eax, 7
  { uint32_t n=0x7u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x491d11: mov dword ptr [esp + 0x40], eax
  W32((uint32_t)(esp+0x40u),eax);
L_00491d15:;
  // 0x491d15: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x491d17: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x491d19: shl eax, 7
  { uint32_t n=0x7u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x491d1c: mov dword ptr [esp + 0x3c], ecx
  W32((uint32_t)(esp+0x3cu),ecx);
  // 0x491d20: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x491d24: jmp 0x491d30
  goto L_00491d30;
L_00491d30:;
  // 0x491d30: movzx esi, byte ptr [ecx*2 + 0x6bdac0]
  esi=(uint32_t)(R8((uint32_t)(ecx*2u+0x6bdac0u)));
  // 0x491d38: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x491d3a: and eax, 7
  { uint32_t r=eax&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x491d3d: lea eax, [eax + edx*8]
  eax=(uint32_t)((uint32_t)(eax+edx*8u));
  // 0x491d40: mov edx, dword ptr [esp + 0x40]
  edx=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x491d44: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x491d47: mov ebp, ecx
  ebp=(uint32_t)(ecx);
  // 0x491d49: movzx ecx, byte ptr [ecx*2 + 0x6bdac1]
  ecx=(uint32_t)(R8((uint32_t)(ecx*2u+0x6bdac1u)));
  // 0x491d51: sar ebp, 3
  { uint32_t n=0x3u, a=ebp, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); } }
  // 0x491d54: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x491d58: mov eax, dword ptr [esp + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x491d5c: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x491d5e: lea ebp, [ebp + eax*4]
  ebp=(uint32_t)((uint32_t)(ebp+eax*4u));
  // 0x491d62: shl ebp, 3
  { uint32_t n=0x3u, a=ebp, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); } }
  // 0x491d65: mov dword ptr [esp + 0x24], esi
  W32((uint32_t)(esp+0x24u),esi);
  // 0x491d69: mov dword ptr [esp + 0x28], ecx
  W32((uint32_t)(esp+0x28u),ecx);
  // 0x491d6d: mov dword ptr [esp + 0x34], edi
  W32((uint32_t)(esp+0x34u),edi);
  // 0x491d71: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x491d75: mov dword ptr [esp + 0x38], ebp
  W32((uint32_t)(esp+0x38u),ebp);
  // 0x491d79: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_00491d80:;
  // 0x491d80: and edi, 1
  { uint32_t r=edi&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x491d83: shl edi, 7
  { uint32_t n=0x7u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x491d86: mov esi, 2
  esi=(uint32_t)(0x2u);
  // 0x491d8b: add edi, 0x6bd9c1
  { uint32_t a=edi, b=0x6bd9c1u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
L_00491d91:;
  // 0x491d91: mov ecx, dword ptr [esp + 0x54]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x491d95: movzx edx, word ptr [ecx + 8]
  edx=(uint32_t)(R16((uint32_t)(ecx+0x8u)));
  // 0x491d99: mov ebx, dword ptr [esp + 0x18]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x491d9d: lea eax, [esi - 2]
  eax=(uint32_t)((uint32_t)(esi+0xfffffffeu));
  // 0x491da0: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x491da2: sar ecx, 6
  { uint32_t n=0x6u, a=ecx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x491da5: add ecx, ebp
  { uint32_t a=ecx, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x491da7: mov ebp, dword ptr [esp + 0x1c]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x491dab: imul ecx, edx
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)edx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x491dae: add ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x491db0: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x491db2: sar ebx, 1
  { uint32_t n=0x1u, a=ebx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x491db4: and ebx, 0x1f
  { uint32_t r=ebx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x491db7: add ebp, ebx
  { uint32_t a=ebp, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x491db9: and eax, 1
  { uint32_t r=eax&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x491dbc: lea ecx, [ebp + ecx*2]
  ecx=(uint32_t)((uint32_t)(ebp+ecx*2u));
  // 0x491dc0: mov dword ptr [esp + 0x44], eax
  W32((uint32_t)(esp+0x44u),eax);
  // 0x491dc4: je 0x491dce
  if ((fr==0)) goto L_00491dce;
  // 0x491dc6: movzx ebx, byte ptr [ecx]
  ebx=(uint32_t)(R8((uint32_t)(ecx)));
  // 0x491dc9: shr ebx, 4
  { uint32_t n=0x4u, a=ebx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x491dcc: jmp 0x491dd5
  goto L_00491dd5;
L_00491dce:;
  // 0x491dce: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x491dd0: mov bl, byte ptr [ecx]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx)))&0xffu);
  // 0x491dd2: and ebx, 0xf
  { uint32_t r=ebx&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
L_00491dd5:;
  // 0x491dd5: movzx eax, byte ptr [edi - 1]
  eax=(uint32_t)(R8((uint32_t)(edi+0xffffffffu)));
  // 0x491dd9: mov ebp, dword ptr [esp + 0x20]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x491ddd: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x491ddf: shr eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x491de2: and ecx, 0x1f
  { uint32_t r=ecx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x491de5: add ecx, ebp
  { uint32_t a=ecx, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x491de7: add ecx, dword ptr [esp + 0x24]
  { uint32_t a=ecx, b=R32((uint32_t)(esp+0x24u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x491deb: add eax, dword ptr [esp + 0x14]
  { uint32_t a=eax, b=R32((uint32_t)(esp+0x14u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x491def: add eax, dword ptr [esp + 0x28]
  { uint32_t a=eax, b=R32((uint32_t)(esp+0x28u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x491df3: imul eax, edx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)edx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x491df6: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x491df7: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x491df9: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x491dfb: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x491dfd: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x491dfe: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x491e00: mov edx, dword ptr [esp + 0x50]
  edx=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x491e04: sar ebp, 1
  { uint32_t n=0x1u, a=ebp, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); } }
  // 0x491e06: sar eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x491e08: add edx, ebp
  { uint32_t a=edx, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x491e0a: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x491e0c: test cl, 1
  { uint32_t r=(ecx&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x491e0f: mov cl, byte ptr [eax]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x491e11: je 0x491e16
  if ((fr==0)) goto L_00491e16;
  // 0x491e13: shl bl, 4
  { uint32_t n=0x4u, a=(ebx&0xffu), r; { r=(a<<n)&0xffu; cf=(a>>(8u-n))&1u; of=((r>>7)&1u)^cf; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ebx=(ebx&0xffffff00u)|((uint32_t)(r)&0xffu); } }
L_00491e16:;
  // 0x491e16: mov ebp, dword ptr [esp + 0x38]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x491e1a: or cl, bl
  { uint32_t r=(ecx&0xffu)|(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x491e1c: mov ebx, dword ptr [esp + 0x18]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x491e20: mov byte ptr [eax], cl
  W8((uint32_t)(eax),(ecx&0xffu));
  // 0x491e22: mov ecx, dword ptr [esp + 0x54]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x491e26: movzx edx, word ptr [ecx + 8]
  edx=(uint32_t)(R16((uint32_t)(ecx+0x8u)));
  // 0x491e2a: lea eax, [esi - 1]
  eax=(uint32_t)((uint32_t)(esi+0xffffffffu));
  // 0x491e2d: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x491e2f: sar ecx, 6
  { uint32_t n=0x6u, a=ecx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x491e32: add ecx, ebp
  { uint32_t a=ecx, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x491e34: imul ecx, edx
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)edx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x491e37: add ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x491e39: mov ebx, dword ptr [esp + 0x1c]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x491e3d: sar eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x491e3f: and eax, 0x1f
  { uint32_t r=eax&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x491e42: add ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x491e44: lea eax, [esi - 1]
  eax=(uint32_t)((uint32_t)(esi+0xffffffffu));
  // 0x491e47: and eax, 1
  { uint32_t r=eax&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x491e4a: lea ecx, [ebx + ecx*2]
  ecx=(uint32_t)((uint32_t)(ebx+ecx*2u));
  // 0x491e4d: mov dword ptr [esp + 0x48], eax
  W32((uint32_t)(esp+0x48u),eax);
  // 0x491e51: je 0x491e5f
  if ((fr==0)) goto L_00491e5f;
  // 0x491e53: movzx eax, byte ptr [ecx]
  eax=(uint32_t)(R8((uint32_t)(ecx)));
  // 0x491e56: shr eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x491e59: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x491e5d: jmp 0x491e69
  goto L_00491e69;
L_00491e5f:;
  // 0x491e5f: movzx ecx, byte ptr [ecx]
  ecx=(uint32_t)(R8((uint32_t)(ecx)));
  // 0x491e62: and ecx, 0xf
  { uint32_t r=ecx&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x491e65: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
L_00491e69:;
  // 0x491e69: movzx eax, byte ptr [edi]
  eax=(uint32_t)(R8((uint32_t)(edi)));
  // 0x491e6c: mov ebx, dword ptr [esp + 0x20]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x491e70: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x491e72: shr eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x491e75: and ecx, 0x1f
  { uint32_t r=ecx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x491e78: add ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x491e7a: add ecx, dword ptr [esp + 0x24]
  { uint32_t a=ecx, b=R32((uint32_t)(esp+0x24u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x491e7e: add eax, dword ptr [esp + 0x14]
  { uint32_t a=eax, b=R32((uint32_t)(esp+0x14u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x491e82: add eax, dword ptr [esp + 0x28]
  { uint32_t a=eax, b=R32((uint32_t)(esp+0x28u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x491e86: imul eax, edx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)edx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x491e89: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x491e8a: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x491e8c: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x491e8e: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x491e90: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x491e91: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x491e93: mov edx, dword ptr [esp + 0x50]
  edx=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x491e97: sar ebx, 1
  { uint32_t n=0x1u, a=ebx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x491e99: add edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x491e9b: sar eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x491e9d: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x491e9f: mov dl, byte ptr [eax]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x491ea1: test cl, 1
  { uint32_t r=(ecx&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x491ea4: mov cl, byte ptr [esp + 0x10]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x10u)))&0xffu);
  // 0x491ea8: je 0x491ead
  if ((fr==0)) goto L_00491ead;
  // 0x491eaa: shl cl, 4
  { uint32_t n=0x4u, a=(ecx&0xffu), r; { r=(a<<n)&0xffu; cf=(a>>(8u-n))&1u; of=((r>>7)&1u)^cf; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); } }
L_00491ead:;
  // 0x491ead: or dl, cl
  { uint32_t r=(edx&0xffu)|(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); edx=(edx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x491eaf: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x491eb3: mov ebx, dword ptr [esp + 0x1c]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x491eb7: mov byte ptr [eax], dl
  W8((uint32_t)(eax),(edx&0xffu));
  // 0x491eb9: mov edx, dword ptr [esp + 0x54]
  edx=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x491ebd: movzx edx, word ptr [edx + 8]
  edx=(uint32_t)(R16((uint32_t)(edx+0x8u)));
  // 0x491ec1: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x491ec3: sar eax, 6
  { uint32_t n=0x6u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x491ec6: add eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x491ec8: imul eax, edx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)edx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x491ecb: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x491ecd: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x491ecf: sar ecx, 1
  { uint32_t n=0x1u, a=ecx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x491ed1: and ecx, 0x1f
  { uint32_t r=ecx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x491ed4: add ebx, ecx
  { uint32_t a=ebx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x491ed6: mov ecx, dword ptr [esp + 0x44]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x491eda: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x491edc: lea eax, [ebx + eax*2]
  eax=(uint32_t)((uint32_t)(ebx+eax*2u));
  // 0x491edf: movzx eax, byte ptr [eax]
  eax=(uint32_t)(R8((uint32_t)(eax)));
  // 0x491ee2: je 0x491ee9
  if ((fr==0)) goto L_00491ee9;
  // 0x491ee4: shr eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x491ee7: jmp 0x491eec
  goto L_00491eec;
L_00491ee9:;
  // 0x491ee9: and eax, 0xf
  { uint32_t r=eax&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00491eec:;
  // 0x491eec: mov ebx, dword ptr [esp + 0x20]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x491ef0: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x491ef4: movzx eax, byte ptr [edi + 1]
  eax=(uint32_t)(R8((uint32_t)(edi+0x1u)));
  // 0x491ef8: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x491efa: shr eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x491efd: and ecx, 0x1f
  { uint32_t r=ecx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x491f00: add ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x491f02: add ecx, dword ptr [esp + 0x24]
  { uint32_t a=ecx, b=R32((uint32_t)(esp+0x24u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x491f06: add eax, dword ptr [esp + 0x14]
  { uint32_t a=eax, b=R32((uint32_t)(esp+0x14u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x491f0a: add eax, dword ptr [esp + 0x28]
  { uint32_t a=eax, b=R32((uint32_t)(esp+0x28u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x491f0e: imul eax, edx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)edx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x491f11: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x491f12: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x491f14: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x491f16: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x491f18: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x491f19: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x491f1b: mov edx, dword ptr [esp + 0x50]
  edx=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x491f1f: sar ebx, 1
  { uint32_t n=0x1u, a=ebx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x491f21: add edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x491f23: sar eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x491f25: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x491f27: mov dl, byte ptr [eax]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x491f29: test cl, 1
  { uint32_t r=(ecx&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x491f2c: mov cl, byte ptr [esp + 0x10]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x10u)))&0xffu);
  // 0x491f30: je 0x491f35
  if ((fr==0)) goto L_00491f35;
  // 0x491f32: shl cl, 4
  { uint32_t n=0x4u, a=(ecx&0xffu), r; { r=(a<<n)&0xffu; cf=(a>>(8u-n))&1u; of=((r>>7)&1u)^cf; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); } }
L_00491f35:;
  // 0x491f35: mov ebx, dword ptr [esp + 0x18]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x491f39: or dl, cl
  { uint32_t r=(edx&0xffu)|(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); edx=(edx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x491f3b: mov byte ptr [eax], dl
  W8((uint32_t)(eax),(edx&0xffu));
  // 0x491f3d: mov edx, dword ptr [esp + 0x54]
  edx=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x491f41: movzx edx, word ptr [edx + 8]
  edx=(uint32_t)(R16((uint32_t)(edx+0x8u)));
  // 0x491f45: lea eax, [esi + 1]
  eax=(uint32_t)((uint32_t)(esi+0x1u));
  // 0x491f48: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x491f4a: sar ecx, 6
  { uint32_t n=0x6u, a=ecx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x491f4d: add ecx, ebp
  { uint32_t a=ecx, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x491f4f: imul ecx, edx
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)edx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x491f52: add ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x491f54: mov ebx, dword ptr [esp + 0x1c]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x491f58: sar eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x491f5a: and eax, 0x1f
  { uint32_t r=eax&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x491f5d: add ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x491f5f: lea eax, [ebx + ecx*2]
  eax=(uint32_t)((uint32_t)(ebx+ecx*2u));
  // 0x491f62: mov ecx, dword ptr [esp + 0x48]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x491f66: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x491f68: movzx eax, byte ptr [eax]
  eax=(uint32_t)(R8((uint32_t)(eax)));
  // 0x491f6b: je 0x491f72
  if ((fr==0)) goto L_00491f72;
  // 0x491f6d: shr eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x491f70: jmp 0x491f75
  goto L_00491f75;
L_00491f72:;
  // 0x491f72: and eax, 0xf
  { uint32_t r=eax&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00491f75:;
  // 0x491f75: mov ebx, dword ptr [esp + 0x20]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x491f79: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x491f7d: movzx eax, byte ptr [edi + 2]
  eax=(uint32_t)(R8((uint32_t)(edi+0x2u)));
  // 0x491f81: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x491f83: shr eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x491f86: and ecx, 0x1f
  { uint32_t r=ecx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x491f89: add ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x491f8b: add ecx, dword ptr [esp + 0x24]
  { uint32_t a=ecx, b=R32((uint32_t)(esp+0x24u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x491f8f: add eax, dword ptr [esp + 0x14]
  { uint32_t a=eax, b=R32((uint32_t)(esp+0x14u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x491f93: add eax, dword ptr [esp + 0x28]
  { uint32_t a=eax, b=R32((uint32_t)(esp+0x28u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x491f97: imul eax, edx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)edx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x491f9a: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x491f9b: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x491f9d: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x491f9f: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x491fa1: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x491fa2: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x491fa4: mov edx, dword ptr [esp + 0x50]
  edx=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x491fa8: sar ebx, 1
  { uint32_t n=0x1u, a=ebx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x491faa: add edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x491fac: sar eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x491fae: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x491fb0: mov dl, byte ptr [eax]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x491fb2: test cl, 1
  { uint32_t r=(ecx&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x491fb5: mov cl, byte ptr [esp + 0x10]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x10u)))&0xffu);
  // 0x491fb9: je 0x491fbe
  if ((fr==0)) goto L_00491fbe;
  // 0x491fbb: shl cl, 4
  { uint32_t n=0x4u, a=(ecx&0xffu), r; { r=(a<<n)&0xffu; cf=(a>>(8u-n))&1u; of=((r>>7)&1u)^cf; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); } }
L_00491fbe:;
  // 0x491fbe: or dl, cl
  { uint32_t r=(edx&0xffu)|(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); edx=(edx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x491fc0: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x491fc3: mov byte ptr [eax], dl
  W8((uint32_t)(eax),(edx&0xffu));
  // 0x491fc5: lea edx, [esi - 2]
  edx=(uint32_t)((uint32_t)(esi+0xfffffffeu));
  // 0x491fc8: add edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x491fcb: cmp edx, 0x80
  { uint32_t a=edx, b=0x80u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x491fd1: jl 0x491d91
  if (((int32_t)fa<(int32_t)fb)) goto L_00491d91;
  // 0x491fd7: mov edi, dword ptr [esp + 0x34]
  edi=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x491fdb: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x491fdf: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x491fe0: add ebp, 2
  { uint32_t a=ebp, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x491fe3: add ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x491fe6: cmp edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x491fe9: mov dword ptr [esp + 0x34], edi
  W32((uint32_t)(esp+0x34u),edi);
  // 0x491fed: mov dword ptr [esp + 0x38], ebp
  W32((uint32_t)(esp+0x38u),ebp);
  // 0x491ff1: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
  // 0x491ff5: jl 0x491d80
  if (((int32_t)fa<(int32_t)fb)) goto L_00491d80;
  // 0x491ffb: mov ecx, dword ptr [esp + 0x3c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x491fff: mov edx, dword ptr [esp + 0x2c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x492003: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x492004: cmp ecx, 0x20
  { uint32_t a=ecx, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x492007: mov dword ptr [esp + 0x3c], ecx
  W32((uint32_t)(esp+0x3cu),ecx);
  // 0x49200b: jl 0x491d30
  if (((int32_t)fa<(int32_t)fb)) goto L_00491d30;
  // 0x492011: mov esi, dword ptr [esp + 0x54]
  esi=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x492015: movzx eax, word ptr [esi + 8]
  eax=(uint32_t)(R16((uint32_t)(esi+0x8u)));
  // 0x492019: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x49201a: shr eax, 7
  { uint32_t n=0x7u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x49201d: cmp edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49201f: mov dword ptr [esp + 0x2c], edx
  W32((uint32_t)(esp+0x2cu),edx);
  // 0x492023: jl 0x491d15
  if (((int32_t)fa<(int32_t)fb)) goto L_00491d15;
L_00492029:;
  // 0x492029: movzx ecx, word ptr [esi + 0xa]
  ecx=(uint32_t)(R16((uint32_t)(esi+0xau)));
  // 0x49202d: mov eax, dword ptr [esp + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x492031: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x492032: shr ecx, 7
  { uint32_t n=0x7u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x492035: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x492037: mov dword ptr [esp + 0x30], eax
  W32((uint32_t)(esp+0x30u),eax);
  // 0x49203b: jl 0x491cf3
  if (((int32_t)fa<(int32_t)fb)) goto L_00491cf3;
  // 0x492041: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x492042: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_00492043:;
  // 0x492043: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x492044: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x492045: add esp, 0x3c
  { uint32_t a=esp, b=0x3cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x492048: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}
