#include "x86rt.h"
#include "x86_funcs.h"

void F_00446b30(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x446b30: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x446b33: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x446b37: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x446b3b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x446b3c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x446b3d: mov esi, dword ptr [esp + 0x1c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x446b41: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x446b42: lea edi, [eax + esi]
  edi=(uint32_t)((uint32_t)(eax+esi));
  // 0x446b45: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x446b47: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x446b48: and edx, 0xf
  { uint32_t r=edx&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x446b4b: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x446b4d: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x446b4f: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x446b53: add ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x446b55: add eax, -2
  { uint32_t a=eax, b=0xfffffffeu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x446b58: sar ebx, 4
  { uint32_t n=0x4u, a=ebx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x446b5b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x446b5d: mov dword ptr [esp + 0x10], edi
  W32((uint32_t)(esp+0x10u),edi);
  // 0x446b61: mov dword ptr [esp + 0x20], ecx
  W32((uint32_t)(esp+0x20u),ecx);
  // 0x446b65: jle 0x446ba5
  if (((fr==0||((fr>>31)&1u)))) goto L_00446ba5;
  // 0x446b67: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x446b68: mov ebp, edi
  ebp=(uint32_t)(edi);
  // 0x446b6a: sub ebp, esi
  { uint32_t a=ebp, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x446b6c: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
L_00446b70:;
  // 0x446b70: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x446b74: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x446b75: lea eax, [edi + esi]
  eax=(uint32_t)((uint32_t)(edi+esi));
  // 0x446b78: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x446b79: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x446b7a: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x446b7b: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x446b7d: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x446b81: call 0x4464e0
  esp-=4; W32(esp,0x446b86u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004464e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x446b86: mov ecx, dword ptr [esp + 0x34]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x446b8a: mov eax, dword ptr [esp + 0x38]
  eax=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x446b8e: mov edi, dword ptr [esp + 0x20]
  edi=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x446b92: add ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x446b94: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x446b97: add ebp, esi
  { uint32_t a=ebp, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x446b99: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x446b9a: mov dword ptr [esp + 0x24], ecx
  W32((uint32_t)(esp+0x24u),ecx);
  // 0x446b9e: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x446ba2: jne 0x446b70
  if (!zf) goto L_00446b70;
  // 0x446ba4: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
L_00446ba5:;
  // 0x446ba5: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x446ba9: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x446bad: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x446bae: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x446baf: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x446bb1: sub edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x446bb3: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x446bb4: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x446bb5: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x446bb7: call 0x4464e0
  esp-=4; W32(esp,0x446bbcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004464e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x446bbc: mov eax, dword ptr [esp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x446bc0: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x446bc4: mov edx, dword ptr [esp + 0x28]
  edx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x446bc8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x446bc9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x446bca: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x446bcb: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x446bcc: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x446bce: call 0x4464e0
  esp-=4; W32(esp,0x446bd3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004464e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x446bd3: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x446bd6: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x446bd7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x446bd8: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x446bd9: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x446bdc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00446be0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x446be0: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x446be3: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x446be7: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x446beb: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x446bec: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x446bed: mov esi, dword ptr [esp + 0x1c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x446bf1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x446bf2: lea edi, [eax + esi]
  edi=(uint32_t)((uint32_t)(eax+esi));
  // 0x446bf5: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x446bf7: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x446bf8: and edx, 0xf
  { uint32_t r=edx&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x446bfb: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x446bfd: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x446bff: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x446c03: add ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x446c05: add eax, -2
  { uint32_t a=eax, b=0xfffffffeu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x446c08: sar ebx, 4
  { uint32_t n=0x4u, a=ebx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x446c0b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x446c0d: mov dword ptr [esp + 0x10], edi
  W32((uint32_t)(esp+0x10u),edi);
  // 0x446c11: mov dword ptr [esp + 0x20], ecx
  W32((uint32_t)(esp+0x20u),ecx);
  // 0x446c15: jle 0x446c55
  if (((fr==0||((fr>>31)&1u)))) goto L_00446c55;
  // 0x446c17: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x446c18: mov ebp, edi
  ebp=(uint32_t)(edi);
  // 0x446c1a: sub ebp, esi
  { uint32_t a=ebp, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x446c1c: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
L_00446c20:;
  // 0x446c20: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x446c24: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x446c25: lea eax, [edi + esi]
  eax=(uint32_t)((uint32_t)(edi+esi));
  // 0x446c28: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x446c29: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x446c2a: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x446c2b: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x446c2d: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x446c31: call 0x4465e0
  esp-=4; W32(esp,0x446c36u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004465e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x446c36: mov ecx, dword ptr [esp + 0x34]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x446c3a: mov eax, dword ptr [esp + 0x38]
  eax=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x446c3e: mov edi, dword ptr [esp + 0x20]
  edi=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x446c42: add ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x446c44: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x446c47: add ebp, esi
  { uint32_t a=ebp, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x446c49: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x446c4a: mov dword ptr [esp + 0x24], ecx
  W32((uint32_t)(esp+0x24u),ecx);
  // 0x446c4e: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x446c52: jne 0x446c20
  if (!zf) goto L_00446c20;
  // 0x446c54: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
L_00446c55:;
  // 0x446c55: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x446c59: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x446c5d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x446c5e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x446c5f: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x446c61: sub edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x446c63: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x446c64: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x446c65: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x446c67: call 0x4465e0
  esp-=4; W32(esp,0x446c6cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004465e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x446c6c: mov eax, dword ptr [esp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x446c70: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x446c74: mov edx, dword ptr [esp + 0x28]
  edx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x446c78: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x446c79: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x446c7a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x446c7b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x446c7c: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x446c7e: call 0x4465e0
  esp-=4; W32(esp,0x446c83u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004465e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x446c83: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x446c86: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x446c87: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x446c88: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x446c89: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x446c8c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00446c90(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x446c90: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x446c93: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x446c97: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x446c9b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x446c9c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x446c9d: mov esi, dword ptr [esp + 0x1c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x446ca1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x446ca2: lea edi, [eax + esi]
  edi=(uint32_t)((uint32_t)(eax+esi));
  // 0x446ca5: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x446ca7: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x446ca8: and edx, 0xf
  { uint32_t r=edx&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x446cab: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x446cad: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x446caf: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x446cb3: add ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x446cb5: add eax, -2
  { uint32_t a=eax, b=0xfffffffeu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x446cb8: sar ebx, 4
  { uint32_t n=0x4u, a=ebx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x446cbb: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x446cbd: mov dword ptr [esp + 0x10], edi
  W32((uint32_t)(esp+0x10u),edi);
  // 0x446cc1: mov dword ptr [esp + 0x20], ecx
  W32((uint32_t)(esp+0x20u),ecx);
  // 0x446cc5: jle 0x446d05
  if (((fr==0||((fr>>31)&1u)))) goto L_00446d05;
  // 0x446cc7: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x446cc8: mov ebp, edi
  ebp=(uint32_t)(edi);
  // 0x446cca: sub ebp, esi
  { uint32_t a=ebp, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x446ccc: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
L_00446cd0:;
  // 0x446cd0: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x446cd4: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x446cd5: lea eax, [edi + esi]
  eax=(uint32_t)((uint32_t)(edi+esi));
  // 0x446cd8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x446cd9: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x446cda: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x446cdb: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x446cdd: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x446ce1: call 0x4466f0
  esp-=4; W32(esp,0x446ce6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004466f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x446ce6: mov ecx, dword ptr [esp + 0x34]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x446cea: mov eax, dword ptr [esp + 0x38]
  eax=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x446cee: mov edi, dword ptr [esp + 0x20]
  edi=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x446cf2: add ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x446cf4: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x446cf7: add ebp, esi
  { uint32_t a=ebp, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x446cf9: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x446cfa: mov dword ptr [esp + 0x24], ecx
  W32((uint32_t)(esp+0x24u),ecx);
  // 0x446cfe: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x446d02: jne 0x446cd0
  if (!zf) goto L_00446cd0;
  // 0x446d04: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
L_00446d05:;
  // 0x446d05: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x446d09: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x446d0d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x446d0e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x446d0f: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x446d11: sub edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x446d13: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x446d14: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x446d15: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x446d17: call 0x4466f0
  esp-=4; W32(esp,0x446d1cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004466f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x446d1c: mov eax, dword ptr [esp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x446d20: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x446d24: mov edx, dword ptr [esp + 0x28]
  edx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x446d28: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x446d29: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x446d2a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x446d2b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x446d2c: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x446d2e: call 0x4466f0
  esp-=4; W32(esp,0x446d33u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004466f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x446d33: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x446d36: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x446d37: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x446d38: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x446d39: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x446d3c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00446d40(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x446d40: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x446d43: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x446d47: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x446d4b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x446d4c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x446d4d: mov esi, dword ptr [esp + 0x1c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x446d51: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x446d52: lea edi, [eax + esi]
  edi=(uint32_t)((uint32_t)(eax+esi));
  // 0x446d55: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x446d57: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x446d58: and edx, 0xf
  { uint32_t r=edx&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x446d5b: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x446d5d: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x446d5f: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x446d63: add ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x446d65: add eax, -2
  { uint32_t a=eax, b=0xfffffffeu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x446d68: sar ebx, 4
  { uint32_t n=0x4u, a=ebx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x446d6b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x446d6d: mov dword ptr [esp + 0x10], edi
  W32((uint32_t)(esp+0x10u),edi);
  // 0x446d71: mov dword ptr [esp + 0x20], ecx
  W32((uint32_t)(esp+0x20u),ecx);
  // 0x446d75: jle 0x446db5
  if (((fr==0||((fr>>31)&1u)))) goto L_00446db5;
  // 0x446d77: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x446d78: mov ebp, edi
  ebp=(uint32_t)(edi);
  // 0x446d7a: sub ebp, esi
  { uint32_t a=ebp, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x446d7c: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
L_00446d80:;
  // 0x446d80: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x446d84: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x446d85: lea eax, [edi + esi]
  eax=(uint32_t)((uint32_t)(edi+esi));
  // 0x446d88: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x446d89: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x446d8a: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x446d8b: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x446d8d: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x446d91: call 0x4467f0
  esp-=4; W32(esp,0x446d96u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004467f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x446d96: mov ecx, dword ptr [esp + 0x34]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x446d9a: mov eax, dword ptr [esp + 0x38]
  eax=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x446d9e: mov edi, dword ptr [esp + 0x20]
  edi=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x446da2: add ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x446da4: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x446da7: add ebp, esi
  { uint32_t a=ebp, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x446da9: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x446daa: mov dword ptr [esp + 0x24], ecx
  W32((uint32_t)(esp+0x24u),ecx);
  // 0x446dae: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x446db2: jne 0x446d80
  if (!zf) goto L_00446d80;
  // 0x446db4: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
L_00446db5:;
  // 0x446db5: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x446db9: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x446dbd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x446dbe: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x446dbf: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x446dc1: sub edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x446dc3: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x446dc4: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x446dc5: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x446dc7: call 0x4467f0
  esp-=4; W32(esp,0x446dccu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004467f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x446dcc: mov eax, dword ptr [esp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x446dd0: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x446dd4: mov edx, dword ptr [esp + 0x28]
  edx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x446dd8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x446dd9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x446dda: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x446ddb: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x446ddc: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x446dde: call 0x4467f0
  esp-=4; W32(esp,0x446de3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004467f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x446de3: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x446de6: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x446de7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x446de8: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x446de9: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x446dec: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00446df0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x446df0: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x446df3: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x446df7: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x446dfb: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x446dfc: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x446dfd: mov ebp, dword ptr [esp + 0x14]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x446e01: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x446e02: mov esi, dword ptr [esp + 0x20]
  esi=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x446e06: add eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x446e08: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x446e0c: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x446e0e: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x446e0f: and edx, 0xf
  { uint32_t r=edx&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x446e12: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x446e14: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x446e16: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x446e17: add ecx, -2
  { uint32_t a=ecx, b=0xfffffffeu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x446e1a: lea edi, [esi + ebp]
  edi=(uint32_t)((uint32_t)(esi+ebp));
  // 0x446e1d: sar ebx, 4
  { uint32_t n=0x4u, a=ebx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x446e20: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x446e22: mov dword ptr [esp + 0x14], edi
  W32((uint32_t)(esp+0x14u),edi);
  // 0x446e26: jle 0x446e84
  if (((fr==0||((fr>>31)&1u)))) goto L_00446e84;
  // 0x446e28: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x446e2a: sub eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x446e2c: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x446e30: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x446e34: jmp 0x446e40
  goto L_00446e40;
L_00446e36:;
  // 0x446e36: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x446e3a: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_00446e40:;
  // 0x446e40: mov ecx, dword ptr [esp + 0x30]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x446e44: mov edx, dword ptr [esp + 0x2c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x446e48: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x446e49: mov ecx, dword ptr [esp + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x446e4d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x446e4e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x446e4f: lea ebp, [edi + esi]
  ebp=(uint32_t)((uint32_t)(edi+esi));
  // 0x446e52: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x446e53: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x446e54: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x446e55: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x446e57: call 0x446910
  esp-=4; W32(esp,0x446e5cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00446910(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x446e5c: mov edx, dword ptr [esp + 0x40]
  edx=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x446e60: mov ecx, dword ptr [esp + 0x3c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x446e64: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x446e68: add edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x446e6a: add ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x446e6c: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x446e6f: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x446e70: mov edi, ebp
  edi=(uint32_t)(ebp);
  // 0x446e72: mov dword ptr [esp + 0x28], edx
  W32((uint32_t)(esp+0x28u),edx);
  // 0x446e76: mov dword ptr [esp + 0x24], ecx
  W32((uint32_t)(esp+0x24u),ecx);
  // 0x446e7a: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x446e7e: jne 0x446e36
  if (!zf) goto L_00446e36;
  // 0x446e80: mov ebp, dword ptr [esp + 0x1c]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
L_00446e84:;
  // 0x446e84: mov edx, dword ptr [esp + 0x30]
  edx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x446e88: mov eax, dword ptr [esp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x446e8c: mov ecx, dword ptr [esp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x446e90: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x446e91: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x446e92: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x446e93: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x446e94: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x446e96: sub edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x446e98: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x446e99: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x446e9a: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x446e9c: call 0x446910
  esp-=4; W32(esp,0x446ea1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00446910(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x446ea1: mov eax, dword ptr [esp + 0x48]
  eax=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x446ea5: mov ecx, dword ptr [esp + 0x44]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x446ea9: mov edx, dword ptr [esp + 0x38]
  edx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x446ead: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x446eae: mov eax, dword ptr [esp + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x446eb2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x446eb3: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x446eb4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x446eb5: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x446eb6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x446eb7: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x446eb9: call 0x446910
  esp-=4; W32(esp,0x446ebeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00446910(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x446ebe: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x446ec1: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x446ec2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x446ec3: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x446ec4: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x446ec5: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x446ec8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00446ed0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x446ed0: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x446ed4: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x446ed8: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x446ed9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x446eda: mov esi, dword ptr [esp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x446ede: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x446edf: mov edi, dword ptr [esp + 0x1c]
  edi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x446ee3: sub eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x446ee5: imul eax, esi
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)esi; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x446ee8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x446eea: jle 0x446ef9
  if (((fr==0||((fr>>31)&1u)))) goto L_00446ef9;
  // 0x446eec: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_00446ef0:;
  // 0x446ef0: mov dl, byte ptr [ecx + esi]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+esi)))&0xffu);
  // 0x446ef3: mov byte ptr [ecx], dl
  W8((uint32_t)(ecx),(edx&0xffu));
  // 0x446ef5: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x446ef6: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x446ef7: jne 0x446ef0
  if (!zf) goto L_00446ef0;
L_00446ef9:;
  // 0x446ef9: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x446efb: lea eax, [ecx + esi]
  eax=(uint32_t)((uint32_t)(ecx+esi));
  // 0x446efe: lea ebx, [eax + esi]
  ebx=(uint32_t)((uint32_t)(eax+esi));
  // 0x446f01: jl 0x446f37
  if ((((fr>>31)&1u))) goto L_00446f37;
  // 0x446f03: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x446f05: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x446f06: and edx, 0xf
  { uint32_t r=edx&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x446f09: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x446f0b: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x446f0c: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x446f0e: sar ebp, 4
  { uint32_t n=0x4u, a=ebp, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); } }
  // 0x446f11: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x446f12: mov dword ptr [esp + 0x14], edi
  W32((uint32_t)(esp+0x14u),edi);
L_00446f16:;
  // 0x446f16: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x446f17: lea edi, [ecx + esi]
  edi=(uint32_t)((uint32_t)(ecx+esi));
  // 0x446f1a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x446f1b: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x446f1d: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x446f1f: call 0x446a90
  esp-=4; W32(esp,0x446f24u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00446a90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x446f24: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x446f28: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x446f2b: add ebx, esi
  { uint32_t a=ebx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x446f2d: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x446f2e: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x446f30: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x446f34: jne 0x446f16
  if (!zf) goto L_00446f16;
  // 0x446f36: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
L_00446f37:;
  // 0x446f37: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x446f38: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x446f39: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x446f3a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00446f40(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x446f40: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x446f44: shl eax, 0x11
  { uint32_t n=0x11u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x446f47: add eax, 0x76ac08
  { uint32_t a=eax, b=0x76ac08u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x446f4c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00446f50(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x446f50: mov eax, 0x7e2c08
  eax=(uint32_t)(0x7e2c08u);
  // 0x446f55: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00446f60(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x446f60: mov eax, 0x7cec08
  eax=(uint32_t)(0x7cec08u);
  // 0x446f65: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00446fa0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x446fa0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x446fa1: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x446fa3: mov ecx, 0x1d
  ecx=(uint32_t)(0x1du);
  // 0x446fa8: mov edi, 0x7f4c28
  edi=(uint32_t)(0x7f4c28u);
  // 0x446fad: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x446faf: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x446fb1: call 0x5f60e0
  esp-=4; W32(esp,0x446fb6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f60e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x446fb6: lea ecx, [eax + 0x344400]
  ecx=(uint32_t)((uint32_t)(eax+0x344400u));
  // 0x446fbc: mov dword ptr [0x7f4c40], ecx
  W32((uint32_t)(0x7f4c40u),ecx);
  // 0x446fc2: lea ecx, [eax + 0x35c400]
  ecx=(uint32_t)((uint32_t)(eax+0x35c400u));
  // 0x446fc8: lea edx, [eax + 0x358400]
  edx=(uint32_t)((uint32_t)(eax+0x358400u));
  // 0x446fce: mov dword ptr [0x7f4c54], ecx
  W32((uint32_t)(0x7f4c54u),ecx);
  // 0x446fd4: mov dword ptr [0x7f4c68], ecx
  W32((uint32_t)(0x7f4c68u),ecx);
  // 0x446fda: mov dword ptr [0x7f4c7c], edx
  W32((uint32_t)(0x7f4c7cu),edx);
  // 0x446fe0: lea ecx, [eax + 0x364400]
  ecx=(uint32_t)((uint32_t)(eax+0x364400u));
  // 0x446fe6: lea edx, [eax + 0x368400]
  edx=(uint32_t)((uint32_t)(eax+0x368400u));
  // 0x446fec: mov dword ptr [0x7f4c28], eax
  W32((uint32_t)(0x7f4c28u),eax);
  // 0x446ff1: mov dword ptr [0x7f4c2c], eax
  W32((uint32_t)(0x7f4c2cu),eax);
  // 0x446ff6: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x446ff9: add eax, 0x300000
  { uint32_t a=eax, b=0x300000u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x446ffe: mov dword ptr [0x7f4c98], ecx
  W32((uint32_t)(0x7f4c98u),ecx);
  // 0x447004: mov dword ptr [0x7f4c90], edx
  W32((uint32_t)(0x7f4c90u),edx);
  // 0x44700a: mov dword ptr [0x7f4c94], eax
  W32((uint32_t)(0x7f4c94u),eax);
  // 0x44700f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x447010: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004471d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4471d0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4471d1: mov ecx, 8
  ecx=(uint32_t)(0x8u);
  // 0x4471d6: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4471d8: mov edi, 0x7f4c08
  edi=(uint32_t)(0x7f4c08u);
  // 0x4471dd: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x4471df: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4471e0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00447210(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x447210: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x447214: mov eax, dword ptr [eax*4 + 0x7f4c08]
  eax=(uint32_t)(R32((uint32_t)(eax*4u+0x7f4c08u)));
  // 0x44721b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00447220(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x447220: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x447224: mov eax, dword ptr [eax*4 + 0x7f4c18]
  eax=(uint32_t)(R32((uint32_t)(eax*4u+0x7f4c18u)));
  // 0x44722b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00447230(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x447230: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x447234: mov dword ptr [eax*4 + 0x7f4c18], 0
  W32((uint32_t)(eax*4u+0x7f4c18u),0x0u);
  // 0x44723f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00447240(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x447240: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x447244: mov dword ptr [eax*4 + 0x7f4c08], 0
  W32((uint32_t)(eax*4u+0x7f4c08u),0x0u);
  // 0x44724f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00447250(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x447250: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x447254: mov dword ptr [eax*4 + 0x7f4c18], 1
  W32((uint32_t)(eax*4u+0x7f4c18u),0x1u);
  // 0x44725f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00447260(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x447260: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x447264: mov dword ptr [eax*4 + 0x7f4c08], 1
  W32((uint32_t)(eax*4u+0x7f4c08u),0x1u);
  // 0x44726f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00447270(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x447270: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x447274: mov eax, dword ptr [eax*4 + 0x7f4c40]
  eax=(uint32_t)(R32((uint32_t)(eax*4u+0x7f4c40u)));
  // 0x44727b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00447280(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x447280: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x447284: mov eax, dword ptr [eax*4 + 0x7f4c7c]
  eax=(uint32_t)(R32((uint32_t)(eax*4u+0x7f4c7cu)));
  // 0x44728b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00447290(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x447290: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x447294: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x447298: mov dword ptr [ecx*4 + 0x7f4c7c], eax
  W32((uint32_t)(ecx*4u+0x7f4c7cu),eax);
  // 0x44729f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004472a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4472a0: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4472a4: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4472a8: mov dword ptr [ecx*4 + 0x7f4c40], eax
  W32((uint32_t)(ecx*4u+0x7f4c40u),eax);
  // 0x4472af: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00447310(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x447310: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x447314: lea eax, [eax + eax*2]
  eax=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x447317: shl eax, 0xd
  { uint32_t n=0xdu, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x44731a: add eax, 0x7dac08
  { uint32_t a=eax, b=0x7dac08u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x44731f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00447330(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x447330: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x447334: shl eax, 0x11
  { uint32_t n=0x11u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x447337: add eax, 0x74ac08
  { uint32_t a=eax, b=0x74ac08u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x44733c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004473d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4473d0: mov eax, 0x7cac10
  eax=(uint32_t)(0x7cac10u);
  // 0x4473d5: mov ecx, 0xfffffffd
  ecx=(uint32_t)(0xfffffffdu);
  // 0x4473da: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_004473e0:;
  // 0x4473e0: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
  // 0x4473e3: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x4473e5: mov dword ptr [eax - 4], ecx
  W32((uint32_t)(eax+0xfffffffcu),ecx);
  // 0x4473e8: mov dword ptr [eax - 8], ecx
  W32((uint32_t)(eax+0xfffffff8u),ecx);
  // 0x4473eb: add eax, 0x4000
  { uint32_t a=eax, b=0x4000u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4473f0: cmp eax, 0x7dac10
  { uint32_t a=eax, b=0x7dac10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4473f5: jl 0x4473e0
  if (((int32_t)fa<(int32_t)fb)) goto L_004473e0;
  // 0x4473f7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00447400(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x447400: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x447401: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x447402: mov esi, dword ptr [esp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x447406: shl esi, 0xe
  { uint32_t n=0xeu, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x447409: mov eax, dword ptr [esi + 0x7cac08]
  eax=(uint32_t)(R32((uint32_t)(esi+0x7cac08u)));
  // 0x44740f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x447410: lea edi, [esi + 0x7cac08]
  edi=(uint32_t)((uint32_t)(esi+0x7cac08u));
  // 0x447416: mov ebx, 0xfffffffd
  ebx=(uint32_t)(0xfffffffdu);
  // 0x44741b: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44741d: jne 0x447437
  if ((fa!=fb)) goto L_00447437;
  // 0x44741f: cmp dword ptr [esi + 0x7cac0c], ebx
  { uint32_t a=R32((uint32_t)(esi+0x7cac0cu)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x447425: jne 0x447437
  if ((fa!=fb)) goto L_00447437;
  // 0x447427: cmp dword ptr [esi + 0x7cac10], ebx
  { uint32_t a=R32((uint32_t)(esi+0x7cac10u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44742d: jne 0x447437
  if ((fa!=fb)) goto L_00447437;
  // 0x44742f: cmp dword ptr [esi + 0x7cac14], ebx
  { uint32_t a=R32((uint32_t)(esi+0x7cac14u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x447435: je 0x447454
  if ((fa==fb)) goto L_00447454;
L_00447437:;
  // 0x447437: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x447438: call 0x453970
  esp-=4; W32(esp,0x44743du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00453970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44743d: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x447440: mov dword ptr [esi + 0x7cac14], ebx
  W32((uint32_t)(esi+0x7cac14u),ebx);
  // 0x447446: mov dword ptr [esi + 0x7cac10], ebx
  W32((uint32_t)(esi+0x7cac10u),ebx);
  // 0x44744c: mov dword ptr [esi + 0x7cac0c], ebx
  W32((uint32_t)(esi+0x7cac0cu),ebx);
  // 0x447452: mov dword ptr [edi], ebx
  W32((uint32_t)(edi),ebx);
L_00447454:;
  // 0x447454: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x447456: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x447457: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x447458: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x447459: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00447840(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x447840: mov eax, dword ptr [esi + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x447843: mov ecx, dword ptr [esi + 8]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x447846: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x447849: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x44784a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x44784b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x44784d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x44784f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x447851: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x447852: add ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x447854: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x447855: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x447856: call 0x678b00
  esp-=4; W32(esp,0x44785bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678b00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44785b: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44785e: call 0x44ada0
  esp-=4; W32(esp,0x447863u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0044ada0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x447863: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x447865: je 0x44791f
  if ((fr==0)) goto L_0044791f;
  // 0x44786b: mov eax, dword ptr [esi + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esi+0x18u)));
  // 0x44786e: mov ecx, dword ptr [esi + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x447871: mov ebp, dword ptr [0x7119da8]
  ebp=(uint32_t)(R32((uint32_t)(0x7119da8u)));
  // 0x447877: add eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x447879: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x44787b: jle 0x4478c2
  if (((fr==0||((fr>>31)&1u)))) goto L_004478c2;
  // 0x44787d: lea edi, [eax + 2]
  edi=(uint32_t)((uint32_t)(eax+0x2u));
  // 0x447880: mov dword ptr [esp + 8], ecx
  W32((uint32_t)(esp+0x8u),ecx);
L_00447884:;
  // 0x447884: movzx eax, word ptr [edi + 2]
  eax=(uint32_t)(R16((uint32_t)(edi+0x2u)));
  // 0x447888: movzx ecx, word ptr [edi]
  ecx=(uint32_t)(R16((uint32_t)(edi)));
  // 0x44788b: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x44788d: or edx, 0x6c00
  { uint32_t r=edx|0x6c00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x447893: shl edx, 0x10
  { uint32_t n=0x10u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x447896: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x447898: or edx, ecx
  { uint32_t r=edx|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x44789a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x44789b: movzx edx, word ptr [edi - 2]
  edx=(uint32_t)(R16((uint32_t)(edi+0xfffffffeu)));
  // 0x44789f: push 0x1000104
  { uint32_t v=0x1000104u; esp-=4; W32(esp,v); }
  // 0x4478a4: shl edx, 4
  { uint32_t n=0x4u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4478a7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4478a8: add edx, ebp
  { uint32_t a=edx, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4478aa: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4478ab: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4478ac: call 0x678b00
  esp-=4; W32(esp,0x4478b1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678b00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4478b1: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4478b5: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4478b8: add edi, 6
  { uint32_t a=edi, b=0x6u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4478bb: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4478bc: mov dword ptr [esp + 8], eax
  W32((uint32_t)(esp+0x8u),eax);
  // 0x4478c0: jne 0x447884
  if (!zf) goto L_00447884;
L_004478c2:;
  // 0x4478c2: mov eax, dword ptr [0x7119db0]
  eax=(uint32_t)(R32((uint32_t)(0x7119db0u)));
  // 0x4478c7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4478c9: je 0x44791f
  if ((fr==0)) goto L_0044791f;
  // 0x4478cb: mov eax, dword ptr [esi + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esi+0x18u)));
  // 0x4478ce: mov ebp, dword ptr [esi + 0x14]
  ebp=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x4478d1: mov ecx, dword ptr [0x7119dac]
  ecx=(uint32_t)(R32((uint32_t)(0x7119dacu)));
  // 0x4478d7: add eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4478d9: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4478db: mov dword ptr [esp + 8], ecx
  W32((uint32_t)(esp+0x8u),ecx);
  // 0x4478df: jle 0x44791f
  if (((fr==0||((fr>>31)&1u)))) goto L_0044791f;
  // 0x4478e1: lea edi, [eax + 2]
  edi=(uint32_t)((uint32_t)(eax+0x2u));
L_004478e4:;
  // 0x4478e4: movzx eax, word ptr [edi + 2]
  eax=(uint32_t)(R16((uint32_t)(edi+0x2u)));
  // 0x4478e8: movzx ecx, word ptr [edi]
  ecx=(uint32_t)(R16((uint32_t)(edi)));
  // 0x4478eb: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x4478ed: or edx, 0x6c00
  { uint32_t r=edx|0x6c00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4478f3: shl edx, 0x10
  { uint32_t n=0x10u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4478f6: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4478f8: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4478f9: or edx, ecx
  { uint32_t r=edx|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4478fb: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4478fc: movzx edx, word ptr [edi - 2]
  edx=(uint32_t)(R16((uint32_t)(edi+0xfffffffeu)));
  // 0x447900: push 0x1000104
  { uint32_t v=0x1000104u; esp-=4; W32(esp,v); }
  // 0x447905: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x447906: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x44790a: shl edx, 4
  { uint32_t n=0x4u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x44790d: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x44790f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x447910: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x447911: call 0x678b00
  esp-=4; W32(esp,0x447916u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678b00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x447916: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x447919: add edi, 6
  { uint32_t a=edi, b=0x6u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x44791c: dec ebp
  { uint32_t a=ebp; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x44791d: jne 0x4478e4
  if (!zf) goto L_004478e4;
L_0044791f:;
  // 0x44791f: mov eax, dword ptr [0x6b4540]
  eax=(uint32_t)(R32((uint32_t)(0x6b4540u)));
  // 0x447924: mov ebp, dword ptr [esi + 0x20]
  ebp=(uint32_t)(R32((uint32_t)(esi+0x20u)));
  // 0x447927: mov ecx, dword ptr [esi + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x1cu)));
  // 0x44792a: add ebp, esi
  { uint32_t a=ebp, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x44792c: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x44792e: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x447930: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x447934: mov eax, dword ptr [esi + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x2cu)));
  // 0x447937: jbe 0x44797f
  if ((fr==0)) goto L_0044797f;
  // 0x447939: mov dword ptr [esp + 8], eax
  W32((uint32_t)(esp+0x8u),eax);
  // 0x44793d: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_00447940:;
  // 0x447940: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x447944: movzx edx, word ptr [ebp + edi*2]
  edx=(uint32_t)(R16((uint32_t)(ebp+edi*2u)));
  // 0x447949: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x44794b: or ecx, 0x6c040000
  { uint32_t r=ecx|0x6c040000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x447951: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x447952: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x447956: push 0x1000101
  { uint32_t v=0x1000101u; esp-=4; W32(esp,v); }
  // 0x44795b: shl edx, 6
  { uint32_t n=0x6u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x44795e: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x447960: add edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x447962: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x447963: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x447964: call 0x678b00
  esp-=4; W32(esp,0x447969u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678b00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x447969: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x44796d: mov eax, dword ptr [esi + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x1cu)));
  // 0x447970: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x447973: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x447974: add ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x447977: cmp edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x447979: mov dword ptr [esp + 8], ecx
  W32((uint32_t)(esp+0x8u),ecx);
  // 0x44797d: jb 0x447940
  if ((fa<fb)) goto L_00447940;
L_0044797f:;
  // 0x44797f: mov eax, dword ptr [esi + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esi+0x28u)));
  // 0x447982: mov ecx, dword ptr [esi + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x24u)));
  // 0x447985: mov ebp, dword ptr [esi + 0x30]
  ebp=(uint32_t)(R32((uint32_t)(esi+0x30u)));
  // 0x447988: add eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x44798a: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x44798c: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x44798e: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x447992: jbe 0x4479dc
  if ((fr==0)) goto L_004479dc;
  // 0x447994: jmp 0x4479a0
  goto L_004479a0;
L_00447996:;
  // 0x447996: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x44799a: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_004479a0:;
  // 0x4479a0: movzx edx, word ptr [eax + edi*2]
  edx=(uint32_t)(R16((uint32_t)(eax+edi*2u)));
  // 0x4479a4: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4479a6: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x4479a8: or ecx, 0x6c040000
  { uint32_t r=ecx|0x6c040000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4479ae: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4479af: mov ecx, dword ptr [0x6b4540]
  ecx=(uint32_t)(R32((uint32_t)(0x6b4540u)));
  // 0x4479b5: add edx, 0x80
  { uint32_t a=edx, b=0x80u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4479bb: push 0x1000101
  { uint32_t v=0x1000101u; esp-=4; W32(esp,v); }
  // 0x4479c0: shl edx, 6
  { uint32_t n=0x6u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4479c3: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4479c5: add edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4479c7: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4479c8: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4479c9: call 0x678b00
  esp-=4; W32(esp,0x4479ceu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678b00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4479ce: mov eax, dword ptr [esi + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esi+0x24u)));
  // 0x4479d1: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4479d4: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4479d5: add ebp, 4
  { uint32_t a=ebp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x4479d8: cmp edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4479da: jb 0x447996
  if ((fa<fb)) goto L_00447996;
L_004479dc:;
  // 0x4479dc: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4479dd: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4479de: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4479e1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004479f0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4479f0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4479f1: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4479f2: mov ebp, dword ptr [esp + 0xc]
  ebp=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4479f6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4479f7: call 0x449e20
  esp-=4; W32(esp,0x4479fcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00449e20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4479fc: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x4479fe: call 0x449e10
  esp-=4; W32(esp,0x447a03u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00449e10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x447a03: cmp ebx, 1
  { uint32_t a=ebx, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x447a06: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x447a0a: jl 0x447a33
  if (((int32_t)fa<(int32_t)fb)) goto L_00447a33;
  // 0x447a0c: mov ecx, dword ptr [0x6b04dc]
  ecx=(uint32_t)(R32((uint32_t)(0x6b04dcu)));
  // 0x447a12: mov eax, dword ptr [0x7f7874]
  eax=(uint32_t)(R32((uint32_t)(0x7f7874u)));
  // 0x447a17: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x447a19: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x447a1a: xor eax, 0x80
  { uint32_t r=eax^0x80u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x447a1f: push 0x6b04cc
  { uint32_t v=0x6b04ccu; esp-=4; W32(esp,v); }
  // 0x447a24: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x447a25: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x447a26: mov dword ptr [0x7f7874], eax
  W32((uint32_t)(0x7f7874u),eax);
  // 0x447a2b: call 0x678b10
  esp-=4; W32(esp,0x447a30u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678b10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x447a30: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00447a33:;
  // 0x447a33: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x447a35: jle 0x447aac
  if (((fr==0||((fr>>31)&1u)))) goto L_00447aac;
  // 0x447a37: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x447a39: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_00447a40:;
  // 0x447a40: mov edx, dword ptr [0x7f7820]
  edx=(uint32_t)(R32((uint32_t)(0x7f7820u)));
  // 0x447a46: mov eax, dword ptr [0x7f786c]
  eax=(uint32_t)(R32((uint32_t)(0x7f786cu)));
  // 0x447a4b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x447a4d: or edx, 0x6c080000
  { uint32_t r=edx|0x6c080000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x447a53: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x447a54: push 0x1000101
  { uint32_t v=0x1000101u; esp-=4; W32(esp,v); }
  // 0x447a59: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x447a5b: lea ecx, [edi + eax]
  ecx=(uint32_t)((uint32_t)(edi+eax));
  // 0x447a5e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x447a5f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x447a60: call 0x678b00
  esp-=4; W32(esp,0x447a65u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678b00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x447a65: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x447a67: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x447a68: call 0x678bb0
  esp-=4; W32(esp,0x447a6du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678bb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x447a6d: mov edx, dword ptr [0x7f7820]
  edx=(uint32_t)(R32((uint32_t)(0x7f7820u)));
  // 0x447a73: or edx, 0x4000000
  { uint32_t r=edx|0x4000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x447a79: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x447a7a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x447a7b: call 0x678ab0
  esp-=4; W32(esp,0x447a80u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678ab0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x447a80: mov eax, dword ptr [0x7f7874]
  eax=(uint32_t)(R32((uint32_t)(0x7f7874u)));
  // 0x447a85: or eax, 0x14000000
  { uint32_t r=eax|0x14000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x447a8a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x447a8b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x447a8c: call 0x678ab0
  esp-=4; W32(esp,0x447a91u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678ab0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x447a91: mov edx, dword ptr [0x7f7820]
  edx=(uint32_t)(R32((uint32_t)(0x7f7820u)));
  // 0x447a97: xor edx, 8
  { uint32_t r=edx^0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x447a9a: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x447a9d: add edi, 0x80
  { uint32_t a=edi, b=0x80u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x447aa3: dec ebx
  { uint32_t a=ebx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x447aa4: mov dword ptr [0x7f7820], edx
  W32((uint32_t)(0x7f7820u),edx);
  // 0x447aaa: jne 0x447a40
  if (!zf) goto L_00447a40;
L_00447aac:;
  // 0x447aac: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x447ab0: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x447ab2: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x447ab4: jle 0x447b9b
  if (((fr==0||((fr>>31)&1u)))) goto L_00447b9b;
  // 0x447aba: mov ebx, 0x200
  ebx=(uint32_t)(0x200u);
  // 0x447abf: nop 
L_00447ac0:;
  // 0x447ac0: mov ecx, dword ptr [0x7f7874]
  ecx=(uint32_t)(R32((uint32_t)(0x7f7874u)));
  // 0x447ac6: xor ecx, 0x80
  { uint32_t r=ecx^0x80u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x447acc: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x447acd: mov dword ptr [0x7f7874], ecx
  W32((uint32_t)(0x7f7874u),ecx);
  // 0x447ad3: call 0x449f20
  esp-=4; W32(esp,0x447ad8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00449f20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x447ad8: add eax, -0xa
  { uint32_t a=eax, b=0xfffffff6u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x447adb: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x447ade: cmp eax, 6
  { uint32_t a=eax, b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x447ae1: ja 0x447b2b
  if ((fa>fb)) goto L_00447b2b;
  // 0x447ae3: movzx ecx, byte ptr [eax + 0x447d08]
  ecx=(uint32_t)(R8((uint32_t)(eax+0x447d08u)));
  // 0x447aea: jmp dword ptr [ecx*4 + 0x447cfc]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x447cfcu)); switch (t) { case 0x447af1u: goto L_00447af1; case 0x447b0au: goto L_00447b0a; case 0x447b2bu: goto L_00447b2b; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_00447af1:;
  // 0x447af1: mov edx, dword ptr [0x6b053c]
  edx=(uint32_t)(R32((uint32_t)(0x6b053cu)));
  // 0x447af7: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x447af9: mov ax, word ptr [0x7f7874]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(0x7f7874u)))&0xffffu);
  // 0x447aff: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x447b01: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x447b02: push 0x6b052c
  { uint32_t v=0x6b052cu; esp-=4; W32(esp,v); }
  // 0x447b07: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x447b08: jmp 0x447b22
  goto L_00447b22;
L_00447b0a:;
  // 0x447b0a: mov ecx, dword ptr [0x6b059c]
  ecx=(uint32_t)(R32((uint32_t)(0x6b059cu)));
  // 0x447b10: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x447b12: mov dx, word ptr [0x7f7874]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(0x7f7874u)))&0xffffu);
  // 0x447b19: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x447b1b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x447b1c: push 0x6b058c
  { uint32_t v=0x6b058cu; esp-=4; W32(esp,v); }
  // 0x447b21: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
L_00447b22:;
  // 0x447b22: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x447b23: call 0x678b10
  esp-=4; W32(esp,0x447b28u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678b10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x447b28: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00447b2b:;
  // 0x447b2b: mov eax, dword ptr [0x7f7820]
  eax=(uint32_t)(R32((uint32_t)(0x7f7820u)));
  // 0x447b30: mov ecx, dword ptr [0x7f786c]
  ecx=(uint32_t)(R32((uint32_t)(0x7f786cu)));
  // 0x447b36: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x447b38: or eax, 0x6c040000
  { uint32_t r=eax|0x6c040000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x447b3d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x447b3e: push 0x1000101
  { uint32_t v=0x1000101u; esp-=4; W32(esp,v); }
  // 0x447b43: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x447b45: lea edx, [ebx + ecx]
  edx=(uint32_t)((uint32_t)(ebx+ecx));
  // 0x447b48: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x447b49: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x447b4a: call 0x678b00
  esp-=4; W32(esp,0x447b4fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678b00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x447b4f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x447b51: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x447b52: call 0x678bb0
  esp-=4; W32(esp,0x447b57u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678bb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x447b57: mov eax, dword ptr [0x7f7820]
  eax=(uint32_t)(R32((uint32_t)(0x7f7820u)));
  // 0x447b5c: or eax, 0x4000000
  { uint32_t r=eax|0x4000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x447b61: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x447b62: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x447b63: call 0x678ab0
  esp-=4; W32(esp,0x447b68u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678ab0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x447b68: mov ecx, dword ptr [0x7f7874]
  ecx=(uint32_t)(R32((uint32_t)(0x7f7874u)));
  // 0x447b6e: or ecx, 0x14000000
  { uint32_t r=ecx|0x14000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x447b74: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x447b75: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x447b76: call 0x678ab0
  esp-=4; W32(esp,0x447b7bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678ab0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x447b7b: mov eax, dword ptr [0x7f7820]
  eax=(uint32_t)(R32((uint32_t)(0x7f7820u)));
  // 0x447b80: xor eax, 8
  { uint32_t r=eax^0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x447b83: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x447b86: mov dword ptr [0x7f7820], eax
  W32((uint32_t)(0x7f7820u),eax);
  // 0x447b8b: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x447b8f: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x447b90: add ebx, 0x40
  { uint32_t a=ebx, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x447b93: cmp edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x447b95: jl 0x447ac0
  if (((int32_t)fa<(int32_t)fb)) goto L_00447ac0;
L_00447b9b:;
  // 0x447b9b: mov edx, dword ptr [0x6b04bc]
  edx=(uint32_t)(R32((uint32_t)(0x6b04bcu)));
  // 0x447ba1: mov eax, dword ptr [0x7f7874]
  eax=(uint32_t)(R32((uint32_t)(0x7f7874u)));
  // 0x447ba6: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x447ba8: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x447ba9: xor eax, 0x80
  { uint32_t r=eax^0x80u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x447bae: push 0x6b04ac
  { uint32_t v=0x6b04acu; esp-=4; W32(esp,v); }
  // 0x447bb3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x447bb4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x447bb5: mov dword ptr [0x7f7874], eax
  W32((uint32_t)(0x7f7874u),eax);
  // 0x447bba: call 0x678b10
  esp-=4; W32(esp,0x447bbfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678b10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x447bbf: mov eax, dword ptr [0x7f7820]
  eax=(uint32_t)(R32((uint32_t)(0x7f7820u)));
  // 0x447bc4: mov ecx, dword ptr [0x7f786c]
  ecx=(uint32_t)(R32((uint32_t)(0x7f786cu)));
  // 0x447bca: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x447bcc: or eax, 0x6c080000
  { uint32_t r=eax|0x6c080000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x447bd1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x447bd2: push 0x1000101
  { uint32_t v=0x1000101u; esp-=4; W32(esp,v); }
  // 0x447bd7: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x447bd9: add ecx, 0x400
  { uint32_t a=ecx, b=0x400u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x447bdf: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x447be0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x447be1: call 0x678b00
  esp-=4; W32(esp,0x447be6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678b00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x447be6: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x447be8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x447be9: call 0x678bb0
  esp-=4; W32(esp,0x447beeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678bb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x447bee: mov edx, dword ptr [0x7f7820]
  edx=(uint32_t)(R32((uint32_t)(0x7f7820u)));
  // 0x447bf4: or edx, 0x4000000
  { uint32_t r=edx|0x4000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x447bfa: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x447bfb: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x447bfc: call 0x678ab0
  esp-=4; W32(esp,0x447c01u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678ab0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x447c01: mov eax, dword ptr [0x7f7874]
  eax=(uint32_t)(R32((uint32_t)(0x7f7874u)));
  // 0x447c06: or eax, 0x14000000
  { uint32_t r=eax|0x14000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x447c0b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x447c0c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x447c0d: call 0x678ab0
  esp-=4; W32(esp,0x447c12u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678ab0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x447c12: mov edx, dword ptr [0x7f7820]
  edx=(uint32_t)(R32((uint32_t)(0x7f7820u)));
  // 0x447c18: xor edx, 8
  { uint32_t r=edx^0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x447c1b: add esp, 0x44
  { uint32_t a=esp, b=0x44u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x447c1e: mov dword ptr [0x7f7820], edx
  W32((uint32_t)(0x7f7820u),edx);
  // 0x447c24: call 0x449f80
  esp-=4; W32(esp,0x447c29u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00449f80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x447c29: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x447c2d: mov ecx, dword ptr [0x7f7820]
  ecx=(uint32_t)(R32((uint32_t)(0x7f7820u)));
  // 0x447c33: mov edx, dword ptr [0x7f786c]
  edx=(uint32_t)(R32((uint32_t)(0x7f786cu)));
  // 0x447c39: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x447c3b: or ecx, 0x6c010000
  { uint32_t r=ecx|0x6c010000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x447c41: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x447c42: push 0x1000101
  { uint32_t v=0x1000101u; esp-=4; W32(esp,v); }
  // 0x447c47: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x447c49: add edx, 0x480
  { uint32_t a=edx, b=0x480u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x447c4f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x447c50: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x447c51: call 0x678b00
  esp-=4; W32(esp,0x447c56u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678b00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x447c56: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x447c58: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x447c59: call 0x678bb0
  esp-=4; W32(esp,0x447c5eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678bb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x447c5e: push 0x1000101
  { uint32_t v=0x1000101u; esp-=4; W32(esp,v); }
  // 0x447c63: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x447c64: call 0x678ab0
  esp-=4; W32(esp,0x447c69u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678ab0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x447c69: mov eax, dword ptr [0x7f7820]
  eax=(uint32_t)(R32((uint32_t)(0x7f7820u)));
  // 0x447c6e: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x447c6f: or eax, 0x6c030000
  { uint32_t r=eax|0x6c030000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x447c74: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x447c75: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x447c76: call 0x678ab0
  esp-=4; W32(esp,0x447c7bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678ab0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x447c7b: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x447c7d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x447c7e: call 0x678b20
  esp-=4; W32(esp,0x447c83u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x447c83: lea ecx, [ebp + 0x60]
  ecx=(uint32_t)((uint32_t)(ebp+0x60u));
  // 0x447c86: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x447c88: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x447c89: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x447c8a: call 0x678050
  esp-=4; W32(esp,0x447c8fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x447c8f: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x447c92: lea edx, [ebp + 0x70]
  edx=(uint32_t)((uint32_t)(ebp+0x70u));
  // 0x447c95: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x447c96: lea eax, [edi + 0x10]
  eax=(uint32_t)((uint32_t)(edi+0x10u));
  // 0x447c99: mov ebx, 0x3f800000
  ebx=(uint32_t)(0x3f800000u);
  // 0x447c9e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x447c9f: mov dword ptr [edi + 0xc], ebx
  W32((uint32_t)(edi+0xcu),ebx);
  // 0x447ca2: call 0x678050
  esp-=4; W32(esp,0x447ca7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x447ca7: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x447cab: mov dword ptr [edi + 0x1c], ebx
  W32((uint32_t)(edi+0x1cu),ebx);
  // 0x447cae: fmul dword ptr [ebp + 0x48]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x48u))); y1=y1*v; }
  // 0x447cb1: mov ecx, dword ptr [0x7f7820]
  ecx=(uint32_t)(R32((uint32_t)(0x7f7820u)));
  // 0x447cb7: or ecx, 0x4000000
  { uint32_t r=ecx|0x4000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x447cbd: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x447cbe: fstp dword ptr [edi + 0x28]
  W32((uint32_t)(edi+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x447cc1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x447cc2: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x447cc6: fmul dword ptr [ebp + 0x4c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x4cu))); y1=y1*v; }
  // 0x447cc9: fstp dword ptr [edi + 0x2c]
  W32((uint32_t)(edi+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x447ccc: call 0x678ab0
  esp-=4; W32(esp,0x447cd1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678ab0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x447cd1: mov edx, dword ptr [0x7f7874]
  edx=(uint32_t)(R32((uint32_t)(0x7f7874u)));
  // 0x447cd7: add edx, 2
  { uint32_t a=edx, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x447cda: or edx, 0x14000000
  { uint32_t r=edx|0x14000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x447ce0: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x447ce1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x447ce2: call 0x678ab0
  esp-=4; W32(esp,0x447ce7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678ab0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x447ce7: mov eax, dword ptr [0x7f7820]
  eax=(uint32_t)(R32((uint32_t)(0x7f7820u)));
  // 0x447cec: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x447cef: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x447cf0: xor eax, 8
  { uint32_t r=eax^0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x447cf3: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x447cf4: mov dword ptr [0x7f7820], eax
  W32((uint32_t)(0x7f7820u),eax);
  // 0x447cf9: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x447cfa: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00447d10(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x447d10: mov eax, dword ptr [0x7f7874]
  eax=(uint32_t)(R32((uint32_t)(0x7f7874u)));
  // 0x447d15: mov dl, byte ptr [ecx + 0x44]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x44u)))&0xffu);
  // 0x447d18: xor eax, 0x80
  { uint32_t r=eax^0x80u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x447d1d: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x447d1f: mov dword ptr [0x7f7874], eax
  W32((uint32_t)(0x7f7874u),eax);
  // 0x447d24: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x447d26: jne 0x447d36
  if ((fr!=0)) goto L_00447d36;
  // 0x447d28: mov edx, dword ptr [0x6b047c]
  edx=(uint32_t)(R32((uint32_t)(0x6b047cu)));
  // 0x447d2e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x447d2f: push 0x6b046c
  { uint32_t v=0x6b046cu; esp-=4; W32(esp,v); }
  // 0x447d34: jmp 0x447d42
  goto L_00447d42;
L_00447d36:;
  // 0x447d36: mov ecx, dword ptr [0x6b049c]
  ecx=(uint32_t)(R32((uint32_t)(0x6b049cu)));
  // 0x447d3c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x447d3d: push 0x6b048c
  { uint32_t v=0x6b048cu; esp-=4; W32(esp,v); }
L_00447d42:;
  // 0x447d42: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x447d43: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x447d44: call 0x678b10
  esp-=4; W32(esp,0x447d49u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678b10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x447d49: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x447d4c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x447d4e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x447d4f: call 0x678bb0
  esp-=4; W32(esp,0x447d54u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678bb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x447d54: mov edx, dword ptr [0x7f7874]
  edx=(uint32_t)(R32((uint32_t)(0x7f7874u)));
  // 0x447d5a: or edx, 0x14000000
  { uint32_t r=edx|0x14000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x447d60: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x447d61: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x447d62: call 0x678ab0
  esp-=4; W32(esp,0x447d67u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678ab0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x447d67: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x447d6a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00447de0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x447de0: sub esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x447de3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x447de4: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x447de5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x447de6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x447de7: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x447de9: call 0x678870
  esp-=4; W32(esp,0x447deeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678870(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x447dee: mov esi, dword ptr [esp + 0x44]
  esi=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x447df2: mov ecx, dword ptr [esi + 0x3c]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x3cu)));
  // 0x447df5: mov ebx, dword ptr [esi + 0x38]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x38u)));
  // 0x447df8: mov edi, dword ptr [0x7119da0]
  edi=(uint32_t)(R32((uint32_t)(0x7119da0u)));
  // 0x447dfe: mov edx, dword ptr [edi + 0x18]
  edx=(uint32_t)(R32((uint32_t)(edi+0x18u)));
  // 0x447e01: add ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x447e03: movzx esi, word ptr [ebx + esi]
  esi=(uint32_t)(R16((uint32_t)(ebx+esi)));
  // 0x447e07: mov ebx, dword ptr [0x6b4540]
  ebx=(uint32_t)(R32((uint32_t)(0x6b4540u)));
  // 0x447e0d: mov esi, dword ptr [ebx + esi*4 + 0x60a0]
  esi=(uint32_t)(R32((uint32_t)(ebx+esi*4u+0x60a0u)));
  // 0x447e14: mov dword ptr [esp + 0x44], ecx
  W32((uint32_t)(esp+0x44u),ecx);
  // 0x447e18: mov ecx, dword ptr [edi + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x1cu)));
  // 0x447e1b: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x447e1f: mov eax, dword ptr [0x6b28e0]
  eax=(uint32_t)(R32((uint32_t)(0x6b28e0u)));
  // 0x447e24: shl edx, 4
  { uint32_t n=0x4u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x447e27: add edx, edi
  { uint32_t a=edx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x447e29: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x447e2c: mov dword ptr [eax + 0xf0], esi
  W32((uint32_t)(eax+0xf0u),esi);
  // 0x447e32: mov dword ptr [eax + 0x20], esi
  W32((uint32_t)(eax+0x20u),esi);
  // 0x447e35: mov esi, dword ptr [esp + 0x44]
  esi=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x447e39: mov esi, dword ptr [esi]
  esi=(uint32_t)(R32((uint32_t)(esi)));
  // 0x447e3b: sub ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x447e3d: add ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x447e3f: sar ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x447e42: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x447e46: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x447e48: mov dword ptr [eax + 0x100], esi
  W32((uint32_t)(eax+0x100u),esi);
  // 0x447e4e: mov dword ptr [eax + 0x30], esi
  W32((uint32_t)(eax+0x30u),esi);
  // 0x447e51: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x447e53: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x447e56: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x447e58: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x447e5a: mov dword ptr [esp + 0x14], ebp
  W32((uint32_t)(esp+0x14u),ebp);
  // 0x447e5e: mov dword ptr [esp + 0x18], edx
  W32((uint32_t)(esp+0x18u),edx);
  // 0x447e62: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
  // 0x447e66: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x447e6a: jle 0x448039
  if (((fr==0||((fr>>31)&1u)))) goto L_00448039;
L_00447e70:;
  // 0x447e70: mov eax, dword ptr [edx + eax*4]
  eax=(uint32_t)(R32((uint32_t)(edx+eax*4u)));
  // 0x447e73: mov esi, dword ptr [0x7119da0]
  esi=(uint32_t)(R32((uint32_t)(0x7119da0u)));
  // 0x447e79: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x447e7b: and ebx, 0x3ff
  { uint32_t r=ebx&0x3ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x447e81: shl ebx, 4
  { uint32_t n=0x4u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x447e84: add ebx, esi
  { uint32_t a=ebx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x447e86: test ah, ah
  { uint32_t r=((eax>>8)&0xffu)&((eax>>8)&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x447e88: js 0x448024
  if ((((fr>>7)&1u))) goto L_00448024;
  // 0x447e8e: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x447e90: call 0x454150
  esp-=4; W32(esp,0x447e95u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00454150(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x447e95: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x447e98: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x447e9a: mov dword ptr [esp + 0x40], eax
  W32((uint32_t)(esp+0x40u),eax);
  // 0x447e9e: je 0x448039
  if ((fr==0)) goto L_00448039;
  // 0x447ea4: mov esi, dword ptr [esp + 0x14]
  esi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x447ea8: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x447eac: xor esi, 1
  { uint32_t r=esi^0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x447eaf: mov dword ptr [esp + 0x14], esi
  W32((uint32_t)(esp+0x14u),esi);
  // 0x447eb3: imul esi, esi, 0xd0
  { int64_t p=(int64_t)(int32_t)esi*(int32_t)0xd0u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); esi=(uint32_t)(r); }
  // 0x447eb9: add esi, edx
  { uint32_t a=esi, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x447ebb: lea eax, [edi + 0x30]
  eax=(uint32_t)((uint32_t)(edi+0x30u));
  // 0x447ebe: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x447ec0: lea ecx, [esi + 0x40]
  ecx=(uint32_t)((uint32_t)(esi+0x40u));
  // 0x447ec3: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x447ec5: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x447ec8: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x447ecb: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x447ece: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x447ed1: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x447ed4: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x447ed7: lea ecx, [edi + 0x20]
  ecx=(uint32_t)((uint32_t)(edi+0x20u));
  // 0x447eda: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x447edc: lea edx, [esi + 0x50]
  edx=(uint32_t)((uint32_t)(esi+0x50u));
  // 0x447edf: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x447ee1: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x447ee4: mov dword ptr [edx + 4], eax
  W32((uint32_t)(edx+0x4u),eax);
  // 0x447ee7: mov eax, dword ptr [ecx + 8]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x447eea: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x447eed: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x447ef0: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x447ef3: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x447ef5: lea edx, [esi + 0x60]
  edx=(uint32_t)((uint32_t)(esi+0x60u));
  // 0x447ef8: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x447efa: mov ecx, dword ptr [edi + 4]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x447efd: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x447f00: mov eax, dword ptr [edi + 8]
  eax=(uint32_t)(R32((uint32_t)(edi+0x8u)));
  // 0x447f03: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x447f06: mov ecx, dword ptr [edi + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(edi+0xcu)));
  // 0x447f09: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x447f0c: lea edx, [ebp + 0x30]
  edx=(uint32_t)((uint32_t)(ebp+0x30u));
  // 0x447f0f: mov ecx, dword ptr [edx]
  ecx=(uint32_t)(R32((uint32_t)(edx)));
  // 0x447f11: lea eax, [esi + 0x70]
  eax=(uint32_t)((uint32_t)(esi+0x70u));
  // 0x447f14: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x447f16: mov ecx, dword ptr [edx + 4]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x447f19: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
  // 0x447f1c: mov ecx, dword ptr [edx + 8]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x447f1f: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x447f22: mov edx, dword ptr [edx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x447f25: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x447f28: lea eax, [ebp + 0x20]
  eax=(uint32_t)((uint32_t)(ebp+0x20u));
  // 0x447f2b: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x447f2d: lea ecx, [esi + 0x80]
  ecx=(uint32_t)((uint32_t)(esi+0x80u));
  // 0x447f33: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x447f35: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x447f38: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x447f3b: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x447f3e: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x447f41: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x447f44: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x447f47: mov edx, ebp
  edx=(uint32_t)(ebp);
  // 0x447f49: mov eax, dword ptr [edx]
  eax=(uint32_t)(R32((uint32_t)(edx)));
  // 0x447f4b: lea ecx, [esi + 0x90]
  ecx=(uint32_t)((uint32_t)(esi+0x90u));
  // 0x447f51: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x447f53: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x447f56: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x447f59: mov eax, dword ptr [edx + 8]
  eax=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x447f5c: mov dword ptr [ecx + 8], eax
  W32((uint32_t)(ecx+0x8u),eax);
  // 0x447f5f: mov edx, dword ptr [edx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x447f62: mov dword ptr [ecx + 0xc], edx
  W32((uint32_t)(ecx+0xcu),edx);
  // 0x447f65: lea eax, [ebx + 0x30]
  eax=(uint32_t)((uint32_t)(ebx+0x30u));
  // 0x447f68: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x447f6a: lea ecx, [esi + 0xa0]
  ecx=(uint32_t)((uint32_t)(esi+0xa0u));
  // 0x447f70: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x447f72: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x447f75: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x447f78: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x447f7b: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x447f7e: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x447f81: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x447f84: lea ecx, [ebx + 0x20]
  ecx=(uint32_t)((uint32_t)(ebx+0x20u));
  // 0x447f87: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x447f89: lea edx, [esi + 0xb0]
  edx=(uint32_t)((uint32_t)(esi+0xb0u));
  // 0x447f8f: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x447f91: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x447f94: mov dword ptr [edx + 4], eax
  W32((uint32_t)(edx+0x4u),eax);
  // 0x447f97: mov eax, dword ptr [ecx + 8]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x447f9a: mov edi, dword ptr [esp + 0x30]
  edi=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x447f9e: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x447fa1: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x447fa4: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x447fa7: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x447fa9: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x447fab: lea edx, [esi + 0xc0]
  edx=(uint32_t)((uint32_t)(esi+0xc0u));
  // 0x447fb1: mov dword ptr [edx], ecx
  W32((uint32_t)(edx),ecx);
  // 0x447fb3: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x447fb6: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x447fb9: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x447fbc: mov dword ptr [edx + 8], ecx
  W32((uint32_t)(edx+0x8u),ecx);
  // 0x447fbf: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x447fc2: sar edi, 8
  { uint32_t n=0x8u, a=edi, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x447fc5: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x447fc7: mov dword ptr [edx + 0xc], eax
  W32((uint32_t)(edx+0xcu),eax);
  // 0x447fca: jl 0x448016
  if ((((fr>>31)&1u))) goto L_00448016;
  // 0x447fcc: cmp edi, 0xfff
  { uint32_t a=edi, b=0xfffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x447fd2: jg 0x448016
  if (((int32_t)fa>(int32_t)fb)) goto L_00448016;
L_00447fd4:;
  // 0x447fd4: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x447fd8: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x447fda: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x447fdc: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x447fdd: call 0x6788b0
  esp-=4; W32(esp,0x447fe2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006788b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x447fe2: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x447fe5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x447fe7: jne 0x447fd4
  if ((fr!=0)) goto L_00447fd4;
  // 0x447fe9: mov edx, dword ptr [esp + 0x40]
  edx=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x447fed: mov eax, dword ptr [esp + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x447ff1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x447ff2: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x447ff3: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x447ff4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x447ff5: call 0x453e40
  esp-=4; W32(esp,0x447ffau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00453e40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x447ffa: mov ecx, dword ptr [esp + 0x50]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x447ffe: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x448002: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x448004: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x448005: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x448006: mov dword ptr [eax + 0x80], esi
  W32((uint32_t)(eax+0x80u),esi);
  // 0x44800c: call 0x6788a0
  esp-=4; W32(esp,0x448011u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006788a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x448011: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x448014: jmp 0x44801c
  goto L_0044801c;
L_00448016:;
  // 0x448016: inc dword ptr [0x7f7870]
  { uint32_t r=(R32((uint32_t)(0x7f7870u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x7f7870u),r); }
L_0044801c:;
  // 0x44801c: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x448020: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
L_00448024:;
  // 0x448024: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x448028: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x448029: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44802b: mov edi, ebp
  edi=(uint32_t)(ebp);
  // 0x44802d: mov ebp, ebx
  ebp=(uint32_t)(ebx);
  // 0x44802f: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x448033: jl 0x447e70
  if (((int32_t)fa<(int32_t)fb)) goto L_00447e70;
L_00448039:;
  // 0x448039: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x44803a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x44803b: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x44803c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x44803d: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_00448040:;
  // 0x448040: mov edx, dword ptr [esp]
  edx=(uint32_t)(R32((uint32_t)(esp)));
  // 0x448044: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x448046: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x448048: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x448049: call 0x6788b0
  esp-=4; W32(esp,0x44804eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006788b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44804e: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x448051: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x448053: jne 0x448040
  if ((fr!=0)) goto L_00448040;
  // 0x448055: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x448058: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00448060(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x448060: sub esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x448063: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x448064: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x448065: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x448066: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x448067: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x448069: call 0x678870
  esp-=4; W32(esp,0x44806eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678870(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44806e: mov ebp, dword ptr [esp + 0x44]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x448072: mov edx, dword ptr [0x6b4540]
  edx=(uint32_t)(R32((uint32_t)(0x6b4540u)));
  // 0x448078: mov edi, dword ptr [0x6b28e0]
  edi=(uint32_t)(R32((uint32_t)(0x6b28e0u)));
  // 0x44807e: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x448082: mov eax, dword ptr [ebp + 0x38]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x38u)));
  // 0x448085: movzx ecx, word ptr [eax + ebp]
  ecx=(uint32_t)(R16((uint32_t)(eax+ebp)));
  // 0x448089: lea eax, [edx + ecx*4 + 0x60a0]
  eax=(uint32_t)((uint32_t)(edx+ecx*4u+0x60a0u));
  // 0x448090: mov ecx, dword ptr [0x7119da0]
  ecx=(uint32_t)(R32((uint32_t)(0x7119da0u)));
  // 0x448096: mov esi, dword ptr [ecx + 0x1c]
  esi=(uint32_t)(R32((uint32_t)(ecx+0x1cu)));
  // 0x448099: mov dword ptr [esp + 0x24], eax
  W32((uint32_t)(esp+0x24u),eax);
  // 0x44809d: mov eax, dword ptr [ebp + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x3cu)));
  // 0x4480a0: add eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4480a2: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x4480a6: mov eax, dword ptr [ecx + 0x18]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x18u)));
  // 0x4480a9: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4480ac: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4480ae: shl esi, 4
  { uint32_t n=0x4u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x4480b1: sub esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4480b3: add esi, ecx
  { uint32_t a=esi, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4480b5: lea ecx, [esp + 0x2c]
  ecx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x4480b9: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4480bb: sar esi, 2
  { uint32_t n=0x2u, a=esi, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x4480be: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4480bf: add edi, 0x1a0
  { uint32_t a=edi, b=0x1a0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4480c5: mov dword ptr [esp + 0x1c], ebx
  W32((uint32_t)(esp+0x1cu),ebx);
  // 0x4480c9: mov dword ptr [esp + 0x2c], eax
  W32((uint32_t)(esp+0x2cu),eax);
  // 0x4480cd: mov dword ptr [esp + 0x24], esi
  W32((uint32_t)(esp+0x24u),esi);
  // 0x4480d1: mov dword ptr [esp + 0x48], ebx
  W32((uint32_t)(esp+0x48u),ebx);
  // 0x4480d5: call 0x449f90
  esp-=4; W32(esp,0x4480dau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00449f90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4480da: mov edx, dword ptr [esp + 0x28]
  edx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x4480de: mov eax, dword ptr [edx]
  eax=(uint32_t)(R32((uint32_t)(edx)));
  // 0x4480e0: mov dword ptr [edi + 0x1d0], eax
  W32((uint32_t)(edi+0x1d0u),eax);
  // 0x4480e6: mov dword ptr [edi + 0x20], eax
  W32((uint32_t)(edi+0x20u),eax);
  // 0x4480e9: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4480ed: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4480ef: mov dword ptr [edi + 0x1e0], eax
  W32((uint32_t)(edi+0x1e0u),eax);
  // 0x4480f5: mov dword ptr [edi + 0x30], eax
  W32((uint32_t)(edi+0x30u),eax);
  // 0x4480f8: fld dword ptr [esp + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x4480fc: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4480ff: fmul dword ptr [ebp + 0x80]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x80u))); y1=y1*v; }
  // 0x448105: call 0x662c40
  esp-=4; W32(esp,0x44810au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44810a: mov dword ptr [edi + 0x2d0], eax
  W32((uint32_t)(edi+0x2d0u),eax);
  // 0x448110: mov dword ptr [edi + 0x120], eax
  W32((uint32_t)(edi+0x120u),eax);
  // 0x448116: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x44811a: fmul dword ptr [ebp + 0x84]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x84u))); y1=y1*v; }
  // 0x448120: call 0x662c40
  esp-=4; W32(esp,0x448125u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x448125: mov dword ptr [edi + 0x2d4], eax
  W32((uint32_t)(edi+0x2d4u),eax);
  // 0x44812b: mov dword ptr [edi + 0x124], eax
  W32((uint32_t)(edi+0x124u),eax);
  // 0x448131: fld dword ptr [esp + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x448135: fmul dword ptr [ebp + 0x88]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x88u))); y1=y1*v; }
  // 0x44813b: call 0x662c40
  esp-=4; W32(esp,0x448140u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x448140: mov dword ptr [edi + 0x2d8], eax
  W32((uint32_t)(edi+0x2d8u),eax);
  // 0x448146: mov dword ptr [edi + 0x128], eax
  W32((uint32_t)(edi+0x128u),eax);
  // 0x44814c: mov eax, 0x80
  eax=(uint32_t)(0x80u);
  // 0x448151: mov dword ptr [edi + 0x2dc], eax
  W32((uint32_t)(edi+0x2dcu),eax);
  // 0x448157: mov dword ptr [edi + 0x12c], eax
  W32((uint32_t)(edi+0x12cu),eax);
  // 0x44815d: mov ecx, dword ptr [0x7119dbc]
  ecx=(uint32_t)(R32((uint32_t)(0x7119dbcu)));
  // 0x448163: mov dword ptr [edi + 0x350], ecx
  W32((uint32_t)(edi+0x350u),ecx);
  // 0x448169: mov edx, dword ptr [0x7119dbc]
  edx=(uint32_t)(R32((uint32_t)(0x7119dbcu)));
  // 0x44816f: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x448171: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x448173: mov dword ptr [edi + 0x1a0], edx
  W32((uint32_t)(edi+0x1a0u),edx);
  // 0x448179: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x44817d: jle 0x4483c5
  if (((fr==0||((fr>>31)&1u)))) goto L_004483c5;
L_00448183:;
  // 0x448183: mov ecx, dword ptr [esp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x448187: mov eax, dword ptr [ecx + eax*4]
  eax=(uint32_t)(R32((uint32_t)(ecx+eax*4u)));
  // 0x44818a: mov edx, dword ptr [0x7119da0]
  edx=(uint32_t)(R32((uint32_t)(0x7119da0u)));
  // 0x448190: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x448192: and ebp, 0x3ff
  { uint32_t r=ebp&0x3ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x448198: shl ebp, 4
  { uint32_t n=0x4u, a=ebp, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); } }
  // 0x44819b: add ebp, edx
  { uint32_t a=ebp, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x44819d: test ah, ah
  { uint32_t r=((eax>>8)&0xffu)&((eax>>8)&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x44819f: js 0x4483ac
  if ((((fr>>7)&1u))) goto L_004483ac;
  // 0x4481a5: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x4481a7: call 0x454150
  esp-=4; W32(esp,0x4481acu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00454150(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4481ac: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4481af: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4481b1: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x4481b5: je 0x4483c5
  if ((fr==0)) goto L_004483c5;
  // 0x4481bb: mov esi, dword ptr [esp + 0x14]
  esi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4481bf: xor esi, 1
  { uint32_t r=esi^0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4481c2: mov dword ptr [esp + 0x14], esi
  W32((uint32_t)(esp+0x14u),esi);
  // 0x4481c6: imul esi, esi, 0x1b0
  { int64_t p=(int64_t)(int32_t)esi*(int32_t)0x1b0u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); esi=(uint32_t)(r); }
  // 0x4481cc: lea edx, [ebx + 0x30]
  edx=(uint32_t)((uint32_t)(ebx+0x30u));
  // 0x4481cf: mov ecx, dword ptr [edx]
  ecx=(uint32_t)(R32((uint32_t)(edx)));
  // 0x4481d1: add esi, edi
  { uint32_t a=esi, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4481d3: lea eax, [esi + 0x40]
  eax=(uint32_t)((uint32_t)(esi+0x40u));
  // 0x4481d6: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x4481d8: mov ecx, dword ptr [edx + 4]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x4481db: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
  // 0x4481de: mov ecx, dword ptr [edx + 8]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x4481e1: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x4481e4: mov edx, dword ptr [edx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x4481e7: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x4481ea: lea eax, [ebx + 0x20]
  eax=(uint32_t)((uint32_t)(ebx+0x20u));
  // 0x4481ed: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4481ef: lea ecx, [esi + 0x50]
  ecx=(uint32_t)((uint32_t)(esi+0x50u));
  // 0x4481f2: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x4481f4: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4481f7: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x4481fa: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4481fd: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x448200: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x448203: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x448206: mov edx, ebx
  edx=(uint32_t)(ebx);
  // 0x448208: mov eax, dword ptr [edx]
  eax=(uint32_t)(R32((uint32_t)(edx)));
  // 0x44820a: lea ecx, [esi + 0x60]
  ecx=(uint32_t)((uint32_t)(esi+0x60u));
  // 0x44820d: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x44820f: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x448212: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x448215: mov eax, dword ptr [edx + 8]
  eax=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x448218: mov dword ptr [ecx + 8], eax
  W32((uint32_t)(ecx+0x8u),eax);
  // 0x44821b: mov edx, dword ptr [edx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x44821e: mov dword ptr [ecx + 0xc], edx
  W32((uint32_t)(ecx+0xcu),edx);
  // 0x448221: mov eax, dword ptr [ebx + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x10u)));
  // 0x448224: mov dword ptr [esi + 0x130], eax
  W32((uint32_t)(esi+0x130u),eax);
  // 0x44822a: mov edx, dword ptr [ebx]
  edx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x44822c: lea ecx, [esi + 0x140]
  ecx=(uint32_t)((uint32_t)(esi+0x140u));
  // 0x448232: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x448234: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x448237: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x44823a: mov edx, dword ptr [ebx + 8]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x44823d: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x448240: mov eax, dword ptr [ebx + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebx+0xcu)));
  // 0x448243: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x448246: mov eax, dword ptr [esp + 0x40]
  eax=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x44824a: lea ecx, [eax + 0x30]
  ecx=(uint32_t)((uint32_t)(eax+0x30u));
  // 0x44824d: mov ebx, dword ptr [ecx]
  ebx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x44824f: lea edx, [esi + 0x70]
  edx=(uint32_t)((uint32_t)(esi+0x70u));
  // 0x448252: mov dword ptr [edx], ebx
  W32((uint32_t)(edx),ebx);
  // 0x448254: mov ebx, dword ptr [ecx + 4]
  ebx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x448257: mov dword ptr [edx + 4], ebx
  W32((uint32_t)(edx+0x4u),ebx);
  // 0x44825a: mov ebx, dword ptr [ecx + 8]
  ebx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x44825d: mov dword ptr [edx + 8], ebx
  W32((uint32_t)(edx+0x8u),ebx);
  // 0x448260: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x448263: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x448266: lea edx, [eax + 0x20]
  edx=(uint32_t)((uint32_t)(eax+0x20u));
  // 0x448269: mov ebx, dword ptr [edx]
  ebx=(uint32_t)(R32((uint32_t)(edx)));
  // 0x44826b: lea ecx, [esi + 0x80]
  ecx=(uint32_t)((uint32_t)(esi+0x80u));
  // 0x448271: mov dword ptr [ecx], ebx
  W32((uint32_t)(ecx),ebx);
  // 0x448273: mov ebx, dword ptr [edx + 4]
  ebx=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x448276: mov dword ptr [ecx + 4], ebx
  W32((uint32_t)(ecx+0x4u),ebx);
  // 0x448279: mov ebx, dword ptr [edx + 8]
  ebx=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x44827c: mov dword ptr [ecx + 8], ebx
  W32((uint32_t)(ecx+0x8u),ebx);
  // 0x44827f: mov edx, dword ptr [edx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x448282: mov dword ptr [ecx + 0xc], edx
  W32((uint32_t)(ecx+0xcu),edx);
  // 0x448285: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x448287: mov ebx, dword ptr [edx]
  ebx=(uint32_t)(R32((uint32_t)(edx)));
  // 0x448289: lea ecx, [esi + 0x90]
  ecx=(uint32_t)((uint32_t)(esi+0x90u));
  // 0x44828f: mov dword ptr [ecx], ebx
  W32((uint32_t)(ecx),ebx);
  // 0x448291: mov ebx, dword ptr [edx + 4]
  ebx=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x448294: mov dword ptr [ecx + 4], ebx
  W32((uint32_t)(ecx+0x4u),ebx);
  // 0x448297: mov ebx, dword ptr [edx + 8]
  ebx=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x44829a: mov dword ptr [ecx + 8], ebx
  W32((uint32_t)(ecx+0x8u),ebx);
  // 0x44829d: mov edx, dword ptr [edx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x4482a0: mov dword ptr [ecx + 0xc], edx
  W32((uint32_t)(ecx+0xcu),edx);
  // 0x4482a3: mov ecx, dword ptr [eax + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x10u)));
  // 0x4482a6: mov dword ptr [esi + 0x150], ecx
  W32((uint32_t)(esi+0x150u),ecx);
  // 0x4482ac: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4482ae: lea edx, [esi + 0x160]
  edx=(uint32_t)((uint32_t)(esi+0x160u));
  // 0x4482b4: mov dword ptr [edx], ecx
  W32((uint32_t)(edx),ecx);
  // 0x4482b6: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4482b9: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x4482bc: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4482bf: mov dword ptr [edx + 8], ecx
  W32((uint32_t)(edx+0x8u),ecx);
  // 0x4482c2: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x4482c5: mov dword ptr [edx + 0xc], eax
  W32((uint32_t)(edx+0xcu),eax);
  // 0x4482c8: lea ecx, [ebp + 0x30]
  ecx=(uint32_t)((uint32_t)(ebp+0x30u));
  // 0x4482cb: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4482cd: lea edx, [esi + 0xa0]
  edx=(uint32_t)((uint32_t)(esi+0xa0u));
  // 0x4482d3: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x4482d5: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x4482d8: mov dword ptr [edx + 4], eax
  W32((uint32_t)(edx+0x4u),eax);
  // 0x4482db: mov eax, dword ptr [ecx + 8]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x4482de: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x4482e1: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x4482e4: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x4482e7: lea edx, [ebp + 0x20]
  edx=(uint32_t)((uint32_t)(ebp+0x20u));
  // 0x4482ea: mov ecx, dword ptr [edx]
  ecx=(uint32_t)(R32((uint32_t)(edx)));
  // 0x4482ec: lea eax, [esi + 0xb0]
  eax=(uint32_t)((uint32_t)(esi+0xb0u));
  // 0x4482f2: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x4482f4: mov ecx, dword ptr [edx + 4]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x4482f7: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
  // 0x4482fa: mov ecx, dword ptr [edx + 8]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x4482fd: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x448300: mov edx, dword ptr [edx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x448303: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x448306: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x448308: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x44830a: lea eax, [esi + 0xc0]
  eax=(uint32_t)((uint32_t)(esi+0xc0u));
  // 0x448310: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x448312: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x448315: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x448318: mov edx, dword ptr [ecx + 8]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x44831b: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x44831e: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x448321: mov dword ptr [eax + 0xc], ecx
  W32((uint32_t)(eax+0xcu),ecx);
  // 0x448324: mov edx, dword ptr [ebp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x448327: mov dword ptr [esi + 0x170], edx
  W32((uint32_t)(esi+0x170u),edx);
  // 0x44832d: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x44832f: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x448331: lea eax, [esi + 0x180]
  eax=(uint32_t)((uint32_t)(esi+0x180u));
  // 0x448337: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x448339: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x44833c: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x44833f: mov edx, dword ptr [ecx + 8]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x448342: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x448345: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x448348: mov dword ptr [eax + 0xc], ecx
  W32((uint32_t)(eax+0xcu),ecx);
  // 0x44834b: mov ebx, dword ptr [esp + 0x30]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x44834f: sar ebx, 8
  { uint32_t n=0x8u, a=ebx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x448352: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x448354: jl 0x4483a2
  if ((((fr>>31)&1u))) goto L_004483a2;
  // 0x448356: cmp ebx, 0xfff
  { uint32_t a=ebx, b=0xfffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44835c: jg 0x4483a2
  if (((int32_t)fa>(int32_t)fb)) goto L_004483a2;
  // 0x44835e: mov edi, edi
  edi=(uint32_t)(edi);
L_00448360:;
  // 0x448360: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x448364: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x448366: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x448368: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x448369: call 0x6788b0
  esp-=4; W32(esp,0x44836eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006788b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44836e: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x448371: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x448373: jne 0x448360
  if ((fr!=0)) goto L_00448360;
  // 0x448375: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x448379: mov ecx, dword ptr [esp + 0x3c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x44837d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x44837e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44837f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x448380: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x448381: call 0x453e40
  esp-=4; W32(esp,0x448386u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00453e40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x448386: mov edx, dword ptr [esp + 0x28]
  edx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x44838a: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x44838e: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x448390: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x448391: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x448392: mov dword ptr [eax + 0x80], esi
  W32((uint32_t)(eax+0x80u),esi);
  // 0x448398: call 0x6788a0
  esp-=4; W32(esp,0x44839du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006788a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44839d: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4483a0: jmp 0x4483a8
  goto L_004483a8;
L_004483a2:;
  // 0x4483a2: inc dword ptr [0x7f7870]
  { uint32_t r=(R32((uint32_t)(0x7f7870u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x7f7870u),r); }
L_004483a8:;
  // 0x4483a8: mov esi, dword ptr [esp + 0x1c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
L_004483ac:;
  // 0x4483ac: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4483b0: mov ebx, dword ptr [esp + 0x40]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x4483b4: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4483b5: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4483b7: mov dword ptr [esp + 0x40], ebp
  W32((uint32_t)(esp+0x40u),ebp);
  // 0x4483bb: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x4483bf: jl 0x448183
  if (((int32_t)fa<(int32_t)fb)) goto L_00448183;
L_004483c5:;
  // 0x4483c5: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4483c6: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4483c7: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4483c8: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4483c9: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_004483d0:;
  // 0x4483d0: mov eax, dword ptr [esp]
  eax=(uint32_t)(R32((uint32_t)(esp)));
  // 0x4483d4: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4483d6: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4483d8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4483d9: call 0x6788b0
  esp-=4; W32(esp,0x4483deu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006788b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4483de: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4483e1: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4483e3: jne 0x4483d0
  if ((fr!=0)) goto L_004483d0;
  // 0x4483e5: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4483e8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004483f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4483f0: sub esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4483f3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4483f4: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4483f5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4483f6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4483f7: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x4483f9: call 0x678870
  esp-=4; W32(esp,0x4483feu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678870(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4483fe: mov edi, dword ptr [0x7119da0]
  edi=(uint32_t)(R32((uint32_t)(0x7119da0u)));
  // 0x448404: mov esi, dword ptr [esp + 0x44]
  esi=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x448408: mov ecx, dword ptr [edi + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x18u)));
  // 0x44840b: mov edx, dword ptr [0x6b28e0]
  edx=(uint32_t)(R32((uint32_t)(0x6b28e0u)));
  // 0x448411: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x448415: mov eax, dword ptr [esi + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x3cu)));
  // 0x448418: add eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x44841a: mov dword ptr [esp + 0x44], eax
  W32((uint32_t)(esp+0x44u),eax);
  // 0x44841e: mov eax, dword ptr [edi + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(edi+0x1cu)));
  // 0x448421: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x448424: add ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x448426: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x448429: sub eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x44842b: add eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x44842d: mov edi, dword ptr [esi + 0x38]
  edi=(uint32_t)(R32((uint32_t)(esi+0x38u)));
  // 0x448430: movzx esi, word ptr [edi + esi]
  esi=(uint32_t)(R16((uint32_t)(edi+esi)));
  // 0x448434: mov edi, dword ptr [0x6b4540]
  edi=(uint32_t)(R32((uint32_t)(0x6b4540u)));
  // 0x44843a: mov esi, dword ptr [edi + esi*4 + 0x60a0]
  esi=(uint32_t)(R32((uint32_t)(edi+esi*4u+0x60a0u)));
  // 0x448441: add edx, 0x860
  { uint32_t a=edx, b=0x860u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x448447: mov dword ptr [edx + 0x1d0], esi
  W32((uint32_t)(edx+0x1d0u),esi);
  // 0x44844d: mov dword ptr [edx + 0x20], esi
  W32((uint32_t)(edx+0x20u),esi);
  // 0x448450: mov esi, dword ptr [esp + 0x44]
  esi=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x448454: mov esi, dword ptr [esi]
  esi=(uint32_t)(R32((uint32_t)(esi)));
  // 0x448456: sar eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x448459: mov dword ptr [esp + 0x28], edx
  W32((uint32_t)(esp+0x28u),edx);
  // 0x44845d: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x44845f: mov dword ptr [edx + 0x1e0], esi
  W32((uint32_t)(edx+0x1e0u),esi);
  // 0x448465: mov dword ptr [edx + 0x30], esi
  W32((uint32_t)(edx+0x30u),esi);
  // 0x448468: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x44846a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44846d: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x44846f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x448471: mov dword ptr [esp + 0x14], ebp
  W32((uint32_t)(esp+0x14u),ebp);
  // 0x448475: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
  // 0x448479: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x44847d: mov dword ptr [esp + 0x20], edx
  W32((uint32_t)(esp+0x20u),edx);
  // 0x448481: jle 0x44872d
  if (((fr==0||((fr>>31)&1u)))) goto L_0044872d;
  // 0x448487: jmp 0x448490
  goto L_00448490;
L_00448490:;
  // 0x448490: mov edx, dword ptr [ecx + edx*4]
  edx=(uint32_t)(R32((uint32_t)(ecx+edx*4u)));
  // 0x448493: mov esi, dword ptr [0x7119da0]
  esi=(uint32_t)(R32((uint32_t)(0x7119da0u)));
  // 0x448499: mov edi, edx
  edi=(uint32_t)(edx);
  // 0x44849b: and edi, 0x3ff
  { uint32_t r=edi&0x3ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4484a1: shl edi, 4
  { uint32_t n=0x4u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x4484a4: add edi, esi
  { uint32_t a=edi, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4484a6: test dh, dh
  { uint32_t r=((edx>>8)&0xffu)&((edx>>8)&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4484a8: js 0x448718
  if ((((fr>>7)&1u))) goto L_00448718;
  // 0x4484ae: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x4484b0: call 0x454150
  esp-=4; W32(esp,0x4484b5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00454150(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4484b5: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4484b8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4484ba: mov dword ptr [esp + 0x40], eax
  W32((uint32_t)(esp+0x40u),eax);
  // 0x4484be: je 0x44872d
  if ((fr==0)) goto L_0044872d;
  // 0x4484c4: mov esi, dword ptr [esp + 0x14]
  esi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4484c8: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x4484cc: xor esi, 1
  { uint32_t r=esi^0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4484cf: mov dword ptr [esp + 0x14], esi
  W32((uint32_t)(esp+0x14u),esi);
  // 0x4484d3: imul esi, esi, 0x1b0
  { int64_t p=(int64_t)(int32_t)esi*(int32_t)0x1b0u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); esi=(uint32_t)(r); }
  // 0x4484d9: add esi, edx
  { uint32_t a=esi, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4484db: lea eax, [ebx + 0x30]
  eax=(uint32_t)((uint32_t)(ebx+0x30u));
  // 0x4484de: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4484e0: lea ecx, [esi + 0x40]
  ecx=(uint32_t)((uint32_t)(esi+0x40u));
  // 0x4484e3: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x4484e5: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4484e8: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x4484eb: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4484ee: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x4484f1: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x4484f4: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x4484f7: lea ecx, [ebx + 0x20]
  ecx=(uint32_t)((uint32_t)(ebx+0x20u));
  // 0x4484fa: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4484fc: lea edx, [esi + 0x50]
  edx=(uint32_t)((uint32_t)(esi+0x50u));
  // 0x4484ff: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x448501: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x448504: mov dword ptr [edx + 4], eax
  W32((uint32_t)(edx+0x4u),eax);
  // 0x448507: mov eax, dword ptr [ecx + 8]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x44850a: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x44850d: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x448510: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x448513: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x448515: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x448517: lea edx, [esi + 0x60]
  edx=(uint32_t)((uint32_t)(esi+0x60u));
  // 0x44851a: mov dword ptr [edx], ecx
  W32((uint32_t)(edx),ecx);
  // 0x44851c: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x44851f: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x448522: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x448525: mov dword ptr [edx + 8], ecx
  W32((uint32_t)(edx+0x8u),ecx);
  // 0x448528: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x44852b: mov dword ptr [edx + 0xc], eax
  W32((uint32_t)(edx+0xcu),eax);
  // 0x44852e: lea ecx, [ebx + 0x10]
  ecx=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x448531: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x448533: lea edx, [esi + 0x110]
  edx=(uint32_t)((uint32_t)(esi+0x110u));
  // 0x448539: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x44853b: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x44853e: mov dword ptr [edx + 4], eax
  W32((uint32_t)(edx+0x4u),eax);
  // 0x448541: mov eax, dword ptr [ecx + 8]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x448544: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x448547: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x44854a: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x44854d: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x44854f: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x448551: lea edx, [esi + 0x130]
  edx=(uint32_t)((uint32_t)(esi+0x130u));
  // 0x448557: mov dword ptr [edx], ecx
  W32((uint32_t)(edx),ecx);
  // 0x448559: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x44855c: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x44855f: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x448562: mov dword ptr [edx + 8], ecx
  W32((uint32_t)(edx+0x8u),ecx);
  // 0x448565: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x448568: mov dword ptr [edx + 0xc], eax
  W32((uint32_t)(edx+0xcu),eax);
  // 0x44856b: mov ecx, dword ptr [ebx + 0x34]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x34u)));
  // 0x44856e: mov dword ptr [esi + 0x114], ecx
  W32((uint32_t)(esi+0x114u),ecx);
  // 0x448574: lea edx, [ebp + 0x30]
  edx=(uint32_t)((uint32_t)(ebp+0x30u));
  // 0x448577: mov ecx, dword ptr [edx]
  ecx=(uint32_t)(R32((uint32_t)(edx)));
  // 0x448579: lea eax, [esi + 0x70]
  eax=(uint32_t)((uint32_t)(esi+0x70u));
  // 0x44857c: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x44857e: mov ecx, dword ptr [edx + 4]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x448581: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
  // 0x448584: mov ecx, dword ptr [edx + 8]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x448587: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x44858a: mov edx, dword ptr [edx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x44858d: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x448590: lea eax, [ebp + 0x20]
  eax=(uint32_t)((uint32_t)(ebp+0x20u));
  // 0x448593: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x448595: lea ecx, [esi + 0x80]
  ecx=(uint32_t)((uint32_t)(esi+0x80u));
  // 0x44859b: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x44859d: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4485a0: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x4485a3: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4485a6: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x4485a9: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x4485ac: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x4485af: mov edx, ebp
  edx=(uint32_t)(ebp);
  // 0x4485b1: mov eax, dword ptr [edx]
  eax=(uint32_t)(R32((uint32_t)(edx)));
  // 0x4485b3: lea ecx, [esi + 0x90]
  ecx=(uint32_t)((uint32_t)(esi+0x90u));
  // 0x4485b9: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x4485bb: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x4485be: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x4485c1: mov eax, dword ptr [edx + 8]
  eax=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x4485c4: mov dword ptr [ecx + 8], eax
  W32((uint32_t)(ecx+0x8u),eax);
  // 0x4485c7: mov edx, dword ptr [edx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x4485ca: mov dword ptr [ecx + 0xc], edx
  W32((uint32_t)(ecx+0xcu),edx);
  // 0x4485cd: lea eax, [ebp + 0x10]
  eax=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x4485d0: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4485d2: lea ecx, [esi + 0x140]
  ecx=(uint32_t)((uint32_t)(esi+0x140u));
  // 0x4485d8: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x4485da: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4485dd: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x4485e0: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4485e3: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x4485e6: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x4485e9: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x4485ec: mov edx, ebp
  edx=(uint32_t)(ebp);
  // 0x4485ee: mov eax, dword ptr [edx]
  eax=(uint32_t)(R32((uint32_t)(edx)));
  // 0x4485f0: lea ecx, [esi + 0x160]
  ecx=(uint32_t)((uint32_t)(esi+0x160u));
  // 0x4485f6: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x4485f8: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x4485fb: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x4485fe: mov eax, dword ptr [edx + 8]
  eax=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x448601: mov dword ptr [ecx + 8], eax
  W32((uint32_t)(ecx+0x8u),eax);
  // 0x448604: mov edx, dword ptr [edx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x448607: mov dword ptr [ecx + 0xc], edx
  W32((uint32_t)(ecx+0xcu),edx);
  // 0x44860a: mov eax, dword ptr [ebp + 0x34]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x34u)));
  // 0x44860d: mov dword ptr [esi + 0x144], eax
  W32((uint32_t)(esi+0x144u),eax);
  // 0x448613: lea ecx, [edi + 0x30]
  ecx=(uint32_t)((uint32_t)(edi+0x30u));
  // 0x448616: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x448618: lea edx, [esi + 0xa0]
  edx=(uint32_t)((uint32_t)(esi+0xa0u));
  // 0x44861e: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x448620: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x448623: mov dword ptr [edx + 4], eax
  W32((uint32_t)(edx+0x4u),eax);
  // 0x448626: mov eax, dword ptr [ecx + 8]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x448629: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x44862c: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x44862f: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x448632: lea edx, [edi + 0x20]
  edx=(uint32_t)((uint32_t)(edi+0x20u));
  // 0x448635: mov ecx, dword ptr [edx]
  ecx=(uint32_t)(R32((uint32_t)(edx)));
  // 0x448637: lea eax, [esi + 0xb0]
  eax=(uint32_t)((uint32_t)(esi+0xb0u));
  // 0x44863d: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x44863f: mov ecx, dword ptr [edx + 4]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x448642: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
  // 0x448645: mov ecx, dword ptr [edx + 8]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x448648: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x44864b: mov edx, dword ptr [edx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x44864e: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x448651: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x448653: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x448655: lea eax, [esi + 0xc0]
  eax=(uint32_t)((uint32_t)(esi+0xc0u));
  // 0x44865b: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x44865d: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x448660: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x448663: mov edx, dword ptr [ecx + 8]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x448666: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x448669: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x44866c: mov dword ptr [eax + 0xc], ecx
  W32((uint32_t)(eax+0xcu),ecx);
  // 0x44866f: lea edx, [edi + 0x10]
  edx=(uint32_t)((uint32_t)(edi+0x10u));
  // 0x448672: mov ecx, dword ptr [edx]
  ecx=(uint32_t)(R32((uint32_t)(edx)));
  // 0x448674: lea eax, [esi + 0x170]
  eax=(uint32_t)((uint32_t)(esi+0x170u));
  // 0x44867a: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x44867c: mov ecx, dword ptr [edx + 4]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x44867f: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
  // 0x448682: mov ecx, dword ptr [edx + 8]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x448685: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x448688: mov edx, dword ptr [edx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x44868b: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x44868e: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x448690: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x448692: lea eax, [esi + 0x190]
  eax=(uint32_t)((uint32_t)(esi+0x190u));
  // 0x448698: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x44869a: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x44869d: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x4486a0: mov edx, dword ptr [ecx + 8]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x4486a3: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x4486a6: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x4486a9: mov dword ptr [eax + 0xc], ecx
  W32((uint32_t)(eax+0xcu),ecx);
  // 0x4486ac: mov edx, dword ptr [edi + 0x34]
  edx=(uint32_t)(R32((uint32_t)(edi+0x34u)));
  // 0x4486af: mov dword ptr [esi + 0x174], edx
  W32((uint32_t)(esi+0x174u),edx);
  // 0x4486b5: mov ebx, dword ptr [esp + 0x30]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x4486b9: sar ebx, 8
  { uint32_t n=0x8u, a=ebx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4486bc: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4486be: jl 0x44870a
  if ((((fr>>31)&1u))) goto L_0044870a;
  // 0x4486c0: cmp ebx, 0xfff
  { uint32_t a=ebx, b=0xfffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4486c6: jg 0x44870a
  if (((int32_t)fa>(int32_t)fb)) goto L_0044870a;
L_004486c8:;
  // 0x4486c8: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4486cc: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4486ce: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4486d0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4486d1: call 0x6788b0
  esp-=4; W32(esp,0x4486d6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006788b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4486d6: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4486d9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4486db: jne 0x4486c8
  if ((fr!=0)) goto L_004486c8;
  // 0x4486dd: mov ecx, dword ptr [esp + 0x40]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x4486e1: mov edx, dword ptr [esp + 0x3c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x4486e5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4486e6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4486e7: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4486e8: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4486e9: call 0x453e40
  esp-=4; W32(esp,0x4486eeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00453e40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4486ee: mov ecx, dword ptr [esp + 0x50]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x4486f2: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4486f6: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x4486f8: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4486f9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4486fa: mov dword ptr [eax + 0x80], esi
  W32((uint32_t)(eax+0x80u),esi);
  // 0x448700: call 0x6788a0
  esp-=4; W32(esp,0x448705u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006788a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x448705: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x448708: jmp 0x448710
  goto L_00448710;
L_0044870a:;
  // 0x44870a: inc dword ptr [0x7f7870]
  { uint32_t r=(R32((uint32_t)(0x7f7870u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x7f7870u),r); }
L_00448710:;
  // 0x448710: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x448714: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
L_00448718:;
  // 0x448718: mov edx, dword ptr [esp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x44871c: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x44871d: cmp edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44871f: mov ebx, ebp
  ebx=(uint32_t)(ebp);
  // 0x448721: mov ebp, edi
  ebp=(uint32_t)(edi);
  // 0x448723: mov dword ptr [esp + 0x20], edx
  W32((uint32_t)(esp+0x20u),edx);
  // 0x448727: jl 0x448490
  if (((int32_t)fa<(int32_t)fb)) goto L_00448490;
L_0044872d:;
  // 0x44872d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x44872e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x44872f: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x448730: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_00448731:;
  // 0x448731: mov edx, dword ptr [esp]
  edx=(uint32_t)(R32((uint32_t)(esp)));
  // 0x448735: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x448737: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x448739: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x44873a: call 0x6788b0
  esp-=4; W32(esp,0x44873fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006788b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44873f: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x448742: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x448744: jne 0x448731
  if ((fr!=0)) goto L_00448731;
  // 0x448746: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x448749: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00448750(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x448750: sub esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x448753: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x448754: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x448755: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x448756: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x448757: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x448759: call 0x678870
  esp-=4; W32(esp,0x44875eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678870(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44875e: mov ebp, dword ptr [esp + 0x44]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x448762: mov edx, dword ptr [0x6b4540]
  edx=(uint32_t)(R32((uint32_t)(0x6b4540u)));
  // 0x448768: mov edi, dword ptr [0x6b28e0]
  edi=(uint32_t)(R32((uint32_t)(0x6b28e0u)));
  // 0x44876e: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x448772: mov eax, dword ptr [ebp + 0x38]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x38u)));
  // 0x448775: movzx ecx, word ptr [eax + ebp]
  ecx=(uint32_t)(R16((uint32_t)(eax+ebp)));
  // 0x448779: lea eax, [edx + ecx*4 + 0x60a0]
  eax=(uint32_t)((uint32_t)(edx+ecx*4u+0x60a0u));
  // 0x448780: mov ecx, dword ptr [0x7119da0]
  ecx=(uint32_t)(R32((uint32_t)(0x7119da0u)));
  // 0x448786: mov esi, dword ptr [ecx + 0x1c]
  esi=(uint32_t)(R32((uint32_t)(ecx+0x1cu)));
  // 0x448789: mov dword ptr [esp + 0x24], eax
  W32((uint32_t)(esp+0x24u),eax);
  // 0x44878d: mov eax, dword ptr [ebp + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x3cu)));
  // 0x448790: add eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x448792: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x448796: mov eax, dword ptr [ecx + 0x18]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x18u)));
  // 0x448799: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x44879c: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x44879e: shl esi, 4
  { uint32_t n=0x4u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x4487a1: sub esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4487a3: add esi, ecx
  { uint32_t a=esi, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4487a5: lea ecx, [esp + 0x2c]
  ecx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x4487a9: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4487ab: sar esi, 2
  { uint32_t n=0x2u, a=esi, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x4487ae: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4487af: add edi, 0x500
  { uint32_t a=edi, b=0x500u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4487b5: mov dword ptr [esp + 0x1c], ebx
  W32((uint32_t)(esp+0x1cu),ebx);
  // 0x4487b9: mov dword ptr [esp + 0x2c], eax
  W32((uint32_t)(esp+0x2cu),eax);
  // 0x4487bd: mov dword ptr [esp + 0x24], esi
  W32((uint32_t)(esp+0x24u),esi);
  // 0x4487c1: mov dword ptr [esp + 0x48], ebx
  W32((uint32_t)(esp+0x48u),ebx);
  // 0x4487c5: call 0x449f90
  esp-=4; W32(esp,0x4487cau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00449f90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4487ca: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4487cd: fld dword ptr [esp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x4487d1: fmul dword ptr [ebp + 0x80]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x80u))); y1=y1*v; }
  // 0x4487d7: call 0x662c40
  esp-=4; W32(esp,0x4487dcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4487dc: mov dword ptr [edi + 0x210], eax
  W32((uint32_t)(edi+0x210u),eax);
  // 0x4487e2: mov dword ptr [edi + 0x60], eax
  W32((uint32_t)(edi+0x60u),eax);
  // 0x4487e5: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x4487e9: fmul dword ptr [ebp + 0x84]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x84u))); y1=y1*v; }
  // 0x4487ef: call 0x662c40
  esp-=4; W32(esp,0x4487f4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4487f4: mov dword ptr [edi + 0x214], eax
  W32((uint32_t)(edi+0x214u),eax);
  // 0x4487fa: mov dword ptr [edi + 0x64], eax
  W32((uint32_t)(edi+0x64u),eax);
  // 0x4487fd: fld dword ptr [esp + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x448801: fmul dword ptr [ebp + 0x88]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x88u))); y1=y1*v; }
  // 0x448807: call 0x662c40
  esp-=4; W32(esp,0x44880cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44880c: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x448810: mov dword ptr [edi + 0x218], eax
  W32((uint32_t)(edi+0x218u),eax);
  // 0x448816: mov dword ptr [edi + 0x68], eax
  W32((uint32_t)(edi+0x68u),eax);
  // 0x448819: mov eax, 0x80
  eax=(uint32_t)(0x80u);
  // 0x44881e: mov dword ptr [edi + 0x21c], eax
  W32((uint32_t)(edi+0x21cu),eax);
  // 0x448824: mov dword ptr [edi + 0x6c], eax
  W32((uint32_t)(edi+0x6cu),eax);
  // 0x448827: mov edx, dword ptr [0x7119dbc]
  edx=(uint32_t)(R32((uint32_t)(0x7119dbcu)));
  // 0x44882d: mov dword ptr [edi + 0x290], edx
  W32((uint32_t)(edi+0x290u),edx);
  // 0x448833: mov eax, dword ptr [0x7119dbc]
  eax=(uint32_t)(R32((uint32_t)(0x7119dbcu)));
  // 0x448838: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x44883c: mov dword ptr [edi + 0xe0], eax
  W32((uint32_t)(edi+0xe0u),eax);
  // 0x448842: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x448844: mov dword ptr [edi + 0x2b0], eax
  W32((uint32_t)(edi+0x2b0u),eax);
  // 0x44884a: mov dword ptr [edi + 0x100], eax
  W32((uint32_t)(edi+0x100u),eax);
  // 0x448850: mov eax, dword ptr [edx]
  eax=(uint32_t)(R32((uint32_t)(edx)));
  // 0x448852: mov dword ptr [edi + 0x2c0], eax
  W32((uint32_t)(edi+0x2c0u),eax);
  // 0x448858: mov dword ptr [edi + 0x110], eax
  W32((uint32_t)(edi+0x110u),eax);
  // 0x44885e: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x448860: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x448862: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x448866: jle 0x448aba
  if (((fr==0||((fr>>31)&1u)))) goto L_00448aba;
  // 0x44886c: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_00448870:;
  // 0x448870: mov ecx, dword ptr [esp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x448874: mov eax, dword ptr [ecx + eax*4]
  eax=(uint32_t)(R32((uint32_t)(ecx+eax*4u)));
  // 0x448877: mov edx, dword ptr [0x7119da0]
  edx=(uint32_t)(R32((uint32_t)(0x7119da0u)));
  // 0x44887d: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x44887f: and ebp, 0x3ff
  { uint32_t r=ebp&0x3ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x448885: shl ebp, 4
  { uint32_t n=0x4u, a=ebp, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); } }
  // 0x448888: add ebp, edx
  { uint32_t a=ebp, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x44888a: test ah, ah
  { uint32_t r=((eax>>8)&0xffu)&((eax>>8)&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x44888c: js 0x448aa1
  if ((((fr>>7)&1u))) goto L_00448aa1;
  // 0x448892: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x448894: call 0x454150
  esp-=4; W32(esp,0x448899u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00454150(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x448899: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44889c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x44889e: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x4488a2: je 0x448aba
  if ((fr==0)) goto L_00448aba;
  // 0x4488a8: mov edx, dword ptr [ebx + 0x10]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x10u)));
  // 0x4488ab: mov esi, dword ptr [esp + 0x14]
  esi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4488af: xor esi, 1
  { uint32_t r=esi^0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4488b2: mov dword ptr [esp + 0x14], esi
  W32((uint32_t)(esp+0x14u),esi);
  // 0x4488b6: imul esi, esi, 0x1b0
  { int64_t p=(int64_t)(int32_t)esi*(int32_t)0x1b0u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); esi=(uint32_t)(r); }
  // 0x4488bc: mov dword ptr [esi + edi + 0x70], edx
  W32((uint32_t)(esi+edi+0x70u),edx);
  // 0x4488c0: add esi, edi
  { uint32_t a=esi, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4488c2: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x4488c4: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4488c6: lea eax, [esi + 0x80]
  eax=(uint32_t)((uint32_t)(esi+0x80u));
  // 0x4488cc: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x4488ce: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x4488d1: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x4488d4: mov edx, dword ptr [ecx + 8]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x4488d7: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x4488da: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x4488dd: mov dword ptr [eax + 0xc], ecx
  W32((uint32_t)(eax+0xcu),ecx);
  // 0x4488e0: lea edx, [ebx + 0x30]
  edx=(uint32_t)((uint32_t)(ebx+0x30u));
  // 0x4488e3: mov ecx, dword ptr [edx]
  ecx=(uint32_t)(R32((uint32_t)(edx)));
  // 0x4488e5: lea eax, [esi + 0x120]
  eax=(uint32_t)((uint32_t)(esi+0x120u));
  // 0x4488eb: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x4488ed: mov ecx, dword ptr [edx + 4]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x4488f0: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
  // 0x4488f3: mov ecx, dword ptr [edx + 8]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x4488f6: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x4488f9: mov edx, dword ptr [edx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x4488fc: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x4488ff: lea eax, [ebx + 0x20]
  eax=(uint32_t)((uint32_t)(ebx+0x20u));
  // 0x448902: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x448904: lea ecx, [esi + 0x130]
  ecx=(uint32_t)((uint32_t)(esi+0x130u));
  // 0x44890a: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x44890c: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x44890f: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x448912: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x448915: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x448918: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x44891b: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x44891e: mov edx, dword ptr [ebx]
  edx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x448920: lea ecx, [esi + 0x140]
  ecx=(uint32_t)((uint32_t)(esi+0x140u));
  // 0x448926: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x448928: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x44892b: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x44892e: mov edx, dword ptr [ebx + 8]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x448931: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x448934: mov eax, dword ptr [ebx + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebx+0xcu)));
  // 0x448937: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x44893a: mov eax, dword ptr [esp + 0x40]
  eax=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x44893e: mov ecx, dword ptr [eax + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x10u)));
  // 0x448941: mov dword ptr [esi + 0x90], ecx
  W32((uint32_t)(esi+0x90u),ecx);
  // 0x448947: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x448949: mov ebx, dword ptr [ecx]
  ebx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x44894b: lea edx, [esi + 0xa0]
  edx=(uint32_t)((uint32_t)(esi+0xa0u));
  // 0x448951: mov dword ptr [edx], ebx
  W32((uint32_t)(edx),ebx);
  // 0x448953: mov ebx, dword ptr [ecx + 4]
  ebx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x448956: mov dword ptr [edx + 4], ebx
  W32((uint32_t)(edx+0x4u),ebx);
  // 0x448959: mov ebx, dword ptr [ecx + 8]
  ebx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x44895c: mov dword ptr [edx + 8], ebx
  W32((uint32_t)(edx+0x8u),ebx);
  // 0x44895f: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x448962: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x448965: lea edx, [eax + 0x30]
  edx=(uint32_t)((uint32_t)(eax+0x30u));
  // 0x448968: mov ebx, dword ptr [edx]
  ebx=(uint32_t)(R32((uint32_t)(edx)));
  // 0x44896a: lea ecx, [esi + 0x150]
  ecx=(uint32_t)((uint32_t)(esi+0x150u));
  // 0x448970: mov dword ptr [ecx], ebx
  W32((uint32_t)(ecx),ebx);
  // 0x448972: mov ebx, dword ptr [edx + 4]
  ebx=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x448975: mov dword ptr [ecx + 4], ebx
  W32((uint32_t)(ecx+0x4u),ebx);
  // 0x448978: mov ebx, dword ptr [edx + 8]
  ebx=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x44897b: mov dword ptr [ecx + 8], ebx
  W32((uint32_t)(ecx+0x8u),ebx);
  // 0x44897e: mov edx, dword ptr [edx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x448981: mov dword ptr [ecx + 0xc], edx
  W32((uint32_t)(ecx+0xcu),edx);
  // 0x448984: lea ecx, [eax + 0x20]
  ecx=(uint32_t)((uint32_t)(eax+0x20u));
  // 0x448987: mov ebx, dword ptr [ecx]
  ebx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x448989: lea edx, [esi + 0x160]
  edx=(uint32_t)((uint32_t)(esi+0x160u));
  // 0x44898f: mov dword ptr [edx], ebx
  W32((uint32_t)(edx),ebx);
  // 0x448991: mov ebx, dword ptr [ecx + 4]
  ebx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x448994: mov dword ptr [edx + 4], ebx
  W32((uint32_t)(edx+0x4u),ebx);
  // 0x448997: mov ebx, dword ptr [ecx + 8]
  ebx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x44899a: mov dword ptr [edx + 8], ebx
  W32((uint32_t)(edx+0x8u),ebx);
  // 0x44899d: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x4489a0: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x4489a3: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4489a5: lea edx, [esi + 0x170]
  edx=(uint32_t)((uint32_t)(esi+0x170u));
  // 0x4489ab: mov dword ptr [edx], ecx
  W32((uint32_t)(edx),ecx);
  // 0x4489ad: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4489b0: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x4489b3: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4489b6: mov dword ptr [edx + 8], ecx
  W32((uint32_t)(edx+0x8u),ecx);
  // 0x4489b9: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x4489bc: mov dword ptr [edx + 0xc], eax
  W32((uint32_t)(edx+0xcu),eax);
  // 0x4489bf: mov ecx, dword ptr [ebp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x4489c2: mov dword ptr [esi + 0xb0], ecx
  W32((uint32_t)(esi+0xb0u),ecx);
  // 0x4489c8: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x4489ca: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4489cc: lea edx, [esi + 0xc0]
  edx=(uint32_t)((uint32_t)(esi+0xc0u));
  // 0x4489d2: mov dword ptr [edx], ecx
  W32((uint32_t)(edx),ecx);
  // 0x4489d4: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4489d7: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x4489da: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4489dd: mov dword ptr [edx + 8], ecx
  W32((uint32_t)(edx+0x8u),ecx);
  // 0x4489e0: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x4489e3: mov dword ptr [edx + 0xc], eax
  W32((uint32_t)(edx+0xcu),eax);
  // 0x4489e6: lea ecx, [ebp + 0x30]
  ecx=(uint32_t)((uint32_t)(ebp+0x30u));
  // 0x4489e9: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4489eb: lea edx, [esi + 0x180]
  edx=(uint32_t)((uint32_t)(esi+0x180u));
  // 0x4489f1: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x4489f3: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x4489f6: mov dword ptr [edx + 4], eax
  W32((uint32_t)(edx+0x4u),eax);
  // 0x4489f9: mov eax, dword ptr [ecx + 8]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x4489fc: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x4489ff: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x448a02: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x448a05: lea edx, [ebp + 0x20]
  edx=(uint32_t)((uint32_t)(ebp+0x20u));
  // 0x448a08: mov ecx, dword ptr [edx]
  ecx=(uint32_t)(R32((uint32_t)(edx)));
  // 0x448a0a: lea eax, [esi + 0x190]
  eax=(uint32_t)((uint32_t)(esi+0x190u));
  // 0x448a10: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x448a12: mov ecx, dword ptr [edx + 4]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x448a15: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
  // 0x448a18: mov ecx, dword ptr [edx + 8]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x448a1b: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x448a1e: mov edx, dword ptr [edx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x448a21: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x448a24: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x448a26: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x448a28: lea eax, [esi + 0x1a0]
  eax=(uint32_t)((uint32_t)(esi+0x1a0u));
  // 0x448a2e: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x448a30: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x448a33: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x448a36: mov edx, dword ptr [ecx + 8]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x448a39: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x448a3c: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x448a3f: mov dword ptr [eax + 0xc], ecx
  W32((uint32_t)(eax+0xcu),ecx);
  // 0x448a42: mov ebx, dword ptr [esp + 0x30]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x448a46: sar ebx, 8
  { uint32_t n=0x8u, a=ebx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x448a49: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x448a4b: jl 0x448a97
  if ((((fr>>31)&1u))) goto L_00448a97;
  // 0x448a4d: cmp ebx, 0xfff
  { uint32_t a=ebx, b=0xfffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x448a53: jg 0x448a97
  if (((int32_t)fa>(int32_t)fb)) goto L_00448a97;
L_00448a55:;
  // 0x448a55: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x448a59: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x448a5b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x448a5d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x448a5e: call 0x6788b0
  esp-=4; W32(esp,0x448a63u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006788b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x448a63: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x448a66: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x448a68: jne 0x448a55
  if ((fr!=0)) goto L_00448a55;
  // 0x448a6a: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x448a6e: mov ecx, dword ptr [esp + 0x3c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x448a72: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x448a73: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x448a74: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x448a75: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x448a76: call 0x453e40
  esp-=4; W32(esp,0x448a7bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00453e40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x448a7b: mov edx, dword ptr [esp + 0x28]
  edx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x448a7f: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x448a83: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x448a85: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x448a86: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x448a87: mov dword ptr [eax + 0x80], esi
  W32((uint32_t)(eax+0x80u),esi);
  // 0x448a8d: call 0x6788a0
  esp-=4; W32(esp,0x448a92u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006788a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x448a92: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x448a95: jmp 0x448a9d
  goto L_00448a9d;
L_00448a97:;
  // 0x448a97: inc dword ptr [0x7f7870]
  { uint32_t r=(R32((uint32_t)(0x7f7870u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x7f7870u),r); }
L_00448a9d:;
  // 0x448a9d: mov esi, dword ptr [esp + 0x1c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
L_00448aa1:;
  // 0x448aa1: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x448aa5: mov ebx, dword ptr [esp + 0x40]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x448aa9: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x448aaa: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x448aac: mov dword ptr [esp + 0x40], ebp
  W32((uint32_t)(esp+0x40u),ebp);
  // 0x448ab0: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x448ab4: jl 0x448870
  if (((int32_t)fa<(int32_t)fb)) goto L_00448870;
L_00448aba:;
  // 0x448aba: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x448abb: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x448abc: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x448abd: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x448abe: mov edi, edi
  edi=(uint32_t)(edi);
L_00448ac0:;
  // 0x448ac0: mov eax, dword ptr [esp]
  eax=(uint32_t)(R32((uint32_t)(esp)));
  // 0x448ac4: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x448ac6: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x448ac8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x448ac9: call 0x6788b0
  esp-=4; W32(esp,0x448aceu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006788b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x448ace: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x448ad1: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x448ad3: jne 0x448ac0
  if ((fr!=0)) goto L_00448ac0;
  // 0x448ad5: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x448ad8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00448f80(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x448f80: sub esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x448f83: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x448f84: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x448f85: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x448f86: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x448f87: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x448f89: call 0x678870
  esp-=4; W32(esp,0x448f8eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678870(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x448f8e: mov edi, dword ptr [0x7119da0]
  edi=(uint32_t)(R32((uint32_t)(0x7119da0u)));
  // 0x448f94: mov esi, dword ptr [esp + 0x44]
  esi=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x448f98: mov ecx, dword ptr [edi + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x18u)));
  // 0x448f9b: mov edx, dword ptr [0x6b28e0]
  edx=(uint32_t)(R32((uint32_t)(0x6b28e0u)));
  // 0x448fa1: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x448fa5: mov eax, dword ptr [esi + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x3cu)));
  // 0x448fa8: add eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x448faa: mov dword ptr [esp + 0x44], eax
  W32((uint32_t)(esp+0x44u),eax);
  // 0x448fae: mov eax, dword ptr [edi + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(edi+0x1cu)));
  // 0x448fb1: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x448fb4: add ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x448fb6: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x448fb9: sub eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x448fbb: add eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x448fbd: mov edi, dword ptr [esi + 0x38]
  edi=(uint32_t)(R32((uint32_t)(esi+0x38u)));
  // 0x448fc0: movzx esi, word ptr [edi + esi]
  esi=(uint32_t)(R16((uint32_t)(edi+esi)));
  // 0x448fc4: mov edi, dword ptr [0x6b4540]
  edi=(uint32_t)(R32((uint32_t)(0x6b4540u)));
  // 0x448fca: mov esi, dword ptr [edi + esi*4 + 0x60a0]
  esi=(uint32_t)(R32((uint32_t)(edi+esi*4u+0x60a0u)));
  // 0x448fd1: add edx, 0x860
  { uint32_t a=edx, b=0x860u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x448fd7: mov dword ptr [edx + 0x1d0], esi
  W32((uint32_t)(edx+0x1d0u),esi);
  // 0x448fdd: mov dword ptr [edx + 0x20], esi
  W32((uint32_t)(edx+0x20u),esi);
  // 0x448fe0: mov esi, dword ptr [esp + 0x44]
  esi=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x448fe4: mov esi, dword ptr [esi]
  esi=(uint32_t)(R32((uint32_t)(esi)));
  // 0x448fe6: sar eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x448fe9: mov dword ptr [esp + 0x28], edx
  W32((uint32_t)(esp+0x28u),edx);
  // 0x448fed: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x448fef: mov dword ptr [edx + 0x1e0], esi
  W32((uint32_t)(edx+0x1e0u),esi);
  // 0x448ff5: mov dword ptr [edx + 0x30], esi
  W32((uint32_t)(edx+0x30u),esi);
  // 0x448ff8: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x448ffa: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x448ffd: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x448fff: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x449001: mov dword ptr [esp + 0x14], ebp
  W32((uint32_t)(esp+0x14u),ebp);
  // 0x449005: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
  // 0x449009: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x44900d: mov dword ptr [esp + 0x20], edx
  W32((uint32_t)(esp+0x20u),edx);
  // 0x449011: jle 0x4492e7
  if (((fr==0||((fr>>31)&1u)))) goto L_004492e7;
  // 0x449017: jmp 0x449020
  goto L_00449020;
L_00449020:;
  // 0x449020: mov edx, dword ptr [ecx + edx*4]
  edx=(uint32_t)(R32((uint32_t)(ecx+edx*4u)));
  // 0x449023: mov esi, dword ptr [0x7119da0]
  esi=(uint32_t)(R32((uint32_t)(0x7119da0u)));
  // 0x449029: mov edi, edx
  edi=(uint32_t)(edx);
  // 0x44902b: and edi, 0x3ff
  { uint32_t r=edi&0x3ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x449031: shl edi, 4
  { uint32_t n=0x4u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x449034: add edi, esi
  { uint32_t a=edi, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x449036: test dh, dh
  { uint32_t r=((edx>>8)&0xffu)&((edx>>8)&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x449038: js 0x4492d2
  if ((((fr>>7)&1u))) goto L_004492d2;
  // 0x44903e: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x449040: call 0x454150
  esp-=4; W32(esp,0x449045u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00454150(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x449045: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x449048: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x44904a: mov dword ptr [esp + 0x40], eax
  W32((uint32_t)(esp+0x40u),eax);
  // 0x44904e: je 0x4492e7
  if ((fr==0)) goto L_004492e7;
  // 0x449054: mov esi, dword ptr [esp + 0x14]
  esi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x449058: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x44905c: xor esi, 1
  { uint32_t r=esi^0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x44905f: mov dword ptr [esp + 0x14], esi
  W32((uint32_t)(esp+0x14u),esi);
  // 0x449063: imul esi, esi, 0x1b0
  { int64_t p=(int64_t)(int32_t)esi*(int32_t)0x1b0u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); esi=(uint32_t)(r); }
  // 0x449069: add esi, edx
  { uint32_t a=esi, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44906b: lea eax, [ebx + 0x30]
  eax=(uint32_t)((uint32_t)(ebx+0x30u));
  // 0x44906e: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x449070: lea ecx, [esi + 0x40]
  ecx=(uint32_t)((uint32_t)(esi+0x40u));
  // 0x449073: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x449075: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x449078: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x44907b: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x44907e: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x449081: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x449084: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x449087: lea ecx, [ebx + 0x20]
  ecx=(uint32_t)((uint32_t)(ebx+0x20u));
  // 0x44908a: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x44908c: lea edx, [esi + 0x50]
  edx=(uint32_t)((uint32_t)(esi+0x50u));
  // 0x44908f: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x449091: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x449094: mov dword ptr [edx + 4], eax
  W32((uint32_t)(edx+0x4u),eax);
  // 0x449097: mov eax, dword ptr [ecx + 8]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x44909a: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x44909d: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x4490a0: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x4490a3: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x4490a5: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4490a7: lea edx, [esi + 0x60]
  edx=(uint32_t)((uint32_t)(esi+0x60u));
  // 0x4490aa: mov dword ptr [edx], ecx
  W32((uint32_t)(edx),ecx);
  // 0x4490ac: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4490af: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x4490b2: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4490b5: mov dword ptr [edx + 8], ecx
  W32((uint32_t)(edx+0x8u),ecx);
  // 0x4490b8: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x4490bb: mov dword ptr [edx + 0xc], eax
  W32((uint32_t)(edx+0xcu),eax);
  // 0x4490be: lea ecx, [ebx + 0x10]
  ecx=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x4490c1: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4490c3: lea edx, [esi + 0x110]
  edx=(uint32_t)((uint32_t)(esi+0x110u));
  // 0x4490c9: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x4490cb: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x4490ce: mov dword ptr [edx + 4], eax
  W32((uint32_t)(edx+0x4u),eax);
  // 0x4490d1: mov eax, dword ptr [ecx + 8]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x4490d4: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x4490d7: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x4490da: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x4490dd: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x4490df: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4490e1: lea edx, [esi + 0x130]
  edx=(uint32_t)((uint32_t)(esi+0x130u));
  // 0x4490e7: mov dword ptr [edx], ecx
  W32((uint32_t)(edx),ecx);
  // 0x4490e9: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4490ec: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x4490ef: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4490f2: mov dword ptr [edx + 8], ecx
  W32((uint32_t)(edx+0x8u),ecx);
  // 0x4490f5: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x4490f8: mov dword ptr [edx + 0xc], eax
  W32((uint32_t)(edx+0xcu),eax);
  // 0x4490fb: mov ecx, dword ptr [ebx + 0x34]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x34u)));
  // 0x4490fe: mov dword ptr [esi + 0x114], ecx
  W32((uint32_t)(esi+0x114u),ecx);
  // 0x449104: fld dword ptr [ebx + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x1cu))));
  // 0x449107: call 0x662c40
  esp-=4; W32(esp,0x44910cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44910c: mov dword ptr [esi + 0x12c], eax
  W32((uint32_t)(esi+0x12cu),eax);
  // 0x449112: lea edx, [ebp + 0x30]
  edx=(uint32_t)((uint32_t)(ebp+0x30u));
  // 0x449115: mov ecx, dword ptr [edx]
  ecx=(uint32_t)(R32((uint32_t)(edx)));
  // 0x449117: lea eax, [esi + 0x70]
  eax=(uint32_t)((uint32_t)(esi+0x70u));
  // 0x44911a: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x44911c: mov ecx, dword ptr [edx + 4]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x44911f: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
  // 0x449122: mov ecx, dword ptr [edx + 8]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x449125: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x449128: mov edx, dword ptr [edx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x44912b: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x44912e: lea eax, [ebp + 0x20]
  eax=(uint32_t)((uint32_t)(ebp+0x20u));
  // 0x449131: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x449133: lea ecx, [esi + 0x80]
  ecx=(uint32_t)((uint32_t)(esi+0x80u));
  // 0x449139: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x44913b: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x44913e: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x449141: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x449144: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x449147: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x44914a: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x44914d: mov edx, ebp
  edx=(uint32_t)(ebp);
  // 0x44914f: mov eax, dword ptr [edx]
  eax=(uint32_t)(R32((uint32_t)(edx)));
  // 0x449151: lea ecx, [esi + 0x90]
  ecx=(uint32_t)((uint32_t)(esi+0x90u));
  // 0x449157: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x449159: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x44915c: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x44915f: mov eax, dword ptr [edx + 8]
  eax=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x449162: mov dword ptr [ecx + 8], eax
  W32((uint32_t)(ecx+0x8u),eax);
  // 0x449165: mov edx, dword ptr [edx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x449168: mov dword ptr [ecx + 0xc], edx
  W32((uint32_t)(ecx+0xcu),edx);
  // 0x44916b: lea eax, [ebp + 0x10]
  eax=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x44916e: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x449170: lea ecx, [esi + 0x140]
  ecx=(uint32_t)((uint32_t)(esi+0x140u));
  // 0x449176: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x449178: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x44917b: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x44917e: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x449181: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x449184: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x449187: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x44918a: mov edx, ebp
  edx=(uint32_t)(ebp);
  // 0x44918c: mov eax, dword ptr [edx]
  eax=(uint32_t)(R32((uint32_t)(edx)));
  // 0x44918e: lea ecx, [esi + 0x160]
  ecx=(uint32_t)((uint32_t)(esi+0x160u));
  // 0x449194: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x449196: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x449199: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x44919c: mov eax, dword ptr [edx + 8]
  eax=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x44919f: mov dword ptr [ecx + 8], eax
  W32((uint32_t)(ecx+0x8u),eax);
  // 0x4491a2: mov edx, dword ptr [edx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x4491a5: mov dword ptr [ecx + 0xc], edx
  W32((uint32_t)(ecx+0xcu),edx);
  // 0x4491a8: mov eax, dword ptr [ebp + 0x34]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x34u)));
  // 0x4491ab: mov dword ptr [esi + 0x144], eax
  W32((uint32_t)(esi+0x144u),eax);
  // 0x4491b1: fld dword ptr [ebp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x1cu))));
  // 0x4491b4: call 0x662c40
  esp-=4; W32(esp,0x4491b9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4491b9: mov dword ptr [esi + 0x15c], eax
  W32((uint32_t)(esi+0x15cu),eax);
  // 0x4491bf: lea ecx, [edi + 0x30]
  ecx=(uint32_t)((uint32_t)(edi+0x30u));
  // 0x4491c2: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4491c4: lea edx, [esi + 0xa0]
  edx=(uint32_t)((uint32_t)(esi+0xa0u));
  // 0x4491ca: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x4491cc: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x4491cf: mov dword ptr [edx + 4], eax
  W32((uint32_t)(edx+0x4u),eax);
  // 0x4491d2: mov eax, dword ptr [ecx + 8]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x4491d5: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x4491d8: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x4491db: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x4491de: lea edx, [edi + 0x20]
  edx=(uint32_t)((uint32_t)(edi+0x20u));
  // 0x4491e1: mov ecx, dword ptr [edx]
  ecx=(uint32_t)(R32((uint32_t)(edx)));
  // 0x4491e3: lea eax, [esi + 0xb0]
  eax=(uint32_t)((uint32_t)(esi+0xb0u));
  // 0x4491e9: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x4491eb: mov ecx, dword ptr [edx + 4]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x4491ee: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
  // 0x4491f1: mov ecx, dword ptr [edx + 8]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x4491f4: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x4491f7: mov edx, dword ptr [edx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x4491fa: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x4491fd: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4491ff: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x449201: lea eax, [esi + 0xc0]
  eax=(uint32_t)((uint32_t)(esi+0xc0u));
  // 0x449207: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x449209: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x44920c: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x44920f: mov edx, dword ptr [ecx + 8]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x449212: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x449215: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x449218: mov dword ptr [eax + 0xc], ecx
  W32((uint32_t)(eax+0xcu),ecx);
  // 0x44921b: lea edx, [edi + 0x10]
  edx=(uint32_t)((uint32_t)(edi+0x10u));
  // 0x44921e: mov ecx, dword ptr [edx]
  ecx=(uint32_t)(R32((uint32_t)(edx)));
  // 0x449220: lea eax, [esi + 0x170]
  eax=(uint32_t)((uint32_t)(esi+0x170u));
  // 0x449226: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x449228: mov ecx, dword ptr [edx + 4]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x44922b: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
  // 0x44922e: mov ecx, dword ptr [edx + 8]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x449231: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x449234: mov edx, dword ptr [edx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x449237: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x44923a: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x44923c: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x44923e: lea eax, [esi + 0x190]
  eax=(uint32_t)((uint32_t)(esi+0x190u));
  // 0x449244: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x449246: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x449249: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x44924c: mov edx, dword ptr [ecx + 8]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x44924f: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x449252: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x449255: mov dword ptr [eax + 0xc], ecx
  W32((uint32_t)(eax+0xcu),ecx);
  // 0x449258: mov edx, dword ptr [edi + 0x34]
  edx=(uint32_t)(R32((uint32_t)(edi+0x34u)));
  // 0x44925b: mov dword ptr [esi + 0x174], edx
  W32((uint32_t)(esi+0x174u),edx);
  // 0x449261: fld dword ptr [edi + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x1cu))));
  // 0x449264: call 0x662c40
  esp-=4; W32(esp,0x449269u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x449269: mov ebx, dword ptr [esp + 0x30]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x44926d: sar ebx, 8
  { uint32_t n=0x8u, a=ebx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x449270: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x449272: mov dword ptr [esi + 0x18c], eax
  W32((uint32_t)(esi+0x18cu),eax);
  // 0x449278: jl 0x4492c4
  if ((((fr>>31)&1u))) goto L_004492c4;
  // 0x44927a: cmp ebx, 0xfff
  { uint32_t a=ebx, b=0xfffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x449280: jg 0x4492c4
  if (((int32_t)fa>(int32_t)fb)) goto L_004492c4;
L_00449282:;
  // 0x449282: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x449286: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x449288: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x44928a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44928b: call 0x6788b0
  esp-=4; W32(esp,0x449290u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006788b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x449290: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x449293: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x449295: jne 0x449282
  if ((fr!=0)) goto L_00449282;
  // 0x449297: mov ecx, dword ptr [esp + 0x40]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x44929b: mov edx, dword ptr [esp + 0x3c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x44929f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4492a0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4492a1: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4492a2: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4492a3: call 0x453e40
  esp-=4; W32(esp,0x4492a8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00453e40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4492a8: mov ecx, dword ptr [esp + 0x50]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x4492ac: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4492b0: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x4492b2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4492b3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4492b4: mov dword ptr [eax + 0x80], esi
  W32((uint32_t)(eax+0x80u),esi);
  // 0x4492ba: call 0x6788a0
  esp-=4; W32(esp,0x4492bfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006788a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4492bf: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4492c2: jmp 0x4492ca
  goto L_004492ca;
L_004492c4:;
  // 0x4492c4: inc dword ptr [0x7f7870]
  { uint32_t r=(R32((uint32_t)(0x7f7870u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x7f7870u),r); }
L_004492ca:;
  // 0x4492ca: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4492ce: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
L_004492d2:;
  // 0x4492d2: mov edx, dword ptr [esp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4492d6: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4492d7: cmp edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4492d9: mov ebx, ebp
  ebx=(uint32_t)(ebp);
  // 0x4492db: mov ebp, edi
  ebp=(uint32_t)(edi);
  // 0x4492dd: mov dword ptr [esp + 0x20], edx
  W32((uint32_t)(esp+0x20u),edx);
  // 0x4492e1: jl 0x449020
  if (((int32_t)fa<(int32_t)fb)) goto L_00449020;
L_004492e7:;
  // 0x4492e7: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4492e8: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4492e9: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4492ea: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4492eb: jmp 0x4492f0
  goto L_004492f0;
L_004492f0:;
  // 0x4492f0: mov edx, dword ptr [esp]
  edx=(uint32_t)(R32((uint32_t)(esp)));
  // 0x4492f4: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4492f6: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4492f8: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4492f9: call 0x6788b0
  esp-=4; W32(esp,0x4492feu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006788b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4492fe: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x449301: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x449303: jne 0x4492f0
  if ((fr!=0)) goto L_004492f0;
  // 0x449305: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x449308: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00449310(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x449310: sub esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x449313: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x449314: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x449315: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x449316: call 0x44b030
  esp-=4; W32(esp,0x44931bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0044b030(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44931b: and eax, 0xfffffff
  { uint32_t r=eax&0xfffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x449320: or eax, 0x20000000
  { uint32_t r=eax|0x20000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x449325: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x449326: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x44932a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44932b: call 0x678ae0
  esp-=4; W32(esp,0x449330u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678ae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x449330: mov edi, dword ptr [esp + 0x38]
  edi=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x449334: mov ecx, dword ptr [edi + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x10u)));
  // 0x449337: add ecx, 0x7000000
  { uint32_t a=ecx, b=0x7000000u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x44933d: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x449340: lea ebx, [esp + 0x14]
  ebx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x449344: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x449346: mov dword ptr [0x7f7820], 0xf0
  W32((uint32_t)(0x7f7820u),0xf0u);
  // 0x449350: mov dword ptr [0x7f7874], 0x100
  W32((uint32_t)(0x7f7874u),0x100u);
  // 0x44935a: mov dword ptr [0x7119da4], ecx
  W32((uint32_t)(0x7119da4u),ecx);
  // 0x449360: call 0x447840
  esp-=4; W32(esp,0x449365u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00447840(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x449365: lea edx, [esp + 0x14]
  edx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x449369: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x44936b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x44936c: call 0x678bb0
  esp-=4; W32(esp,0x449371u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678bb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x449371: mov eax, dword ptr [edi + 0x10]
  eax=(uint32_t)(R32((uint32_t)(edi+0x10u)));
  // 0x449374: or eax, 0x4000000
  { uint32_t r=eax|0x4000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x449379: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44937a: lea ecx, [esp + 0x20]
  ecx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x44937e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x44937f: call 0x678ab0
  esp-=4; W32(esp,0x449384u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678ab0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x449384: mov edx, dword ptr [0x7f7820]
  edx=(uint32_t)(R32((uint32_t)(0x7f7820u)));
  // 0x44938a: or edx, 0x6c010000
  { uint32_t r=edx|0x6c010000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x449390: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x449391: lea eax, [esp + 0x28]
  eax=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x449395: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x449396: call 0x678ab0
  esp-=4; W32(esp,0x44939bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678ab0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44939b: mov al, byte ptr [edi + 0x40]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+0x40u)))&0xffu);
  // 0x44939e: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4493a1: cmp al, 1
  { uint32_t a=(eax&0xffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4493a3: jne 0x4493d9
  if ((fa!=fb)) goto L_004493d9;
  // 0x4493a5: mov ecx, dword ptr [edi + 0x60]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x60u)));
  // 0x4493a8: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x4493aa: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4493ab: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x4493af: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4493b0: mov dword ptr [esp + 0x38], ecx
  W32((uint32_t)(esp+0x38u),ecx);
  // 0x4493b4: call 0x678ac0
  esp-=4; W32(esp,0x4493b9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678ac0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4493b9: mov ecx, dword ptr [edi + 0x64]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x64u)));
  // 0x4493bc: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x4493be: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4493bf: lea eax, [esp + 0x18]
  eax=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x4493c3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4493c4: mov dword ptr [esp + 0x40], ecx
  W32((uint32_t)(esp+0x40u),ecx);
  // 0x4493c8: call 0x678ac0
  esp-=4; W32(esp,0x4493cdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678ac0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4493cd: mov ecx, dword ptr [edi + 0x68]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x68u)));
  // 0x4493d0: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x4493d2: mov dword ptr [esp + 0x40], ecx
  W32((uint32_t)(esp+0x40u),ecx);
  // 0x4493d6: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4493d7: jmp 0x4493f3
  goto L_004493f3;
L_004493d9:;
  // 0x4493d9: lea ecx, [esp + 0xc]
  ecx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x4493dd: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4493df: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4493e0: call 0x678ac0
  esp-=4; W32(esp,0x4493e5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678ac0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4493e5: lea edx, [esp + 0x14]
  edx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x4493e9: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4493eb: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4493ec: call 0x678ac0
  esp-=4; W32(esp,0x4493f1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678ac0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4493f1: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
L_004493f3:;
  // 0x4493f3: lea eax, [esp + 0x20]
  eax=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x4493f7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4493f8: call 0x678ac0
  esp-=4; W32(esp,0x4493fdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678ac0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4493fd: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x449400: lea ecx, [esp + 0xc]
  ecx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x449404: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x449406: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x449407: call 0x678ac0
  esp-=4; W32(esp,0x44940cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678ac0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44940c: lea edx, [esp + 0x14]
  edx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x449410: push 0x14000008
  { uint32_t v=0x14000008u; esp-=4; W32(esp,v); }
  // 0x449415: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x449416: call 0x678ab0
  esp-=4; W32(esp,0x44941bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678ab0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44941b: mov edx, dword ptr [0x7f7820]
  edx=(uint32_t)(R32((uint32_t)(0x7f7820u)));
  // 0x449421: mov al, byte ptr [edi + 0x40]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+0x40u)))&0xffu);
  // 0x449424: mov ebx, 8
  ebx=(uint32_t)(0x8u);
  // 0x449429: xor edx, ebx
  { uint32_t r=edx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x44942b: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44942e: cmp al, 2
  { uint32_t a=(eax&0xffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x449430: mov dword ptr [0x7f7820], edx
  W32((uint32_t)(0x7f7820u),edx);
  // 0x449436: jb 0x449449
  if ((fa<fb)) goto L_00449449;
  // 0x449438: cmp al, 4
  { uint32_t a=(eax&0xffu), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44943a: ja 0x449449
  if ((fa>fb)) goto L_00449449;
  // 0x44943c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x44943d: lea esi, [esp + 0x10]
  esi=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x449441: call 0x4479f0
  esp-=4; W32(esp,0x449446u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004479f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x449446: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00449449:;
  // 0x449449: xor dword ptr [0x7f7874], 0x80
  { uint32_t r=R32((uint32_t)(0x7f7874u))^0x80u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x7f7874u),r); }
  // 0x449453: call 0x437e10
  esp-=4; W32(esp,0x449458u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00437e10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x449458: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x44945b: je 0x449467
  if ((fa==fb)) goto L_00449467;
  // 0x44945d: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44945e: je 0x4495f2
  if (zf) goto L_004495f2;
  // 0x449464: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x449465: jne 0x44948b
  if (!zf) goto L_0044948b;
L_00449467:;
  // 0x449467: mov eax, dword ptr [0x6b041c]
  eax=(uint32_t)(R32((uint32_t)(0x6b041cu)));
  // 0x44946c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x44946e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44946f: push 0x6b03ec
  { uint32_t v=0x6b03ecu; esp-=4; W32(esp,v); }
L_00449474:;
  // 0x449474: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x449476: mov cx, word ptr [0x7f7874]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(0x7f7874u)))&0xffffu);
  // 0x44947d: lea edx, [esp + 0x18]
  edx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x449481: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x449482: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x449483: call 0x678b10
  esp-=4; W32(esp,0x449488u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678b10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x449488: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0044948b:;
  // 0x44948b: mov eax, dword ptr [0x7f7820]
  eax=(uint32_t)(R32((uint32_t)(0x7f7820u)));
  // 0x449490: mov ecx, dword ptr [0x7f786c]
  ecx=(uint32_t)(R32((uint32_t)(0x7f786cu)));
  // 0x449496: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x449498: or eax, 0x6c060000
  { uint32_t r=eax|0x6c060000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44949d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44949e: push 0x1000101
  { uint32_t v=0x1000101u; esp-=4; W32(esp,v); }
  // 0x4494a3: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x4494a5: add ecx, 0x540
  { uint32_t a=ecx, b=0x540u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4494ab: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4494ac: lea edx, [esp + 0x20]
  edx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x4494b0: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4494b1: call 0x678b00
  esp-=4; W32(esp,0x4494b6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678b00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4494b6: lea eax, [esp + 0x24]
  eax=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x4494ba: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4494bc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4494bd: call 0x678bb0
  esp-=4; W32(esp,0x4494c2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678bb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4494c2: mov ecx, dword ptr [0x7f7820]
  ecx=(uint32_t)(R32((uint32_t)(0x7f7820u)));
  // 0x4494c8: or ecx, 0x4000000
  { uint32_t r=ecx|0x4000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4494ce: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4494cf: lea edx, [esp + 0x30]
  edx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x4494d3: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4494d4: call 0x678ab0
  esp-=4; W32(esp,0x4494d9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678ab0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4494d9: mov eax, dword ptr [0x7f7874]
  eax=(uint32_t)(R32((uint32_t)(0x7f7874u)));
  // 0x4494de: or eax, 0x14000000
  { uint32_t r=eax|0x14000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4494e3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4494e4: lea ecx, [esp + 0x38]
  ecx=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x4494e8: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4494e9: call 0x678ab0
  esp-=4; W32(esp,0x4494eeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678ab0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4494ee: mov edx, dword ptr [0x6b045c]
  edx=(uint32_t)(R32((uint32_t)(0x6b045cu)));
  // 0x4494f4: mov eax, dword ptr [0x7f7874]
  eax=(uint32_t)(R32((uint32_t)(0x7f7874u)));
  // 0x4494f9: mov esi, dword ptr [0x7f7820]
  esi=(uint32_t)(R32((uint32_t)(0x7f7820u)));
  // 0x4494ff: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x449501: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x449502: xor eax, 0x80
  { uint32_t r=eax^0x80u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x449507: push 0x6b044c
  { uint32_t v=0x6b044cu; esp-=4; W32(esp,v); }
  // 0x44950c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44950d: mov dword ptr [0x7f7874], eax
  W32((uint32_t)(0x7f7874u),eax);
  // 0x449512: lea eax, [esp + 0x4c]
  eax=(uint32_t)((uint32_t)(esp+0x4cu));
  // 0x449516: xor esi, ebx
  { uint32_t r=esi^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x449518: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x449519: mov dword ptr [0x7f7820], esi
  W32((uint32_t)(0x7f7820u),esi);
  // 0x44951f: call 0x678b10
  esp-=4; W32(esp,0x449524u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678b10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x449524: mov ecx, dword ptr [0x7f7820]
  ecx=(uint32_t)(R32((uint32_t)(0x7f7820u)));
  // 0x44952a: mov edx, dword ptr [0x7f786c]
  edx=(uint32_t)(R32((uint32_t)(0x7f786cu)));
  // 0x449530: add esp, 0x44
  { uint32_t a=esp, b=0x44u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x449533: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x449535: or ecx, 0x6c070000
  { uint32_t r=ecx|0x6c070000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x44953b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x44953c: push 0x1000101
  { uint32_t v=0x1000101u; esp-=4; W32(esp,v); }
  // 0x449541: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x449543: add edx, 0x4d0
  { uint32_t a=edx, b=0x4d0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x449549: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x44954a: lea eax, [esp + 0x20]
  eax=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x44954e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44954f: call 0x678b00
  esp-=4; W32(esp,0x449554u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678b00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x449554: lea ecx, [esp + 0x24]
  ecx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x449558: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x44955a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x44955b: call 0x678bb0
  esp-=4; W32(esp,0x449560u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678bb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x449560: mov edx, dword ptr [0x7f7820]
  edx=(uint32_t)(R32((uint32_t)(0x7f7820u)));
  // 0x449566: or edx, 0x4000000
  { uint32_t r=edx|0x4000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x44956c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x44956d: lea eax, [esp + 0x30]
  eax=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x449571: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x449572: call 0x678ab0
  esp-=4; W32(esp,0x449577u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678ab0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x449577: mov ecx, dword ptr [0x7f7874]
  ecx=(uint32_t)(R32((uint32_t)(0x7f7874u)));
  // 0x44957d: or ecx, 0x14000000
  { uint32_t r=ecx|0x14000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x449583: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x449584: lea edx, [esp + 0x38]
  edx=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x449588: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x449589: call 0x678ab0
  esp-=4; W32(esp,0x44958eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678ab0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44958e: lea eax, [esp + 0x3c]
  eax=(uint32_t)((uint32_t)(esp+0x3cu));
  // 0x449592: push 0x10000000
  { uint32_t v=0x10000000u; esp-=4; W32(esp,v); }
  // 0x449597: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x449598: call 0x678ab0
  esp-=4; W32(esp,0x44959du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678ab0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44959d: mov eax, dword ptr [0x7f7820]
  eax=(uint32_t)(R32((uint32_t)(0x7f7820u)));
  // 0x4495a2: xor eax, ebx
  { uint32_t r=eax^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4495a4: lea esi, [esp + 0x44]
  esi=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x4495a8: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4495aa: mov dword ptr [0x7f7820], eax
  W32((uint32_t)(0x7f7820u),eax);
  // 0x4495af: call 0x447d10
  esp-=4; W32(esp,0x4495b4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00447d10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4495b4: lea ecx, [esp + 0x44]
  ecx=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x4495b8: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4495ba: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4495bb: call 0x678bb0
  esp-=4; W32(esp,0x4495c0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678bb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4495c0: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4495c3: lea edx, [esp + 0xc]
  edx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x4495c7: push 0x10000000
  { uint32_t v=0x10000000u; esp-=4; W32(esp,v); }
  // 0x4495cc: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4495cd: call 0x678ab0
  esp-=4; W32(esp,0x4495d2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678ab0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4495d2: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x4495d6: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4495d8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4495d9: call 0x678ba0
  esp-=4; W32(esp,0x4495deu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4495de: lea ecx, [esp + 0x1c]
  ecx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x4495e2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4495e3: call 0x678b30
  esp-=4; W32(esp,0x4495e8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678b30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4495e8: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4495eb: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4495ec: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4495ed: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4495ee: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4495f1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004495f2:;
  // 0x4495f2: mov eax, dword ptr [0x6b040c]
  eax=(uint32_t)(R32((uint32_t)(0x6b040cu)));
  // 0x4495f7: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4495f9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4495fa: push 0x6b03fc
  { uint32_t v=0x6b03fcu; esp-=4; W32(esp,v); }
  // 0x4495ff: jmp 0x449474
  goto L_00449474;
}

void F_00449610(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x449610: sub esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x449613: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x449614: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x449615: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x449616: call 0x44b030
  esp-=4; W32(esp,0x44961bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0044b030(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44961b: and eax, 0xfffffff
  { uint32_t r=eax&0xfffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x449620: or eax, 0x20000000
  { uint32_t r=eax|0x20000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x449625: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x449626: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x44962a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44962b: call 0x678ae0
  esp-=4; W32(esp,0x449630u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678ae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x449630: mov edi, dword ptr [esp + 0x38]
  edi=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x449634: mov ecx, dword ptr [edi + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x10u)));
  // 0x449637: add ecx, 0x7000000
  { uint32_t a=ecx, b=0x7000000u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x44963d: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x449640: lea ebx, [esp + 0x14]
  ebx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x449644: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x449646: mov dword ptr [0x7f7820], 0xf0
  W32((uint32_t)(0x7f7820u),0xf0u);
  // 0x449650: mov dword ptr [0x7f7874], 0x100
  W32((uint32_t)(0x7f7874u),0x100u);
  // 0x44965a: mov dword ptr [0x7119da4], ecx
  W32((uint32_t)(0x7119da4u),ecx);
  // 0x449660: call 0x447840
  esp-=4; W32(esp,0x449665u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00447840(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x449665: lea edx, [esp + 0x14]
  edx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x449669: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x44966b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x44966c: call 0x678bb0
  esp-=4; W32(esp,0x449671u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678bb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x449671: mov eax, dword ptr [edi + 0x10]
  eax=(uint32_t)(R32((uint32_t)(edi+0x10u)));
  // 0x449674: or eax, 0x4000000
  { uint32_t r=eax|0x4000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x449679: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44967a: lea ecx, [esp + 0x20]
  ecx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x44967e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x44967f: call 0x678ab0
  esp-=4; W32(esp,0x449684u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678ab0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x449684: mov edx, dword ptr [0x7f7820]
  edx=(uint32_t)(R32((uint32_t)(0x7f7820u)));
  // 0x44968a: or edx, 0x6c010000
  { uint32_t r=edx|0x6c010000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x449690: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x449691: lea eax, [esp + 0x28]
  eax=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x449695: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x449696: call 0x678ab0
  esp-=4; W32(esp,0x44969bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678ab0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44969b: mov al, byte ptr [edi + 0x40]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+0x40u)))&0xffu);
  // 0x44969e: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4496a1: cmp al, 1
  { uint32_t a=(eax&0xffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4496a3: jne 0x4496d9
  if ((fa!=fb)) goto L_004496d9;
  // 0x4496a5: mov ecx, dword ptr [edi + 0x60]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x60u)));
  // 0x4496a8: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x4496aa: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4496ab: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x4496af: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4496b0: mov dword ptr [esp + 0x38], ecx
  W32((uint32_t)(esp+0x38u),ecx);
  // 0x4496b4: call 0x678ac0
  esp-=4; W32(esp,0x4496b9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678ac0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4496b9: mov ecx, dword ptr [edi + 0x64]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x64u)));
  // 0x4496bc: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x4496be: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4496bf: lea eax, [esp + 0x18]
  eax=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x4496c3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4496c4: mov dword ptr [esp + 0x40], ecx
  W32((uint32_t)(esp+0x40u),ecx);
  // 0x4496c8: call 0x678ac0
  esp-=4; W32(esp,0x4496cdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678ac0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4496cd: mov ecx, dword ptr [edi + 0x68]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x68u)));
  // 0x4496d0: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x4496d2: mov dword ptr [esp + 0x40], ecx
  W32((uint32_t)(esp+0x40u),ecx);
  // 0x4496d6: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4496d7: jmp 0x4496f3
  goto L_004496f3;
L_004496d9:;
  // 0x4496d9: lea ecx, [esp + 0xc]
  ecx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x4496dd: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4496df: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4496e0: call 0x678ac0
  esp-=4; W32(esp,0x4496e5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678ac0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4496e5: lea edx, [esp + 0x14]
  edx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x4496e9: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4496eb: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4496ec: call 0x678ac0
  esp-=4; W32(esp,0x4496f1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678ac0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4496f1: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
L_004496f3:;
  // 0x4496f3: lea eax, [esp + 0x20]
  eax=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x4496f7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4496f8: call 0x678ac0
  esp-=4; W32(esp,0x4496fdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678ac0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4496fd: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x449700: lea ecx, [esp + 0xc]
  ecx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x449704: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x449706: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x449707: call 0x678ac0
  esp-=4; W32(esp,0x44970cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678ac0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44970c: lea edx, [esp + 0x14]
  edx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x449710: push 0x14000008
  { uint32_t v=0x14000008u; esp-=4; W32(esp,v); }
  // 0x449715: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x449716: call 0x678ab0
  esp-=4; W32(esp,0x44971bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678ab0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44971b: mov edx, dword ptr [0x7f7820]
  edx=(uint32_t)(R32((uint32_t)(0x7f7820u)));
  // 0x449721: mov al, byte ptr [edi + 0x40]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+0x40u)))&0xffu);
  // 0x449724: mov ebx, 8
  ebx=(uint32_t)(0x8u);
  // 0x449729: xor edx, ebx
  { uint32_t r=edx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x44972b: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44972e: cmp al, 2
  { uint32_t a=(eax&0xffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x449730: mov dword ptr [0x7f7820], edx
  W32((uint32_t)(0x7f7820u),edx);
  // 0x449736: jb 0x449749
  if ((fa<fb)) goto L_00449749;
  // 0x449738: cmp al, 4
  { uint32_t a=(eax&0xffu), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44973a: ja 0x449749
  if ((fa>fb)) goto L_00449749;
  // 0x44973c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x44973d: lea esi, [esp + 0x10]
  esi=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x449741: call 0x4479f0
  esp-=4; W32(esp,0x449746u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004479f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x449746: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00449749:;
  // 0x449749: cmp byte ptr [edi + 0x40], 4
  { uint32_t a=R8((uint32_t)(edi+0x40u)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44974d: jne 0x44982b
  if ((fa!=fb)) goto L_0044982b;
  // 0x449753: mov ecx, dword ptr [0x6b057c]
  ecx=(uint32_t)(R32((uint32_t)(0x6b057cu)));
  // 0x449759: mov eax, dword ptr [0x7f7874]
  eax=(uint32_t)(R32((uint32_t)(0x7f7874u)));
  // 0x44975e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x449760: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x449761: xor eax, 0x80
  { uint32_t r=eax^0x80u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x449766: push 0x6b056c
  { uint32_t v=0x6b056cu; esp-=4; W32(esp,v); }
  // 0x44976b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44976c: lea edx, [esp + 0x1c]
  edx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x449770: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x449771: mov dword ptr [0x7f7874], eax
  W32((uint32_t)(0x7f7874u),eax);
  // 0x449776: call 0x678b10
  esp-=4; W32(esp,0x44977bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678b10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44977b: mov eax, dword ptr [0x7f7820]
  eax=(uint32_t)(R32((uint32_t)(0x7f7820u)));
  // 0x449780: mov ecx, dword ptr [0x7f786c]
  ecx=(uint32_t)(R32((uint32_t)(0x7f786cu)));
  // 0x449786: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x449788: or eax, 0x6c040000
  { uint32_t r=eax|0x6c040000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44978d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44978e: push 0x1000101
  { uint32_t v=0x1000101u; esp-=4; W32(esp,v); }
  // 0x449793: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x449795: add ecx, 0x490
  { uint32_t a=ecx, b=0x490u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x44979b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x44979c: lea edx, [esp + 0x34]
  edx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x4497a0: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4497a1: call 0x678b00
  esp-=4; W32(esp,0x4497a6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678b00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4497a6: lea eax, [esp + 0x38]
  eax=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x4497aa: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4497ac: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4497ad: call 0x678bb0
  esp-=4; W32(esp,0x4497b2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678bb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4497b2: lea ecx, [esp + 0x40]
  ecx=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x4497b6: push 0x1000101
  { uint32_t v=0x1000101u; esp-=4; W32(esp,v); }
  // 0x4497bb: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4497bc: call 0x678ab0
  esp-=4; W32(esp,0x4497c1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678ab0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4497c1: mov edx, dword ptr [0x7f7820]
  edx=(uint32_t)(R32((uint32_t)(0x7f7820u)));
  // 0x4497c7: add edx, 4
  { uint32_t a=edx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4497ca: or edx, 0x6c010000
  { uint32_t r=edx|0x6c010000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4497d0: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4497d1: lea eax, [esp + 0x4c]
  eax=(uint32_t)((uint32_t)(esp+0x4cu));
  // 0x4497d5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4497d6: call 0x678ab0
  esp-=4; W32(esp,0x4497dbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678ab0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4497db: add esp, 0x44
  { uint32_t a=esp, b=0x44u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4497de: lea ecx, [esp + 0xc]
  ecx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x4497e2: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4497e4: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4497e5: call 0x678b20
  esp-=4; W32(esp,0x4497eau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4497ea: mov edx, dword ptr [edi + 0x50]
  edx=(uint32_t)(R32((uint32_t)(edi+0x50u)));
  // 0x4497ed: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x4497f0: mov eax, dword ptr [0x7f7820]
  eax=(uint32_t)(R32((uint32_t)(0x7f7820u)));
  // 0x4497f5: or eax, 0x4000000
  { uint32_t r=eax|0x4000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4497fa: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4497fb: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x4497ff: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x449800: call 0x678ab0
  esp-=4; W32(esp,0x449805u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678ab0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x449805: mov edx, dword ptr [0x7f7874]
  edx=(uint32_t)(R32((uint32_t)(0x7f7874u)));
  // 0x44980b: or edx, 0x14000000
  { uint32_t r=edx|0x14000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x449811: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x449812: lea eax, [esp + 0x20]
  eax=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x449816: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x449817: call 0x678ab0
  esp-=4; W32(esp,0x44981cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678ab0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44981c: mov eax, dword ptr [0x7f7820]
  eax=(uint32_t)(R32((uint32_t)(0x7f7820u)));
  // 0x449821: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x449824: xor eax, ebx
  { uint32_t r=eax^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x449826: mov dword ptr [0x7f7820], eax
  W32((uint32_t)(0x7f7820u),eax);
L_0044982b:;
  // 0x44982b: call 0x442d80
  esp-=4; W32(esp,0x449830u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00442d80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x449830: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x449832: mov eax, dword ptr [0x7f7874]
  eax=(uint32_t)(R32((uint32_t)(0x7f7874u)));
  // 0x449837: lea edx, [esp + 0xc]
  edx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x44983b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x44983d: jne 0x449864
  if ((fr!=0)) goto L_00449864;
  // 0x44983f: mov ecx, dword ptr [0x6b051c]
  ecx=(uint32_t)(R32((uint32_t)(0x6b051cu)));
  // 0x449845: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x449846: xor eax, 0x80
  { uint32_t r=eax^0x80u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44984b: push 0x6b04ec
  { uint32_t v=0x6b04ecu; esp-=4; W32(esp,v); }
  // 0x449850: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x449851: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x449852: mov dword ptr [0x7f7874], eax
  W32((uint32_t)(0x7f7874u),eax);
  // 0x449857: call 0x678b10
  esp-=4; W32(esp,0x44985cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678b10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44985c: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44985f: jmp 0x44992d
  goto L_0044992d;
L_00449864:;
  // 0x449864: mov ecx, dword ptr [0x6b043c]
  ecx=(uint32_t)(R32((uint32_t)(0x6b043cu)));
  // 0x44986a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x44986b: xor eax, 0x80
  { uint32_t r=eax^0x80u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x449870: push 0x6b042c
  { uint32_t v=0x6b042cu; esp-=4; W32(esp,v); }
  // 0x449875: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x449876: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x449877: mov dword ptr [0x7f7874], eax
  W32((uint32_t)(0x7f7874u),eax);
  // 0x44987c: call 0x678b10
  esp-=4; W32(esp,0x449881u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678b10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x449881: mov eax, dword ptr [0x7f7820]
  eax=(uint32_t)(R32((uint32_t)(0x7f7820u)));
  // 0x449886: mov ecx, dword ptr [0x7f786c]
  ecx=(uint32_t)(R32((uint32_t)(0x7f786cu)));
  // 0x44988c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x44988e: or eax, 0x6c020000
  { uint32_t r=eax|0x6c020000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x449893: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x449894: push 0x1000101
  { uint32_t v=0x1000101u; esp-=4; W32(esp,v); }
  // 0x449899: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x44989b: add ecx, 0x5a0
  { uint32_t a=ecx, b=0x5a0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4498a1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4498a2: lea edx, [esp + 0x34]
  edx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x4498a6: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4498a7: call 0x678b00
  esp-=4; W32(esp,0x4498acu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678b00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4498ac: lea eax, [esp + 0x38]
  eax=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x4498b0: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4498b2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4498b3: call 0x678bb0
  esp-=4; W32(esp,0x4498b8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678bb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4498b8: mov ecx, dword ptr [0x7f7820]
  ecx=(uint32_t)(R32((uint32_t)(0x7f7820u)));
  // 0x4498be: or ecx, 0x4000000
  { uint32_t r=ecx|0x4000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4498c4: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4498c5: lea edx, [esp + 0x44]
  edx=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x4498c9: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4498ca: call 0x678ab0
  esp-=4; W32(esp,0x4498cfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678ab0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4498cf: mov eax, dword ptr [0x7f7874]
  eax=(uint32_t)(R32((uint32_t)(0x7f7874u)));
  // 0x4498d4: or eax, 0x14000000
  { uint32_t r=eax|0x14000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4498d9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4498da: lea ecx, [esp + 0x4c]
  ecx=(uint32_t)((uint32_t)(esp+0x4cu));
  // 0x4498de: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4498df: call 0x678ab0
  esp-=4; W32(esp,0x4498e4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678ab0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4498e4: mov eax, dword ptr [0x7f7820]
  eax=(uint32_t)(R32((uint32_t)(0x7f7820u)));
  // 0x4498e9: mov edx, dword ptr [0x6b050c]
  edx=(uint32_t)(R32((uint32_t)(0x6b050cu)));
  // 0x4498ef: add esp, 0x44
  { uint32_t a=esp, b=0x44u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4498f2: xor eax, ebx
  { uint32_t r=eax^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4498f4: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4498f6: mov dword ptr [0x7f7820], eax
  W32((uint32_t)(0x7f7820u),eax);
  // 0x4498fb: mov eax, dword ptr [0x7f7874]
  eax=(uint32_t)(R32((uint32_t)(0x7f7874u)));
  // 0x449900: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x449901: xor eax, 0x80
  { uint32_t r=eax^0x80u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x449906: push 0x6b04fc
  { uint32_t v=0x6b04fcu; esp-=4; W32(esp,v); }
  // 0x44990b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44990c: mov dword ptr [0x7f7874], eax
  W32((uint32_t)(0x7f7874u),eax);
  // 0x449911: lea eax, [esp + 0x1c]
  eax=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x449915: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x449916: call 0x678b10
  esp-=4; W32(esp,0x44991bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678b10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44991b: lea ecx, [esp + 0x20]
  ecx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x44991f: push 0x10000000
  { uint32_t v=0x10000000u; esp-=4; W32(esp,v); }
  // 0x449924: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x449925: call 0x678ab0
  esp-=4; W32(esp,0x44992au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678ab0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44992a: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0044992d:;
  // 0x44992d: mov edx, dword ptr [0x7f7820]
  edx=(uint32_t)(R32((uint32_t)(0x7f7820u)));
  // 0x449933: mov eax, dword ptr [0x7f786c]
  eax=(uint32_t)(R32((uint32_t)(0x7f786cu)));
  // 0x449938: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x44993a: or edx, 0x6c070000
  { uint32_t r=edx|0x6c070000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x449940: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x449941: push 0x1000101
  { uint32_t v=0x1000101u; esp-=4; W32(esp,v); }
  // 0x449946: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x449948: add eax, 0x4d0
  { uint32_t a=eax, b=0x4d0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x44994d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44994e: lea ecx, [esp + 0x20]
  ecx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x449952: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x449953: call 0x678b00
  esp-=4; W32(esp,0x449958u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678b00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x449958: lea edx, [esp + 0x24]
  edx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x44995c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x44995e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x44995f: call 0x678bb0
  esp-=4; W32(esp,0x449964u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678bb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x449964: mov eax, dword ptr [0x7f7820]
  eax=(uint32_t)(R32((uint32_t)(0x7f7820u)));
  // 0x449969: or eax, 0x4000000
  { uint32_t r=eax|0x4000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44996e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44996f: lea ecx, [esp + 0x30]
  ecx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x449973: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x449974: call 0x678ab0
  esp-=4; W32(esp,0x449979u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678ab0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x449979: mov edx, dword ptr [0x7f7874]
  edx=(uint32_t)(R32((uint32_t)(0x7f7874u)));
  // 0x44997f: or edx, 0x14000000
  { uint32_t r=edx|0x14000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x449985: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x449986: lea eax, [esp + 0x38]
  eax=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x44998a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44998b: call 0x678ab0
  esp-=4; W32(esp,0x449990u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678ab0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x449990: lea ecx, [esp + 0x3c]
  ecx=(uint32_t)((uint32_t)(esp+0x3cu));
  // 0x449994: push 0x10000000
  { uint32_t v=0x10000000u; esp-=4; W32(esp,v); }
  // 0x449999: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x44999a: call 0x678ab0
  esp-=4; W32(esp,0x44999fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678ab0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44999f: mov eax, dword ptr [0x7f7820]
  eax=(uint32_t)(R32((uint32_t)(0x7f7820u)));
  // 0x4499a4: xor eax, ebx
  { uint32_t r=eax^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4499a6: lea esi, [esp + 0x44]
  esi=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x4499aa: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4499ac: mov dword ptr [0x7f7820], eax
  W32((uint32_t)(0x7f7820u),eax);
  // 0x4499b1: call 0x447d10
  esp-=4; W32(esp,0x4499b6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00447d10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4499b6: lea edx, [esp + 0x44]
  edx=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x4499ba: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4499bc: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4499bd: call 0x678bb0
  esp-=4; W32(esp,0x4499c2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678bb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4499c2: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4499c5: lea eax, [esp + 0xc]
  eax=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x4499c9: push 0x10000000
  { uint32_t v=0x10000000u; esp-=4; W32(esp,v); }
  // 0x4499ce: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4499cf: call 0x678ab0
  esp-=4; W32(esp,0x4499d4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678ab0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4499d4: lea ecx, [esp + 0x14]
  ecx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x4499d8: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4499da: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4499db: call 0x678ba0
  esp-=4; W32(esp,0x4499e0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4499e0: lea edx, [esp + 0x1c]
  edx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x4499e4: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4499e5: call 0x678b30
  esp-=4; W32(esp,0x4499eau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678b30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4499ea: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4499ed: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4499ee: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4499ef: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4499f0: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4499f3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00449b90(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x449b90: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x449b94: fld dword ptr [eax + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(eax+0xcu))));
  // 0x449b97: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x449b9b: fcomp dword ptr [ecx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xcu))); rt_fcom(c, y1, v); (void)0; }
  // 0x449b9e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x449ba0: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x449ba3: jp 0x449ba8
  if (pf) goto L_00449ba8;
  // 0x449ba5: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x449ba7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00449ba8:;
  // 0x449ba8: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x449bad: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00449bc0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x449bc0: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x449bc4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x449bc5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x449bc6: mov edi, dword ptr [0x7f7880]
  edi=(uint32_t)(R32((uint32_t)(0x7f7880u)));
  // 0x449bcc: mov esi, dword ptr [edi + 0x20]
  esi=(uint32_t)(R32((uint32_t)(edi+0x20u)));
  // 0x449bcf: cmp esi, ecx
  { uint32_t a=esi, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x449bd1: jle 0x449c05
  if (((int32_t)fa<=(int32_t)fb)) goto L_00449c05;
  // 0x449bd3: lea edx, [edi + ecx*4 + 0xa44]
  edx=(uint32_t)((uint32_t)(edi+ecx*4u+0xa44u));
  // 0x449bda: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_00449be0:;
  // 0x449be0: mov eax, dword ptr [edx]
  eax=(uint32_t)(R32((uint32_t)(edx)));
  // 0x449be2: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x449be4: and eax, 0xf00
  { uint32_t r=eax&0xf00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x449be9: cmp eax, 0x200
  { uint32_t a=eax, b=0x200u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x449bee: jg 0x449c0a
  if (((int32_t)fa>(int32_t)fb)) goto L_00449c0a;
  // 0x449bf0: je 0x449bfd
  if ((fa==fb)) goto L_00449bfd;
  // 0x449bf2: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x449bf4: je 0x449c18
  if ((fr==0)) goto L_00449c18;
  // 0x449bf6: cmp eax, 0x100
  { uint32_t a=eax, b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x449bfb: jne 0x449c05
  if ((fa!=fb)) goto L_00449c05;
L_00449bfd:;
  // 0x449bfd: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x449bfe: add edx, 4
  { uint32_t a=edx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x449c01: cmp esi, ecx
  { uint32_t a=esi, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x449c03: jg 0x449be0
  if (((int32_t)fa>(int32_t)fb)) goto L_00449be0;
L_00449c05:;
  // 0x449c05: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x449c06: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x449c08: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x449c09: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00449c0a:;
  // 0x449c0a: cmp eax, 0x300
  { uint32_t a=eax, b=0x300u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x449c0f: je 0x449c18
  if ((fa==fb)) goto L_00449c18;
  // 0x449c11: cmp eax, 0x400
  { uint32_t a=eax, b=0x400u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x449c16: jne 0x449c05
  if ((fa!=fb)) goto L_00449c05;
L_00449c18:;
  // 0x449c18: mov eax, dword ptr [edi + ecx*4 + 0xa44]
  eax=(uint32_t)(R32((uint32_t)(edi+ecx*4u+0xa44u)));
  // 0x449c1f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x449c20: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x449c21: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00449c30(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x449c30: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x449c31: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x449c32: mov ebp, dword ptr [esp + 0xc]
  ebp=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x449c36: mov ebx, dword ptr [ebp + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x449c39: cmp ebx, 3
  { uint32_t a=ebx, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x449c3c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x449c3d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x449c3e: mov dword ptr [esp + 0x14], ebx
  W32((uint32_t)(esp+0x14u),ebx);
  // 0x449c42: mov eax, 3
  eax=(uint32_t)(0x3u);
  // 0x449c47: jg 0x449c4b
  if (((int32_t)fa>(int32_t)fb)) goto L_00449c4b;
  // 0x449c49: mov eax, ebx
  eax=(uint32_t)(ebx);
L_00449c4b:;
  // 0x449c4b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x449c4d: jle 0x449cac
  if (((fr==0||((fr>>31)&1u)))) goto L_00449cac;
  // 0x449c4f: lea ecx, [ebp + 0x944]
  ecx=(uint32_t)((uint32_t)(ebp+0x944u));
  // 0x449c55: lea edi, [ebp + 0x694]
  edi=(uint32_t)((uint32_t)(ebp+0x694u));
  // 0x449c5b: lea esi, [ebp + 0x668]
  esi=(uint32_t)((uint32_t)(ebp+0x668u));
  // 0x449c61: mov ebx, eax
  ebx=(uint32_t)(eax);
L_00449c63:;
  // 0x449c63: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x449c65: and eax, 0xff
  { uint32_t r=eax&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x449c6a: cmp eax, 5
  { uint32_t a=eax, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x449c6d: jle 0x449c9c
  if (((int32_t)fa<=(int32_t)fb)) goto L_00449c9c;
  // 0x449c6f: cmp eax, dword ptr [esp + 0x18]
  { uint32_t a=eax, b=R32((uint32_t)(esp+0x18u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x449c73: jne 0x449c87
  if ((fa!=fb)) goto L_00449c87;
  // 0x449c75: mov eax, dword ptr [esi - 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0xfffffffcu)));
  // 0x449c78: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x449c7a: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x449c7c: mov dword ptr [ecx + 0x10], edx
  W32((uint32_t)(ecx+0x10u),edx);
  // 0x449c7f: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x449c82: mov dword ptr [ecx + 0x20], eax
  W32((uint32_t)(ecx+0x20u),eax);
  // 0x449c85: jmp 0x449c9c
  goto L_00449c9c;
L_00449c87:;
  // 0x449c87: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x449c89: mov edx, 3
  edx=(uint32_t)(0x3u);
  // 0x449c8e: mov edi, edi
  edi=(uint32_t)(edi);
L_00449c90:;
  // 0x449c90: mov dword ptr [eax], 0
  W32((uint32_t)(eax),0x0u);
  // 0x449c96: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x449c99: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x449c9a: jne 0x449c90
  if (!zf) goto L_00449c90;
L_00449c9c:;
  // 0x449c9c: add ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x449c9f: add edi, 0x40
  { uint32_t a=edi, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x449ca2: add esi, 0x40
  { uint32_t a=esi, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x449ca5: dec ebx
  { uint32_t a=ebx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x449ca6: jne 0x449c63
  if (!zf) goto L_00449c63;
  // 0x449ca8: mov ebx, dword ptr [esp + 0x14]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
L_00449cac:;
  // 0x449cac: cmp ebx, 3
  { uint32_t a=ebx, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x449caf: jle 0x449d09
  if (((int32_t)fa<=(int32_t)fb)) goto L_00449d09;
  // 0x449cb1: lea edi, [ebp + 0x754]
  edi=(uint32_t)((uint32_t)(ebp+0x754u));
  // 0x449cb7: lea ecx, [ebp + 0xa04]
  ecx=(uint32_t)((uint32_t)(ebp+0xa04u));
  // 0x449cbd: lea esi, [ebp + 0x728]
  esi=(uint32_t)((uint32_t)(ebp+0x728u));
  // 0x449cc3: add ebx, -3
  { uint32_t a=ebx, b=0xfffffffdu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
L_00449cc6:;
  // 0x449cc6: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x449cc8: and eax, 0xff
  { uint32_t r=eax&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x449ccd: cmp eax, 5
  { uint32_t a=eax, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x449cd0: jle 0x449cfd
  if (((int32_t)fa<=(int32_t)fb)) goto L_00449cfd;
  // 0x449cd2: cmp eax, dword ptr [esp + 0x18]
  { uint32_t a=eax, b=R32((uint32_t)(esp+0x18u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x449cd6: jne 0x449cea
  if ((fa!=fb)) goto L_00449cea;
  // 0x449cd8: mov edx, dword ptr [esi - 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0xfffffffcu)));
  // 0x449cdb: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x449cdd: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x449cdf: mov dword ptr [ecx + 0x10], eax
  W32((uint32_t)(ecx+0x10u),eax);
  // 0x449ce2: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x449ce5: mov dword ptr [ecx + 0x20], edx
  W32((uint32_t)(ecx+0x20u),edx);
  // 0x449ce8: jmp 0x449cfd
  goto L_00449cfd;
L_00449cea:;
  // 0x449cea: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x449cec: mov edx, 3
  edx=(uint32_t)(0x3u);
L_00449cf1:;
  // 0x449cf1: mov dword ptr [eax], 0
  W32((uint32_t)(eax),0x0u);
  // 0x449cf7: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x449cfa: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x449cfb: jne 0x449cf1
  if (!zf) goto L_00449cf1;
L_00449cfd:;
  // 0x449cfd: add ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x449d00: add edi, 0x40
  { uint32_t a=edi, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x449d03: add esi, 0x40
  { uint32_t a=esi, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x449d06: dec ebx
  { uint32_t a=ebx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x449d07: jne 0x449cc6
  if (!zf) goto L_00449cc6;
L_00449d09:;
  // 0x449d09: mov eax, dword ptr [ebp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x449d0c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x449d0e: je 0x449d24
  if ((fr==0)) goto L_00449d24;
  // 0x449d10: push 0x6b2920
  { uint32_t v=0x6b2920u; esp-=4; W32(esp,v); }
  // 0x449d15: add ebp, 0xa6c
  { uint32_t a=ebp, b=0xa6cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x449d1b: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x449d1c: call 0x678050
  esp-=4; W32(esp,0x449d21u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x449d21: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00449d24:;
  // 0x449d24: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x449d25: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x449d26: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x449d27: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x449d28: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00449d50(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x449d50: mov eax, dword ptr [0x7f7880]
  eax=(uint32_t)(R32((uint32_t)(0x7f7880u)));
  // 0x449d55: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x449d59: add eax, 0x8c4
  { uint32_t a=eax, b=0x8c4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x449d5e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x449d5f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x449d60: call 0x678070
  esp-=4; W32(esp,0x449d65u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678070(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x449d65: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x449d68: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00449d90(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x449d90: mov eax, dword ptr [0x7f7880]
  eax=(uint32_t)(R32((uint32_t)(0x7f7880u)));
  // 0x449d95: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x449d99: add eax, 0x984
  { uint32_t a=eax, b=0x984u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x449d9e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x449d9f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x449da0: call 0x678070
  esp-=4; W32(esp,0x449da5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678070(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x449da5: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x449da8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00449dd0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x449dd0: mov eax, dword ptr [0x7f7880]
  eax=(uint32_t)(R32((uint32_t)(0x7f7880u)));
  // 0x449dd5: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x449dd9: add eax, 0xa04
  { uint32_t a=eax, b=0xa04u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x449dde: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x449ddf: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x449de0: call 0x678070
  esp-=4; W32(esp,0x449de5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678070(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x449de5: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x449de8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00449df0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x449df0: mov eax, dword ptr [0x7f7880]
  eax=(uint32_t)(R32((uint32_t)(0x7f7880u)));
  // 0x449df5: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x449df9: add eax, 0x944
  { uint32_t a=eax, b=0x944u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x449dfe: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x449dff: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x449e00: call 0x678070
  esp-=4; W32(esp,0x449e05u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678070(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x449e05: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x449e08: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00449e10(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x449e10: mov eax, dword ptr [0x7f7880]
  eax=(uint32_t)(R32((uint32_t)(0x7f7880u)));
  // 0x449e15: mov eax, dword ptr [eax + 0x20]
  eax=(uint32_t)(R32((uint32_t)(eax+0x20u)));
  // 0x449e18: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00449e20(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x449e20: mov ecx, dword ptr [0x7f7880]
  ecx=(uint32_t)(R32((uint32_t)(0x7f7880u)));
  // 0x449e26: mov edx, dword ptr [ecx + 0x10]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x10u)));
  // 0x449e29: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x449e2b: cmp edx, 3
  { uint32_t a=edx, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x449e2e: setg al
  eax=(eax&0xffffff00u)|((uint32_t)((((int32_t)fa>(int32_t)fb)?1u:0u))&0xffu);
  // 0x449e31: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00449eb0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x449eb0: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x449eb4: mov ecx, dword ptr [0x7f7880]
  ecx=(uint32_t)(R32((uint32_t)(0x7f7880u)));
  // 0x449eba: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x449ebb: mov esi, dword ptr [ecx + eax*4 + 0xa44]
  esi=(uint32_t)(R32((uint32_t)(ecx+eax*4u+0xa44u)));
  // 0x449ec2: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x449ec6: lea edx, [esi + 0x30]
  edx=(uint32_t)((uint32_t)(esi+0x30u));
  // 0x449ec9: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x449eca: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x449ecb: call 0x678050
  esp-=4; W32(esp,0x449ed0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x449ed0: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x449ed4: lea ecx, [esi + 0x40]
  ecx=(uint32_t)((uint32_t)(esi+0x40u));
  // 0x449ed7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x449ed8: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x449ed9: call 0x678050
  esp-=4; W32(esp,0x449edeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x449ede: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x449ee2: lea eax, [esi + 0x10]
  eax=(uint32_t)((uint32_t)(esi+0x10u));
  // 0x449ee5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x449ee6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x449ee7: call 0x678050
  esp-=4; W32(esp,0x449eecu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x449eec: mov edx, dword ptr [esi + 0x90]
  edx=(uint32_t)(R32((uint32_t)(esi+0x90u)));
  // 0x449ef2: mov eax, dword ptr [esp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x449ef6: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x449ef8: mov ecx, dword ptr [esi + 0x94]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x94u)));
  // 0x449efe: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
  // 0x449f01: mov edx, dword ptr [esi + 0x88]
  edx=(uint32_t)(R32((uint32_t)(esi+0x88u)));
  // 0x449f07: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x449f0a: mov ecx, dword ptr [esi + 0x8c]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x8cu)));
  // 0x449f10: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x449f13: mov dword ptr [eax + 0xc], ecx
  W32((uint32_t)(eax+0xcu),ecx);
  // 0x449f16: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x449f17: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00449f20(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x449f20: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x449f24: mov ecx, dword ptr [0x7f7880]
  ecx=(uint32_t)(R32((uint32_t)(0x7f7880u)));
  // 0x449f2a: mov edx, dword ptr [ecx + eax*4 + 0xa44]
  edx=(uint32_t)(R32((uint32_t)(ecx+eax*4u+0xa44u)));
  // 0x449f31: mov eax, dword ptr [edx]
  eax=(uint32_t)(R32((uint32_t)(edx)));
  // 0x449f33: and eax, 0xff
  { uint32_t r=eax&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x449f38: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00449f40(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x449f40: mov eax, dword ptr [0x7f7880]
  eax=(uint32_t)(R32((uint32_t)(0x7f7880u)));
  // 0x449f45: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x449f49: add eax, 0xa8c
  { uint32_t a=eax, b=0xa8cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x449f4e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x449f4f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x449f50: call 0x678070
  esp-=4; W32(esp,0x449f55u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678070(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x449f55: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x449f58: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00449f80(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x449f80: mov eax, dword ptr [0x7f7880]
  eax=(uint32_t)(R32((uint32_t)(0x7f7880u)));
  // 0x449f85: fld dword ptr [eax + 0xa7c]
  y1=((double)rt_f32(R32((uint32_t)(eax+0xa7cu))));
  // 0x449f8b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
}

void F_00449f90(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x449f90: mov eax, dword ptr [0x7f7880]
  eax=(uint32_t)(R32((uint32_t)(0x7f7880u)));
  // 0x449f95: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x449f99: add eax, 0xa6c
  { uint32_t a=eax, b=0xa6cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x449f9e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x449f9f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x449fa0: call 0x678050
  esp-=4; W32(esp,0x449fa5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x449fa5: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x449fa8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00449fb0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x449fb0: mov eax, dword ptr [0x7f7880]
  eax=(uint32_t)(R32((uint32_t)(0x7f7880u)));
  // 0x449fb5: mov dword ptr [eax + 0xb18], 0x42fe0000
  W32((uint32_t)(eax+0xb18u),0x42fe0000u);
  // 0x449fbf: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00449fc0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x449fc0: mov eax, dword ptr [0x7f7880]
  eax=(uint32_t)(R32((uint32_t)(0x7f7880u)));
  // 0x449fc5: mov dword ptr [eax + 0xb18], 0x42f80000
  W32((uint32_t)(eax+0xb18u),0x42f80000u);
  // 0x449fcf: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00449fd0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x449fd0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x449fd1: call 0x44acd0
  esp-=4; W32(esp,0x449fd6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0044acd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x449fd6: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x449fd8: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x449fda: call 0x60b330
  esp-=4; W32(esp,0x449fdfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060b330(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x449fdf: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x449fe2: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x449fe4: jne 0x44a010
  if ((fr!=0)) goto L_0044a010;
  // 0x449fe6: cmp word ptr [esi + 0x80], 0x981
  { uint32_t a=R16((uint32_t)(esi+0x80u)), b=0x981u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x449fef: jae 0x44a010
  if ((fa>=fb)) goto L_0044a010;
  // 0x449ff1: call 0x42d450
  esp-=4; W32(esp,0x449ff6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0042d450(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x449ff6: mov eax, dword ptr [0x7f7880]
  eax=(uint32_t)(R32((uint32_t)(0x7f7880u)));
  // 0x449ffb: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x449fff: add eax, 0xb0c
  { uint32_t a=eax, b=0xb0cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x44a004: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44a005: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x44a006: call 0x678050
  esp-=4; W32(esp,0x44a00bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44a00b: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44a00e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x44a00f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0044a010:;
  // 0x44a010: mov edx, dword ptr [0x7f7880]
  edx=(uint32_t)(R32((uint32_t)(0x7f7880u)));
  // 0x44a016: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x44a01a: add edx, 0xb0c
  { uint32_t a=edx, b=0xb0cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x44a020: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x44a021: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44a022: call 0x678050
  esp-=4; W32(esp,0x44a027u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44a027: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44a02a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x44a02b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0044a130(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x44a130: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x44a131: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x44a133: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x44a136: sub esp, 0x58
  { uint32_t a=esp, b=0x58u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44a139: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x44a13a: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x44a13c: cmp ebx, esi
  { uint32_t a=ebx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44a13e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x44a13f: jne 0x44a150
  if ((fa!=fb)) goto L_0044a150;
  // 0x44a141: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x44a146: lea edi, [esp + 0x20]
  edi=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x44a14a: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x44a14c: lea esi, [esp + 0x20]
  esi=(uint32_t)((uint32_t)(esp+0x20u));
L_0044a150:;
  // 0x44a150: lea eax, [esi + 0x30]
  eax=(uint32_t)((uint32_t)(esi+0x30u));
  // 0x44a153: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x44a155: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x44a158: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x44a15c: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x44a15f: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x44a163: mov edx, dword ptr [eax + 0xc]
  edx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x44a166: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x44a167: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x44a168: mov dword ptr [esp + 0x20], ecx
  W32((uint32_t)(esp+0x20u),ecx);
  // 0x44a16c: mov dword ptr [esp + 0x24], edx
  W32((uint32_t)(esp+0x24u),edx);
  // 0x44a170: call 0x62b1e5
  esp-=4; W32(esp,0x44a175u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062b1e5(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44a175: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x44a176: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x44a17a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44a17b: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x44a17f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x44a180: call 0x62a89d
  esp-=4; W32(esp,0x44a185u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a89d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44a185: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x44a189: fchs 
  y1=-y1;
  // 0x44a18b: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44a18d: fld dword ptr [esp + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x44a191: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x44a192: fchs 
  y2=-y2;
  // 0x44a194: mov dword ptr [ebx + 0x3c], 0x3f800000
  W32((uint32_t)(ebx+0x3cu),0x3f800000u);
  // 0x44a19b: fld dword ptr [esp + 0x14]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x44a19f: mov dword ptr [ebx + 0xc], eax
  W32((uint32_t)(ebx+0xcu),eax);
  // 0x44a1a2: fchs 
  y3=-y3;
  // 0x44a1a4: mov dword ptr [ebx + 0x1c], eax
  W32((uint32_t)(ebx+0x1cu),eax);
  // 0x44a1a7: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y3)); (void)0;
  // 0x44a1ab: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x44a1af: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x44a1b1: mov dword ptr [ebx + 0x38], edx
  W32((uint32_t)(ebx+0x38u),edx);
  // 0x44a1b4: fstp dword ptr [ebx + 0x30]
  W32((uint32_t)(ebx+0x30u), rt_u32f((float)y2)); (void)0;
  // 0x44a1b7: mov dword ptr [ebx + 0x2c], eax
  W32((uint32_t)(ebx+0x2cu),eax);
  // 0x44a1ba: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x44a1bb: fstp dword ptr [ebx + 0x34]
  W32((uint32_t)(ebx+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x44a1be: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x44a1c0: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x44a1c1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0044a2e0(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x44a2e0: sub esp, 0x70
  { uint32_t a=esp, b=0x70u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44a2e3: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x44a2e4: mov ebp, dword ptr [esp + 0x78]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x78u)));
  // 0x44a2e8: lea eax, [esp + 0x34]
  eax=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x44a2ec: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x44a2ed: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44a2ee: call 0x43ad50
  esp-=4; W32(esp,0x44a2f3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043ad50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44a2f3: mov esi, dword ptr [edi + 0x10]
  esi=(uint32_t)(R32((uint32_t)(edi+0x10u)));
  // 0x44a2f6: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44a2f9: cmp esi, 5
  { uint32_t a=esi, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44a2fc: jl 0x44a306
  if (((int32_t)fa<(int32_t)fb)) goto L_0044a306;
  // 0x44a2fe: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x44a2ff: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44a301: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x44a302: add esp, 0x70
  { uint32_t a=esp, b=0x70u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44a305: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0044a306:;
  // 0x44a306: fld dword ptr [ebx + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0xcu))));
  // 0x44a309: lea ecx, [esp + 0x38]
  ecx=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x44a30d: fld st(0)
  { double v=y1; y2=(v); }
  // 0x44a30f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x44a310: fmul dword ptr [ebx + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x10u))); y2=y2*v; }
  // 0x44a313: lea edx, [esp + 0x1c]
  edx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x44a317: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x44a318: lea eax, [esp + 0x30]
  eax=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x44a31c: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y2)); (void)0;
  // 0x44a320: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44a321: mov dword ptr [esp + 0x30], 0
  W32((uint32_t)(esp+0x30u),0x0u);
  // 0x44a329: fld st(0)
  { double v=y1; y2=(v); }
  // 0x44a32b: fmul dword ptr [ebx + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x14u))); y2=y2*v; }
  // 0x44a32e: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y2)); (void)0;
  // 0x44a332: fmul dword ptr [ebx + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x18u))); y1=y1*v; }
  // 0x44a335: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x44a339: fld dword ptr [ebp]
  y1=((double)rt_f32(R32((uint32_t)(ebp))));
  // 0x44a33c: fsub dword ptr [ebx + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x30u))); y1=y1-v; }
  // 0x44a33f: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x44a343: fld dword ptr [ebp + 4]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x4u))));
  // 0x44a346: fsub dword ptr [ebx + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x34u))); y1=y1-v; }
  // 0x44a349: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x44a34d: fld dword ptr [ebp + 8]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x8u))));
  // 0x44a350: fsub dword ptr [ebx + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x38u))); y1=y1-v; }
  // 0x44a353: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x44a357: call 0x62ade0
  esp-=4; W32(esp,0x44a35cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44a35c: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x44a360: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x44a361: lea ebp, [ebx + 0x40]
  ebp=(uint32_t)((uint32_t)(ebx+0x40u));
  // 0x44a364: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x44a365: call 0x62a5f0
  esp-=4; W32(esp,0x44a36au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44a36a: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x44a36e: lea ecx, [esp + 0x28]
  ecx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x44a372: lea eax, [ebx + 0x60]
  eax=(uint32_t)((uint32_t)(ebx+0x60u));
  // 0x44a375: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x44a376: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44a377: mov dword ptr [ebp + 0xc], edx
  W32((uint32_t)(ebp+0xcu),edx);
  // 0x44a37a: call 0x62a5f0
  esp-=4; W32(esp,0x44a37fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44a37f: cmp esi, 3
  { uint32_t a=esi, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44a382: mov edx, dword ptr [esp + 0x34]
  edx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x44a386: mov dword ptr [ebx + 0x6c], edx
  W32((uint32_t)(ebx+0x6cu),edx);
  // 0x44a389: jge 0x44a3ee
  if (((int32_t)fa>=(int32_t)fb)) goto L_0044a3ee;
  // 0x44a38b: mov eax, dword ptr [ebp]
  eax=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x44a38e: mov dword ptr [edi + esi*4 + 0x8c4], eax
  W32((uint32_t)(edi+esi*4u+0x8c4u),eax);
  // 0x44a395: mov ecx, dword ptr [ebx + 0x44]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x44u)));
  // 0x44a398: mov dword ptr [edi + esi*4 + 0x8d4], ecx
  W32((uint32_t)(edi+esi*4u+0x8d4u),ecx);
  // 0x44a39f: mov edx, dword ptr [ebx + 0x48]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x48u)));
  // 0x44a3a2: mov dword ptr [edi + esi*4 + 0x8e4], edx
  W32((uint32_t)(edi+esi*4u+0x8e4u),edx);
  // 0x44a3a9: mov eax, dword ptr [ebx + 0x60]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x60u)));
  // 0x44a3ac: mov dword ptr [edi + esi*4 + 0x904], eax
  W32((uint32_t)(edi+esi*4u+0x904u),eax);
  // 0x44a3b3: mov ecx, dword ptr [ebx + 0x64]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x64u)));
  // 0x44a3b6: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x44a3b8: mov dword ptr [edi + esi*4 + 0x914], ecx
  W32((uint32_t)(edi+esi*4u+0x914u),ecx);
  // 0x44a3bf: mov edx, dword ptr [ebx + 0x68]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x68u)));
  // 0x44a3c2: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x44a3c6: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x44a3c9: add eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x44a3cb: mov dword ptr [edi + esi*4 + 0x924], edx
  W32((uint32_t)(edi+esi*4u+0x924u),edx);
  // 0x44a3d2: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x44a3d6: mov dword ptr [eax + 0x944], ecx
  W32((uint32_t)(eax+0x944u),ecx);
  // 0x44a3dc: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x44a3e0: mov dword ptr [eax + 0x948], edx
  W32((uint32_t)(eax+0x948u),edx);
  // 0x44a3e6: mov dword ptr [eax + 0x94c], ecx
  W32((uint32_t)(eax+0x94cu),ecx);
  // 0x44a3ec: jmp 0x44a453
  goto L_0044a453;
L_0044a3ee:;
  // 0x44a3ee: mov edx, dword ptr [ebp]
  edx=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x44a3f1: sub esi, 3
  { uint32_t a=esi, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44a3f4: mov dword ptr [edi + esi*4 + 0x984], edx
  W32((uint32_t)(edi+esi*4u+0x984u),edx);
  // 0x44a3fb: mov eax, dword ptr [ebx + 0x44]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x44u)));
  // 0x44a3fe: mov dword ptr [edi + esi*4 + 0x994], eax
  W32((uint32_t)(edi+esi*4u+0x994u),eax);
  // 0x44a405: mov ecx, dword ptr [ebx + 0x48]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x48u)));
  // 0x44a408: mov dword ptr [edi + esi*4 + 0x9a4], ecx
  W32((uint32_t)(edi+esi*4u+0x9a4u),ecx);
  // 0x44a40f: mov edx, dword ptr [ebx + 0x60]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x60u)));
  // 0x44a412: mov dword ptr [edi + esi*4 + 0x9c4], edx
  W32((uint32_t)(edi+esi*4u+0x9c4u),edx);
  // 0x44a419: mov eax, dword ptr [ebx + 0x64]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x64u)));
  // 0x44a41c: mov dword ptr [edi + esi*4 + 0x9d4], eax
  W32((uint32_t)(edi+esi*4u+0x9d4u),eax);
  // 0x44a423: mov ecx, dword ptr [ebx + 0x68]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x68u)));
  // 0x44a426: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x44a428: shl edx, 4
  { uint32_t n=0x4u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x44a42b: lea eax, [edx + edi]
  eax=(uint32_t)((uint32_t)(edx+edi));
  // 0x44a42e: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x44a432: mov dword ptr [edi + esi*4 + 0x9e4], ecx
  W32((uint32_t)(edi+esi*4u+0x9e4u),ecx);
  // 0x44a439: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x44a43d: mov dword ptr [eax + 0xa04], ecx
  W32((uint32_t)(eax+0xa04u),ecx);
  // 0x44a443: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x44a447: mov dword ptr [eax + 0xa08], edx
  W32((uint32_t)(eax+0xa08u),edx);
  // 0x44a44d: mov dword ptr [eax + 0xa0c], ecx
  W32((uint32_t)(eax+0xa0cu),ecx);
L_0044a453:;
  // 0x44a453: add esi, 0x95
  { uint32_t a=esi, b=0x95u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44a459: shl esi, 4
  { uint32_t n=0x4u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x44a45c: mov dword ptr [esi + edi], 0x3f800000
  W32((uint32_t)(esi+edi),0x3f800000u);
  // 0x44a463: mov eax, dword ptr [edi + 0x10]
  eax=(uint32_t)(R32((uint32_t)(edi+0x10u)));
  // 0x44a466: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44a467: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x44a468: mov dword ptr [edi + 0x10], eax
  W32((uint32_t)(edi+0x10u),eax);
  // 0x44a46b: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x44a46c: add esp, 0x70
  { uint32_t a=esp, b=0x70u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44a46f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0044a470(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x44a470: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x44a471: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x44a473: sub esp, 0x58
  { uint32_t a=esp, b=0x58u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44a476: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x44a477: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x44a478: mov dword ptr [ebp - 0x10], 0
  W32((uint32_t)(ebp+0xfffffff0u),0x0u);
  // 0x44a47f: mov dword ptr [ebp - 8], 0
  W32((uint32_t)(ebp+0xfffffff8u),0x0u);
  // 0x44a486: lea eax, [ebp - 0x48]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffb8u));
  // 0x44a489: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44a48a: call 0x44ad40
  esp-=4; W32(esp,0x44a48fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0044ad40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44a48f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44a492: mov dword ptr [ebp - 0x4c], eax
  W32((uint32_t)(ebp+0xffffffb4u),eax);
  // 0x44a495: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x44a498: mov edx, dword ptr [ecx + 0x18]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x18u)));
  // 0x44a49b: mov dword ptr [ebp - 4], edx
  W32((uint32_t)(ebp+0xfffffffcu),edx);
  // 0x44a49e: mov dword ptr [ebp - 0xc], 0
  W32((uint32_t)(ebp+0xfffffff4u),0x0u);
  // 0x44a4a5: jmp 0x44a4b0
  goto L_0044a4b0;
L_0044a4a7:;
  // 0x44a4a7: mov eax, dword ptr [ebp - 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x44a4aa: add eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x44a4ad: mov dword ptr [ebp - 0xc], eax
  W32((uint32_t)(ebp+0xfffffff4u),eax);
L_0044a4b0:;
  // 0x44a4b0: mov ecx, dword ptr [ebp - 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x44a4b3: cmp ecx, dword ptr [ebp - 4]
  { uint32_t a=ecx, b=R32((uint32_t)(ebp+0xfffffffcu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44a4b6: jge 0x44a57b
  if (((int32_t)fa>=(int32_t)fb)) goto L_0044a57b;
  // 0x44a4bc: mov edx, dword ptr [ebp - 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x44a4bf: imul edx, edx, 0xa0
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)0xa0u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x44a4c5: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x44a4c8: lea ecx, [eax + edx + 0x24]
  ecx=(uint32_t)((uint32_t)(eax+edx+0x24u));
  // 0x44a4cc: mov dword ptr [ebp - 0x54], ecx
  W32((uint32_t)(ebp+0xffffffacu),ecx);
  // 0x44a4cf: mov edx, dword ptr [ebp - 0x54]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffacu)));
  // 0x44a4d2: mov eax, dword ptr [edx]
  eax=(uint32_t)(R32((uint32_t)(edx)));
  // 0x44a4d4: and eax, 0xf00
  { uint32_t r=eax&0xf00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44a4d9: mov dword ptr [ebp - 0x58], eax
  W32((uint32_t)(ebp+0xffffffa8u),eax);
  // 0x44a4dc: mov ecx, dword ptr [ebp - 0x54]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffacu)));
  // 0x44a4df: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x44a4e1: and edx, 0xff
  { uint32_t r=edx&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x44a4e7: mov dword ptr [ebp - 0x50], edx
  W32((uint32_t)(ebp+0xffffffb0u),edx);
  // 0x44a4ea: lea eax, [ebp - 0x48]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffb8u));
  // 0x44a4ed: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44a4ee: mov ecx, dword ptr [ebp - 0x54]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffacu)));
  // 0x44a4f1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x44a4f2: call 0x455140
  esp-=4; W32(esp,0x44a4f7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00455140(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44a4f7: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44a4fa: cmp dword ptr [ebp - 0x4c], 0
  { uint32_t a=R32((uint32_t)(ebp+0xffffffb4u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44a4fe: jne 0x44a518
  if ((fa!=fb)) goto L_0044a518;
  // 0x44a500: cmp dword ptr [ebp - 0x58], 0x200
  { uint32_t a=R32((uint32_t)(ebp+0xffffffa8u)), b=0x200u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44a507: jne 0x44a518
  if ((fa!=fb)) goto L_0044a518;
  // 0x44a509: fild dword ptr [ebp - 0xc]
  y1=((double)(int32_t)R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x44a50c: fadd dword ptr [0x68eeb0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eeb0u))); y1=y1+v; }
  // 0x44a512: mov edx, dword ptr [ebp - 0x54]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffacu)));
  // 0x44a515: fstp dword ptr [edx + 0xc]
  W32((uint32_t)(edx+0xcu), rt_u32f((float)y1)); (void)0;
L_0044a518:;
  // 0x44a518: mov eax, dword ptr [ebp - 0x54]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffacu)));
  // 0x44a51b: fld dword ptr [eax + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(eax+0xcu))));
  // 0x44a51e: fcomp dword ptr [0x68f1e8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f1e8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x44a524: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x44a526: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x44a529: jne 0x44a576
  if ((fr!=0)) goto L_0044a576;
  // 0x44a52b: cmp dword ptr [ebp - 0x58], 0x300
  { uint32_t a=R32((uint32_t)(ebp+0xffffffa8u)), b=0x300u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44a532: je 0x44a56a
  if ((fa==fb)) goto L_0044a56a;
  // 0x44a534: cmp dword ptr [ebp - 0x50], 0xa
  { uint32_t a=R32((uint32_t)(ebp+0xffffffb0u)), b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44a538: jl 0x44a54f
  if (((int32_t)fa<(int32_t)fb)) goto L_0044a54f;
  // 0x44a53a: mov ecx, dword ptr [ebp - 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x44a53d: mov edx, dword ptr [ebp - 0x54]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffacu)));
  // 0x44a540: mov dword ptr [ebp + ecx*4 - 0x38], edx
  W32((uint32_t)(ebp+ecx*4u+0xffffffc8u),edx);
  // 0x44a544: mov eax, dword ptr [ebp - 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x44a547: add eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x44a54a: mov dword ptr [ebp - 0x10], eax
  W32((uint32_t)(ebp+0xfffffff0u),eax);
  // 0x44a54d: jmp 0x44a568
  goto L_0044a568;
L_0044a54f:;
  // 0x44a54f: lea ecx, [ebp - 0x48]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffb8u));
  // 0x44a552: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x44a553: mov ebx, dword ptr [ebp - 0x54]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xffffffacu)));
  // 0x44a556: mov edi, dword ptr [ebp + 8]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x44a559: call 0x44a2e0
  esp-=4; W32(esp,0x44a55eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0044a2e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44a55e: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44a561: mov dword ptr [ebp - 8], 1
  W32((uint32_t)(ebp+0xfffffff8u),0x1u);
L_0044a568:;
  // 0x44a568: jmp 0x44a576
  goto L_0044a576;
L_0044a56a:;
  // 0x44a56a: mov edx, dword ptr [ebp - 0x54]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffacu)));
  // 0x44a56d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x44a56e: call 0x4565a0
  esp-=4; W32(esp,0x44a573u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004565a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44a573: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0044a576:;
  // 0x44a576: jmp 0x44a4a7
  goto L_0044a4a7;
L_0044a57b:;
  // 0x44a57b: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x44a57e: mov ecx, dword ptr [ebp - 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x44a581: mov dword ptr [eax + 0x20], ecx
  W32((uint32_t)(eax+0x20u),ecx);
  // 0x44a584: cmp dword ptr [ebp - 0x10], 0
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff0u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44a588: je 0x44a5e3
  if ((fa==fb)) goto L_0044a5e3;
  // 0x44a58a: push 0x449b90
  { uint32_t v=0x449b90u; esp-=4; W32(esp,v); }
  // 0x44a58f: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x44a591: mov edx, dword ptr [ebp - 0x10]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x44a594: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x44a595: lea eax, [ebp - 0x38]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffc8u));
  // 0x44a598: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44a599: call 0x455e70
  esp-=4; W32(esp,0x44a59eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00455e70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44a59e: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44a5a1: mov dword ptr [ebp - 0xc], 0
  W32((uint32_t)(ebp+0xfffffff4u),0x0u);
  // 0x44a5a8: jmp 0x44a5b3
  goto L_0044a5b3;
L_0044a5aa:;
  // 0x44a5aa: mov ecx, dword ptr [ebp - 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x44a5ad: add ecx, 1
  { uint32_t a=ecx, b=0x1u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x44a5b0: mov dword ptr [ebp - 0xc], ecx
  W32((uint32_t)(ebp+0xfffffff4u),ecx);
L_0044a5b3:;
  // 0x44a5b3: mov edx, dword ptr [ebp - 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x44a5b6: cmp edx, dword ptr [ebp - 4]
  { uint32_t a=edx, b=R32((uint32_t)(ebp+0xfffffffcu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44a5b9: jge 0x44a5d1
  if (((int32_t)fa>=(int32_t)fb)) goto L_0044a5d1;
  // 0x44a5bb: mov eax, dword ptr [ebp - 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x44a5be: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x44a5c1: mov edx, dword ptr [ebp - 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x44a5c4: mov edx, dword ptr [ebp + edx*4 - 0x38]
  edx=(uint32_t)(R32((uint32_t)(ebp+edx*4u+0xffffffc8u)));
  // 0x44a5c8: mov dword ptr [ecx + eax*4 + 0xa44], edx
  W32((uint32_t)(ecx+eax*4u+0xa44u),edx);
  // 0x44a5cf: jmp 0x44a5aa
  goto L_0044a5aa;
L_0044a5d1:;
  // 0x44a5d1: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x44a5d3: call 0x44acd0
  esp-=4; W32(esp,0x44a5d8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0044acd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44a5d8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44a5d9: call 0x473af0
  esp-=4; W32(esp,0x44a5deu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473af0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44a5de: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44a5e1: jmp 0x44a5f5
  goto L_0044a5f5;
L_0044a5e3:;
  // 0x44a5e3: mov eax, dword ptr [ebp - 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x44a5e6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44a5e7: call 0x44acd0
  esp-=4; W32(esp,0x44a5ecu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0044acd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44a5ec: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44a5ed: call 0x473af0
  esp-=4; W32(esp,0x44a5f2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473af0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44a5f2: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0044a5f5:;
  // 0x44a5f5: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x44a5f6: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x44a5f7: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x44a5f9: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x44a5fa: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0044a600(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x44a600: sub esp, 0x94
  { uint32_t a=esp, b=0x94u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44a606: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x44a607: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x44a608: call 0x454860
  esp-=4; W32(esp,0x44a60du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00454860(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44a60d: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x44a60f: call 0x454880
  esp-=4; W32(esp,0x44a614u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00454880(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44a614: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x44a616: call 0x42d450
  esp-=4; W32(esp,0x44a61bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0042d450(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44a61b: cmp eax, 0xcd
  { uint32_t a=eax, b=0xcdu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44a620: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x44a624: je 0x44a62f
  if ((fa==fb)) goto L_0044a62f;
  // 0x44a626: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44a629: jne 0x44a7a2
  if ((fa!=fb)) goto L_0044a7a2;
L_0044a62f:;
  // 0x44a62f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x44a630: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x44a631: lea eax, [esp + 0x24]
  eax=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x44a635: mov ecx, 0x2c7
  ecx=(uint32_t)(0x2c7u);
  // 0x44a63a: mov edi, ebp
  edi=(uint32_t)(ebp);
  // 0x44a63c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44a63d: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x44a63f: call 0x43ad50
  esp-=4; W32(esp,0x44a644u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043ad50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44a644: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44a647: lea eax, [esp + 0x24]
  eax=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x44a64b: lea ebx, [esp + 0x64]
  ebx=(uint32_t)((uint32_t)(esp+0x64u));
  // 0x44a64f: call 0x44a130
  esp-=4; W32(esp,0x44a654u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0044a130(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44a654: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x44a658: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44a65b: je 0x44a70e
  if ((fa==fb)) goto L_0044a70e;
  // 0x44a661: cmp eax, 0xcd
  { uint32_t a=eax, b=0xcdu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44a666: jne 0x44a797
  if ((fa!=fb)) goto L_0044a797;
  // 0x44a66c: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x44a66f: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x44a671: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x44a673: jle 0x44a6ba
  if (((fr==0||((fr>>31)&1u)))) goto L_0044a6ba;
  // 0x44a675: lea esi, [ebp + 0x684]
  esi=(uint32_t)((uint32_t)(ebp+0x684u));
  // 0x44a67b: jmp 0x44a680
  goto L_0044a680;
L_0044a680:;
  // 0x44a680: lea ecx, [esi - 0x10]
  ecx=(uint32_t)((uint32_t)(esi+0xfffffff0u));
  // 0x44a683: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x44a684: lea edx, [esp + 0x14]
  edx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x44a688: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x44a689: call 0x678050
  esp-=4; W32(esp,0x44a68eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44a68e: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x44a692: fmul dword ptr [0x68e858]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e858u))); y1=y1*v; }
  // 0x44a698: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44a69b: lea eax, [esp + 0x24]
  eax=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x44a69f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44a6a0: lea ecx, [esp + 0x14]
  ecx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x44a6a4: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x44a6a8: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x44a6a9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x44a6aa: call 0x62ade0
  esp-=4; W32(esp,0x44a6afu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44a6af: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x44a6b2: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x44a6b3: add esi, 0x40
  { uint32_t a=esi, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44a6b6: cmp edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44a6b8: jl 0x44a680
  if (((int32_t)fa<(int32_t)fb)) goto L_0044a680;
L_0044a6ba:;
  // 0x44a6ba: mov eax, dword ptr [ebp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x44a6bd: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x44a6bf: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x44a6c1: jle 0x44a797
  if (((fr==0||((fr>>31)&1u)))) goto L_0044a797;
  // 0x44a6c7: lea esi, [ebp + 0x5c]
  esi=(uint32_t)((uint32_t)(ebp+0x5cu));
  // 0x44a6ca: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_0044a6d0:;
  // 0x44a6d0: fld dword ptr [0x68f1f0]
  y1=((double)rt_f32(R32((uint32_t)(0x68f1f0u))));
  // 0x44a6d6: lea edx, [esp + 0x24]
  edx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x44a6da: fsub dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1-v; }
  // 0x44a6dc: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x44a6dd: lea eax, [esi - 8]
  eax=(uint32_t)((uint32_t)(esi+0xfffffff8u));
  // 0x44a6e0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44a6e1: lea ecx, [esi + 0x18]
  ecx=(uint32_t)((uint32_t)(esi+0x18u));
  // 0x44a6e4: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x44a6e6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x44a6e7: call 0x62ade0
  esp-=4; W32(esp,0x44a6ecu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44a6ec: mov eax, dword ptr [ebp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x44a6ef: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x44a6f0: add esi, 0xa0
  { uint32_t a=esi, b=0xa0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44a6f6: cmp edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44a6f8: jl 0x44a6d0
  if (((int32_t)fa<(int32_t)fb)) goto L_0044a6d0;
  // 0x44a6fa: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x44a6fb: call 0x454bb0
  esp-=4; W32(esp,0x44a700u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00454bb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44a700: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44a703: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x44a704: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x44a705: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x44a706: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x44a707: add esp, 0x94
  { uint32_t a=esp, b=0x94u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44a70d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0044a70e:;
  // 0x44a70e: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x44a711: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x44a713: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x44a715: jle 0x44a75a
  if (((fr==0||((fr>>31)&1u)))) goto L_0044a75a;
  // 0x44a717: lea esi, [ebp + 0x684]
  esi=(uint32_t)((uint32_t)(ebp+0x684u));
  // 0x44a71d: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_0044a720:;
  // 0x44a720: lea edx, [esi - 0x10]
  edx=(uint32_t)((uint32_t)(esi+0xfffffff0u));
  // 0x44a723: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x44a724: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x44a728: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44a729: call 0x678050
  esp-=4; W32(esp,0x44a72eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44a72e: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x44a732: fmul dword ptr [0x68e858]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e858u))); y1=y1*v; }
  // 0x44a738: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44a73b: lea ecx, [esp + 0x24]
  ecx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x44a73f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x44a740: lea edx, [esp + 0x14]
  edx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x44a744: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x44a748: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x44a749: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x44a74a: call 0x62ade0
  esp-=4; W32(esp,0x44a74fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44a74f: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x44a752: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x44a753: add esi, 0x40
  { uint32_t a=esi, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44a756: cmp edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44a758: jl 0x44a720
  if (((int32_t)fa<(int32_t)fb)) goto L_0044a720;
L_0044a75a:;
  // 0x44a75a: mov eax, dword ptr [ebp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x44a75d: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x44a75f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x44a761: jle 0x44a797
  if (((fr==0||((fr>>31)&1u)))) goto L_0044a797;
  // 0x44a763: lea esi, [ebp + 0x54]
  esi=(uint32_t)((uint32_t)(ebp+0x54u));
  // 0x44a766: jmp 0x44a770
  goto L_0044a770;
L_0044a770:;
  // 0x44a770: fld dword ptr [0x68f1ec]
  y1=((double)rt_f32(R32((uint32_t)(0x68f1ecu))));
  // 0x44a776: lea eax, [esp + 0x24]
  eax=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x44a77a: fsub dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1-v; }
  // 0x44a77c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44a77d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x44a77e: lea ecx, [esi + 0x20]
  ecx=(uint32_t)((uint32_t)(esi+0x20u));
  // 0x44a781: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x44a782: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x44a784: call 0x62ade0
  esp-=4; W32(esp,0x44a789u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44a789: mov eax, dword ptr [ebp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x44a78c: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x44a78d: add esi, 0xa0
  { uint32_t a=esi, b=0xa0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44a793: cmp edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44a795: jl 0x44a770
  if (((int32_t)fa<(int32_t)fb)) goto L_0044a770;
L_0044a797:;
  // 0x44a797: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x44a798: call 0x454bb0
  esp-=4; W32(esp,0x44a79du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00454bb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44a79d: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44a7a0: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x44a7a1: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_0044a7a2:;
  // 0x44a7a2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x44a7a3: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x44a7a4: add esp, 0x94
  { uint32_t a=esp, b=0x94u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44a7aa: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0044a7b0(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x44a7b0: sub esp, 0x64
  { uint32_t a=esp, b=0x64u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44a7b3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x44a7b4: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x44a7b5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x44a7b6: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x44a7b8: call 0x454880
  esp-=4; W32(esp,0x44a7bdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00454880(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44a7bd: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x44a7bf: call 0x46a630
  esp-=4; W32(esp,0x44a7c4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046a630(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44a7c4: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x44a7c8: cmp dword ptr [edi], 0
  { uint32_t a=R32((uint32_t)(edi)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44a7cb: je 0x44a89f
  if ((fa==fb)) goto L_0044a89f;
  // 0x44a7d1: mov eax, dword ptr [edi + 0x18]
  eax=(uint32_t)(R32((uint32_t)(edi+0x18u)));
  // 0x44a7d4: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x44a7d6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x44a7d8: jle 0x44a89f
  if (((fr==0||((fr>>31)&1u)))) goto L_0044a89f;
  // 0x44a7de: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x44a7df: lea esi, [edi + 0x6c]
  esi=(uint32_t)((uint32_t)(edi+0x6cu));
L_0044a7e2:;
  // 0x44a7e2: cmp dword ptr [esi - 0x48], 0x10
  { uint32_t a=R32((uint32_t)(esi+0xffffffb8u)), b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44a7e6: jne 0x44a88c
  if ((fa!=fb)) goto L_0044a88c;
  // 0x44a7ec: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x44a7f0: mov ecx, dword ptr [eax + 0x78]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x78u)));
  // 0x44a7f3: test ch, 2
  { uint32_t r=((ecx>>8)&0xffu)&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x44a7f6: jne 0x44a88c
  if ((fr!=0)) goto L_0044a88c;
  // 0x44a7fc: fld dword ptr [esi - 8]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xfffffff8u))));
  // 0x44a7ff: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x44a801: fmul dword ptr [0x68e858]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e858u))); y1=y1*v; }
  // 0x44a807: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x44a80b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x44a80c: lea edx, [esp + 0x2c]
  edx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x44a810: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x44a814: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x44a815: fld dword ptr [esi - 4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xfffffffcu))));
  // 0x44a818: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x44a819: fmul dword ptr [0x68e858]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e858u))); y1=y1*v; }
  // 0x44a81f: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x44a823: fld dword ptr [esi]
  y1=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x44a825: fmul dword ptr [0x68e858]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e858u))); y1=y1*v; }
  // 0x44a82b: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x44a82f: fld dword ptr [esi + 4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x44a832: fmul dword ptr [0x68e858]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e858u))); y1=y1*v; }
  // 0x44a838: fstp dword ptr [esp + 0x40]
  W32((uint32_t)(esp+0x40u), rt_u32f((float)y1)); (void)0;
  // 0x44a83c: fld dword ptr [esi - 0x38]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xffffffc8u))));
  // 0x44a83f: fmul dword ptr [0x68f030]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f030u))); y1=y1*v; }
  // 0x44a845: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x44a849: fld dword ptr [esi - 0x34]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xffffffccu))));
  // 0x44a84c: fmul dword ptr [0x68f030]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f030u))); y1=y1*v; }
  // 0x44a852: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x44a856: fld dword ptr [esi - 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xffffffd0u))));
  // 0x44a859: fmul dword ptr [0x68f030]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f030u))); y1=y1*v; }
  // 0x44a85f: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x44a863: fld dword ptr [esi - 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xffffffd4u))));
  // 0x44a866: fmul dword ptr [0x68f030]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f030u))); y1=y1*v; }
  // 0x44a86c: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x44a870: call 0x454980
  esp-=4; W32(esp,0x44a875u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00454980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44a875: mov dword ptr [esi - 0x48], 0
  W32((uint32_t)(esi+0xffffffb8u),0x0u);
  // 0x44a87c: mov edx, dword ptr [edi]
  edx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x44a87e: mov ecx, dword ptr [edi + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x18u)));
  // 0x44a881: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44a884: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x44a885: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x44a886: mov dword ptr [edi], edx
  W32((uint32_t)(edi),edx);
  // 0x44a888: mov dword ptr [edi + 0x18], ecx
  W32((uint32_t)(edi+0x18u),ecx);
  // 0x44a88b: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
L_0044a88c:;
  // 0x44a88c: mov eax, dword ptr [edi + 0x18]
  eax=(uint32_t)(R32((uint32_t)(edi+0x18u)));
  // 0x44a88f: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x44a890: add esi, 0xa0
  { uint32_t a=esi, b=0xa0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44a896: cmp ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44a898: jl 0x44a7e2
  if (((int32_t)fa<(int32_t)fb)) goto L_0044a7e2;
  // 0x44a89e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_0044a89f:;
  // 0x44a89f: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x44a8a1: call 0x60b330
  esp-=4; W32(esp,0x44a8a6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b330(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44a8a6: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44a8a9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x44a8ab: jne 0x44aa01
  if ((fr!=0)) goto L_0044aa01;
  // 0x44a8b1: fld dword ptr [edi + 0xb10]
  y1=((double)rt_f32(R32((uint32_t)(edi+0xb10u))));
  // 0x44a8b7: fmul dword ptr [0x68f118]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f118u))); y1=y1*v; }
  // 0x44a8bd: fld dword ptr [edi + 0xb14]
  y2=((double)rt_f32(R32((uint32_t)(edi+0xb14u))));
  // 0x44a8c3: fmul dword ptr [0x68eeb0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eeb0u))); y2=y2*v; }
  // 0x44a8c9: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x44a8cb: fld dword ptr [edi + 0xb0c]
  y2=((double)rt_f32(R32((uint32_t)(edi+0xb0cu))));
  // 0x44a8d1: fmul dword ptr [0x68ec00]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ec00u))); y2=y2*v; }
  // 0x44a8d7: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x44a8d9: fcomp dword ptr [0x68f1f4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f1f4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x44a8df: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x44a8e1: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x44a8e4: jp 0x44aa01
  if (pf) goto L_0044aa01;
  // 0x44a8ea: lea eax, [esp + 0x30]
  eax=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x44a8ee: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44a8ef: call 0x43ad50
  esp-=4; W32(esp,0x44a8f4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043ad50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44a8f4: lea eax, [esp + 0x34]
  eax=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x44a8f8: lea ebx, [esp + 0x34]
  ebx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x44a8fc: call 0x44a130
  esp-=4; W32(esp,0x44a901u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0044a130(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44a901: lea ecx, [esp + 0x24]
  ecx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x44a905: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x44a906: lea edx, [esp + 0x18]
  edx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x44a90a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x44a90b: call 0x475d60
  esp-=4; W32(esp,0x44a910u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475d60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44a910: fld dword ptr [esp + 0x5c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x5cu))));
  // 0x44a914: fmul dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); y1=y1*v; }
  // 0x44a918: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44a91b: fld dword ptr [esp + 0x58]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x58u))));
  // 0x44a91f: fmul dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y2=y2*v; }
  // 0x44a923: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x44a925: fld dword ptr [esp + 0x24]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x44a929: fmul dword ptr [esp + 0x54]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x54u))); y2=y2*v; }
  // 0x44a92d: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x44a92f: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x44a933: fld dword ptr [0x6b290c]
  y1=((double)rt_f32(R32((uint32_t)(0x6b290cu))));
  // 0x44a939: fmul dword ptr [edi + 0xb0c]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0xb0cu))); y1=y1*v; }
  // 0x44a93f: fstp dword ptr [edi + 0xb0c]
  W32((uint32_t)(edi+0xb0cu), rt_u32f((float)y1)); (void)0;
  // 0x44a945: fld dword ptr [0x6b290c]
  y1=((double)rt_f32(R32((uint32_t)(0x6b290cu))));
  // 0x44a94b: fmul dword ptr [edi + 0xb10]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0xb10u))); y1=y1*v; }
  // 0x44a951: fstp dword ptr [edi + 0xb10]
  W32((uint32_t)(edi+0xb10u), rt_u32f((float)y1)); (void)0;
  // 0x44a957: fld dword ptr [0x6b290c]
  y1=((double)rt_f32(R32((uint32_t)(0x6b290cu))));
  // 0x44a95d: fmul dword ptr [edi + 0xb14]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0xb14u))); y1=y1*v; }
  // 0x44a963: fstp dword ptr [edi + 0xb14]
  W32((uint32_t)(edi+0xb14u), rt_u32f((float)y1)); (void)0;
  // 0x44a969: fld dword ptr [0x6b290c]
  y1=((double)rt_f32(R32((uint32_t)(0x6b290cu))));
  // 0x44a96f: fmul dword ptr [edi + 0xb18]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0xb18u))); y1=y1*v; }
  // 0x44a975: fstp dword ptr [edi + 0xb18]
  W32((uint32_t)(edi+0xb18u), rt_u32f((float)y1)); (void)0;
  // 0x44a97b: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x44a97f: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x44a985: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x44a987: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x44a98a: je 0x44aa1b
  if ((fr==0)) goto L_0044aa1b;
  // 0x44a990: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x44a992: jne 0x44aa05
  if ((fr!=0)) goto L_0044aa05;
L_0044a994:;
  // 0x44a994: fld dword ptr [0x6b2910]
  y1=((double)rt_f32(R32((uint32_t)(0x6b2910u))));
  // 0x44a99a: fmul dword ptr [0x68f11c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f11cu))); y1=y1*v; }
  // 0x44a9a0: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x44a9a4: fld dword ptr [0x6b2914]
  y1=((double)rt_f32(R32((uint32_t)(0x6b2914u))));
  // 0x44a9aa: fmul dword ptr [0x68f11c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f11cu))); y1=y1*v; }
  // 0x44a9b0: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x44a9b4: fld dword ptr [0x6b2918]
  y1=((double)rt_f32(R32((uint32_t)(0x6b2918u))));
  // 0x44a9ba: fmul dword ptr [0x68f11c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f11cu))); y1=y1*v; }
  // 0x44a9c0: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x44a9c4: fld dword ptr [0x6b291c]
  y1=((double)rt_f32(R32((uint32_t)(0x6b291cu))));
  // 0x44a9ca: fmul dword ptr [0x68f11c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f11cu))); y1=y1*v; }
L_0044a9d0:;
  // 0x44a9d0: lea eax, [esp + 0x50]
  eax=(uint32_t)((uint32_t)(esp+0x50u));
  // 0x44a9d4: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x44a9d8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44a9d9: lea ecx, [esp + 0x54]
  ecx=(uint32_t)((uint32_t)(esp+0x54u));
  // 0x44a9dd: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x44a9de: mov dword ptr [esp + 0x5c], 0
  W32((uint32_t)(esp+0x5cu),0x0u);
  // 0x44a9e6: call 0x62a5f0
  esp-=4; W32(esp,0x44a9ebu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44a9eb: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x44a9ed: lea edx, [esp + 0x14]
  edx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x44a9f1: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x44a9f2: lea eax, [esp + 0x58]
  eax=(uint32_t)((uint32_t)(esp+0x58u));
  // 0x44a9f6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44a9f7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x44a9f8: call 0x454980
  esp-=4; W32(esp,0x44a9fdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00454980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44a9fd: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44aa00: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
L_0044aa01:;
  // 0x44aa01: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x44aa03: je 0x44aa14
  if ((fr==0)) goto L_0044aa14;
L_0044aa05:;
  // 0x44aa05: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x44aa06: call 0x4552d0
  esp-=4; W32(esp,0x44aa0bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004552d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44aa0b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x44aa0c: call 0x454bb0
  esp-=4; W32(esp,0x44aa11u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00454bb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44aa11: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0044aa14:;
  // 0x44aa14: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x44aa15: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x44aa16: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x44aa17: add esp, 0x64
  { uint32_t a=esp, b=0x64u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44aa1a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0044aa1b:;
  // 0x44aa1b: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x44aa1d: je 0x44a994
  if ((fr==0)) goto L_0044a994;
  // 0x44aa23: fld dword ptr [0x6b2910]
  y1=((double)rt_f32(R32((uint32_t)(0x6b2910u))));
  // 0x44aa29: fmul dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y1=y1*v; }
  // 0x44aa2d: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x44aa31: fld dword ptr [0x6b2914]
  y1=((double)rt_f32(R32((uint32_t)(0x6b2914u))));
  // 0x44aa37: fmul dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y1=y1*v; }
  // 0x44aa3b: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x44aa3f: fld dword ptr [0x6b2918]
  y1=((double)rt_f32(R32((uint32_t)(0x6b2918u))));
  // 0x44aa45: fmul dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y1=y1*v; }
  // 0x44aa49: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x44aa4d: fld dword ptr [0x6b291c]
  y1=((double)rt_f32(R32((uint32_t)(0x6b291cu))));
  // 0x44aa53: fmul dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y1=y1*v; }
  // 0x44aa57: jmp 0x44a9d0
  goto L_0044a9d0;
}

void F_0044aa70(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x44aa70: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x44aa74: lea eax, [ecx - 0x100]
  eax=(uint32_t)((uint32_t)(ecx+0xffffff00u));
  // 0x44aa7a: cmp eax, 0x80
  { uint32_t a=eax, b=0x80u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44aa7f: ja 0x44ab47
  if ((fa>fb)) goto L_0044ab47;
  // 0x44aa85: movzx eax, byte ptr [eax + 0x44aba0]
  eax=(uint32_t)(R8((uint32_t)(eax+0x44aba0u)));
  // 0x44aa8c: jmp dword ptr [eax*4 + 0x44ab88]
  { uint32_t t=R32((uint32_t)(eax*4u+0x44ab88u)); switch (t) { case 0x44aa93u: goto L_0044aa93; case 0x44aab7u: goto L_0044aab7; case 0x44aadbu: goto L_0044aadb; case 0x44aaffu: goto L_0044aaff; case 0x44ab23u: goto L_0044ab23; case 0x44ab47u: goto L_0044ab47; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_0044aa93:;
  // 0x44aa93: call 0x454880
  esp-=4; W32(esp,0x44aa98u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00454880(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44aa98: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44aa99: mov dword ptr [0x7f7880], eax
  W32((uint32_t)(0x7f7880u),eax);
  // 0x44aa9e: call 0x44a470
  esp-=4; W32(esp,0x44aaa3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0044a470(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44aaa3: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44aaa6: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x44aaa8: call 0x454880
  esp-=4; W32(esp,0x44aaadu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00454880(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44aaad: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44aaae: call 0x449c30
  esp-=4; W32(esp,0x44aab3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00449c30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44aab3: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44aab6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0044aab7:;
  // 0x44aab7: call 0x454860
  esp-=4; W32(esp,0x44aabcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00454860(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44aabc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44aabd: mov dword ptr [0x7f7880], eax
  W32((uint32_t)(0x7f7880u),eax);
  // 0x44aac2: call 0x44a470
  esp-=4; W32(esp,0x44aac7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0044a470(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44aac7: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44aaca: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x44aacc: call 0x454860
  esp-=4; W32(esp,0x44aad1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00454860(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44aad1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44aad2: call 0x449c30
  esp-=4; W32(esp,0x44aad7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00449c30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44aad7: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44aada: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0044aadb:;
  // 0x44aadb: call 0x454870
  esp-=4; W32(esp,0x44aae0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00454870(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44aae0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44aae1: mov dword ptr [0x7f7880], eax
  W32((uint32_t)(0x7f7880u),eax);
  // 0x44aae6: call 0x44a470
  esp-=4; W32(esp,0x44aaebu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0044a470(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44aaeb: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44aaee: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x44aaf0: call 0x454850
  esp-=4; W32(esp,0x44aaf5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00454850(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44aaf5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44aaf6: call 0x449c30
  esp-=4; W32(esp,0x44aafbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00449c30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44aafb: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44aafe: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0044aaff:;
  // 0x44aaff: call 0x454870
  esp-=4; W32(esp,0x44ab04u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00454870(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44ab04: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44ab05: mov dword ptr [0x7f7880], eax
  W32((uint32_t)(0x7f7880u),eax);
  // 0x44ab0a: call 0x44a470
  esp-=4; W32(esp,0x44ab0fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0044a470(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44ab0f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44ab12: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x44ab14: call 0x454850
  esp-=4; W32(esp,0x44ab19u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00454850(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44ab19: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44ab1a: call 0x449c30
  esp-=4; W32(esp,0x44ab1fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00449c30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44ab1f: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44ab22: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0044ab23:;
  // 0x44ab23: call 0x454870
  esp-=4; W32(esp,0x44ab28u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00454870(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44ab28: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44ab29: mov dword ptr [0x7f7880], eax
  W32((uint32_t)(0x7f7880u),eax);
  // 0x44ab2e: call 0x44a470
  esp-=4; W32(esp,0x44ab33u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0044a470(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44ab33: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44ab36: push 9
  { uint32_t v=0x9u; esp-=4; W32(esp,v); }
  // 0x44ab38: call 0x454850
  esp-=4; W32(esp,0x44ab3du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00454850(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44ab3d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44ab3e: call 0x449c30
  esp-=4; W32(esp,0x44ab43u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00449c30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44ab43: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44ab46: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0044ab47:;
  // 0x44ab47: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x44ab49: js 0x44ab5e
  if ((((fr>>7)&1u))) goto L_0044ab5e;
  // 0x44ab4b: call 0x454850
  esp-=4; W32(esp,0x44ab50u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00454850(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44ab50: mov dword ptr [0x7f7880], eax
  W32((uint32_t)(0x7f7880u),eax);
  // 0x44ab55: mov dword ptr [esp + 4], eax
  W32((uint32_t)(esp+0x4u),eax);
  // 0x44ab59: jmp 0x44a470
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0044a470(c); return;
L_0044ab5e:;
  // 0x44ab5e: cmp ecx, 0x800
  { uint32_t a=ecx, b=0x800u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44ab64: jl 0x44ab72
  if (((int32_t)fa<(int32_t)fb)) goto L_0044ab72;
  // 0x44ab66: cmp ecx, 0x981
  { uint32_t a=ecx, b=0x981u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44ab6c: jle 0x44aa93
  if (((int32_t)fa<=(int32_t)fb)) goto L_0044aa93;
L_0044ab72:;
  // 0x44ab72: call 0x454860
  esp-=4; W32(esp,0x44ab77u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00454860(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44ab77: mov dword ptr [0x7f7880], eax
  W32((uint32_t)(0x7f7880u),eax);
  // 0x44ab7c: mov dword ptr [esp + 4], eax
  W32((uint32_t)(esp+0x4u),eax);
  // 0x44ab80: jmp 0x44a470
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0044a470(c); return;
}

void F_0044ac30(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x44ac30: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x44ac34: movzx ecx, word ptr [eax + 0x82]
  ecx=(uint32_t)(R16((uint32_t)(eax+0x82u)));
  // 0x44ac3b: movzx edx, word ptr [eax + 0x80]
  edx=(uint32_t)(R16((uint32_t)(eax+0x80u)));
  // 0x44ac42: sub esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44ac45: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x44ac46: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x44ac47: mov dword ptr [0x7f7894], eax
  W32((uint32_t)(0x7f7894u),eax);
  // 0x44ac4c: call 0x437ff0
  esp-=4; W32(esp,0x44ac51u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00437ff0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44ac51: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x44ac53: call 0x60b330
  esp-=4; W32(esp,0x44ac58u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060b330(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44ac58: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44ac5b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x44ac5d: mov eax, dword ptr [0x7f7894]
  eax=(uint32_t)(R32((uint32_t)(0x7f7894u)));
  // 0x44ac62: jne 0x44ac82
  if ((fr!=0)) goto L_0044ac82;
  // 0x44ac64: cmp word ptr [eax + 0x80], 0x212
  { uint32_t a=R16((uint32_t)(eax+0x80u)), b=0x212u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44ac6d: je 0x44ac82
  if ((fa==fb)) goto L_0044ac82;
  // 0x44ac6f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44ac70: push 0x7f7884
  { uint32_t v=0x7f7884u; esp-=4; W32(esp,v); }
  // 0x44ac75: call 0x678050
  esp-=4; W32(esp,0x44ac7au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44ac7a: add esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44ac7d: jmp 0x44afd0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0044afd0(c); return;
L_0044ac82:;
  // 0x44ac82: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x44ac84: mov cx, word ptr [eax + 0x82]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax+0x82u)))&0xffffu);
  // 0x44ac8b: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x44ac8d: mov dx, word ptr [eax + 0x80]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax+0x80u)))&0xffffu);
  // 0x44ac94: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x44ac96: lea eax, [esp + 4]
  eax=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x44ac9a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x44ac9b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x44ac9c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44ac9d: call 0x46a050
  esp-=4; W32(esp,0x44aca2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046a050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44aca2: lea ecx, [esp + 0x40]
  ecx=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x44aca6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x44aca7: push 0x7f7884
  { uint32_t v=0x7f7884u; esp-=4; W32(esp,v); }
  // 0x44acac: call 0x678050
  esp-=4; W32(esp,0x44acb1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44acb1: mov edx, dword ptr [0x7f7894]
  edx=(uint32_t)(R32((uint32_t)(0x7f7894u)));
  // 0x44acb7: movzx eax, word ptr [edx + 0x80]
  eax=(uint32_t)(R16((uint32_t)(edx+0x80u)));
  // 0x44acbe: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44acbf: call 0x44aee0
  esp-=4; W32(esp,0x44acc4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0044aee0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44acc4: add esp, 0x5c
  { uint32_t a=esp, b=0x5cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44acc7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0044acd0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x44acd0: mov eax, dword ptr [0x7f7894]
  eax=(uint32_t)(R32((uint32_t)(0x7f7894u)));
  // 0x44acd5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0044ace0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x44ace0: mov eax, dword ptr [0x7f7894]
  eax=(uint32_t)(R32((uint32_t)(0x7f7894u)));
  // 0x44ace5: mov ax, word ptr [eax + 0x80]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax+0x80u)))&0xffffu);
  // 0x44acec: cmp ax, 0x1004
  { uint32_t a=(eax&0xffffu), b=0x1004u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44acf0: movzx eax, ax
  eax=(uint32_t)((eax&0xffffu));
  // 0x44acf3: jne 0x44acfb
  if ((fa!=fb)) goto L_0044acfb;
  // 0x44acf5: inc dword ptr [0x7f7898]
  { uint32_t r=(R32((uint32_t)(0x7f7898u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x7f7898u),r); }
L_0044acfb:;
  // 0x44acfb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0044ad00(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x44ad00: mov eax, dword ptr [0x7f7894]
  eax=(uint32_t)(R32((uint32_t)(0x7f7894u)));
  // 0x44ad05: movzx eax, word ptr [eax + 0x82]
  eax=(uint32_t)(R16((uint32_t)(eax+0x82u)));
  // 0x44ad0c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0044ad20(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x44ad20: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x44ad24: push 0x7f7884
  { uint32_t v=0x7f7884u; esp-=4; W32(esp,v); }
  // 0x44ad29: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44ad2a: call 0x678050
  esp-=4; W32(esp,0x44ad2fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44ad2f: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44ad32: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0044ad40(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x44ad40: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x44ad44: push 0x7f7884
  { uint32_t v=0x7f7884u; esp-=4; W32(esp,v); }
  // 0x44ad49: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44ad4a: call 0x678050
  esp-=4; W32(esp,0x44ad4fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44ad4f: mov ecx, dword ptr [0x7f7894]
  ecx=(uint32_t)(R32((uint32_t)(0x7f7894u)));
  // 0x44ad55: movzx eax, word ptr [ecx + 0x80]
  eax=(uint32_t)(R16((uint32_t)(ecx+0x80u)));
  // 0x44ad5c: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44ad5f: sub eax, 0x1009
  { uint32_t a=eax, b=0x1009u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x44ad64: je 0x44ad76
  if ((fa==fb)) goto L_0044ad76;
  // 0x44ad66: sub eax, 0x1b
  { uint32_t a=eax, b=0x1bu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x44ad69: je 0x44ad76
  if ((fa==fb)) goto L_0044ad76;
  // 0x44ad6b: sub eax, 0x2a
  { uint32_t a=eax, b=0x2au; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x44ad6e: je 0x44ad76
  if ((fa==fb)) goto L_0044ad76;
  // 0x44ad70: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x44ad75: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0044ad76:;
  // 0x44ad76: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44ad78: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0044ad90(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x44ad90: mov eax, dword ptr [0x7f7894]
  eax=(uint32_t)(R32((uint32_t)(0x7f7894u)));
  // 0x44ad95: mov eax, dword ptr [eax + 0x2c0]
  eax=(uint32_t)(R32((uint32_t)(eax+0x2c0u)));
  // 0x44ad9b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0044ada0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x44ada0: mov eax, dword ptr [0x7f7894]
  eax=(uint32_t)(R32((uint32_t)(0x7f7894u)));
  // 0x44ada5: mov eax, dword ptr [eax + 0x2e0]
  eax=(uint32_t)(R32((uint32_t)(eax+0x2e0u)));
  // 0x44adab: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0044adf0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x44adf0: mov ecx, dword ptr [0x7f7894]
  ecx=(uint32_t)(R32((uint32_t)(0x7f7894u)));
  // 0x44adf6: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44adf8: cmp word ptr [ecx + 0x80], 0x209
  { uint32_t a=R16((uint32_t)(ecx+0x80u)), b=0x209u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44ae01: setne al
  eax=(eax&0xffffff00u)|((uint32_t)(((fa!=fb)?1u:0u))&0xffu);
  // 0x44ae04: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0044aee0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x44aee0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x44aee4: cmp eax, 0x216
  { uint32_t a=eax, b=0x216u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44aee9: jb 0x44af55
  if ((fa<fb)) goto L_0044af55;
  // 0x44aeeb: cmp eax, 0x800
  { uint32_t a=eax, b=0x800u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44aef0: jb 0x44af1c
  if ((fa<fb)) goto L_0044af1c;
  // 0x44aef2: cmp eax, 0x893
  { uint32_t a=eax, b=0x893u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44aef7: jae 0x44af1c
  if ((fa>=fb)) goto L_0044af1c;
  // 0x44aef9: call 0x44f0b0
  esp-=4; W32(esp,0x44aefeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0044f0b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44aefe: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x44af00: je 0x44af11
  if ((fr==0)) goto L_0044af11;
  // 0x44af02: movzx eax, byte ptr [0x7f78af]
  eax=(uint32_t)(R8((uint32_t)(0x7f78afu)));
  // 0x44af09: cmp eax, dword ptr [0x7f78cc]
  { uint32_t a=eax, b=R32((uint32_t)(0x7f78ccu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44af0f: jl 0x44af55
  if (((int32_t)fa<(int32_t)fb)) goto L_0044af55;
L_0044af11:;
  // 0x44af11: mov dword ptr [0x6b2930], 0x7f78a0
  W32((uint32_t)(0x6b2930u),0x7f78a0u);
  // 0x44af1b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0044af1c:;
  // 0x44af1c: cmp eax, 0x1018
  { uint32_t a=eax, b=0x1018u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44af21: ja 0x44af80
  if ((fa>fb)) goto L_0044af80;
  // 0x44af23: je 0x44af3c
  if ((fa==fb)) goto L_0044af3c;
  // 0x44af25: cmp eax, 0x1007
  { uint32_t a=eax, b=0x1007u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44af2a: ja 0x44af60
  if ((fa>fb)) goto L_0044af60;
  // 0x44af2c: je 0x44af3c
  if ((fa==fb)) goto L_0044af3c;
  // 0x44af2e: cmp eax, 0x209
  { uint32_t a=eax, b=0x209u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44af33: je 0x44af3c
  if ((fa==fb)) goto L_0044af3c;
  // 0x44af35: cmp eax, 0x1005
  { uint32_t a=eax, b=0x1005u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44af3a: jne 0x44af55
  if ((fa!=fb)) goto L_0044af55;
L_0044af3c:;
  // 0x44af3c: movzx edx, byte ptr [0x7f78af]
  edx=(uint32_t)(R8((uint32_t)(0x7f78afu)));
  // 0x44af43: cmp edx, dword ptr [0x7f78cc]
  { uint32_t a=edx, b=R32((uint32_t)(0x7f78ccu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44af49: mov dword ptr [0x6b2930], 0x7f78a0
  W32((uint32_t)(0x6b2930u),0x7f78a0u);
  // 0x44af53: jl 0x44af5f
  if (((int32_t)fa<(int32_t)fb)) goto L_0044af5f;
L_0044af55:;
  // 0x44af55: mov dword ptr [0x6b2930], 0x81faa8
  W32((uint32_t)(0x6b2930u),0x81faa8u);
L_0044af5f:;
  // 0x44af5f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0044af60:;
  // 0x44af60: cmp eax, 0x100b
  { uint32_t a=eax, b=0x100bu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44af65: je 0x44af3c
  if ((fa==fb)) goto L_0044af3c;
  // 0x44af67: cmp eax, 0x1010
  { uint32_t a=eax, b=0x1010u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44af6c: jbe 0x44af55
  if ((fa<=fb)) goto L_0044af55;
  // 0x44af6e: cmp eax, 0x1012
  { uint32_t a=eax, b=0x1012u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44af73: jbe 0x44af3c
  if ((fa<=fb)) goto L_0044af3c;
  // 0x44af75: mov dword ptr [0x6b2930], 0x81faa8
  W32((uint32_t)(0x6b2930u),0x81faa8u);
  // 0x44af7f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0044af80:;
  // 0x44af80: add eax, 0xffffefe6
  { uint32_t a=eax, b=0xffffefe6u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x44af85: cmp eax, 0x1f
  { uint32_t a=eax, b=0x1fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44af88: ja 0x44af55
  if ((fa>fb)) goto L_0044af55;
  // 0x44af8a: movzx ecx, byte ptr [eax + 0x44afa0]
  ecx=(uint32_t)(R8((uint32_t)(eax+0x44afa0u)));
  // 0x44af91: jmp dword ptr [ecx*4 + 0x44af98]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x44af98u)); switch (t) { case 0x44af3cu: goto L_0044af3c; case 0x44af55u: goto L_0044af55; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
}

void F_0044afd0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x44afd0: mov dword ptr [0x6b2930], 0x81faa8
  W32((uint32_t)(0x6b2930u),0x81faa8u);
  // 0x44afda: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0044aff0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x44aff0: mov al, byte ptr [esp + 4]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x4u)))&0xffu);
  // 0x44aff4: mov byte ptr [0x81fab5], al
  W8((uint32_t)(0x81fab5u),(eax&0xffu));
  // 0x44aff9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0044b000(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x44b000: mov cl, byte ptr [0x81fab4]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x81fab4u)))&0xffu);
  // 0x44b006: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44b008: cmp cl, 2
  { uint32_t a=(ecx&0xffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44b00b: sete al
  eax=(eax&0xffffff00u)|((uint32_t)(((fa==fb)?1u:0u))&0xffu);
  // 0x44b00e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0044b030(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x44b030: mov eax, dword ptr [0x6b2930]
  eax=(uint32_t)(R32((uint32_t)(0x6b2930u)));
  // 0x44b035: add eax, 0x78
  { uint32_t a=eax, b=0x78u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x44b038: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44b039: call 0x456a70
  esp-=4; W32(esp,0x44b03eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00456a70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44b03e: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44b041: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0044b3d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x44b3d0: mov eax, dword ptr [0x81fab0]
  eax=(uint32_t)(R32((uint32_t)(0x81fab0u)));
  // 0x44b3d5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x44b3d7: mov ecx, dword ptr [0x7f78a8]
  ecx=(uint32_t)(R32((uint32_t)(0x7f78a8u)));
  // 0x44b3dd: jne 0x44b3e5
  if ((fr!=0)) goto L_0044b3e5;
  // 0x44b3df: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x44b3e1: je 0x44b3fd
  if ((fr==0)) goto L_0044b3fd;
  // 0x44b3e3: jmp 0x44b3e9
  goto L_0044b3e9;
L_0044b3e5:;
  // 0x44b3e5: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44b3e7: ja 0x44b3eb
  if ((fa>fb)) goto L_0044b3eb;
L_0044b3e9:;
  // 0x44b3e9: mov eax, ecx
  eax=(uint32_t)(ecx);
L_0044b3eb:;
  // 0x44b3eb: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x44b3ed: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44b3ee: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x44b3f0: call 0x5f47a0
  esp-=4; W32(esp,0x44b3f5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f47a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44b3f5: mov eax, dword ptr [0x81fab0]
  eax=(uint32_t)(R32((uint32_t)(0x81fab0u)));
  // 0x44b3fa: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0044b3fd:;
  // 0x44b3fd: mov byte ptr [0x7f78af], 0
  W8((uint32_t)(0x7f78afu),0x0u);
  // 0x44b404: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0044b4c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x44b4c0: sub esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44b4c3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x44b4c4: push 0x14000
  { uint32_t v=0x14000u; esp-=4; W32(esp,v); }
  // 0x44b4c9: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x44b4cb: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x44b4cd: lea eax, [esp + 0xc]
  eax=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x44b4d1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44b4d2: push 0x81fad0
  { uint32_t v=0x81fad0u; esp-=4; W32(esp,v); }
  // 0x44b4d7: mov dword ptr [0x81faa8], esi
  W32((uint32_t)(0x81faa8u),esi);
  // 0x44b4dd: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
  // 0x44b4e5: mov dword ptr [esp + 0x18], 0x14000
  W32((uint32_t)(esp+0x18u),0x14000u);
  // 0x44b4ed: mov dword ptr [esp + 0x1c], 0x28000
  W32((uint32_t)(esp+0x1cu),0x28000u);
  // 0x44b4f5: mov dword ptr [esp + 0x20], 0x3c000
  W32((uint32_t)(esp+0x20u),0x3c000u);
  // 0x44b4fd: call 0x456a20
  esp-=4; W32(esp,0x44b502u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00456a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44b502: push 0x800
  { uint32_t v=0x800u; esp-=4; W32(esp,v); }
  // 0x44b507: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x44b509: lea ecx, [esp + 0x1c]
  ecx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x44b50d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x44b50e: push 0x81fb20
  { uint32_t v=0x81fb20u; esp-=4; W32(esp,v); }
  // 0x44b513: mov dword ptr [esp + 0x24], 0x50000
  W32((uint32_t)(esp+0x24u),0x50000u);
  // 0x44b51b: mov dword ptr [esp + 0x28], 0x50800
  W32((uint32_t)(esp+0x28u),0x50800u);
  // 0x44b523: call 0x456a20
  esp-=4; W32(esp,0x44b528u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00456a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44b528: push 0xfc00
  { uint32_t v=0xfc00u; esp-=4; W32(esp,v); }
  // 0x44b52d: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x44b52f: lea edx, [esp + 0x2c]
  edx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x44b533: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x44b534: push 0x81fb70
  { uint32_t v=0x81fb70u; esp-=4; W32(esp,v); }
  // 0x44b539: mov dword ptr [esp + 0x34], 0x51000
  W32((uint32_t)(esp+0x34u),0x51000u);
  // 0x44b541: mov dword ptr [esp + 0x38], 0x60c00
  W32((uint32_t)(esp+0x38u),0x60c00u);
  // 0x44b549: call 0x456a20
  esp-=4; W32(esp,0x44b54eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00456a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44b54e: push 0x6400
  { uint32_t v=0x6400u; esp-=4; W32(esp,v); }
  // 0x44b553: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x44b555: lea eax, [esp + 0x3c]
  eax=(uint32_t)((uint32_t)(esp+0x3cu));
  // 0x44b559: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44b55a: push 0x81fbc0
  { uint32_t v=0x81fbc0u; esp-=4; W32(esp,v); }
  // 0x44b55f: mov dword ptr [esp + 0x44], 0x70800
  W32((uint32_t)(esp+0x44u),0x70800u);
  // 0x44b567: mov dword ptr [esp + 0x48], 0x76c00
  W32((uint32_t)(esp+0x48u),0x76c00u);
  // 0x44b56f: call 0x456a20
  esp-=4; W32(esp,0x44b574u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00456a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44b574: mov eax, 5
  eax=(uint32_t)(0x5u);
  // 0x44b579: mov dword ptr [0x81fad4], eax
  W32((uint32_t)(0x81fad4u),eax);
  // 0x44b57e: mov dword ptr [0x81fbc4], eax
  W32((uint32_t)(0x81fbc4u),eax);
  // 0x44b583: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44b586: mov dword ptr [0x81fb10], 0x7f7aa8
  W32((uint32_t)(0x81fb10u),0x7f7aa8u);
  // 0x44b590: mov dword ptr [0x81faf0], 0
  W32((uint32_t)(0x81faf0u),0x0u);
  // 0x44b59a: mov ecx, 0x80baa8
  ecx=(uint32_t)(0x80baa8u);
  // 0x44b59f: mov eax, 0x81fbd8
  eax=(uint32_t)(0x81fbd8u);
L_0044b5a4:;
  // 0x44b5a4: mov dword ptr [eax + 0x20], ecx
  W32((uint32_t)(eax+0x20u),ecx);
  // 0x44b5a7: mov dword ptr [eax], 0
  W32((uint32_t)(eax),0x0u);
  // 0x44b5ad: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x44b5b0: add ecx, 0x6400
  { uint32_t a=ecx, b=0x6400u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x44b5b6: cmp eax, 0x81fbe4
  { uint32_t a=eax, b=0x81fbe4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44b5bb: jl 0x44b5a4
  if (((int32_t)fa<(int32_t)fb)) goto L_0044b5a4;
  // 0x44b5bd: call 0x44f0b0
  esp-=4; W32(esp,0x44b5c2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0044f0b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44b5c2: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x44b5c4: jne 0x44b65d
  if ((fr!=0)) goto L_0044b65d;
  // 0x44b5ca: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x44b5cc: call 0x446f40
  esp-=4; W32(esp,0x44b5d1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00446f40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44b5d1: mov edx, 7
  edx=(uint32_t)(0x7u);
  // 0x44b5d6: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44b5d9: mov dword ptr [0x81fad4], edx
  W32((uint32_t)(0x81fad4u),edx);
  // 0x44b5df: mov ecx, 0x81faf4
  ecx=(uint32_t)(0x81faf4u);
L_0044b5e4:;
  // 0x44b5e4: mov dword ptr [ecx + 0x20], eax
  W32((uint32_t)(ecx+0x20u),eax);
  // 0x44b5e7: mov dword ptr [ecx], 0
  W32((uint32_t)(ecx),0x0u);
  // 0x44b5ed: add ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x44b5f0: add eax, 0x14000
  { uint32_t a=eax, b=0x14000u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x44b5f5: cmp ecx, 0x81fafc
  { uint32_t a=ecx, b=0x81fafcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44b5fb: jl 0x44b5e4
  if (((int32_t)fa<(int32_t)fb)) goto L_0044b5e4;
  // 0x44b5fd: mov dword ptr [0x81fbc4], edx
  W32((uint32_t)(0x81fbc4u),edx);
  // 0x44b603: mov ecx, 0x81fbe4
  ecx=(uint32_t)(0x81fbe4u);
  // 0x44b608: jmp 0x44b610
  goto L_0044b610;
L_0044b610:;
  // 0x44b610: mov dword ptr [ecx + 0x20], eax
  W32((uint32_t)(ecx+0x20u),eax);
  // 0x44b613: mov dword ptr [ecx], 0
  W32((uint32_t)(ecx),0x0u);
  // 0x44b619: add ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x44b61c: add eax, 0x6400
  { uint32_t a=eax, b=0x6400u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x44b621: cmp ecx, 0x81fbec
  { uint32_t a=ecx, b=0x81fbecu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44b627: jl 0x44b610
  if (((int32_t)fa<(int32_t)fb)) goto L_0044b610;
  // 0x44b629: push 0x1800
  { uint32_t v=0x1800u; esp-=4; W32(esp,v); }
  // 0x44b62e: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x44b630: lea ecx, [esp + 0xc]
  ecx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x44b634: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x44b635: mov dword ptr [0x7f78a0], esi
  W32((uint32_t)(0x7f78a0u),esi);
  // 0x44b63b: push 0x7f79b8
  { uint32_t v=0x7f79b8u; esp-=4; W32(esp,v); }
  // 0x44b640: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x44b644: lea esi, [eax + 0x1800]
  esi=(uint32_t)((uint32_t)(eax+0x1800u));
  // 0x44b64a: call 0x456a20
  esp-=4; W32(esp,0x44b64fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00456a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44b64f: push 0x4000
  { uint32_t v=0x4000u; esp-=4; W32(esp,v); }
  // 0x44b654: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x44b656: lea edx, [esp + 0x1c]
  edx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x44b65a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x44b65b: jmp 0x44b6bb
  goto L_0044b6bb;
L_0044b65d:;
  // 0x44b65d: call 0x446f50
  esp-=4; W32(esp,0x44b662u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00446f50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44b662: mov dword ptr [0x7f78a0], esi
  W32((uint32_t)(0x7f78a0u),esi);
  // 0x44b668: lea esi, [eax + 0x1800]
  esi=(uint32_t)((uint32_t)(eax+0x1800u));
  // 0x44b66e: push 0x1800
  { uint32_t v=0x1800u; esp-=4; W32(esp,v); }
  // 0x44b673: mov dword ptr [esp + 8], eax
  W32((uint32_t)(esp+0x8u),eax);
  // 0x44b677: mov dword ptr [esp + 0xc], esi
  W32((uint32_t)(esp+0xcu),esi);
  // 0x44b67b: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x44b67d: lea eax, [esp + 0xc]
  eax=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x44b681: add esi, 0x1800
  { uint32_t a=esi, b=0x1800u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44b687: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44b688: mov dword ptr [esp + 0x18], esi
  W32((uint32_t)(esp+0x18u),esi);
  // 0x44b68c: push 0x7f79b8
  { uint32_t v=0x7f79b8u; esp-=4; W32(esp,v); }
  // 0x44b691: add esi, 0x1800
  { uint32_t a=esi, b=0x1800u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44b697: call 0x456a20
  esp-=4; W32(esp,0x44b69cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00456a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44b69c: lea eax, [esi + 0x4000]
  eax=(uint32_t)((uint32_t)(esi+0x4000u));
  // 0x44b6a2: push 0x4000
  { uint32_t v=0x4000u; esp-=4; W32(esp,v); }
  // 0x44b6a7: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x44b6ab: add eax, 0x4000
  { uint32_t a=eax, b=0x4000u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x44b6b0: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x44b6b2: lea ecx, [esp + 0x1c]
  ecx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x44b6b6: mov dword ptr [esp + 0x24], eax
  W32((uint32_t)(esp+0x24u),eax);
  // 0x44b6ba: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
L_0044b6bb:;
  // 0x44b6bb: push 0x7f78c8
  { uint32_t v=0x7f78c8u; esp-=4; W32(esp,v); }
  // 0x44b6c0: mov dword ptr [esp + 0x24], esi
  W32((uint32_t)(esp+0x24u),esi);
  // 0x44b6c4: call 0x456a20
  esp-=4; W32(esp,0x44b6c9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00456a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44b6c9: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44b6cc: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x44b6ce: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x44b6d0: lea edx, [esp + 0xc]
  edx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x44b6d4: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x44b6d5: push 0x81fc10
  { uint32_t v=0x81fc10u; esp-=4; W32(esp,v); }
  // 0x44b6da: mov dword ptr [0x7f78b0], 0x4000
  W32((uint32_t)(0x7f78b0u),0x4000u);
  // 0x44b6e4: mov dword ptr [0x7f78bc], 0x1800
  W32((uint32_t)(0x7f78bcu),0x1800u);
  // 0x44b6ee: mov dword ptr [0x81fab8], 0x14000
  W32((uint32_t)(0x81fab8u),0x14000u);
  // 0x44b6f8: mov dword ptr [0x81fabc], 0x800
  W32((uint32_t)(0x81fabcu),0x800u);
  // 0x44b702: mov dword ptr [0x81fac0], 0xfc00
  W32((uint32_t)(0x81fac0u),0xfc00u);
  // 0x44b70c: mov dword ptr [0x81fac4], 0x6400
  W32((uint32_t)(0x81fac4u),0x6400u);
  // 0x44b716: call 0x456a20
  esp-=4; W32(esp,0x44b71bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00456a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44b71b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x44b71d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x44b71f: lea eax, [esp + 0x1c]
  eax=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x44b723: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44b724: push 0x81fc60
  { uint32_t v=0x81fc60u; esp-=4; W32(esp,v); }
  // 0x44b729: call 0x456a20
  esp-=4; W32(esp,0x44b72eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00456a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44b72e: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44b731: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x44b732: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44b735: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0044b740(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x44b740: sub esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44b743: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x44b744: push 0x13000
  { uint32_t v=0x13000u; esp-=4; W32(esp,v); }
  // 0x44b749: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x44b74b: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x44b74d: lea eax, [esp + 0xc]
  eax=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x44b751: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44b752: push 0x81fad0
  { uint32_t v=0x81fad0u; esp-=4; W32(esp,v); }
  // 0x44b757: mov dword ptr [0x81faa8], esi
  W32((uint32_t)(0x81faa8u),esi);
  // 0x44b75d: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
  // 0x44b765: mov dword ptr [esp + 0x18], 0x13000
  W32((uint32_t)(esp+0x18u),0x13000u);
  // 0x44b76d: mov dword ptr [esp + 0x1c], 0x26000
  W32((uint32_t)(esp+0x1cu),0x26000u);
  // 0x44b775: mov dword ptr [esp + 0x20], 0x39000
  W32((uint32_t)(esp+0x20u),0x39000u);
  // 0x44b77d: call 0x456a20
  esp-=4; W32(esp,0x44b782u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00456a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44b782: push 0xc00
  { uint32_t v=0xc00u; esp-=4; W32(esp,v); }
  // 0x44b787: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x44b789: lea ecx, [esp + 0x1c]
  ecx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x44b78d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x44b78e: push 0x81fb20
  { uint32_t v=0x81fb20u; esp-=4; W32(esp,v); }
  // 0x44b793: mov dword ptr [esp + 0x24], 0x4c000
  W32((uint32_t)(esp+0x24u),0x4c000u);
  // 0x44b79b: mov dword ptr [esp + 0x28], 0x4cc00
  W32((uint32_t)(esp+0x28u),0x4cc00u);
  // 0x44b7a3: call 0x456a20
  esp-=4; W32(esp,0x44b7a8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00456a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44b7a8: push 0x23000
  { uint32_t v=0x23000u; esp-=4; W32(esp,v); }
  // 0x44b7ad: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x44b7af: lea edx, [esp + 0x2c]
  edx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x44b7b3: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x44b7b4: push 0x81fb70
  { uint32_t v=0x81fb70u; esp-=4; W32(esp,v); }
  // 0x44b7b9: mov dword ptr [esp + 0x34], 0x4d800
  W32((uint32_t)(esp+0x34u),0x4d800u);
  // 0x44b7c1: call 0x456a20
  esp-=4; W32(esp,0x44b7c6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00456a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44b7c6: push 0x6400
  { uint32_t v=0x6400u; esp-=4; W32(esp,v); }
  // 0x44b7cb: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x44b7cd: lea eax, [esp + 0x3c]
  eax=(uint32_t)((uint32_t)(esp+0x3cu));
  // 0x44b7d1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44b7d2: push 0x81fbc0
  { uint32_t v=0x81fbc0u; esp-=4; W32(esp,v); }
  // 0x44b7d7: mov dword ptr [esp + 0x44], 0x70800
  W32((uint32_t)(esp+0x44u),0x70800u);
  // 0x44b7df: mov dword ptr [esp + 0x48], 0x76c00
  W32((uint32_t)(esp+0x48u),0x76c00u);
  // 0x44b7e7: call 0x456a20
  esp-=4; W32(esp,0x44b7ecu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00456a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44b7ec: mov eax, 5
  eax=(uint32_t)(0x5u);
  // 0x44b7f1: mov dword ptr [0x81fad4], eax
  W32((uint32_t)(0x81fad4u),eax);
  // 0x44b7f6: mov dword ptr [0x81fbc4], eax
  W32((uint32_t)(0x81fbc4u),eax);
  // 0x44b7fb: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44b7fe: mov dword ptr [0x81fb10], 0x7f7aa8
  W32((uint32_t)(0x81fb10u),0x7f7aa8u);
  // 0x44b808: mov dword ptr [0x81faf0], 0
  W32((uint32_t)(0x81faf0u),0x0u);
  // 0x44b812: mov ecx, 0x80aaa8
  ecx=(uint32_t)(0x80aaa8u);
  // 0x44b817: mov eax, 0x81fbd8
  eax=(uint32_t)(0x81fbd8u);
  // 0x44b81c: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_0044b820:;
  // 0x44b820: mov dword ptr [eax + 0x20], ecx
  W32((uint32_t)(eax+0x20u),ecx);
  // 0x44b823: mov dword ptr [eax], 0
  W32((uint32_t)(eax),0x0u);
  // 0x44b829: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x44b82c: add ecx, 0x6400
  { uint32_t a=ecx, b=0x6400u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x44b832: cmp eax, 0x81fbe4
  { uint32_t a=eax, b=0x81fbe4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44b837: jl 0x44b820
  if (((int32_t)fa<(int32_t)fb)) goto L_0044b820;
  // 0x44b839: mov dword ptr [0x81fab8], 0x13000
  W32((uint32_t)(0x81fab8u),0x13000u);
  // 0x44b843: mov dword ptr [0x81fabc], 0xc00
  W32((uint32_t)(0x81fabcu),0xc00u);
  // 0x44b84d: mov dword ptr [0x81fac0], 0x23000
  W32((uint32_t)(0x81fac0u),0x23000u);
  // 0x44b857: mov dword ptr [0x81fac4], 0x6400
  W32((uint32_t)(0x81fac4u),0x6400u);
  // 0x44b861: call 0x44f0b0
  esp-=4; W32(esp,0x44b866u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0044f0b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44b866: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x44b868: jne 0x44b901
  if ((fr!=0)) goto L_0044b901;
  // 0x44b86e: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x44b870: call 0x446f40
  esp-=4; W32(esp,0x44b875u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00446f40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44b875: mov edx, 7
  edx=(uint32_t)(0x7u);
  // 0x44b87a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44b87d: mov dword ptr [0x81fad4], edx
  W32((uint32_t)(0x81fad4u),edx);
  // 0x44b883: mov ecx, 0x81faf4
  ecx=(uint32_t)(0x81faf4u);
  // 0x44b888: jmp 0x44b890
  goto L_0044b890;
L_0044b890:;
  // 0x44b890: mov dword ptr [ecx + 0x20], eax
  W32((uint32_t)(ecx+0x20u),eax);
  // 0x44b893: mov dword ptr [ecx], 0
  W32((uint32_t)(ecx),0x0u);
  // 0x44b899: add ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x44b89c: add eax, 0x13000
  { uint32_t a=eax, b=0x13000u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x44b8a1: cmp ecx, 0x81fafc
  { uint32_t a=ecx, b=0x81fafcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44b8a7: jl 0x44b890
  if (((int32_t)fa<(int32_t)fb)) goto L_0044b890;
  // 0x44b8a9: mov dword ptr [0x81fbc4], edx
  W32((uint32_t)(0x81fbc4u),edx);
  // 0x44b8af: mov ecx, 0x81fbe4
  ecx=(uint32_t)(0x81fbe4u);
L_0044b8b4:;
  // 0x44b8b4: mov dword ptr [ecx + 0x20], eax
  W32((uint32_t)(ecx+0x20u),eax);
  // 0x44b8b7: mov dword ptr [ecx], 0
  W32((uint32_t)(ecx),0x0u);
  // 0x44b8bd: add ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x44b8c0: add eax, 0x6400
  { uint32_t a=eax, b=0x6400u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x44b8c5: cmp ecx, 0x81fbec
  { uint32_t a=ecx, b=0x81fbecu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44b8cb: jl 0x44b8b4
  if (((int32_t)fa<(int32_t)fb)) goto L_0044b8b4;
  // 0x44b8cd: push 0x1800
  { uint32_t v=0x1800u; esp-=4; W32(esp,v); }
  // 0x44b8d2: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x44b8d4: lea ecx, [esp + 0xc]
  ecx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x44b8d8: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x44b8d9: mov dword ptr [0x7f78a0], esi
  W32((uint32_t)(0x7f78a0u),esi);
  // 0x44b8df: push 0x7f79b8
  { uint32_t v=0x7f79b8u; esp-=4; W32(esp,v); }
  // 0x44b8e4: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x44b8e8: lea esi, [eax + 0x1800]
  esi=(uint32_t)((uint32_t)(eax+0x1800u));
  // 0x44b8ee: call 0x456a20
  esp-=4; W32(esp,0x44b8f3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00456a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44b8f3: push 0x4000
  { uint32_t v=0x4000u; esp-=4; W32(esp,v); }
  // 0x44b8f8: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x44b8fa: lea edx, [esp + 0x1c]
  edx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x44b8fe: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x44b8ff: jmp 0x44b95f
  goto L_0044b95f;
L_0044b901:;
  // 0x44b901: call 0x446f50
  esp-=4; W32(esp,0x44b906u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00446f50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44b906: mov dword ptr [0x7f78a0], esi
  W32((uint32_t)(0x7f78a0u),esi);
  // 0x44b90c: lea esi, [eax + 0x1800]
  esi=(uint32_t)((uint32_t)(eax+0x1800u));
  // 0x44b912: push 0x1800
  { uint32_t v=0x1800u; esp-=4; W32(esp,v); }
  // 0x44b917: mov dword ptr [esp + 8], eax
  W32((uint32_t)(esp+0x8u),eax);
  // 0x44b91b: mov dword ptr [esp + 0xc], esi
  W32((uint32_t)(esp+0xcu),esi);
  // 0x44b91f: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x44b921: lea eax, [esp + 0xc]
  eax=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x44b925: add esi, 0x1800
  { uint32_t a=esi, b=0x1800u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44b92b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44b92c: mov dword ptr [esp + 0x18], esi
  W32((uint32_t)(esp+0x18u),esi);
  // 0x44b930: push 0x7f79b8
  { uint32_t v=0x7f79b8u; esp-=4; W32(esp,v); }
  // 0x44b935: add esi, 0x1800
  { uint32_t a=esi, b=0x1800u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44b93b: call 0x456a20
  esp-=4; W32(esp,0x44b940u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00456a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44b940: lea eax, [esi + 0x4000]
  eax=(uint32_t)((uint32_t)(esi+0x4000u));
  // 0x44b946: push 0x4000
  { uint32_t v=0x4000u; esp-=4; W32(esp,v); }
  // 0x44b94b: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x44b94f: add eax, 0x4000
  { uint32_t a=eax, b=0x4000u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x44b954: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x44b956: lea ecx, [esp + 0x1c]
  ecx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x44b95a: mov dword ptr [esp + 0x24], eax
  W32((uint32_t)(esp+0x24u),eax);
  // 0x44b95e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
L_0044b95f:;
  // 0x44b95f: push 0x7f78c8
  { uint32_t v=0x7f78c8u; esp-=4; W32(esp,v); }
  // 0x44b964: mov dword ptr [esp + 0x24], esi
  W32((uint32_t)(esp+0x24u),esi);
  // 0x44b968: call 0x456a20
  esp-=4; W32(esp,0x44b96du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00456a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44b96d: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44b970: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x44b972: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x44b974: lea edx, [esp + 0xc]
  edx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x44b978: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x44b979: push 0x81fc10
  { uint32_t v=0x81fc10u; esp-=4; W32(esp,v); }
  // 0x44b97e: mov dword ptr [0x7f78b0], 0x4000
  W32((uint32_t)(0x7f78b0u),0x4000u);
  // 0x44b988: mov dword ptr [0x7f78bc], 0x1800
  W32((uint32_t)(0x7f78bcu),0x1800u);
  // 0x44b992: call 0x456a20
  esp-=4; W32(esp,0x44b997u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00456a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44b997: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x44b999: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x44b99b: lea eax, [esp + 0x1c]
  eax=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x44b99f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44b9a0: push 0x81fc60
  { uint32_t v=0x81fc60u; esp-=4; W32(esp,v); }
  // 0x44b9a5: call 0x456a20
  esp-=4; W32(esp,0x44b9aau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00456a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44b9aa: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44b9ad: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x44b9ae: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44b9b1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0044b9c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x44b9c0: sub esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44b9c3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x44b9c4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x44b9c5: push 0xb400
  { uint32_t v=0xb400u; esp-=4; W32(esp,v); }
  // 0x44b9ca: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x44b9cc: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x44b9ce: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x44b9d2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44b9d3: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x44b9d5: push 0x81fc60
  { uint32_t v=0x81fc60u; esp-=4; W32(esp,v); }
  // 0x44b9da: mov dword ptr [0x81faa8], esi
  W32((uint32_t)(0x81faa8u),esi);
  // 0x44b9e0: mov dword ptr [esp + 0x18], edi
  W32((uint32_t)(esp+0x18u),edi);
  // 0x44b9e4: mov dword ptr [esp + 0x1c], 0xb400
  W32((uint32_t)(esp+0x1cu),0xb400u);
  // 0x44b9ec: call 0x456a20
  esp-=4; W32(esp,0x44b9f1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00456a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44b9f1: push 0xb400
  { uint32_t v=0xb400u; esp-=4; W32(esp,v); }
  // 0x44b9f6: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x44b9f8: lea ecx, [esp + 0x20]
  ecx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x44b9fc: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x44b9fd: push 0x81fc10
  { uint32_t v=0x81fc10u; esp-=4; W32(esp,v); }
  // 0x44ba02: mov dword ptr [esp + 0x28], 0x16800
  W32((uint32_t)(esp+0x28u),0x16800u);
  // 0x44ba0a: mov dword ptr [esp + 0x2c], 0x21c00
  W32((uint32_t)(esp+0x2cu),0x21c00u);
  // 0x44ba12: call 0x456a20
  esp-=4; W32(esp,0x44ba17u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00456a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44ba17: push 0x16800
  { uint32_t v=0x16800u; esp-=4; W32(esp,v); }
  // 0x44ba1c: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x44ba1e: lea edx, [esp + 0x30]
  edx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x44ba22: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x44ba23: push 0x81fb70
  { uint32_t v=0x81fb70u; esp-=4; W32(esp,v); }
  // 0x44ba28: mov dword ptr [esp + 0x38], 0x2d000
  W32((uint32_t)(esp+0x38u),0x2d000u);
  // 0x44ba30: mov dword ptr [esp + 0x3c], 0x43800
  W32((uint32_t)(esp+0x3cu),0x43800u);
  // 0x44ba38: call 0x456a20
  esp-=4; W32(esp,0x44ba3du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00456a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44ba3d: push 0x1000
  { uint32_t v=0x1000u; esp-=4; W32(esp,v); }
  // 0x44ba42: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x44ba44: lea eax, [esp + 0x40]
  eax=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x44ba48: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44ba49: push 0x81fb20
  { uint32_t v=0x81fb20u; esp-=4; W32(esp,v); }
  // 0x44ba4e: mov dword ptr [esp + 0x48], 0x5a000
  W32((uint32_t)(esp+0x48u),0x5a000u);
  // 0x44ba56: mov dword ptr [esp + 0x4c], 0x5b000
  W32((uint32_t)(esp+0x4cu),0x5b000u);
  // 0x44ba5e: call 0x456a20
  esp-=4; W32(esp,0x44ba63u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00456a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44ba63: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44ba66: push 0x6400
  { uint32_t v=0x6400u; esp-=4; W32(esp,v); }
  // 0x44ba6b: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x44ba6d: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x44ba71: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x44ba72: push 0x81fbc0
  { uint32_t v=0x81fbc0u; esp-=4; W32(esp,v); }
  // 0x44ba77: mov dword ptr [esp + 0x18], 0x7f7aa8
  W32((uint32_t)(esp+0x18u),0x7f7aa8u);
  // 0x44ba7f: mov dword ptr [esp + 0x1c], 0x7fdea8
  W32((uint32_t)(esp+0x1cu),0x7fdea8u);
  // 0x44ba87: call 0x456a20
  esp-=4; W32(esp,0x44ba8cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00456a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44ba8c: mov dword ptr [0x81fad4], 2
  W32((uint32_t)(0x81fad4u),0x2u);
  // 0x44ba96: mov dword ptr [0x81fb00], 0x5c000
  W32((uint32_t)(0x81fb00u),0x5c000u);
  // 0x44baa0: mov dword ptr [0x81fb04], 0x8042a8
  W32((uint32_t)(0x81fb04u),0x8042a8u);
  // 0x44baaa: mov dword ptr [0x81fae0], edi
  W32((uint32_t)(0x81fae0u),edi);
  // 0x44bab0: mov dword ptr [0x81fae4], edi
  W32((uint32_t)(0x81fae4u),edi);
  // 0x44bab6: mov dword ptr [0x81fab8], 0x1b800
  W32((uint32_t)(0x81fab8u),0x1b800u);
  // 0x44bac0: mov dword ptr [0x81fabc], 0x1000
  W32((uint32_t)(0x81fabcu),0x1000u);
  // 0x44baca: mov dword ptr [0x81fac0], 0x16800
  W32((uint32_t)(0x81fac0u),0x16800u);
  // 0x44bad4: mov dword ptr [0x81fac4], 0x6400
  W32((uint32_t)(0x81fac4u),0x6400u);
  // 0x44bade: mov dword ptr [0x81fac8], 0xb400
  W32((uint32_t)(0x81fac8u),0xb400u);
  // 0x44bae8: mov dword ptr [0x81facc], 0xb400
  W32((uint32_t)(0x81faccu),0xb400u);
  // 0x44baf2: call 0x446f50
  esp-=4; W32(esp,0x44baf7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00446f50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44baf7: mov dword ptr [0x7f78a0], esi
  W32((uint32_t)(0x7f78a0u),esi);
  // 0x44bafd: push 0x1800
  { uint32_t v=0x1800u; esp-=4; W32(esp,v); }
  // 0x44bb02: lea esi, [eax + 0x1800]
  esi=(uint32_t)((uint32_t)(eax+0x1800u));
  // 0x44bb08: mov dword ptr [esp + 0x20], esi
  W32((uint32_t)(esp+0x20u),esi);
  // 0x44bb0c: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x44bb0e: lea edx, [esp + 0x20]
  edx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x44bb12: add esi, 0x1800
  { uint32_t a=esi, b=0x1800u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44bb18: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x44bb19: mov dword ptr [esp + 0x2c], esi
  W32((uint32_t)(esp+0x2cu),esi);
  // 0x44bb1d: push 0x7f79b8
  { uint32_t v=0x7f79b8u; esp-=4; W32(esp,v); }
  // 0x44bb22: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x44bb26: add esi, 0x1800
  { uint32_t a=esi, b=0x1800u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44bb2c: call 0x456a20
  esp-=4; W32(esp,0x44bb31u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00456a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44bb31: lea eax, [esi + 0x4000]
  eax=(uint32_t)((uint32_t)(esi+0x4000u));
  // 0x44bb37: mov dword ptr [esp + 0x2c], eax
  W32((uint32_t)(esp+0x2cu),eax);
  // 0x44bb3b: add eax, 0x4000
  { uint32_t a=eax, b=0x4000u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x44bb40: push 0x4000
  { uint32_t v=0x4000u; esp-=4; W32(esp,v); }
  // 0x44bb45: mov dword ptr [esp + 0x34], eax
  W32((uint32_t)(esp+0x34u),eax);
  // 0x44bb49: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x44bb4b: lea eax, [esp + 0x30]
  eax=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x44bb4f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44bb50: mov dword ptr [esp + 0x34], esi
  W32((uint32_t)(esp+0x34u),esi);
  // 0x44bb54: push 0x7f78c8
  { uint32_t v=0x7f78c8u; esp-=4; W32(esp,v); }
  // 0x44bb59: call 0x456a20
  esp-=4; W32(esp,0x44bb5eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00456a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44bb5e: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x44bb60: mov dword ptr [0x7f78b0], 0x4000
  W32((uint32_t)(0x7f78b0u),0x4000u);
  // 0x44bb6a: mov dword ptr [0x7f78bc], 0x1800
  W32((uint32_t)(0x7f78bcu),0x1800u);
  // 0x44bb74: call 0x446f40
  esp-=4; W32(esp,0x44bb79u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00446f40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44bb79: mov esi, dword ptr [0x81fad4]
  esi=(uint32_t)(R32((uint32_t)(0x81fad4u)));
  // 0x44bb7f: mov ecx, dword ptr [0x81fbc4]
  ecx=(uint32_t)(R32((uint32_t)(0x81fbc4u)));
  // 0x44bb85: mov edx, dword ptr [0x81fc14]
  edx=(uint32_t)(R32((uint32_t)(0x81fc14u)));
  // 0x44bb8b: add esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44bb8e: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x44bb8f: mov dword ptr [0x81fb08], eax
  W32((uint32_t)(0x81fb08u),eax);
  // 0x44bb94: add eax, 0x1b800
  { uint32_t a=eax, b=0x1b800u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x44bb99: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x44bb9a: mov dword ptr [0x81fbc4], ecx
  W32((uint32_t)(0x81fbc4u),ecx);
  // 0x44bba0: mov ecx, dword ptr [0x81fc64]
  ecx=(uint32_t)(R32((uint32_t)(0x81fc64u)));
  // 0x44bba6: mov dword ptr [0x81fbf8], eax
  W32((uint32_t)(0x81fbf8u),eax);
  // 0x44bbab: add eax, 0x6400
  { uint32_t a=eax, b=0x6400u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x44bbb0: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x44bbb1: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x44bbb2: mov dword ptr [0x81fae8], edi
  W32((uint32_t)(0x81fae8u),edi);
  // 0x44bbb8: mov dword ptr [0x81fbd8], edi
  W32((uint32_t)(0x81fbd8u),edi);
  // 0x44bbbe: mov dword ptr [0x81fc48], eax
  W32((uint32_t)(0x81fc48u),eax);
  // 0x44bbc3: mov dword ptr [0x81fc28], edi
  W32((uint32_t)(0x81fc28u),edi);
  // 0x44bbc9: mov dword ptr [0x81fc78], edi
  W32((uint32_t)(0x81fc78u),edi);
  // 0x44bbcf: add eax, 0xb400
  { uint32_t a=eax, b=0xb400u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x44bbd4: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x44bbd5: mov dword ptr [0x81fad4], esi
  W32((uint32_t)(0x81fad4u),esi);
  // 0x44bbdb: mov dword ptr [0x81fc14], edx
  W32((uint32_t)(0x81fc14u),edx);
  // 0x44bbe1: mov dword ptr [0x81fc64], ecx
  W32((uint32_t)(0x81fc64u),ecx);
  // 0x44bbe7: mov dword ptr [0x81fc98], eax
  W32((uint32_t)(0x81fc98u),eax);
  // 0x44bbec: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x44bbed: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44bbf0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0044bc00(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x44bc00: sub esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44bc03: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x44bc04: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x44bc06: mov dword ptr [0x81faa8], edi
  W32((uint32_t)(0x81faa8u),edi);
  // 0x44bc0c: call 0x446f40
  esp-=4; W32(esp,0x44bc11u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00446f40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44bc11: push 0xb400
  { uint32_t v=0xb400u; esp-=4; W32(esp,v); }
  // 0x44bc16: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x44bc18: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x44bc1a: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x44bc1e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44bc1f: push 0x81fc60
  { uint32_t v=0x81fc60u; esp-=4; W32(esp,v); }
  // 0x44bc24: mov dword ptr [esp + 0x18], 0
  W32((uint32_t)(esp+0x18u),0x0u);
  // 0x44bc2c: mov dword ptr [esp + 0x1c], 0xb400
  W32((uint32_t)(esp+0x1cu),0xb400u);
  // 0x44bc34: call 0x456a20
  esp-=4; W32(esp,0x44bc39u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00456a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44bc39: push 0xb400
  { uint32_t v=0xb400u; esp-=4; W32(esp,v); }
  // 0x44bc3e: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x44bc40: lea ecx, [esp + 0x20]
  ecx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x44bc44: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x44bc45: push 0x81fc10
  { uint32_t v=0x81fc10u; esp-=4; W32(esp,v); }
  // 0x44bc4a: mov dword ptr [esp + 0x28], 0x16800
  W32((uint32_t)(esp+0x28u),0x16800u);
  // 0x44bc52: mov dword ptr [esp + 0x2c], 0x21c00
  W32((uint32_t)(esp+0x2cu),0x21c00u);
  // 0x44bc5a: call 0x456a20
  esp-=4; W32(esp,0x44bc5fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00456a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44bc5f: push 0x2a800
  { uint32_t v=0x2a800u; esp-=4; W32(esp,v); }
  // 0x44bc64: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x44bc66: lea edx, [esp + 0x30]
  edx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x44bc6a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x44bc6b: push 0x81fb70
  { uint32_t v=0x81fb70u; esp-=4; W32(esp,v); }
  // 0x44bc70: mov dword ptr [esp + 0x38], 0x2d000
  W32((uint32_t)(esp+0x38u),0x2d000u);
  // 0x44bc78: mov dword ptr [esp + 0x3c], 0x57800
  W32((uint32_t)(esp+0x3cu),0x57800u);
  // 0x44bc80: call 0x456a20
  esp-=4; W32(esp,0x44bc85u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00456a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44bc85: push 0x1000
  { uint32_t v=0x1000u; esp-=4; W32(esp,v); }
  // 0x44bc8a: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x44bc8c: lea ecx, [esp + 0x40]
  ecx=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x44bc90: lea eax, [esi + 0x1000]
  eax=(uint32_t)((uint32_t)(esi+0x1000u));
  // 0x44bc96: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x44bc97: mov dword ptr [esp + 0x44], esi
  W32((uint32_t)(esp+0x44u),esi);
  // 0x44bc9b: push 0x81fb20
  { uint32_t v=0x81fb20u; esp-=4; W32(esp,v); }
  // 0x44bca0: mov dword ptr [esp + 0x4c], eax
  W32((uint32_t)(esp+0x4cu),eax);
  // 0x44bca4: add esi, 0x2000
  { uint32_t a=esi, b=0x2000u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44bcaa: call 0x456a20
  esp-=4; W32(esp,0x44bcafu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00456a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44bcaf: add esp, 0x44
  { uint32_t a=esp, b=0x44u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44bcb2: push 0x6400
  { uint32_t v=0x6400u; esp-=4; W32(esp,v); }
  // 0x44bcb7: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x44bcb9: lea edx, [esp + 0xc]
  edx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x44bcbd: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x44bcbe: push 0x81fbc0
  { uint32_t v=0x81fbc0u; esp-=4; W32(esp,v); }
  // 0x44bcc3: mov dword ptr [esp + 0x14], 0x7f7aa8
  W32((uint32_t)(esp+0x14u),0x7f7aa8u);
  // 0x44bccb: mov dword ptr [esp + 0x18], 0x7fdea8
  W32((uint32_t)(esp+0x18u),0x7fdea8u);
  // 0x44bcd3: call 0x456a20
  esp-=4; W32(esp,0x44bcd8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00456a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44bcd8: mov dword ptr [0x81fad4], 2
  W32((uint32_t)(0x81fad4u),0x2u);
  // 0x44bce2: mov dword ptr [0x81fb00], esi
  W32((uint32_t)(0x81fb00u),esi);
  // 0x44bce8: mov dword ptr [0x81fb04], 0x8042a8
  W32((uint32_t)(0x81fb04u),0x8042a8u);
  // 0x44bcf2: mov dword ptr [0x81fae0], 0
  W32((uint32_t)(0x81fae0u),0x0u);
  // 0x44bcfc: mov dword ptr [0x81fae4], 0
  W32((uint32_t)(0x81fae4u),0x0u);
  // 0x44bd06: mov dword ptr [0x81fab8], 0x1b800
  W32((uint32_t)(0x81fab8u),0x1b800u);
  // 0x44bd10: mov dword ptr [0x81fabc], 0x1000
  W32((uint32_t)(0x81fabcu),0x1000u);
  // 0x44bd1a: mov dword ptr [0x81fac0], 0x2a800
  W32((uint32_t)(0x81fac0u),0x2a800u);
  // 0x44bd24: mov dword ptr [0x81fac4], 0x6400
  W32((uint32_t)(0x81fac4u),0x6400u);
  // 0x44bd2e: mov dword ptr [0x81fac8], 0xb400
  W32((uint32_t)(0x81fac8u),0xb400u);
  // 0x44bd38: mov dword ptr [0x81facc], 0xb400
  W32((uint32_t)(0x81faccu),0xb400u);
  // 0x44bd42: call 0x446f50
  esp-=4; W32(esp,0x44bd47u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00446f50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44bd47: lea esi, [eax + 0x1800]
  esi=(uint32_t)((uint32_t)(eax+0x1800u));
  // 0x44bd4d: push 0x1800
  { uint32_t v=0x1800u; esp-=4; W32(esp,v); }
  // 0x44bd52: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x44bd56: mov dword ptr [esp + 0x1c], esi
  W32((uint32_t)(esp+0x1cu),esi);
  // 0x44bd5a: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x44bd5c: lea eax, [esp + 0x1c]
  eax=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x44bd60: add esi, 0x1800
  { uint32_t a=esi, b=0x1800u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44bd66: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44bd67: mov dword ptr [esp + 0x28], esi
  W32((uint32_t)(esp+0x28u),esi);
  // 0x44bd6b: push 0x7f79b8
  { uint32_t v=0x7f79b8u; esp-=4; W32(esp,v); }
  // 0x44bd70: mov dword ptr [0x7f78a0], edi
  W32((uint32_t)(0x7f78a0u),edi);
  // 0x44bd76: add esi, 0x1800
  { uint32_t a=esi, b=0x1800u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44bd7c: call 0x456a20
  esp-=4; W32(esp,0x44bd81u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00456a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44bd81: lea eax, [esi + 0x4000]
  eax=(uint32_t)((uint32_t)(esi+0x4000u));
  // 0x44bd87: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x44bd8b: add eax, 0x4000
  { uint32_t a=eax, b=0x4000u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x44bd90: push 0x4000
  { uint32_t v=0x4000u; esp-=4; W32(esp,v); }
  // 0x44bd95: mov dword ptr [esp + 0x28], esi
  W32((uint32_t)(esp+0x28u),esi);
  // 0x44bd99: mov dword ptr [esp + 0x30], eax
  W32((uint32_t)(esp+0x30u),eax);
  // 0x44bd9d: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x44bd9f: lea ecx, [esp + 0x2c]
  ecx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x44bda3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x44bda4: push 0x7f78c8
  { uint32_t v=0x7f78c8u; esp-=4; W32(esp,v); }
  // 0x44bda9: call 0x456a20
  esp-=4; W32(esp,0x44bdaeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00456a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44bdae: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44bdb1: mov dword ptr [0x7f78b0], 0x4000
  W32((uint32_t)(0x7f78b0u),0x4000u);
  // 0x44bdbb: mov dword ptr [0x7f78bc], 0x1800
  W32((uint32_t)(0x7f78bcu),0x1800u);
  // 0x44bdc5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x44bdc6: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44bdc9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}
