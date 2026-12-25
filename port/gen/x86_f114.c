#include "x86rt.h"
#include "x86_funcs.h"

void F_00591dd0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x591dd0: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x591dd3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x591dd4: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x591dd5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x591dd6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x591dd7: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x591ddb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x591ddc: mov edi, ecx
  edi=(uint32_t)(ecx);
  // 0x591dde: call 0x5919e0
  esp-=4; W32(esp,0x591de3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005919e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x591de3: mov ebx, dword ptr [esp + 0x20]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x591de7: push 0x695240
  { uint32_t v=0x695240u; esp-=4; W32(esp,v); }
  // 0x591dec: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x591ded: call 0x601190
  esp-=4; W32(esp,0x591df2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00601190(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x591df2: movzx ecx, word ptr [esp + 0x22]
  ecx=(uint32_t)(R16((uint32_t)(esp+0x22u)));
  // 0x591df7: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x591df9: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x591dfd: movzx esi, al
  esi=(uint32_t)((eax&0xffu));
  // 0x591e00: movzx edi, ah
  edi=(uint32_t)(((eax>>8)&0xffu));
  // 0x591e03: mov eax, dword ptr [esp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x591e07: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x591e08: add ebx, ebp
  { uint32_t a=ebx, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x591e0a: call 0x591c80
  esp-=4; W32(esp,0x591e0fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00591c80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x591e0f: mov ebx, dword ptr [esp + 0x2c]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x591e13: add ebp, eax
  { uint32_t a=ebp, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x591e15: lea edx, [ebx + ebp]
  edx=(uint32_t)((uint32_t)(ebx+ebp));
  // 0x591e18: push 0x6952b8
  { uint32_t v=0x6952b8u; esp-=4; W32(esp,v); }
  // 0x591e1d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x591e1e: call 0x601190
  esp-=4; W32(esp,0x591e23u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00601190(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x591e23: movzx edi, byte ptr [esp + 0x2a]
  edi=(uint32_t)(R8((uint32_t)(esp+0x2au)));
  // 0x591e28: movzx esi, byte ptr [esp + 0x2b]
  esi=(uint32_t)(R8((uint32_t)(esp+0x2bu)));
  // 0x591e2d: add ebp, eax
  { uint32_t a=ebp, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x591e2f: movzx eax, byte ptr [esp + 0x29]
  eax=(uint32_t)(R8((uint32_t)(esp+0x29u)));
  // 0x591e34: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x591e35: mov eax, dword ptr [esp + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x591e39: add ebx, ebp
  { uint32_t a=ebx, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x591e3b: call 0x591d20
  esp-=4; W32(esp,0x591e40u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00591d20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x591e40: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x591e43: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x591e44: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x591e45: add eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x591e47: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x591e48: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x591e49: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x591e4c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00591e50(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x591e50: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x591e53: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x591e54: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x591e55: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x591e56: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x591e58: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x591e59: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x591e5d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x591e5e: mov edi, ecx
  edi=(uint32_t)(ecx);
  // 0x591e60: call 0x5919e0
  esp-=4; W32(esp,0x591e65u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005919e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x591e65: push 0x695240
  { uint32_t v=0x695240u; esp-=4; W32(esp,v); }
  // 0x591e6a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x591e6b: call 0x601190
  esp-=4; W32(esp,0x591e70u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00601190(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x591e70: movzx ecx, word ptr [esp + 0x22]
  ecx=(uint32_t)(R16((uint32_t)(esp+0x22u)));
  // 0x591e75: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x591e77: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x591e7b: movzx esi, al
  esi=(uint32_t)((eax&0xffu));
  // 0x591e7e: movzx edi, ah
  edi=(uint32_t)(((eax>>8)&0xffu));
  // 0x591e81: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x591e85: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x591e86: add ebx, ebp
  { uint32_t a=ebx, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x591e88: call 0x591c80
  esp-=4; W32(esp,0x591e8du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00591c80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x591e8d: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x591e90: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x591e91: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x591e92: add eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x591e94: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x591e95: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x591e96: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x591e99: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00591ea0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x591ea0: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x591ea3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x591ea4: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x591ea5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x591ea6: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x591ea8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x591ea9: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x591ead: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x591eae: mov edi, ecx
  edi=(uint32_t)(ecx);
  // 0x591eb0: call 0x5919e0
  esp-=4; W32(esp,0x591eb5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005919e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x591eb5: push 0x695240
  { uint32_t v=0x695240u; esp-=4; W32(esp,v); }
  // 0x591eba: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x591ebb: call 0x601190
  esp-=4; W32(esp,0x591ec0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00601190(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x591ec0: movzx ecx, byte ptr [esp + 0x1d]
  ecx=(uint32_t)(R8((uint32_t)(esp+0x1du)));
  // 0x591ec5: movzx edi, byte ptr [esp + 0x1e]
  edi=(uint32_t)(R8((uint32_t)(esp+0x1eu)));
  // 0x591eca: movzx esi, byte ptr [esp + 0x1f]
  esi=(uint32_t)(R8((uint32_t)(esp+0x1fu)));
  // 0x591ecf: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x591ed1: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x591ed5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x591ed6: add ebx, ebp
  { uint32_t a=ebx, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x591ed8: call 0x591d20
  esp-=4; W32(esp,0x591eddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00591d20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x591edd: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x591ee0: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x591ee1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x591ee2: add eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x591ee4: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x591ee5: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x591ee6: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x591ee9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00591ef0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x591ef0: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x591ef1: mov ecx, 0x3c
  ecx=(uint32_t)(0x3cu);
  // 0x591ef6: idiv ecx
  { int32_t d=(int32_t)ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x591ef6u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x591ef8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x591ef9: mov edi, 0x3c
  edi=(uint32_t)(0x3cu);
  // 0x591efe: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x591f00: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x591f01: idiv edi
  { int32_t d=(int32_t)edi; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x591f01u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x591f03: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x591f04: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x591f05: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x591f07: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x591f08: jle 0x591f23
  if (((fr==0||((fr>>31)&1u)))) goto L_00591f23;
  // 0x591f0a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x591f0b: push 0x6952c8
  { uint32_t v=0x6952c8u; esp-=4; W32(esp,v); }
  // 0x591f10: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x591f11: call 0x663cc0
  esp-=4; W32(esp,0x591f16u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00663cc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x591f16: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x591f19: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x591f1a: call 0x601210
  esp-=4; W32(esp,0x591f1fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00601210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x591f1f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x591f22: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00591f23:;
  // 0x591f23: push 0x6952bc
  { uint32_t v=0x6952bcu; esp-=4; W32(esp,v); }
  // 0x591f28: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x591f29: call 0x663cc0
  esp-=4; W32(esp,0x591f2eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00663cc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x591f2e: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x591f31: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x591f32: call 0x601210
  esp-=4; W32(esp,0x591f37u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00601210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x591f37: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x591f3a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00591f40(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x591f40: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x591f41: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x591f42: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x591f43: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x591f44: lea eax, [esp + 0xc]
  eax=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x591f48: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x591f49: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x591f4a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x591f4b: mov edi, 0xe
  edi=(uint32_t)(0xeu);
  // 0x591f50: mov ebx, 0x7107d8
  ebx=(uint32_t)(0x7107d8u);
  // 0x591f55: mov esi, 0xbc8fb0
  esi=(uint32_t)(0xbc8fb0u);
  // 0x591f5a: call 0x591240
  esp-=4; W32(esp,0x591f5fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00591240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x591f5f: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x591f62: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x591f63: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x591f64: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x591f66: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x591f67: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x591f68: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00591f70(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x591f70: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x591f71: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x591f72: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x591f73: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x591f74: lea eax, [esp + 0xc]
  eax=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x591f78: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x591f79: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x591f7a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x591f7b: mov edi, 4
  edi=(uint32_t)(0x4u);
  // 0x591f80: mov ebx, 0x710848
  ebx=(uint32_t)(0x710848u);
  // 0x591f85: mov esi, 0xbc8fb4
  esi=(uint32_t)(0xbc8fb4u);
  // 0x591f8a: call 0x591240
  esp-=4; W32(esp,0x591f8fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00591240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x591f8f: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x591f92: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x591f93: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x591f94: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x591f96: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x591f97: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x591f98: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00591fd0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x591fd0: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x591fd2: mov ecx, dword ptr [0xbc8f94]
  ecx=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x591fd8: mov ecx, dword ptr [ecx + 0x7f0]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x7f0u)));
  // 0x591fde: jge 0x591fe4
  if ((!((fr>>31)&1u))) goto L_00591fe4;
  // 0x591fe0: lea eax, [ecx + 0x30]
  eax=(uint32_t)((uint32_t)(ecx+0x30u));
  // 0x591fe3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00591fe4:;
  // 0x591fe4: imul eax, eax, 0x34
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x34u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x591fe7: lea eax, [eax + ecx + 0x70]
  eax=(uint32_t)((uint32_t)(eax+ecx+0x70u));
  // 0x591feb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00592020(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x592020: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x592022: mov eax, dword ptr [0xbc8f94]
  eax=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x592027: mov eax, dword ptr [eax + 0x7f0]
  eax=(uint32_t)(R32((uint32_t)(eax+0x7f0u)));
  // 0x59202d: jge 0x592033
  if ((!((fr>>31)&1u))) goto L_00592033;
  // 0x59202f: add eax, 0x64
  { uint32_t a=eax, b=0x64u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x592032: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00592033:;
  // 0x592033: lea eax, [eax + ecx*8 + 0x8c4]
  eax=(uint32_t)((uint32_t)(eax+ecx*8u+0x8c4u));
  // 0x59203a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00592060(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x592060: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x592061: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x592063: and esi, 0xfffffffc
  { uint32_t r=esi&0xfffffffcu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x592066: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x592068: shr eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x59206b: mov ecx, dword ptr [edx + eax*4 - 4]
  ecx=(uint32_t)(R32((uint32_t)(edx+eax*4u+0xfffffffcu)));
  // 0x59206f: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x592071: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x592073: jle 0x592096
  if (((fr==0||((fr>>31)&1u)))) goto L_00592096;
  // 0x592075: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
L_00592076:;
  // 0x592076: mov edi, ecx
  edi=(uint32_t)(ecx);
  // 0x592078: shl ecx, 5
  { uint32_t n=0x5u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x59207b: shr edi, 0x1b
  { uint32_t n=0x1bu, a=edi, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x59207e: or edi, ecx
  { uint32_t r=edi|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x592080: mov ecx, dword ptr [eax + edx]
  ecx=(uint32_t)(R32((uint32_t)(eax+edx)));
  // 0x592083: sub edi, 0x5b6c3a2a
  { uint32_t a=edi, b=0x5b6c3a2au; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x592089: xor ecx, edi
  { uint32_t r=ecx^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x59208b: mov dword ptr [eax + edx], ecx
  W32((uint32_t)(eax+edx),ecx);
  // 0x59208e: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x592091: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x592093: jl 0x592076
  if (((int32_t)fa<(int32_t)fb)) goto L_00592076;
  // 0x592095: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_00592096:;
  // 0x592096: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x592097: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005920a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5920a0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5920a1: and ecx, 0xfffffffc
  { uint32_t r=ecx&0xfffffffcu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5920a4: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x5920a6: shr esi, 2
  { uint32_t n=0x2u, a=esi, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x5920a9: shl esi, 2
  { uint32_t n=0x2u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x5920ac: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5920ae: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5920b0: lea edx, [esi + ebx - 4]
  edx=(uint32_t)((uint32_t)(esi+ebx+0xfffffffcu));
  // 0x5920b4: jle 0x5920f1
  if (((fr==0||((fr>>31)&1u)))) goto L_005920f1;
  // 0x5920b6: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5920b7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5920b8: lea edi, [ecx - 1]
  edi=(uint32_t)((uint32_t)(ecx+0xffffffffu));
  // 0x5920bb: shr edi, 2
  { uint32_t n=0x2u, a=edi, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x5920be: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5920bf: lea eax, [edi*4]
  eax=(uint32_t)((uint32_t)(edi*4u));
L_005920c6:;
  // 0x5920c6: cmp edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5920c8: jne 0x5920d0
  if ((fa!=fb)) goto L_005920d0;
  // 0x5920ca: mov ecx, dword ptr [esi + edx - 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+edx+0xfffffffcu)));
  // 0x5920ce: jmp 0x5920d3
  goto L_005920d3;
L_005920d0:;
  // 0x5920d0: mov ecx, dword ptr [edx - 4]
  ecx=(uint32_t)(R32((uint32_t)(edx+0xfffffffcu)));
L_005920d3:;
  // 0x5920d3: mov ebp, ecx
  ebp=(uint32_t)(ecx);
  // 0x5920d5: shl ecx, 5
  { uint32_t n=0x5u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5920d8: shr ebp, 0x1b
  { uint32_t n=0x1bu, a=ebp, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); } }
  // 0x5920db: or ebp, ecx
  { uint32_t r=ebp|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x5920dd: mov ecx, dword ptr [edx]
  ecx=(uint32_t)(R32((uint32_t)(edx)));
  // 0x5920df: sub ebp, 0x5b6c3a2a
  { uint32_t a=ebp, b=0x5b6c3a2au; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x5920e5: xor ecx, ebp
  { uint32_t r=ecx^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5920e7: mov dword ptr [edx], ecx
  W32((uint32_t)(edx),ecx);
  // 0x5920e9: sub edx, 4
  { uint32_t a=edx, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5920ec: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5920ed: jne 0x5920c6
  if (!zf) goto L_005920c6;
  // 0x5920ef: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5920f0: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
L_005920f1:;
  // 0x5920f1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5920f2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00592120(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x592120: mov eax, dword ptr [ecx + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x592123: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x592124: mov ebx, dword ptr [ecx + 8]
  ebx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x592127: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x592128: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x59212a: lea esi, [ebx + eax]
  esi=(uint32_t)((uint32_t)(ebx+eax));
  // 0x59212d: and esi, 0xfffffffc
  { uint32_t r=esi&0xfffffffcu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x592130: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x592131: mov dword ptr [ecx + 0x10], edx
  W32((uint32_t)(ecx+0x10u),edx);
  // 0x592134: mov edi, ecx
  edi=(uint32_t)(ecx);
  // 0x592136: jle 0x592148
  if (((fr==0||((fr>>31)&1u)))) goto L_00592148;
  // 0x592138: dec esi
  { uint32_t a=esi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x592139: shr esi, 2
  { uint32_t n=0x2u, a=esi, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x59213c: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x59213d: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_00592140:;
  // 0x592140: add edx, dword ptr [edi]
  { uint32_t a=edx, b=R32((uint32_t)(edi)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x592142: add edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x592145: dec esi
  { uint32_t a=esi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x592146: jne 0x592140
  if (!zf) goto L_00592140;
L_00592148:;
  // 0x592148: add edx, edx
  { uint32_t a=edx, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x59214a: or edx, 1
  { uint32_t r=edx|0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x59214d: mov dword ptr [ecx + 0x10], edx
  W32((uint32_t)(ecx+0x10u),edx);
  // 0x592150: lea edx, [ebx + ecx]
  edx=(uint32_t)((uint32_t)(ebx+ecx));
  // 0x592153: call 0x592060
  esp-=4; W32(esp,0x592158u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00592060(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x592158: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x592159: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x59215a: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x59215f: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x592160: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00592170(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x592170: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x592171: mov edi, dword ptr [esi + 0x10]
  edi=(uint32_t)(R32((uint32_t)(esi+0x10u)));
  // 0x592174: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x592176: je 0x5921bd
  if ((fr==0)) goto L_005921bd;
  // 0x592178: mov ecx, dword ptr [esi + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x59217b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x59217c: mov ebx, dword ptr [esi + 8]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x59217f: add ebx, esi
  { uint32_t a=ebx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x592181: and edi, 0xfffffffe
  { uint32_t r=edi&0xfffffffeu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x592184: call 0x5920a0
  esp-=4; W32(esp,0x592189u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005920a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x592189: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x59218c: add eax, dword ptr [esi + 0xc]
  { uint32_t a=eax, b=R32((uint32_t)(esi+0xcu)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x59218f: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x592191: and eax, 0xfffffffc
  { uint32_t r=eax&0xfffffffcu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x592194: mov dword ptr [esi + 0x10], 0
  W32((uint32_t)(esi+0x10u),0x0u);
  // 0x59219b: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x59219d: jle 0x5921ac
  if (((fr==0||((fr>>31)&1u)))) goto L_005921ac;
  // 0x59219f: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5921a0: shr eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5921a3: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_005921a4:;
  // 0x5921a4: add ecx, dword ptr [edx]
  { uint32_t a=ecx, b=R32((uint32_t)(edx)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5921a6: add edx, 4
  { uint32_t a=edx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5921a9: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5921aa: jne 0x5921a4
  if (!zf) goto L_005921a4;
L_005921ac:;
  // 0x5921ac: lea eax, [ecx + ecx]
  eax=(uint32_t)((uint32_t)(ecx+ecx));
  // 0x5921af: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5921b1: cmp edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5921b3: sete cl
  ecx=(ecx&0xffffff00u)|((uint32_t)(((fa==fb)?1u:0u))&0xffu);
  // 0x5921b6: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5921b7: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x5921b9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5921bb: je 0x5921d9
  if ((fr==0)) goto L_005921d9;
L_005921bd:;
  // 0x5921bd: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5921c1: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5921c3: jge 0x5921d1
  if ((!((fr>>31)&1u))) goto L_005921d1;
  // 0x5921c5: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5921c7: cmp word ptr [esi + 0x26], 0xa
  { uint32_t a=R16((uint32_t)(esi+0x26u)), b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5921cc: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5921cd: sete al
  eax=(eax&0xffffff00u)|((uint32_t)(((fa==fb)?1u:0u))&0xffu);
  // 0x5921d0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005921d1:;
  // 0x5921d1: cmp word ptr [esi + 0x26], 0xa
  { uint32_t a=R16((uint32_t)(esi+0x26u)), b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5921d6: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5921d8: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_005921d9:;
  // 0x5921d9: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5921da: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00592240(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x592240: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x592241: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x592242: mov edi, ecx
  edi=(uint32_t)(ecx);
  // 0x592244: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x592246: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x592248: mov eax, 0x34
  eax=(uint32_t)(0x34u);
  // 0x59224d: je 0x59225a
  if ((fr==0)) goto L_0059225a;
  // 0x59224f: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x592251: je 0x59225a
  if ((fr==0)) goto L_0059225a;
  // 0x592253: mov ecx, 0xd
  ecx=(uint32_t)(0xdu);
  // 0x592258: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
L_0059225a:;
  // 0x59225a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x59225b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x59225c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00592270(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x592270: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x592272: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x592274: mov dword ptr [0xbc8f80], edx
  W32((uint32_t)(0xbc8f80u),edx);
  // 0x59227a: mov dword ptr [0xbc8f84], ecx
  W32((uint32_t)(0xbc8f84u),ecx);
  // 0x592280: je 0x5922bb
  if ((fr==0)) goto L_005922bb;
  // 0x592282: mov eax, dword ptr [ecx + 8]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x592285: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x592287: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x592289: jge 0x592296
  if ((!((fr>>31)&1u))) goto L_00592296;
  // 0x59228b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x59228c: call 0x58fea0
  esp-=4; W32(esp,0x592291u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0058fea0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x592291: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x592294: jmp 0x5922b2
  goto L_005922b2;
L_00592296:;
  // 0x592296: mov cl, byte ptr [0xbc8f8d]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbc8f8du)))&0xffu);
  // 0x59229c: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x59229e: je 0x5922a7
  if ((fr==0)) goto L_005922a7;
  // 0x5922a0: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5922a5: jmp 0x5922b2
  goto L_005922b2;
L_005922a7:;
  // 0x5922a7: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5922a9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5922aa: call 0x590f90
  esp-=4; W32(esp,0x5922afu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00590f90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5922af: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005922b2:;
  // 0x5922b2: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5922b4: jne 0x5922bb
  if ((fr!=0)) goto L_005922bb;
  // 0x5922b6: mov dword ptr [0xbc8f84], eax
  W32((uint32_t)(0xbc8f84u),eax);
L_005922bb:;
  // 0x5922bb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005922c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5922c0: test ah, 0xff
  { uint32_t r=((eax>>8)&0xffu)&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5922c3: je 0x5922d7
  if ((fr==0)) goto L_005922d7;
  // 0x5922c5: and eax, 0xffffff00
  { uint32_t r=eax&0xffffff00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5922ca: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5922cc: cmp eax, 0x1500
  { uint32_t a=eax, b=0x1500u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5922d1: setl cl
  ecx=(ecx&0xffffff00u)|((uint32_t)((((int32_t)fa<(int32_t)fb)?1u:0u))&0xffu);
  // 0x5922d4: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x5922d6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005922d7:;
  // 0x5922d7: and eax, 0xff
  { uint32_t r=eax&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5922dc: sub eax, 0xa
  { uint32_t a=eax, b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5922df: js 0x5922ec
  if ((((fr>>31)&1u))) goto L_005922ec;
  // 0x5922e1: cmp eax, 0x1f
  { uint32_t a=eax, b=0x1fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5922e4: jge 0x5922ec
  if (((int32_t)fa>=(int32_t)fb)) goto L_005922ec;
  // 0x5922e6: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5922eb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005922ec:;
  // 0x5922ec: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5922ee: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00592340(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x592340: mov ecx, dword ptr [0xbc8f94]
  ecx=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x592346: mov dl, byte ptr [ecx + 0x7be]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x7beu)))&0xffu);
  // 0x59234c: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x59234e: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x592350: jne 0x592375
  if ((fr!=0)) goto L_00592375;
  // 0x592352: mov dl, byte ptr [ecx + 0x7bf]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x7bfu)))&0xffu);
  // 0x592358: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x59235a: je 0x592366
  if ((fr==0)) goto L_00592366;
  // 0x59235c: mov dl, byte ptr [ecx + 0x7c0]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x7c0u)))&0xffu);
  // 0x592362: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x592364: jne 0x592375
  if ((fr!=0)) goto L_00592375;
L_00592366:;
  // 0x592366: mov dword ptr [ecx + 0x7dc], 8
  W32((uint32_t)(ecx+0x7dcu),0x8u);
  // 0x592370: mov eax, 1
  eax=(uint32_t)(0x1u);
L_00592375:;
  // 0x592375: mov edx, dword ptr [ecx + 0x7f0]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x7f0u)));
  // 0x59237b: movzx edx, word ptr [edx + 0x56]
  edx=(uint32_t)(R16((uint32_t)(edx+0x56u)));
  // 0x59237f: cmp edx, 0xa
  { uint32_t a=edx, b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x592382: jl 0x592389
  if (((int32_t)fa<(int32_t)fb)) goto L_00592389;
  // 0x592384: mov edx, 0xa
  edx=(uint32_t)(0xau);
L_00592389:;
  // 0x592389: sub edx, 2
  { uint32_t a=edx, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x59238c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x59238d: je 0x592449
  if ((fa==fb)) goto L_00592449;
  // 0x592393: sub edx, 8
  { uint32_t a=edx, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x592396: je 0x5923da
  if ((fa==fb)) goto L_005923da;
  // 0x592398: mov dl, byte ptr [ecx + 0x7be]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x7beu)))&0xffu);
  // 0x59239e: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5923a0: jne 0x5923ac
  if ((fr!=0)) goto L_005923ac;
  // 0x5923a2: mov dl, byte ptr [ecx + 0x7bf]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x7bfu)))&0xffu);
  // 0x5923a8: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5923aa: je 0x5923ca
  if ((fr==0)) goto L_005923ca;
L_005923ac:;
  // 0x5923ac: mov dl, byte ptr [ecx + 0x7c6]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x7c6u)))&0xffu);
  // 0x5923b2: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5923b4: je 0x592478
  if ((fr==0)) goto L_00592478;
  // 0x5923ba: mov dword ptr [ecx + eax*4 + 0x7dc], 0x10
  W32((uint32_t)(ecx+eax*4u+0x7dcu),0x10u);
  // 0x5923c5: jmp 0x592490
  goto L_00592490;
L_005923ca:;
  // 0x5923ca: mov dword ptr [ecx + eax*4 + 0x7dc], 0xf
  W32((uint32_t)(ecx+eax*4u+0x7dcu),0xfu);
  // 0x5923d5: jmp 0x592490
  goto L_00592490;
L_005923da:;
  // 0x5923da: mov dl, byte ptr [ecx + 0x7be]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x7beu)))&0xffu);
  // 0x5923e0: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5923e2: jne 0x5923ee
  if ((fr!=0)) goto L_005923ee;
  // 0x5923e4: mov bl, byte ptr [ecx + 0x7bf]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x7bfu)))&0xffu);
  // 0x5923ea: test bl, bl
  { uint32_t r=(ebx&0xffu)&(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5923ec: je 0x592426
  if ((fr==0)) goto L_00592426;
L_005923ee:;
  // 0x5923ee: mov bl, byte ptr [ecx + 0x7c6]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x7c6u)))&0xffu);
  // 0x5923f4: test bl, bl
  { uint32_t r=(ebx&0xffu)&(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5923f6: jne 0x592408
  if ((fr!=0)) goto L_00592408;
  // 0x5923f8: mov dword ptr [ecx + eax*4 + 0x7dc], 0x15
  W32((uint32_t)(ecx+eax*4u+0x7dcu),0x15u);
  // 0x592403: jmp 0x592490
  goto L_00592490;
L_00592408:;
  // 0x592408: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x59240a: je 0x592419
  if ((fr==0)) goto L_00592419;
  // 0x59240c: mov dword ptr [ecx + eax*4 + 0x7dc], 0xe
  W32((uint32_t)(ecx+eax*4u+0x7dcu),0xeu);
  // 0x592417: jmp 0x592490
  goto L_00592490;
L_00592419:;
  // 0x592419: mov dword ptr [ecx + eax*4 + 0x7dc], 0xa
  W32((uint32_t)(ecx+eax*4u+0x7dcu),0xau);
  // 0x592424: jmp 0x592490
  goto L_00592490;
L_00592426:;
  // 0x592426: mov dword ptr [ecx + eax*4 + 0x7dc], 9
  W32((uint32_t)(ecx+eax*4u+0x7dcu),0x9u);
  // 0x592431: mov dl, byte ptr [ecx + 0x7c1]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x7c1u)))&0xffu);
  // 0x592437: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x592438: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x59243a: jne 0x592491
  if ((fr!=0)) goto L_00592491;
  // 0x59243c: mov dword ptr [ecx + eax*4 + 0x7dc], 0xd
  W32((uint32_t)(ecx+eax*4u+0x7dcu),0xdu);
  // 0x592447: jmp 0x592490
  goto L_00592490;
L_00592449:;
  // 0x592449: mov dl, byte ptr [ecx + 0x7bf]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x7bfu)))&0xffu);
  // 0x59244f: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x592451: je 0x59246a
  if ((fr==0)) goto L_0059246a;
  // 0x592453: mov bl, byte ptr [ecx + 0x7c6]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x7c6u)))&0xffu);
  // 0x592459: test bl, bl
  { uint32_t r=(ebx&0xffu)&(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x59245b: je 0x59246a
  if ((fr==0)) goto L_0059246a;
  // 0x59245d: mov dword ptr [ecx + eax*4 + 0x7dc], 0xb
  W32((uint32_t)(ecx+eax*4u+0x7dcu),0xbu);
  // 0x592468: jmp 0x592490
  goto L_00592490;
L_0059246a:;
  // 0x59246a: mov bl, byte ptr [ecx + 0x7be]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x7beu)))&0xffu);
  // 0x592470: test bl, bl
  { uint32_t r=(ebx&0xffu)&(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x592472: jne 0x592478
  if ((fr!=0)) goto L_00592478;
  // 0x592474: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x592476: je 0x592485
  if ((fr==0)) goto L_00592485;
L_00592478:;
  // 0x592478: mov dword ptr [ecx + eax*4 + 0x7dc], 0x14
  W32((uint32_t)(ecx+eax*4u+0x7dcu),0x14u);
  // 0x592483: jmp 0x592490
  goto L_00592490;
L_00592485:;
  // 0x592485: mov dword ptr [ecx + eax*4 + 0x7dc], 0x11
  W32((uint32_t)(ecx+eax*4u+0x7dcu),0x11u);
L_00592490:;
  // 0x592490: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00592491:;
  // 0x592491: mov dl, byte ptr [ecx + 0x7be]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x7beu)))&0xffu);
  // 0x592497: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x592499: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x59249a: je 0x5924b9
  if ((fr==0)) goto L_005924b9;
  // 0x59249c: mov dword ptr [ecx + eax*4 + 0x7dc], 0x13
  W32((uint32_t)(ecx+eax*4u+0x7dcu),0x13u);
  // 0x5924a7: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5924a8: mov dword ptr [ecx + 0x7d4], eax
  W32((uint32_t)(ecx+0x7d4u),eax);
  // 0x5924ae: mov dword ptr [ecx + 0x7d0], 0
  W32((uint32_t)(ecx+0x7d0u),0x0u);
  // 0x5924b8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005924b9:;
  // 0x5924b9: mov dword ptr [ecx + eax*4 + 0x7dc], 0x12
  W32((uint32_t)(ecx+eax*4u+0x7dcu),0x12u);
  // 0x5924c4: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5924c5: mov dword ptr [ecx + 0x7d4], eax
  W32((uint32_t)(ecx+0x7d4u),eax);
  // 0x5924cb: mov dword ptr [ecx + 0x7d0], 0
  W32((uint32_t)(ecx+0x7d0u),0x0u);
  // 0x5924d5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005924e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5924e0: movzx ecx, word ptr [eax + 0x26]
  ecx=(uint32_t)(R16((uint32_t)(eax+0x26u)));
  // 0x5924e4: test ch, 0xff
  { uint32_t r=((ecx>>8)&0xffu)&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5924e7: je 0x592500
  if ((fr==0)) goto L_00592500;
  // 0x5924e9: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x5924eb: and edx, 0xffffff00
  { uint32_t r=edx&0xffffff00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5924f1: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5924f3: cmp edx, 0x1500
  { uint32_t a=edx, b=0x1500u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5924f9: setl al
  eax=(eax&0xffffff00u)|((uint32_t)((((int32_t)fa<(int32_t)fb)?1u:0u))&0xffu);
  // 0x5924fc: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x5924fe: jmp 0x59251a
  goto L_0059251a;
L_00592500:;
  // 0x592500: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x592502: and eax, 0xff
  { uint32_t r=eax&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x592507: sub eax, 0xa
  { uint32_t a=eax, b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x59250a: js 0x592518
  if ((((fr>>31)&1u))) goto L_00592518;
  // 0x59250c: cmp eax, 0x1f
  { uint32_t a=eax, b=0x1fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59250f: jge 0x592518
  if (((int32_t)fa>=(int32_t)fb)) goto L_00592518;
  // 0x592511: mov edx, 1
  edx=(uint32_t)(0x1u);
  // 0x592516: jmp 0x59251a
  goto L_0059251a;
L_00592518:;
  // 0x592518: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
L_0059251a:;
  // 0x59251a: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x59251c: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59251e: jne 0x59252a
  if ((fr!=0)) goto L_0059252a;
  // 0x592520: sub ecx, 2
  { uint32_t a=ecx, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x592523: jne 0x59252a
  if ((fa!=fb)) goto L_0059252a;
  // 0x592525: mov eax, 1
  eax=(uint32_t)(0x1u);
L_0059252a:;
  // 0x59252a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00592530(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x592530: movzx eax, word ptr [eax + 0x26]
  eax=(uint32_t)(R16((uint32_t)(eax+0x26u)));
  // 0x592534: test ah, 0xff
  { uint32_t r=((eax>>8)&0xffu)&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x592537: je 0x59254c
  if ((fr==0)) goto L_0059254c;
  // 0x592539: and eax, 0xffffff00
  { uint32_t r=eax&0xffffff00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x59253e: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x592540: cmp eax, 0x1500
  { uint32_t a=eax, b=0x1500u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x592545: setl cl
  ecx=(ecx&0xffffff00u)|((uint32_t)((((int32_t)fa<(int32_t)fb)?1u:0u))&0xffu);
  // 0x592548: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x59254a: jmp 0x592564
  goto L_00592564;
L_0059254c:;
  // 0x59254c: and eax, 0xff
  { uint32_t r=eax&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x592551: sub eax, 0xa
  { uint32_t a=eax, b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x592554: js 0x592562
  if ((((fr>>31)&1u))) goto L_00592562;
  // 0x592556: cmp eax, 0x1f
  { uint32_t a=eax, b=0x1fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x592559: jge 0x592562
  if (((int32_t)fa>=(int32_t)fb)) goto L_00592562;
  // 0x59255b: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x592560: jmp 0x592564
  goto L_00592564;
L_00592562:;
  // 0x592562: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00592564:;
  // 0x592564: mov edx, dword ptr [0xbc8f94]
  edx=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x59256a: mov cl, byte ptr [edx + 0x7b8]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edx+0x7b8u)))&0xffu);
  // 0x592570: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x592572: je 0x59257e
  if ((fr==0)) goto L_0059257e;
  // 0x592574: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x592576: je 0x59257e
  if ((fr==0)) goto L_0059257e;
  // 0x592578: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x59257d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0059257e:;
  // 0x59257e: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x592580: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00592590(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x592590: movzx ecx, word ptr [eax + 0x26]
  ecx=(uint32_t)(R16((uint32_t)(eax+0x26u)));
  // 0x592594: test ch, 0xff
  { uint32_t r=((ecx>>8)&0xffu)&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x592597: je 0x5925ae
  if ((fr==0)) goto L_005925ae;
  // 0x592599: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x59259b: and edx, 0xffffff00
  { uint32_t r=edx&0xffffff00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5925a1: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5925a3: cmp edx, 0x1500
  { uint32_t a=edx, b=0x1500u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5925a9: setl al
  eax=(eax&0xffffff00u)|((uint32_t)((((int32_t)fa<(int32_t)fb)?1u:0u))&0xffu);
  // 0x5925ac: jmp 0x5925c8
  goto L_005925c8;
L_005925ae:;
  // 0x5925ae: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x5925b0: and eax, 0xff
  { uint32_t r=eax&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5925b5: sub eax, 0xa
  { uint32_t a=eax, b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5925b8: js 0x5925c6
  if ((((fr>>31)&1u))) goto L_005925c6;
  // 0x5925ba: cmp eax, 0x1f
  { uint32_t a=eax, b=0x1fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5925bd: jge 0x5925c6
  if (((int32_t)fa>=(int32_t)fb)) goto L_005925c6;
  // 0x5925bf: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5925c4: jmp 0x5925c8
  goto L_005925c8;
L_005925c6:;
  // 0x5925c6: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_005925c8:;
  // 0x5925c8: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5925ca: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5925cc: jne 0x5925d8
  if ((fr!=0)) goto L_005925d8;
  // 0x5925ce: cmp ecx, 7
  { uint32_t a=ecx, b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5925d1: jne 0x5925d8
  if ((fa!=fb)) goto L_005925d8;
  // 0x5925d3: mov edx, 1
  edx=(uint32_t)(0x1u);
L_005925d8:;
  // 0x5925d8: mov eax, dword ptr [0xbc8f94]
  eax=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x5925dd: mov cl, byte ptr [eax + 0x7b9]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x7b9u)))&0xffu);
  // 0x5925e3: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5925e5: je 0x5925f1
  if ((fr==0)) goto L_005925f1;
  // 0x5925e7: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5925e9: jne 0x5925f1
  if ((fr!=0)) goto L_005925f1;
  // 0x5925eb: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5925f0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005925f1:;
  // 0x5925f1: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5925f3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00592600(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x592600: movzx eax, word ptr [eax + 0x26]
  eax=(uint32_t)(R16((uint32_t)(eax+0x26u)));
  // 0x592604: test ah, 0xff
  { uint32_t r=((eax>>8)&0xffu)&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x592607: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x592609: je 0x592620
  if ((fr==0)) goto L_00592620;
  // 0x59260b: and ecx, 0xffffff00
  { uint32_t r=ecx&0xffffff00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x592611: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x592613: cmp ecx, 0x1500
  { uint32_t a=ecx, b=0x1500u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x592619: setl dl
  edx=(edx&0xffffff00u)|((uint32_t)((((int32_t)fa<(int32_t)fb)?1u:0u))&0xffu);
  // 0x59261c: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x59261e: jmp 0x592639
  goto L_00592639;
L_00592620:;
  // 0x592620: and ecx, 0xff
  { uint32_t r=ecx&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x592626: sub ecx, 0xa
  { uint32_t a=ecx, b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x592629: js 0x592637
  if ((((fr>>31)&1u))) goto L_00592637;
  // 0x59262b: cmp ecx, 0x1f
  { uint32_t a=ecx, b=0x1fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59262e: jge 0x592637
  if (((int32_t)fa>=(int32_t)fb)) goto L_00592637;
  // 0x592630: mov ecx, 1
  ecx=(uint32_t)(0x1u);
  // 0x592635: jmp 0x592639
  goto L_00592639;
L_00592637:;
  // 0x592637: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_00592639:;
  // 0x592639: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x59263b: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59263d: jne 0x592649
  if ((fr!=0)) goto L_00592649;
  // 0x59263f: sub eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x592642: jne 0x592649
  if ((fa!=fb)) goto L_00592649;
  // 0x592644: mov edx, 1
  edx=(uint32_t)(0x1u);
L_00592649:;
  // 0x592649: mov eax, dword ptr [0xbc8f94]
  eax=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x59264e: mov cl, byte ptr [eax + 0x7bb]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x7bbu)))&0xffu);
  // 0x592654: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x592656: je 0x592662
  if ((fr==0)) goto L_00592662;
  // 0x592658: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59265a: jne 0x592662
  if ((fr!=0)) goto L_00592662;
  // 0x59265c: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x592661: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00592662:;
  // 0x592662: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x592664: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00592670(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x592670: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x592671: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x592672: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x592673: mov edi, dword ptr [0xbc8f94]
  edi=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x592679: mov eax, dword ptr [edi + 0x7f0]
  eax=(uint32_t)(R32((uint32_t)(edi+0x7f0u)));
  // 0x59267f: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x592681: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x592684: lea ecx, [edx + ecx*8]
  ecx=(uint32_t)((uint32_t)(edx+ecx*8u));
  // 0x592687: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x592689: jge 0x592690
  if ((!((fr>>31)&1u))) goto L_00592690;
  // 0x59268b: lea ebx, [eax + 0x30]
  ebx=(uint32_t)((uint32_t)(eax+0x30u));
  // 0x59268e: jmp 0x592697
  goto L_00592697;
L_00592690:;
  // 0x592690: imul ecx, ecx, 0x34
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)0x34u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x592693: lea ebx, [ecx + eax + 0x70]
  ebx=(uint32_t)((uint32_t)(ecx+eax+0x70u));
L_00592697:;
  // 0x592697: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x592699: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x59269b: call 0x592530
  esp-=4; W32(esp,0x5926a0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00592530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5926a0: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5926a2: je 0x5926b3
  if ((fr==0)) goto L_005926b3;
  // 0x5926a4: mov dword ptr [edi + 0x7dc], 2
  W32((uint32_t)(edi+0x7dcu),0x2u);
  // 0x5926ae: mov esi, 1
  esi=(uint32_t)(0x1u);
L_005926b3:;
  // 0x5926b3: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x5926b5: call 0x592590
  esp-=4; W32(esp,0x5926bau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00592590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5926ba: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5926bc: je 0x5926e2
  if ((fr==0)) goto L_005926e2;
  // 0x5926be: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x5926c0: call 0x5924e0
  esp-=4; W32(esp,0x5926c5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005924e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5926c5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5926c7: jne 0x5926d6
  if ((fr!=0)) goto L_005926d6;
  // 0x5926c9: mov dword ptr [edi + esi*4 + 0x7dc], 4
  W32((uint32_t)(edi+esi*4u+0x7dcu),0x4u);
  // 0x5926d4: jmp 0x5926e1
  goto L_005926e1;
L_005926d6:;
  // 0x5926d6: mov dword ptr [edi + esi*4 + 0x7dc], 3
  W32((uint32_t)(edi+esi*4u+0x7dcu),0x3u);
L_005926e1:;
  // 0x5926e1: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_005926e2:;
  // 0x5926e2: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x5926e4: call 0x592600
  esp-=4; W32(esp,0x5926e9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00592600(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5926e9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5926eb: je 0x5926f9
  if ((fr==0)) goto L_005926f9;
  // 0x5926ed: mov dword ptr [edi + esi*4 + 0x7dc], 7
  W32((uint32_t)(edi+esi*4u+0x7dcu),0x7u);
  // 0x5926f8: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_005926f9:;
  // 0x5926f9: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5926fb: jle 0x592709
  if (((fr==0||((fr>>31)&1u)))) goto L_00592709;
  // 0x5926fd: mov dword ptr [edi + esi*4 + 0x7dc], 1
  W32((uint32_t)(edi+esi*4u+0x7dcu),0x1u);
  // 0x592708: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_00592709:;
  // 0x592709: mov al, byte ptr [edi + 0x7c9]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+0x7c9u)))&0xffu);
  // 0x59270f: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x592711: jne 0x59272d
  if ((fr!=0)) goto L_0059272d;
  // 0x592713: movzx eax, word ptr [ebx + 0x26]
  eax=(uint32_t)(R16((uint32_t)(ebx+0x26u)));
  // 0x592717: movzx ecx, ah
  ecx=(uint32_t)(((eax>>8)&0xffu));
  // 0x59271a: and eax, 0xff
  { uint32_t r=eax&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x59271f: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x592721: jne 0x59272d
  if ((fr!=0)) goto L_0059272d;
  // 0x592723: sub eax, 0xa
  { uint32_t a=eax, b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x592726: cmp eax, 0x1e
  { uint32_t a=eax, b=0x1eu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x592729: jne 0x59272d
  if ((fa!=fb)) goto L_0059272d;
  // 0x59272b: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_0059272d:;
  // 0x59272d: mov dword ptr [edi + 0x7d4], esi
  W32((uint32_t)(edi+0x7d4u),esi);
  // 0x592733: mov dword ptr [edi + 0x7d0], 0
  W32((uint32_t)(edi+0x7d0u),0x0u);
  // 0x59273d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x59273e: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x592740: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x592741: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x592742: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005927a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5927a0: mov ecx, dword ptr [0xbc8f94]
  ecx=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x5927a6: mov eax, dword ptr [ecx + 0x7d0]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x7d0u)));
  // 0x5927ac: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5927ae: jl 0x5927c0
  if ((((fr>>31)&1u))) goto L_005927c0;
  // 0x5927b0: cmp eax, dword ptr [ecx + 0x7d4]
  { uint32_t a=eax, b=R32((uint32_t)(ecx+0x7d4u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5927b6: jge 0x5927c0
  if (((int32_t)fa>=(int32_t)fb)) goto L_005927c0;
  // 0x5927b8: mov eax, dword ptr [ecx + eax*4 + 0x7dc]
  eax=(uint32_t)(R32((uint32_t)(ecx+eax*4u+0x7dcu)));
  // 0x5927bf: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005927c0:;
  // 0x5927c0: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5927c2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005927d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5927d0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5927d1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5927d2: mov edi, dword ptr [0xbc8f94]
  edi=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x5927d8: mov eax, dword ptr [edi + 0x7d4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x7d4u)));
  // 0x5927de: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5927e0: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5927e2: jle 0x59280a
  if (((fr==0||((fr>>31)&1u)))) goto L_0059280a;
  // 0x5927e4: lea esi, [edi + 0x7dc]
  esi=(uint32_t)((uint32_t)(edi+0x7dcu));
  // 0x5927ea: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_005927f0:;
  // 0x5927f0: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5927f2: jl 0x5927fc
  if ((((fr>>31)&1u))) goto L_005927fc;
  // 0x5927f4: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5927f6: jge 0x5927fc
  if (((int32_t)fa>=(int32_t)fb)) goto L_005927fc;
  // 0x5927f8: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5927fa: jmp 0x5927fe
  goto L_005927fe;
L_005927fc:;
  // 0x5927fc: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
L_005927fe:;
  // 0x5927fe: cmp ebx, edx
  { uint32_t a=ebx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x592800: je 0x59280f
  if ((fa==fb)) goto L_0059280f;
  // 0x592802: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x592803: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x592806: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x592808: jl 0x5927f0
  if (((int32_t)fa<(int32_t)fb)) goto L_005927f0;
L_0059280a:;
  // 0x59280a: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0059280c:;
  // 0x59280c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x59280d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x59280e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0059280f:;
  // 0x59280f: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x592811: jge 0x59280a
  if (((int32_t)fa>=(int32_t)fb)) goto L_0059280a;
  // 0x592813: mov esi, dword ptr [edi + 0x7d0]
  esi=(uint32_t)(R32((uint32_t)(edi+0x7d0u)));
  // 0x592819: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x59281b: cmp esi, ecx
  { uint32_t a=esi, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59281d: setne al
  eax=(eax&0xffffff00u)|((uint32_t)(((fa!=fb)?1u:0u))&0xffu);
  // 0x592820: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x592822: je 0x59280c
  if ((fr==0)) goto L_0059280c;
  // 0x592824: mov dword ptr [edi + 0x7d0], ecx
  W32((uint32_t)(edi+0x7d0u),ecx);
  // 0x59282a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x59282b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x59282c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00592830(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x592830: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x592831: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x592833: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x592835: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x592837: setne al
  eax=(eax&0xffffff00u)|((uint32_t)(((fr!=0)?1u:0u))&0xffu);
  // 0x59283a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x59283b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59283d: je 0x59287e
  if ((fr==0)) goto L_0059287e;
  // 0x59283f: mov edi, dword ptr [0xbc8f94]
  edi=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x592845: mov ecx, dword ptr [edi + 0x7d4]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x7d4u)));
  // 0x59284b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x59284c: mov ebx, dword ptr [edi + 0x7d0]
  ebx=(uint32_t)(R32((uint32_t)(edi+0x7d0u)));
  // 0x592852: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x592853: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x592855: mov edx, ebx
  edx=(uint32_t)(ebx);
  // 0x592857: jle 0x592873
  if (((fr==0||((fr>>31)&1u)))) goto L_00592873;
  // 0x592859: add edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x59285b: jns 0x592864
  if (!sf) goto L_00592864;
  // 0x59285d: lea esi, [ecx + 1]
  esi=(uint32_t)((uint32_t)(ecx+0x1u));
L_00592860:;
  // 0x592860: add edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x592862: js 0x592860
  if (sf) goto L_00592860;
L_00592864:;
  // 0x592864: cmp edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x592866: jle 0x592873
  if (((int32_t)fa<=(int32_t)fb)) goto L_00592873;
L_00592868:;
  // 0x592868: or esi, 0xffffffff
  { uint32_t r=esi|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x59286b: sub esi, ecx
  { uint32_t a=esi, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x59286d: add edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x59286f: cmp edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x592871: jg 0x592868
  if (((int32_t)fa>(int32_t)fb)) goto L_00592868;
L_00592873:;
  // 0x592873: cmp ebx, edx
  { uint32_t a=ebx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x592875: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x592876: je 0x59287e
  if ((fa==fb)) goto L_0059287e;
  // 0x592878: mov dword ptr [edi + 0x7d0], edx
  W32((uint32_t)(edi+0x7d0u),edx);
L_0059287e:;
  // 0x59287e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x59287f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x592880: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00592890(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x592890: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x592891: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x592893: and esp, 0xfffffff8
  { uint32_t r=esp&0xfffffff8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x592896: sub esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x592899: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x59289b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x59289c: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x5928a0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5928a1: mov dword ptr [esp + 0x24], eax
  W32((uint32_t)(esp+0x24u),eax);
  // 0x5928a5: mov eax, dword ptr [0xbc8f94]
  eax=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x5928aa: mov edx, dword ptr [eax + 0x7f0]
  edx=(uint32_t)(R32((uint32_t)(eax+0x7f0u)));
  // 0x5928b0: mov cl, byte ptr [eax + 0x7b9]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x7b9u)))&0xffu);
  // 0x5928b6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5928b7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5928b8: mov dword ptr [esp + 0x14], 0xffffffff
  W32((uint32_t)(esp+0x14u),0xffffffffu);
  // 0x5928c0: mov ebp, 1
  ebp=(uint32_t)(0x1u);
  // 0x5928c5: mov dword ptr [esp + 0x18], edx
  W32((uint32_t)(esp+0x18u),edx);
  // 0x5928c9: mov byte ptr [esp + 0x13], cl
  W8((uint32_t)(esp+0x13u),(ecx&0xffu));
  // 0x5928cd: mov ebx, 0x34
  ebx=(uint32_t)(0x34u);
  // 0x5928d2: jmp 0x5928d8
  goto L_005928d8;
L_005928d4:;
  // 0x5928d4: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
L_005928d8:;
  // 0x5928d8: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5928da: lea eax, [edx + 0x30]
  eax=(uint32_t)((uint32_t)(edx+0x30u));
  // 0x5928dd: jl 0x592914
  if ((((fr>>31)&1u))) goto L_00592914;
  // 0x5928df: lea eax, [ebx + edx + 0x70]
  eax=(uint32_t)((uint32_t)(ebx+edx+0x70u));
  // 0x5928e3: lea edx, [edx + ebp*8 + 0x8c4]
  edx=(uint32_t)((uint32_t)(edx+ebp*8u+0x8c4u));
L_005928ea:;
  // 0x5928ea: movzx eax, word ptr [eax + 0x26]
  eax=(uint32_t)(R16((uint32_t)(eax+0x26u)));
  // 0x5928ee: test ah, 0xff
  { uint32_t r=((eax>>8)&0xffu)&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5928f1: mov edi, edx
  edi=(uint32_t)(edx);
  // 0x5928f3: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x5928f5: je 0x592919
  if ((fr==0)) goto L_00592919;
  // 0x5928f7: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x5928fb: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5928fd: and ecx, 0xffffff00
  { uint32_t r=ecx&0xffffff00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x592903: cmp ecx, 0x1500
  { uint32_t a=ecx, b=0x1500u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x592909: setl al
  eax=(eax&0xffffff00u)|((uint32_t)((((int32_t)fa<(int32_t)fb)?1u:0u))&0xffu);
  // 0x59290c: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x59290e: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x592912: jmp 0x592932
  goto L_00592932;
L_00592914:;
  // 0x592914: add edx, 0x64
  { uint32_t a=edx, b=0x64u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x592917: jmp 0x5928ea
  goto L_005928ea;
L_00592919:;
  // 0x592919: and ecx, 0xff
  { uint32_t r=ecx&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x59291f: sub ecx, 0xa
  { uint32_t a=ecx, b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x592922: js 0x592930
  if ((((fr>>31)&1u))) goto L_00592930;
  // 0x592924: cmp ecx, 0x1f
  { uint32_t a=ecx, b=0x1fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x592927: jge 0x592930
  if (((int32_t)fa>=(int32_t)fb)) goto L_00592930;
  // 0x592929: mov ecx, 1
  ecx=(uint32_t)(0x1u);
  // 0x59292e: jmp 0x592932
  goto L_00592932;
L_00592930:;
  // 0x592930: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_00592932:;
  // 0x592932: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x592934: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x592936: jne 0x592942
  if ((fr!=0)) goto L_00592942;
  // 0x592938: cmp eax, 7
  { uint32_t a=eax, b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59293b: jne 0x592942
  if ((fa!=fb)) goto L_00592942;
  // 0x59293d: mov esi, 1
  esi=(uint32_t)(0x1u);
L_00592942:;
  // 0x592942: mov cl, byte ptr [esp + 0x13]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x13u)))&0xffu);
  // 0x592946: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x592948: je 0x59294e
  if ((fr==0)) goto L_0059294e;
  // 0x59294a: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59294c: je 0x5929a6
  if ((fr==0)) goto L_005929a6;
L_0059294e:;
  // 0x59294e: test ah, 0xff
  { uint32_t r=((eax>>8)&0xffu)&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x592951: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x592953: je 0x592972
  if ((fr==0)) goto L_00592972;
  // 0x592955: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x592959: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x59295b: and ecx, 0xffffff00
  { uint32_t r=ecx&0xffffff00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x592961: cmp ecx, 0x1500
  { uint32_t a=ecx, b=0x1500u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x592967: setl al
  eax=(eax&0xffffff00u)|((uint32_t)((((int32_t)fa<(int32_t)fb)?1u:0u))&0xffu);
  // 0x59296a: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x59296c: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x592970: jmp 0x59298b
  goto L_0059298b;
L_00592972:;
  // 0x592972: and ecx, 0xff
  { uint32_t r=ecx&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x592978: sub ecx, 0xa
  { uint32_t a=ecx, b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x59297b: js 0x592989
  if ((((fr>>31)&1u))) goto L_00592989;
  // 0x59297d: cmp ecx, 0x1f
  { uint32_t a=ecx, b=0x1fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x592980: jge 0x592989
  if (((int32_t)fa>=(int32_t)fb)) goto L_00592989;
  // 0x592982: mov ecx, 1
  ecx=(uint32_t)(0x1u);
  // 0x592987: jmp 0x59298b
  goto L_0059298b;
L_00592989:;
  // 0x592989: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_0059298b:;
  // 0x59298b: mov esi, dword ptr [0xbc8f94]
  esi=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x592991: cmp byte ptr [esi + 0x7b8], 0
  { uint32_t a=R8((uint32_t)(esi+0x7b8u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x592998: je 0x592a62
  if ((fa==fb)) goto L_00592a62;
  // 0x59299e: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5929a0: je 0x592a62
  if ((fr==0)) goto L_00592a62;
L_005929a6:;
  // 0x5929a6: test ah, 0xff
  { uint32_t r=((eax>>8)&0xffu)&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5929a9: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x5929ab: je 0x5929d7
  if ((fr==0)) goto L_005929d7;
  // 0x5929ad: and ecx, 0xffffff00
  { uint32_t r=ecx&0xffffff00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5929b3: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x5929b7: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5929b9: cmp ecx, 0x1500
  { uint32_t a=ecx, b=0x1500u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5929bf: setl al
  eax=(eax&0xffffff00u)|((uint32_t)((((int32_t)fa<(int32_t)fb)?1u:0u))&0xffu);
  // 0x5929c2: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x5929c4: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5929c6: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5929ca: jne 0x5929e9
  if ((fr!=0)) goto L_005929e9;
L_005929cc:;
  // 0x5929cc: sub eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5929cf: jne 0x5929e9
  if ((fa!=fb)) goto L_005929e9;
  // 0x5929d1: lea edi, [esp + 0x28]
  edi=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x5929d5: jmp 0x592a0a
  goto L_00592a0a;
L_005929d7:;
  // 0x5929d7: and ecx, 0xff
  { uint32_t r=ecx&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5929dd: sub ecx, 0xa
  { uint32_t a=ecx, b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5929e0: js 0x5929cc
  if ((((fr>>31)&1u))) goto L_005929cc;
  // 0x5929e2: cmp ecx, 0x1f
  { uint32_t a=ecx, b=0x1fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5929e5: jl 0x5929e9
  if (((int32_t)fa<(int32_t)fb)) goto L_005929e9;
  // 0x5929e7: jmp 0x5929cc
  goto L_005929cc;
L_005929e9:;
  // 0x5929e9: mov eax, dword ptr [0xbc8f94]
  eax=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x5929ee: mov cl, byte ptr [eax + 0x7b8]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x7b8u)))&0xffu);
  // 0x5929f4: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5929f6: je 0x592a0a
  if ((fr==0)) goto L_00592a0a;
  // 0x5929f8: mov esi, 0xbc4564
  esi=(uint32_t)(0xbc4564u);
  // 0x5929fd: call 0x591970
  esp-=4; W32(esp,0x592a02u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00591970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x592a02: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x592a04: je 0x592a8c
  if ((fr==0)) goto L_00592a8c;
L_00592a0a:;
  // 0x592a0a: mov al, byte ptr [esp + 0x13]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x13u)))&0xffu);
  // 0x592a0e: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x592a10: je 0x592a2b
  if ((fr==0)) goto L_00592a2b;
  // 0x592a12: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x592a16: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x592a18: jl 0x592a51
  if ((((fr>>31)&1u))) goto L_00592a51;
  // 0x592a1a: lea edx, [esp + 0x20]
  edx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x592a1e: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x592a20: call 0x591970
  esp-=4; W32(esp,0x592a25u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00591970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x592a25: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x592a27: jge 0x592a62
  if ((!((fr>>31)&1u))) goto L_00592a62;
  // 0x592a29: jmp 0x592a51
  goto L_00592a51;
L_00592a2b:;
  // 0x592a2b: mov eax, dword ptr [0xbc8f94]
  eax=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x592a30: mov cl, byte ptr [eax + 0x7b8]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x7b8u)))&0xffu);
  // 0x592a36: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x592a38: je 0x592a62
  if ((fr==0)) goto L_00592a62;
  // 0x592a3a: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x592a3e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x592a40: jl 0x592a51
  if ((((fr>>31)&1u))) goto L_00592a51;
  // 0x592a42: lea edx, [esp + 0x20]
  edx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x592a46: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x592a48: call 0x591970
  esp-=4; W32(esp,0x592a4du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00591970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x592a4d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x592a4f: jle 0x592a62
  if (((fr==0||((fr>>31)&1u)))) goto L_00592a62;
L_00592a51:;
  // 0x592a51: mov ecx, dword ptr [edi]
  ecx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x592a53: mov edx, dword ptr [edi + 4]
  edx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x592a56: mov dword ptr [esp + 0x20], ecx
  W32((uint32_t)(esp+0x20u),ecx);
  // 0x592a5a: mov dword ptr [esp + 0x24], edx
  W32((uint32_t)(esp+0x24u),edx);
  // 0x592a5e: mov dword ptr [esp + 0x14], ebp
  W32((uint32_t)(esp+0x14u),ebp);
L_00592a62:;
  // 0x592a62: add ebx, 0x34
  { uint32_t a=ebx, b=0x34u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x592a65: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x592a66: cmp ebx, 0x820
  { uint32_t a=ebx, b=0x820u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x592a6c: jle 0x5928d4
  if (((int32_t)fa<=(int32_t)fb)) goto L_005928d4;
L_00592a72:;
  // 0x592a72: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x592a76: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x592a78: jge 0x592a7f
  if ((!((fr>>31)&1u))) goto L_00592a7f;
  // 0x592a7a: mov eax, 1
  eax=(uint32_t)(0x1u);
L_00592a7f:;
  // 0x592a7f: call 0x5916a0
  esp-=4; W32(esp,0x592a84u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005916a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x592a84: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x592a85: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x592a86: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x592a87: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x592a88: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x592a8a: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x592a8b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00592a8c:;
  // 0x592a8c: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x592a8e: jl 0x592a72
  if ((((fr>>31)&1u))) goto L_00592a72;
  // 0x592a90: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x592a92: call 0x5916a0
  esp-=4; W32(esp,0x592a97u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005916a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x592a97: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x592a98: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x592a99: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x592a9a: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x592a9b: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x592a9d: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x592a9e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00592ad0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x592ad0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x592ad1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x592ad2: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x592ad4: mov edx, 2
  edx=(uint32_t)(0x2u);
  // 0x592ad9: mov esi, 0x71086c
  esi=(uint32_t)(0x71086cu);
  // 0x592ade: mov edi, edi
  edi=(uint32_t)(edi);
L_00592ae0:;
  // 0x592ae0: cmp esi, 0x71086c
  { uint32_t a=esi, b=0x71086cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x592ae6: jl 0x592af5
  if (((int32_t)fa<(int32_t)fb)) goto L_00592af5;
  // 0x592ae8: cmp esi, 0x71088c
  { uint32_t a=esi, b=0x71088cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x592aee: jge 0x592af5
  if (((int32_t)fa>=(int32_t)fb)) goto L_00592af5;
  // 0x592af0: mov ecx, dword ptr [esi - 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xfffffffcu)));
  // 0x592af3: jmp 0x592af7
  goto L_00592af7;
L_00592af5:;
  // 0x592af5: mov ecx, edi
  ecx=(uint32_t)(edi);
L_00592af7:;
  // 0x592af7: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x592af9: je 0x592bbf
  if ((fa==fb)) goto L_00592bbf;
  // 0x592aff: lea ecx, [edx - 1]
  ecx=(uint32_t)((uint32_t)(edx+0xffffffffu));
  // 0x592b02: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x592b04: jl 0x592b0d
  if ((((fr>>31)&1u))) goto L_00592b0d;
  // 0x592b06: cmp ecx, 8
  { uint32_t a=ecx, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x592b09: jge 0x592b0d
  if (((int32_t)fa>=(int32_t)fb)) goto L_00592b0d;
  // 0x592b0b: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
L_00592b0d:;
  // 0x592b0d: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x592b0f: je 0x592ba0
  if ((fa==fb)) goto L_00592ba0;
  // 0x592b15: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x592b17: jl 0x592b23
  if ((((fr>>31)&1u))) goto L_00592b23;
  // 0x592b19: cmp edx, 8
  { uint32_t a=edx, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x592b1c: jge 0x592b23
  if (((int32_t)fa>=(int32_t)fb)) goto L_00592b23;
  // 0x592b1e: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x592b21: jmp 0x592b25
  goto L_00592b25;
L_00592b23:;
  // 0x592b23: mov ecx, edx
  ecx=(uint32_t)(edx);
L_00592b25:;
  // 0x592b25: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x592b27: je 0x592ba3
  if ((fa==fb)) goto L_00592ba3;
  // 0x592b29: lea ecx, [edx + 1]
  ecx=(uint32_t)((uint32_t)(edx+0x1u));
  // 0x592b2c: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x592b2e: jl 0x592b38
  if ((((fr>>31)&1u))) goto L_00592b38;
  // 0x592b30: cmp ecx, 8
  { uint32_t a=ecx, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x592b33: jge 0x592b38
  if (((int32_t)fa>=(int32_t)fb)) goto L_00592b38;
  // 0x592b35: mov ecx, dword ptr [esi + 8]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
L_00592b38:;
  // 0x592b38: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x592b3a: je 0x592ba8
  if ((fa==fb)) goto L_00592ba8;
  // 0x592b3c: lea ecx, [edx + 2]
  ecx=(uint32_t)((uint32_t)(edx+0x2u));
  // 0x592b3f: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x592b41: jl 0x592b4b
  if ((((fr>>31)&1u))) goto L_00592b4b;
  // 0x592b43: cmp ecx, 8
  { uint32_t a=ecx, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x592b46: jge 0x592b4b
  if (((int32_t)fa>=(int32_t)fb)) goto L_00592b4b;
  // 0x592b48: mov ecx, dword ptr [esi + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xcu)));
L_00592b4b:;
  // 0x592b4b: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x592b4d: je 0x592bad
  if ((fa==fb)) goto L_00592bad;
  // 0x592b4f: lea ecx, [edx + 3]
  ecx=(uint32_t)((uint32_t)(edx+0x3u));
  // 0x592b52: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x592b54: jl 0x592b5e
  if ((((fr>>31)&1u))) goto L_00592b5e;
  // 0x592b56: cmp ecx, 8
  { uint32_t a=ecx, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x592b59: jge 0x592b5e
  if (((int32_t)fa>=(int32_t)fb)) goto L_00592b5e;
  // 0x592b5b: mov ecx, dword ptr [esi + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x10u)));
L_00592b5e:;
  // 0x592b5e: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x592b60: je 0x592bb2
  if ((fa==fb)) goto L_00592bb2;
  // 0x592b62: lea ecx, [edx + 4]
  ecx=(uint32_t)((uint32_t)(edx+0x4u));
  // 0x592b65: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x592b67: jl 0x592b71
  if ((((fr>>31)&1u))) goto L_00592b71;
  // 0x592b69: cmp ecx, 8
  { uint32_t a=ecx, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x592b6c: jge 0x592b71
  if (((int32_t)fa>=(int32_t)fb)) goto L_00592b71;
  // 0x592b6e: mov ecx, dword ptr [esi + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x14u)));
L_00592b71:;
  // 0x592b71: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x592b73: je 0x592bb7
  if ((fa==fb)) goto L_00592bb7;
  // 0x592b75: lea ecx, [edx + 5]
  ecx=(uint32_t)((uint32_t)(edx+0x5u));
  // 0x592b78: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x592b7a: jl 0x592b84
  if ((((fr>>31)&1u))) goto L_00592b84;
  // 0x592b7c: cmp ecx, 8
  { uint32_t a=ecx, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x592b7f: jge 0x592b84
  if (((int32_t)fa>=(int32_t)fb)) goto L_00592b84;
  // 0x592b81: mov ecx, dword ptr [esi + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x18u)));
L_00592b84:;
  // 0x592b84: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x592b86: je 0x592bbc
  if ((fa==fb)) goto L_00592bbc;
  // 0x592b88: add esi, 0x20
  { uint32_t a=esi, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x592b8b: add edi, 8
  { uint32_t a=edi, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x592b8e: add edx, 8
  { uint32_t a=edx, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x592b91: cmp esi, 0x71088c
  { uint32_t a=esi, b=0x71088cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x592b97: jl 0x592ae0
  if (((int32_t)fa<(int32_t)fb)) goto L_00592ae0;
  // 0x592b9d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x592b9e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x592b9f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00592ba0:;
  // 0x592ba0: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x592ba1: jmp 0x592bbf
  goto L_00592bbf;
L_00592ba3:;
  // 0x592ba3: add edi, 2
  { uint32_t a=edi, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x592ba6: jmp 0x592bbf
  goto L_00592bbf;
L_00592ba8:;
  // 0x592ba8: add edi, 3
  { uint32_t a=edi, b=0x3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x592bab: jmp 0x592bbf
  goto L_00592bbf;
L_00592bad:;
  // 0x592bad: add edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x592bb0: jmp 0x592bbf
  goto L_00592bbf;
L_00592bb2:;
  // 0x592bb2: add edi, 5
  { uint32_t a=edi, b=0x5u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x592bb5: jmp 0x592bbf
  goto L_00592bbf;
L_00592bb7:;
  // 0x592bb7: add edi, 6
  { uint32_t a=edi, b=0x6u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x592bba: jmp 0x592bbf
  goto L_00592bbf;
L_00592bbc:;
  // 0x592bbc: add edi, 7
  { uint32_t a=edi, b=0x7u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
L_00592bbf:;
  // 0x592bbf: cmp edi, 8
  { uint32_t a=edi, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x592bc2: jge 0x592bc6
  if (((int32_t)fa>=(int32_t)fb)) goto L_00592bc6;
  // 0x592bc4: mov eax, edi
  eax=(uint32_t)(edi);
L_00592bc6:;
  // 0x592bc6: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x592bc7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x592bc8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00592cd0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x592cd0: sub esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x592cd3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x592cd4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x592cd5: mov ecx, 0xd
  ecx=(uint32_t)(0xdu);
  // 0x592cda: mov esi, edx
  esi=(uint32_t)(edx);
  // 0x592cdc: lea edi, [esp + 8]
  edi=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x592ce0: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x592ce2: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x592ce4: mov ecx, 0xd
  ecx=(uint32_t)(0xdu);
  // 0x592ce9: mov edi, edx
  edi=(uint32_t)(edx);
  // 0x592ceb: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x592ced: mov ax, word ptr [esp + 0x40]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x40u)))&0xffffu);
  // 0x592cf2: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x592cf6: mov word ptr [edx + 0x26], ax
  W16((uint32_t)(edx+0x26u),(eax&0xffffu));
  // 0x592cfa: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x592cfe: mov dword ptr [edx], ecx
  W32((uint32_t)(edx),ecx);
  // 0x592d00: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x592d04: mov dword ptr [edx + 4], eax
  W32((uint32_t)(edx+0x4u),eax);
  // 0x592d07: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x592d0b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x592d0c: mov dword ptr [edx + 8], ecx
  W32((uint32_t)(edx+0x8u),ecx);
  // 0x592d0f: mov dword ptr [edx + 0xc], eax
  W32((uint32_t)(edx+0xcu),eax);
  // 0x592d12: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x592d13: add esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x592d16: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00592d60(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x592d60: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x592d63: cmp word ptr [esi + 0x26], 0
  { uint32_t a=R16((uint32_t)(esi+0x26u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x592d68: jne 0x592dc8
  if ((fa!=fb)) goto L_00592dc8;
  // 0x592d6a: lea eax, [esp]
  eax=(uint32_t)((uint32_t)(esp));
  // 0x592d6e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x592d6f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x592d70: call 0x472fe0
  esp-=4; W32(esp,0x592d75u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x592d75: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x592d78: call 0x464940
  esp-=4; W32(esp,0x592d7du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00464940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x592d7d: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x592d7f: cmp ebx, 0xc
  { uint32_t a=ebx, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x592d82: jne 0x592d95
  if ((fa!=fb)) goto L_00592d95;
  // 0x592d84: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x592d88: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x592d8c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x592d8d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x592d8e: call 0x464c70
  esp-=4; W32(esp,0x592d93u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00464c70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x592d93: jmp 0x592da4
  goto L_00592da4;
L_00592d95:;
  // 0x592d95: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x592d99: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x592d9d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x592d9e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x592d9f: call 0x464ae0
  esp-=4; W32(esp,0x592da4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00464ae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00592da4:;
  // 0x592da4: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x592da7: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x592da9: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x592dab: jne 0x592dbd
  if ((fr!=0)) goto L_00592dbd;
  // 0x592dad: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x592daf: je 0x592dc3
  if ((fr==0)) goto L_00592dc3;
  // 0x592db1: lea ecx, [eax + 0xa]
  ecx=(uint32_t)((uint32_t)(eax+0xau));
  // 0x592db4: mov word ptr [esi + 0x26], cx
  W16((uint32_t)(esi+0x26u),(ecx&0xffffu));
  // 0x592db8: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x592db9: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x592dbc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00592dbd:;
  // 0x592dbd: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x592dbf: mov ch, bl
  ecx=(ecx&0xffff00ffu)|(((uint32_t)((ebx&0xffu))&0xffu)<<8);
  // 0x592dc1: mov cl, al
  ecx=(ecx&0xffffff00u)|((uint32_t)((eax&0xffu))&0xffu);
L_00592dc3:;
  // 0x592dc3: mov word ptr [esi + 0x26], cx
  W16((uint32_t)(esi+0x26u),(ecx&0xffffu));
  // 0x592dc7: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_00592dc8:;
  // 0x592dc8: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x592dcb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00592dd0(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x592dd0: call 0x60d8e0
  esp-=4; W32(esp,0x592dd5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x592dd5: fld dword ptr [0x69005c]
  y2=((double)rt_f32(R32((uint32_t)(0x69005cu))));
  // 0x592ddb: mov ecx, dword ptr [0xbc8f94]
  ecx=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x592de1: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x592de3: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x592de5: fsubr dword ptr [ecx + 0x854]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x854u))); y2=v-y2; }
  // 0x592deb: fst dword ptr [ecx + 0x854]
  W32((uint32_t)(ecx+0x854u), rt_u32f((float)y2));
  // 0x592df1: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y2, v); (void)0; }
  // 0x592df7: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x592df9: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x592dfc: jp 0x592e04
  if (pf) goto L_00592e04;
  // 0x592dfe: mov dword ptr [ecx + 0x854], edx
  W32((uint32_t)(ecx+0x854u),edx);
L_00592e04:;
  // 0x592e04: fld dword ptr [ecx + 0x814]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x814u))));
  // 0x592e0a: fsub st(1)
  { double v=y1; y2=y2-v; }
  // 0x592e0c: fst dword ptr [ecx + 0x814]
  W32((uint32_t)(ecx+0x814u), rt_u32f((float)y2));
  // 0x592e12: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y2, v); (void)0; }
  // 0x592e18: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x592e1a: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x592e1d: jp 0x592e25
  if (pf) goto L_00592e25;
  // 0x592e1f: mov dword ptr [ecx + 0x814], edx
  W32((uint32_t)(ecx+0x814u),edx);
L_00592e25:;
  // 0x592e25: fld st(0)
  { double v=y1; y2=(v); }
  // 0x592e27: fadd dword ptr [ecx + 0x858]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x858u))); y2=y2+v; }
  // 0x592e2d: fcom dword ptr [0x6952d8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6952d8u))); rt_fcom(c, y2, v);  }
  // 0x592e33: fst dword ptr [ecx + 0x858]
  W32((uint32_t)(ecx+0x858u), rt_u32f((float)y2));
  // 0x592e39: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x592e3b: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x592e3e: jne 0x592e4e
  if ((fr!=0)) goto L_00592e4e;
  // 0x592e40: fsub dword ptr [0x6952d8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6952d8u))); y2=y2-v; }
  // 0x592e46: fstp dword ptr [ecx + 0x858]
  W32((uint32_t)(ecx+0x858u), rt_u32f((float)y2)); (void)0;
  // 0x592e4c: jmp 0x592e50
  goto L_00592e50;
L_00592e4e:;
  // 0x592e4e: fstp st(0)
  y2=y2; (void)0;
L_00592e50:;
  // 0x592e50: fadd dword ptr [ecx + 0x810]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x810u))); y1=y1+v; }
  // 0x592e56: fcom dword ptr [0x6952d8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6952d8u))); rt_fcom(c, y1, v);  }
  // 0x592e5c: fst dword ptr [ecx + 0x810]
  W32((uint32_t)(ecx+0x810u), rt_u32f((float)y1));
  // 0x592e62: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x592e64: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x592e67: jne 0x592e76
  if ((fr!=0)) goto L_00592e76;
  // 0x592e69: fsub dword ptr [0x6952d8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6952d8u))); y1=y1-v; }
  // 0x592e6f: fstp dword ptr [ecx + 0x810]
  W32((uint32_t)(ecx+0x810u), rt_u32f((float)y1)); (void)0;
  // 0x592e75: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00592e76:;
  // 0x592e76: fstp st(0)
  y1=y1; (void)0;
  // 0x592e78: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00592ed0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x592ed0: cmp dword ptr [0xbc8fb8], esi
  { uint32_t a=R32((uint32_t)(0xbc8fb8u)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x592ed6: je 0x592eec
  if ((fa==fb)) goto L_00592eec;
  // 0x592ed8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x592ed9: push 0x6952dc
  { uint32_t v=0x6952dcu; esp-=4; W32(esp,v); }
  // 0x592ede: call 0x41b6a0
  esp-=4; W32(esp,0x592ee3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x592ee3: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x592ee6: mov dword ptr [0xbc8fb8], esi
  W32((uint32_t)(0xbc8fb8u),esi);
L_00592eec:;
  // 0x592eec: cmp dword ptr [0xbc8fbc], edi
  { uint32_t a=R32((uint32_t)(0xbc8fbcu)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x592ef2: je 0x592f08
  if ((fa==fb)) goto L_00592f08;
  // 0x592ef4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x592ef5: push 0x6952dc
  { uint32_t v=0x6952dcu; esp-=4; W32(esp,v); }
  // 0x592efa: call 0x41b6a0
  esp-=4; W32(esp,0x592effu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x592eff: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x592f02: mov dword ptr [0xbc8fbc], edi
  W32((uint32_t)(0xbc8fbcu),edi);
L_00592f08:;
  // 0x592f08: mov eax, dword ptr [0xbc8f94]
  eax=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x592f0d: or ecx, 0xffffffff
  { uint32_t r=ecx|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x592f10: mov dword ptr [eax + 0x81c], esi
  W32((uint32_t)(eax+0x81cu),esi);
  // 0x592f16: mov dword ptr [eax + 0x820], edi
  W32((uint32_t)(eax+0x820u),edi);
  // 0x592f1c: mov word ptr [eax + 0x84c], cx
  W16((uint32_t)(eax+0x84cu),(ecx&0xffffu));
  // 0x592f23: mov word ptr [eax + 0x84e], cx
  W16((uint32_t)(eax+0x84eu),(ecx&0xffffu));
  // 0x592f2a: mov word ptr [eax + 0x850], cx
  W16((uint32_t)(eax+0x850u),(ecx&0xffffu));
  // 0x592f31: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x592f35: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x592f37: setne cl
  ecx=(ecx&0xffffff00u)|((uint32_t)(((fr!=0)?1u:0u))&0xffu);
  // 0x592f3a: mov byte ptr [eax + 0x7bd], cl
  W8((uint32_t)(eax+0x7bdu),(ecx&0xffu));
  // 0x592f40: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00592f50(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x592f50: sub esp, 0x5c
  { uint32_t a=esp, b=0x5cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x592f53: mov ecx, dword ptr [0xbc8f94]
  ecx=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x592f59: movsx edx, dx
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)(edx&0xffffu));
  // 0x592f5c: movsx eax, ax
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)(eax&0xffffu));
  // 0x592f5f: mov dword ptr [esp + 4], edx
  W32((uint32_t)(esp+0x4u),edx);
  // 0x592f63: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x592f64: mov dword ptr [esp + 4], eax
  W32((uint32_t)(esp+0x4u),eax);
  // 0x592f68: movsx eax, word ptr [esp + 0x64]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esp+0x64u)));
  // 0x592f6d: or edx, 0xffffffff
  { uint32_t r=edx|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x592f70: mov dword ptr [ecx + 0x81c], 0
  W32((uint32_t)(ecx+0x81cu),0x0u);
  // 0x592f7a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x592f7b: mov dword ptr [ecx + 0x84c], edx
  W32((uint32_t)(ecx+0x84cu),edx);
  // 0x592f81: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x592f83: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x592f87: mov word ptr [ecx + 0x850], dx
  W16((uint32_t)(ecx+0x850u),(edx&0xffffu));
  // 0x592f8e: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_00592f90:;
  // 0x592f90: cmp esi, 3
  { uint32_t a=esi, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x592f93: jge 0x59301a
  if (((int32_t)fa>=(int32_t)fb)) goto L_0059301a;
  // 0x592f99: mov al, byte ptr [ecx + 0x7be]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x7beu)))&0xffu);
  // 0x592f9f: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x592fa1: jne 0x592fe9
  if ((fr!=0)) goto L_00592fe9;
  // 0x592fa3: mov al, byte ptr [ecx + 0x7bf]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x7bfu)))&0xffu);
  // 0x592fa9: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x592fab: je 0x592fb7
  if ((fr==0)) goto L_00592fb7;
  // 0x592fad: mov al, byte ptr [ecx + 0x7c0]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x7c0u)))&0xffu);
  // 0x592fb3: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x592fb5: jne 0x592fe9
  if ((fr!=0)) goto L_00592fe9;
L_00592fb7:;
  // 0x592fb7: mov eax, dword ptr [esp + esi*4 + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+esi*4u+0x8u)));
  // 0x592fbb: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x592fbd: jl 0x592fe9
  if ((((fr>>31)&1u))) goto L_00592fe9;
  // 0x592fbf: mov ecx, dword ptr [ecx + 0x808]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x808u)));
  // 0x592fc5: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x592fc7: mov ax, word ptr [esp + esi*4 + 8]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+esi*4u+0x8u)))&0xffffu);
  // 0x592fcc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x592fcd: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x592fce: call 0x5fa400
  esp-=4; W32(esp,0x592fd3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fa400(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x592fd3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x592fd4: lea edx, [esp + 0x20]
  edx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x592fd8: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x592fd9: call 0x5f9da0
  esp-=4; W32(esp,0x592fdeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f9da0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x592fde: mov ecx, dword ptr [0xbc8f94]
  ecx=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x592fe4: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x592fe7: jmp 0x592fee
  goto L_00592fee;
L_00592fe9:;
  // 0x592fe9: mov eax, 1
  eax=(uint32_t)(0x1u);
L_00592fee:;
  // 0x592fee: mov dx, word ptr [esp + esi*4 + 8]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+esi*4u+0x8u)))&0xffffu);
  // 0x592ff3: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x592ff4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x592ff6: mov word ptr [ecx + edi*2 + 0x84c], dx
  W16((uint32_t)(ecx+edi*2u+0x84cu),(edx&0xffffu));
  // 0x592ffe: jle 0x59300f
  if (((fr==0||((fr>>31)&1u)))) goto L_0059300f;
L_00593000:;
  // 0x593000: mov edx, dword ptr [esp + esi*4 + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+esi*4u+0x8u)));
  // 0x593004: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x593006: jge 0x59300f
  if ((!((fr>>31)&1u))) goto L_0059300f;
  // 0x593008: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x593009: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x59300a: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x59300b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59300d: jg 0x593000
  if (((fr!=0&&!((fr>>31)&1u)))) goto L_00593000;
L_0059300f:;
  // 0x59300f: add edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x593011: cmp edi, 3
  { uint32_t a=edi, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x593014: jl 0x592f90
  if (((int32_t)fa<(int32_t)fb)) goto L_00592f90;
L_0059301a:;
  // 0x59301a: mov eax, dword ptr [esp + 0x6c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x6cu)));
  // 0x59301e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x593020: setne al
  eax=(eax&0xffffff00u)|((uint32_t)(((fr!=0)?1u:0u))&0xffu);
  // 0x593023: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x593024: mov byte ptr [ecx + 0x7bd], al
  W8((uint32_t)(ecx+0x7bdu),(eax&0xffu));
  // 0x59302a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x59302b: add esp, 0x5c
  { uint32_t a=esp, b=0x5cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59302e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00593030(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x593030: mov eax, dword ptr [0xbc8f94]
  eax=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x593035: mov dword ptr [eax + 0x818], 0
  W32((uint32_t)(eax+0x818u),0x0u);
  // 0x59303f: mov word ptr [eax + 0x844], cx
  W16((uint32_t)(eax+0x844u),(ecx&0xffffu));
  // 0x593046: mov cx, word ptr [esp + 4]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x4u)))&0xffffu);
  // 0x59304b: mov word ptr [eax + 0x846], dx
  W16((uint32_t)(eax+0x846u),(edx&0xffffu));
  // 0x593052: mov dx, word ptr [esp + 8]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x8u)))&0xffffu);
  // 0x593057: mov word ptr [eax + 0x848], cx
  W16((uint32_t)(eax+0x848u),(ecx&0xffffu));
  // 0x59305e: mov word ptr [eax + 0x84a], dx
  W16((uint32_t)(eax+0x84au),(edx&0xffffu));
  // 0x593065: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00593080(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x593080: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x593081: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x593083: call 0x4dd4a0
  esp-=4; W32(esp,0x593088u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dd4a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x593088: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59308b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59308d: jne 0x593101
  if ((fr!=0)) goto L_00593101;
  // 0x59308f: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x593091: call 0x4dd4a0
  esp-=4; W32(esp,0x593096u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dd4a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x593096: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x593099: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59309b: jne 0x593101
  if ((fr!=0)) goto L_00593101;
  // 0x59309d: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x59309f: call 0x4dd4a0
  esp-=4; W32(esp,0x5930a4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dd4a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5930a4: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5930a7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5930a9: jne 0x593101
  if ((fr!=0)) goto L_00593101;
  // 0x5930ab: call 0x600b80
  esp-=4; W32(esp,0x5930b0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00600b80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5930b0: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5930b2: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5930b4: setl cl
  ecx=(ecx&0xffffff00u)|((uint32_t)(((((fr>>31)&1u))?1u:0u))&0xffu);
  // 0x5930b7: push 0x17
  { uint32_t v=0x17u; esp-=4; W32(esp,v); }
  // 0x5930b9: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x5930bb: call 0x4dd4a0
  esp-=4; W32(esp,0x5930c0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dd4a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5930c0: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5930c3: or eax, esi
  { uint32_t r=eax|esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5930c5: jne 0x593101
  if ((fr!=0)) goto L_00593101;
  // 0x5930c7: call 0x600b80
  esp-=4; W32(esp,0x5930ccu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00600b80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5930cc: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5930ce: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5930d0: setg dl
  edx=(edx&0xffffff00u)|((uint32_t)((((fr!=0&&!((fr>>31)&1u)))?1u:0u))&0xffu);
  // 0x5930d3: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x5930d5: mov esi, edx
  esi=(uint32_t)(edx);
  // 0x5930d7: call 0x4dd4a0
  esp-=4; W32(esp,0x5930dcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dd4a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5930dc: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5930df: or eax, esi
  { uint32_t r=eax|esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5930e1: jne 0x593101
  if ((fr!=0)) goto L_00593101;
  // 0x5930e3: push 0x16
  { uint32_t v=0x16u; esp-=4; W32(esp,v); }
  // 0x5930e5: call 0x4dd4a0
  esp-=4; W32(esp,0x5930eau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dd4a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5930ea: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5930ed: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5930ef: jne 0x593101
  if ((fr!=0)) goto L_00593101;
  // 0x5930f1: push 0x15
  { uint32_t v=0x15u; esp-=4; W32(esp,v); }
  // 0x5930f3: call 0x4dd4a0
  esp-=4; W32(esp,0x5930f8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dd4a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5930f8: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5930fb: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5930fd: jne 0x593101
  if ((fr!=0)) goto L_00593101;
  // 0x5930ff: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x593100: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00593101:;
  // 0x593101: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x593106: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x593107: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00593120(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x593120: sub esp, 0x50
  { uint32_t a=esp, b=0x50u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x593123: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x593124: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x593125: lea ecx, [esp + 8]
  ecx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x593129: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x59312a: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x59312c: call 0x5f9da0
  esp-=4; W32(esp,0x593131u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f9da0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x593131: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x593134: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x593136: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x593138: jle 0x59314f
  if (((fr==0||((fr>>31)&1u)))) goto L_0059314f;
  // 0x59313a: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_00593140:;
  // 0x593140: mov edx, dword ptr [esp + ecx*4 + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+ecx*4u+0x4u)));
  // 0x593144: cmp esi, edx
  { uint32_t a=esi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x593146: jge 0x59314a
  if (((int32_t)fa>=(int32_t)fb)) goto L_0059314a;
  // 0x593148: mov esi, edx
  esi=(uint32_t)(edx);
L_0059314a:;
  // 0x59314a: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x59314b: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59314d: jl 0x593140
  if (((int32_t)fa<(int32_t)fb)) goto L_00593140;
L_0059314f:;
  // 0x59314f: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x593151: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x593152: add esp, 0x50
  { uint32_t a=esp, b=0x50u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x593155: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00593180(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x593180: mov ecx, dword ptr [0xbc8f94]
  ecx=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x593186: mov edx, dword ptr [ecx + 0x808]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x808u)));
  // 0x59318c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x59318d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x59318e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x59318f: call 0x5fa400
  esp-=4; W32(esp,0x593194u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fa400(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x593194: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x593198: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x59319a: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x59319e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x59319f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5931a0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5931a1: call 0x5fe450
  esp-=4; W32(esp,0x5931a6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fe450(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5931a6: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5931a9: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5931ab: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5931ac: jmp 0x593120
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00593120(c); return;
}

void F_005931c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5931c0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5931c1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5931c2: call 0x5ff8a0
  esp-=4; W32(esp,0x5931c7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ff8a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5931c7: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5931cb: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5931cf: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5931d0: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5931d2: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5931d3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5931d4: call 0x5fe450
  esp-=4; W32(esp,0x5931d9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fe450(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5931d9: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5931dc: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5931de: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5931df: jmp 0x593120
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00593120(c); return;
}

void F_005931f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5931f0: sub esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5931f3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5931f4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5931f5: lea ecx, [esp + 8]
  ecx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x5931f9: push 0x6952e0
  { uint32_t v=0x6952e0u; esp-=4; W32(esp,v); }
  // 0x5931fe: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5931ff: call 0x663cc0
  esp-=4; W32(esp,0x593204u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00663cc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x593204: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x593208: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x593209: call 0x5ff8a0
  esp-=4; W32(esp,0x59320eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ff8a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59320e: mov ecx, dword ptr [esp + 0x58]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x593212: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x593214: mov eax, dword ptr [esp + 0x5c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x5cu)));
  // 0x593218: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x593219: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x59321a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x59321b: call 0x5fe450
  esp-=4; W32(esp,0x593220u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fe450(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x593220: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x593223: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x593225: call 0x593120
  esp-=4; W32(esp,0x59322au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00593120(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59322a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x59322b: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59322e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00593230(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x593230: sub esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x593233: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x593234: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x593235: lea ecx, [esp + 8]
  ecx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x593239: push 0x68e4b0
  { uint32_t v=0x68e4b0u; esp-=4; W32(esp,v); }
  // 0x59323e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x59323f: call 0x663cc0
  esp-=4; W32(esp,0x593244u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00663cc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x593244: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x593248: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x593249: call 0x5ff8a0
  esp-=4; W32(esp,0x59324eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ff8a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59324e: mov ecx, dword ptr [esp + 0x58]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x593252: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x593254: mov eax, dword ptr [esp + 0x5c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x5cu)));
  // 0x593258: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x593259: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x59325a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x59325b: call 0x5fe450
  esp-=4; W32(esp,0x593260u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fe450(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x593260: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x593263: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x593265: call 0x593120
  esp-=4; W32(esp,0x59326au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00593120(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59326a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x59326b: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59326e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00593270(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x593270: test ax, ax
  { uint32_t r=(eax&0xffffu)&(eax&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x593273: jge 0x593278
  if ((!((fr>>15)&1u))) goto L_00593278;
  // 0x593275: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x593277: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00593278:;
  // 0x593278: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x593279: mov eax, dword ptr [0xbc8f94]
  eax=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x59327e: mov ecx, dword ptr [eax + 0x808]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x808u)));
  // 0x593284: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x593285: call 0x5fa400
  esp-=4; W32(esp,0x59328au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fa400(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59328a: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59328d: jmp 0x593120
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00593120(c); return;
}

void F_005932e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5932e0: sub esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5932e3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5932e4: lea ecx, [esp + 4]
  ecx=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x5932e8: push 0x68e4b0
  { uint32_t v=0x68e4b0u; esp-=4; W32(esp,v); }
  // 0x5932ed: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5932ee: call 0x663cc0
  esp-=4; W32(esp,0x5932f3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00663cc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5932f3: lea edx, [esp + 0xc]
  edx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x5932f7: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5932f8: call 0x5ff8a0
  esp-=4; W32(esp,0x5932fdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ff8a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5932fd: call 0x593120
  esp-=4; W32(esp,0x593302u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00593120(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x593302: add esp, 0x50
  { uint32_t a=esp, b=0x50u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x593305: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00593340(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x593340: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x593341: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x593342: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x593344: call 0x464490
  esp-=4; W32(esp,0x593349u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00464490(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x593349: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x59334b: shr eax, 0x18
  { uint32_t n=0x18u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x59334e: mov dword ptr [esp + 4], eax
  W32((uint32_t)(esp+0x4u),eax);
  // 0x593352: fild dword ptr [esp + 4]
  y2=((double)(int32_t)R32((uint32_t)(esp+0x4u)));
  // 0x593356: fld st(0)
  { double v=y2; y3=(v); }
  // 0x593358: fchs 
  y3=-y3;
  // 0x59335a: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x59335c: fadd st(1)
  { double v=y2; y3=y3+v; }
  // 0x59335e: call 0x662c40
  esp-=4; W32(esp,0x593363u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(3))&7u;c->st[(ft0+(-3))&7u]=y3;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(2))&7u;y2=c->st[(ft0+(-2))&7u];y1=c->st[(ft0+(-1))&7u];
  // 0x593363: fstp st(0)
  y2=y2; (void)0;
  // 0x593365: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x593367: fstp st(0)
  y1=y1; (void)0;
  // 0x593369: shr ecx, 8
  { uint32_t n=0x8u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x59336c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x59336d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x59336e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x59336f: shr esi, 0x10
  { uint32_t n=0x10u, a=esi, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x593372: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x593373: call 0x5fa120
  esp-=4; W32(esp,0x593378u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fa120(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x593378: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59337b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x59337c: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x59337d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00593380(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x593380: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x593383: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x593385: je 0x5933eb
  if ((fr==0)) goto L_005933eb;
  // 0x593387: lea eax, [esp]
  eax=(uint32_t)((uint32_t)(esp));
  // 0x59338b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x59338c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x59338d: call 0x67a3a0
  esp-=4; W32(esp,0x593392u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067a3a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x593392: mov bx, word ptr [esp + 0xe]
  ebx=(ebx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0xeu)))&0xffffu);
  // 0x593397: movzx edx, bh
  edx=(uint32_t)(((ebx>>8)&0xffu));
  // 0x59339a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59339d: call 0x5918f0
  esp-=4; W32(esp,0x5933a2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005918f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5933a2: add eax, 0x7d0
  { uint32_t a=eax, b=0x7d0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5933a7: movzx edx, bl
  edx=(uint32_t)((ebx&0xffu));
  // 0x5933aa: mov word ptr [esi + 6], ax
  W16((uint32_t)(esi+0x6u),(eax&0xffffu));
  // 0x5933ae: call 0x5918f0
  esp-=4; W32(esp,0x5933b3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005918f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5933b3: movzx edx, byte ptr [esp + 9]
  edx=(uint32_t)(R8((uint32_t)(esp+0x9u)));
  // 0x5933b8: mov byte ptr [esi + 5], al
  W8((uint32_t)(esi+0x5u),(eax&0xffu));
  // 0x5933bb: call 0x5918f0
  esp-=4; W32(esp,0x5933c0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005918f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5933c0: movzx edx, byte ptr [esp + 7]
  edx=(uint32_t)(R8((uint32_t)(esp+0x7u)));
  // 0x5933c5: mov byte ptr [esi + 4], al
  W8((uint32_t)(esi+0x4u),(eax&0xffu));
  // 0x5933c8: call 0x5918f0
  esp-=4; W32(esp,0x5933cdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005918f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5933cd: movzx edx, byte ptr [esp + 6]
  edx=(uint32_t)(R8((uint32_t)(esp+0x6u)));
  // 0x5933d2: mov byte ptr [esi + 3], al
  W8((uint32_t)(esi+0x3u),(eax&0xffu));
  // 0x5933d5: call 0x5918f0
  esp-=4; W32(esp,0x5933dau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005918f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5933da: movzx edx, byte ptr [esp + 5]
  edx=(uint32_t)(R8((uint32_t)(esp+0x5u)));
  // 0x5933df: mov byte ptr [esi + 2], al
  W8((uint32_t)(esi+0x2u),(eax&0xffu));
  // 0x5933e2: call 0x5918f0
  esp-=4; W32(esp,0x5933e7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005918f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5933e7: mov byte ptr [esi + 1], al
  W8((uint32_t)(esi+0x1u),(eax&0xffu));
  // 0x5933ea: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_005933eb:;
  // 0x5933eb: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5933ee: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005933f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5933f0: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5933f2: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5933f4: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5933f6: je 0x593460
  if ((fr==0)) goto L_00593460;
  // 0x5933f8: movzx eax, word ptr [edi + 0x26]
  eax=(uint32_t)(R16((uint32_t)(edi+0x26u)));
  // 0x5933fc: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5933fd: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5933fe: movzx ebx, ah
  ebx=(uint32_t)(((eax>>8)&0xffu));
  // 0x593401: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x593403: and esi, 0xff
  { uint32_t r=esi&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x593409: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59340b: jne 0x593410
  if ((fr!=0)) goto L_00593410;
  // 0x59340d: sub esi, 0xa
  { uint32_t a=esi, b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
L_00593410:;
  // 0x593410: cmp eax, 0xa
  { uint32_t a=eax, b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x593413: jl 0x59344a
  if (((int32_t)fa<(int32_t)fb)) goto L_0059344a;
  // 0x593415: mov eax, dword ptr [edi + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(edi+0x2cu)));
  // 0x593418: shl eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x59341b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59341d: jbe 0x59344a
  if ((fr==0)) goto L_0059344a;
  // 0x59341f: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x593421: call 0x592ad0
  esp-=4; W32(esp,0x593426u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00592ad0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x593426: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x593428: and ecx, 0x1f
  { uint32_t r=ecx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x59342b: mov edx, 1
  edx=(uint32_t)(0x1u);
  // 0x593430: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x593432: shr eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x593435: and edx, dword ptr [edi + eax*4 + 0x30]
  { uint32_t r=edx&R32((uint32_t)(edi+eax*4u+0x30u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x593439: neg edx
  { uint32_t a=edx; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x59343b: sbb edx, edx
  { uint32_t a=edx, b=edx; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x59343d: neg edx
  { uint32_t a=edx; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x59343f: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x593441: je 0x59344a
  if ((fr==0)) goto L_0059344a;
  // 0x593443: mov ecx, 1
  ecx=(uint32_t)(0x1u);
  // 0x593448: jmp 0x59344c
  goto L_0059344c;
L_0059344a:;
  // 0x59344a: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_0059344c:;
  // 0x59344c: cmp esi, 0x1e
  { uint32_t a=esi, b=0x1eu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59344f: jne 0x59345c
  if ((fa!=fb)) goto L_0059345c;
  // 0x593451: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x593453: jne 0x59345c
  if ((fr!=0)) goto L_0059345c;
  // 0x593455: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x59345a: jmp 0x59345e
  goto L_0059345e;
L_0059345c:;
  // 0x59345c: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0059345e:;
  // 0x59345e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x59345f: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_00593460:;
  // 0x593460: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x593462: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x593464: setne dl
  edx=(edx&0xffffff00u)|((uint32_t)(((fr!=0)?1u:0u))&0xffu);
  // 0x593467: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x593469: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59346b: setne al
  eax=(eax&0xffffff00u)|((uint32_t)(((fr!=0)?1u:0u))&0xffu);
  // 0x59346e: lea ecx, [eax + edx*2]
  ecx=(uint32_t)((uint32_t)(eax+edx*2u));
  // 0x593471: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x593475: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x593477: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x593479: setne dl
  edx=(edx&0xffffff00u)|((uint32_t)(((fr!=0)?1u:0u))&0xffu);
  // 0x59347c: lea eax, [edx + ecx*2]
  eax=(uint32_t)((uint32_t)(edx+ecx*2u));
  // 0x59347f: mov eax, dword ptr [eax*4 + 0x710888]
  eax=(uint32_t)(R32((uint32_t)(eax*4u+0x710888u)));
  // 0x593486: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00593490(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x593490: sub esp, 0xb0
  { uint32_t a=esp, b=0xb0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x593496: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x593497: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x593498: mov ebp, dword ptr [esp + 0xc0]
  ebp=(uint32_t)(R32((uint32_t)(esp+0xc0u)));
  // 0x59349f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5934a0: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5934a2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5934a3: mov edi, dword ptr [esp + 0xd8]
  edi=(uint32_t)(R32((uint32_t)(esp+0xd8u)));
  // 0x5934aa: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5934ac: cmp edi, edx
  { uint32_t a=edi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5934ae: mov dword ptr [esp + 0x18], edx
  W32((uint32_t)(esp+0x18u),edx);
  // 0x5934b2: mov dword ptr [esp + 0x1c], edx
  W32((uint32_t)(esp+0x1cu),edx);
  // 0x5934b6: je 0x5934d5
  if ((fa==fb)) goto L_005934d5;
  // 0x5934b8: movzx ebx, word ptr [edi + 0x26]
  ebx=(uint32_t)(R16((uint32_t)(edi+0x26u)));
  // 0x5934bc: movzx ecx, bh
  ecx=(uint32_t)(((ebx>>8)&0xffu));
  // 0x5934bf: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x5934c1: and eax, 0xff
  { uint32_t r=eax&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5934c6: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5934c8: jne 0x5934cd
  if ((fa!=fb)) goto L_005934cd;
  // 0x5934ca: sub eax, 0xa
  { uint32_t a=eax, b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
L_005934cd:;
  // 0x5934cd: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x5934d1: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
L_005934d5:;
  // 0x5934d5: mov eax, dword ptr [esp + 0xd4]
  eax=(uint32_t)(R32((uint32_t)(esp+0xd4u)));
  // 0x5934dc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5934dd: call 0x5933f0
  esp-=4; W32(esp,0x5934e2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005933f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5934e2: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5934e4: call 0x464490
  esp-=4; W32(esp,0x5934e9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00464490(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5934e9: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x5934eb: shr ecx, 0x18
  { uint32_t n=0x18u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5934ee: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
  // 0x5934f2: fild dword ptr [esp + 0x14]
  y2=((double)(int32_t)R32((uint32_t)(esp+0x14u)));
  // 0x5934f6: fld st(0)
  { double v=y2; y3=(v); }
  // 0x5934f8: fchs 
  y3=-y3;
  // 0x5934fa: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x5934fc: fadd st(1)
  { double v=y2; y3=y3+v; }
  // 0x5934fe: call 0x662c40
  esp-=4; W32(esp,0x593503u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(3))&7u;c->st[(ft0+(-3))&7u]=y3;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(2))&7u;y2=c->st[(ft0+(-2))&7u];y1=c->st[(ft0+(-1))&7u];
  // 0x593503: fstp st(0)
  y2=y2; (void)0;
  // 0x593505: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x593507: fstp st(0)
  y1=y1; (void)0;
  // 0x593509: shr edx, 8
  { uint32_t n=0x8u, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x59350c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x59350d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x59350e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x59350f: shr esi, 0x10
  { uint32_t n=0x10u, a=esi, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x593512: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x593513: call 0x5fa120
  esp-=4; W32(esp,0x593518u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fa120(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x593518: mov eax, dword ptr [esp + 0xd8]
  eax=(uint32_t)(R32((uint32_t)(esp+0xd8u)));
  // 0x59351f: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x593522: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x593524: jl 0x59356d
  if ((((fr>>31)&1u))) goto L_0059356d;
  // 0x593526: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x593527: lea eax, [esp + 0x24]
  eax=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x59352b: push 0x6952f8
  { uint32_t v=0x6952f8u; esp-=4; W32(esp,v); }
  // 0x593530: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x593531: call 0x663cc0
  esp-=4; W32(esp,0x593536u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00663cc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x593536: lea ecx, [esp + 0x2c]
  ecx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x59353a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x59353b: call 0x5ff8a0
  esp-=4; W32(esp,0x593540u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ff8a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x593540: mov edx, dword ptr [esp + 0xdc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xdcu)));
  // 0x593547: mov edi, dword ptr [esp + 0xd8]
  edi=(uint32_t)(R32((uint32_t)(esp+0xd8u)));
  // 0x59354e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x59354f: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x593551: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x593552: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x593553: call 0x5fe450
  esp-=4; W32(esp,0x593558u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe450(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x593558: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59355b: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x59355d: call 0x593120
  esp-=4; W32(esp,0x593562u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00593120(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x593562: add edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x593564: mov dword ptr [esp + 0xc8], edi
  W32((uint32_t)(esp+0xc8u),edi);
  // 0x59356b: jmp 0x593597
  goto L_00593597;
L_0059356d:;
  // 0x59356d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x59356f: lea eax, [esp + 0x24]
  eax=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x593573: push 0x6952f8
  { uint32_t v=0x6952f8u; esp-=4; W32(esp,v); }
  // 0x593578: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x593579: call 0x663cc0
  esp-=4; W32(esp,0x59357eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00663cc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59357e: lea ecx, [esp + 0x2c]
  ecx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x593582: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x593583: call 0x5ff8a0
  esp-=4; W32(esp,0x593588u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ff8a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x593588: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59358b: call 0x593120
  esp-=4; W32(esp,0x593590u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00593120(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x593590: add dword ptr [esp + 0xc8], eax
  { uint32_t a=R32((uint32_t)(esp+0xc8u)), b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(esp+0xc8u),r); }
L_00593597:;
  // 0x593597: mov esi, dword ptr [esp + 0xd8]
  esi=(uint32_t)(R32((uint32_t)(esp+0xd8u)));
  // 0x59359e: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5935a0: je 0x593716
  if ((fr==0)) goto L_00593716;
  // 0x5935a6: mov ecx, dword ptr [0xbc8f94]
  ecx=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x5935ac: mov ecx, dword ptr [ecx + 0x7f0]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x7f0u)));
  // 0x5935b2: mov edi, dword ptr [ecx]
  edi=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x5935b4: mov ecx, dword ptr [ecx + 4]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x5935b7: lea ecx, [ecx + edi*8]
  ecx=(uint32_t)((uint32_t)(ecx+edi*8u));
  // 0x5935ba: mov edi, dword ptr [esp + 0xc4]
  edi=(uint32_t)(R32((uint32_t)(esp+0xc4u)));
  // 0x5935c1: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5935c3: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5935c5: cmp edi, ecx
  { uint32_t a=edi, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5935c7: jne 0x5935e6
  if ((fa!=fb)) goto L_005935e6;
  // 0x5935c9: mov edi, dword ptr [esp + 0xe0]
  edi=(uint32_t)(R32((uint32_t)(esp+0xe0u)));
  // 0x5935d0: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5935d2: je 0x5935d6
  if ((fr==0)) goto L_005935d6;
  // 0x5935d4: mov eax, edi
  eax=(uint32_t)(edi);
L_005935d6:;
  // 0x5935d6: mov edi, dword ptr [esp + 0xe4]
  edi=(uint32_t)(R32((uint32_t)(esp+0xe4u)));
  // 0x5935dd: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5935df: je 0x5935e6
  if ((fr==0)) goto L_005935e6;
  // 0x5935e1: mov edx, 1
  edx=(uint32_t)(0x1u);
L_005935e6:;
  // 0x5935e6: mov edi, dword ptr [esp + 0x1c]
  edi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5935ea: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5935ec: je 0x593667
  if ((fr==0)) goto L_00593667;
  // 0x5935ee: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5935f0: jne 0x59366b
  if ((fr!=0)) goto L_0059366b;
  // 0x5935f2: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5935f4: jne 0x593716
  if ((fr!=0)) goto L_00593716;
  // 0x5935fa: mov esi, dword ptr [esp + 0x18]
  esi=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5935fe: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5935ff: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x593600: call 0x58fee0
  esp-=4; W32(esp,0x593605u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0058fee0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x593605: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x593608: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59360a: jl 0x593629
  if ((((fr>>31)&1u))) goto L_00593629;
  // 0x59360c: mov edx, dword ptr [esp + 0xcc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xccu)));
  // 0x593613: mov ecx, dword ptr [esp + 0xc8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xc8u)));
  // 0x59361a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x59361b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x59361c: call 0x593180
  esp-=4; W32(esp,0x593621u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00593180(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x593621: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x593624: jmp 0x59370f
  goto L_0059370f;
L_00593629:;
  // 0x593629: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x59362a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x59362b: call 0x464970
  esp-=4; W32(esp,0x593630u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00464970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x593630: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x593633: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x593634: lea edx, [esp + 0x78]
  edx=(uint32_t)((uint32_t)(esp+0x78u));
  // 0x593638: push 0x6952e8
  { uint32_t v=0x6952e8u; esp-=4; W32(esp,v); }
  // 0x59363d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x59363e: call 0x663cc0
  esp-=4; W32(esp,0x593643u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00663cc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x593643: mov eax, dword ptr [esp + 0xdc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xdcu)));
  // 0x59364a: mov ecx, dword ptr [esp + 0xd8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xd8u)));
  // 0x593651: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x593652: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x593653: lea eax, [esp + 0x88]
  eax=(uint32_t)((uint32_t)(esp+0x88u));
  // 0x59365a: call 0x5931c0
  esp-=4; W32(esp,0x59365fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005931c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59365f: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x593662: jmp 0x59370f
  goto L_0059370f;
L_00593667:;
  // 0x593667: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x593669: je 0x593678
  if ((fr==0)) goto L_00593678;
L_0059366b:;
  // 0x59366b: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x59366c: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x59366e: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x593670: and eax, 0xa
  { uint32_t r=eax&0xau; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x593673: add eax, 0x5b
  { uint32_t a=eax, b=0x5bu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x593676: jmp 0x5936da
  goto L_005936da;
L_00593678:;
  // 0x593678: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59367a: jne 0x593716
  if ((fr!=0)) goto L_00593716;
  // 0x593680: cmp ebx, 0xa
  { uint32_t a=ebx, b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x593683: jge 0x5936c9
  if (((int32_t)fa>=(int32_t)fb)) goto L_005936c9;
  // 0x593685: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x593687: sub eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x59368a: je 0x59369e
  if ((fa==fb)) goto L_0059369e;
  // 0x59368c: sub eax, 5
  { uint32_t a=eax, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x59368f: jne 0x593716
  if ((fa!=fb)) goto L_00593716;
  // 0x593695: movzx eax, word ptr [0x7106ae]
  eax=(uint32_t)(R16((uint32_t)(0x7106aeu)));
  // 0x59369c: jmp 0x5936d6
  goto L_005936d6;
L_0059369e:;
  // 0x59369e: mov edx, dword ptr [0xbc8f94]
  edx=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x5936a4: mov al, byte ptr [edx + 0x7b9]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edx+0x7b9u)))&0xffu);
  // 0x5936aa: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5936ac: je 0x593716
  if ((fr==0)) goto L_00593716;
  // 0x5936ae: cmp dword ptr [esp + 0xc4], ecx
  { uint32_t a=R32((uint32_t)(esp+0xc4u)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5936b5: jne 0x593716
  if ((fa!=fb)) goto L_00593716;
  // 0x5936b7: mov eax, dword ptr [esp + 0xdc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xdcu)));
  // 0x5936be: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5936c0: jne 0x593716
  if ((fr!=0)) goto L_00593716;
  // 0x5936c2: mov eax, 0x74
  eax=(uint32_t)(0x74u);
  // 0x5936c7: jmp 0x5936da
  goto L_005936da;
L_005936c9:;
  // 0x5936c9: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5936cd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5936ce: call 0x58fca0
  esp-=4; W32(esp,0x5936d3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0058fca0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5936d3: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005936d6:;
  // 0x5936d6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5936d8: jl 0x593716
  if ((((fr>>31)&1u))) goto L_00593716;
L_005936da:;
  // 0x5936da: mov ecx, dword ptr [0xbc8f94]
  ecx=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x5936e0: mov edx, dword ptr [ecx + 0x808]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x808u)));
  // 0x5936e6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5936e7: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5936e8: call 0x5fa400
  esp-=4; W32(esp,0x5936edu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fa400(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5936ed: mov ecx, dword ptr [esp + 0xd0]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xd0u)));
  // 0x5936f4: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5936f6: mov eax, dword ptr [esp + 0xd4]
  eax=(uint32_t)(R32((uint32_t)(esp+0xd4u)));
  // 0x5936fd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5936fe: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5936ff: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x593700: call 0x5fe450
  esp-=4; W32(esp,0x593705u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe450(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x593705: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x593708: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x59370a: call 0x593120
  esp-=4; W32(esp,0x59370fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00593120(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_0059370f:;
  // 0x59370f: mov esi, dword ptr [esp + 0xd8]
  esi=(uint32_t)(R32((uint32_t)(esp+0xd8u)));
L_00593716:;
  // 0x593716: cmp ebx, 0xa
  { uint32_t a=ebx, b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x593719: mov edx, dword ptr [0xbc8f94]
  edx=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x59371f: mov edi, dword ptr [edx + 0x7cc]
  edi=(uint32_t)(R32((uint32_t)(edx+0x7ccu)));
  // 0x593725: jge 0x59374d
  if (((int32_t)fa>=(int32_t)fb)) goto L_0059374d;
  // 0x593727: cmp ebx, 7
  { uint32_t a=ebx, b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59372a: jne 0x5939a1
  if ((fa!=fb)) goto L_005939a1;
  // 0x593730: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x593732: je 0x59376b
  if ((fr==0)) goto L_0059376b;
  // 0x593734: cmp edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x593737: jle 0x5939a1
  if (((int32_t)fa<=(int32_t)fb)) goto L_005939a1;
  // 0x59373d: cmp edi, 6
  { uint32_t a=edi, b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x593740: jle 0x59376b
  if (((int32_t)fa<=(int32_t)fb)) goto L_0059376b;
  // 0x593742: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x593743: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x593744: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x593745: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x593746: add esp, 0xb0
  { uint32_t a=esp, b=0xb0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59374c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0059374d:;
  // 0x59374d: test bh, 0xff
  { uint32_t r=((ebx>>8)&0xffu)&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x593750: je 0x593795
  if ((fr==0)) goto L_00593795;
  // 0x593752: and ebx, 0xffffff00
  { uint32_t r=ebx&0xffffff00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x593758: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x59375a: cmp ebx, 0x1500
  { uint32_t a=ebx, b=0x1500u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x593760: setl al
  eax=(eax&0xffffff00u)|((uint32_t)((((int32_t)fa<(int32_t)fb)?1u:0u))&0xffu);
  // 0x593763: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x593765: je 0x5939a1
  if ((fr==0)) goto L_005939a1;
L_0059376b:;
  // 0x59376b: mov eax, dword ptr [esp + 0xd4]
  eax=(uint32_t)(R32((uint32_t)(esp+0xd4u)));
  // 0x593772: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x593774: mov eax, 0x80303030
  eax=(uint32_t)(0x80303030u);
  // 0x593779: jne 0x593780
  if ((fr!=0)) goto L_00593780;
  // 0x59377b: mov eax, 0x80808080
  eax=(uint32_t)(0x80808080u);
L_00593780:;
  // 0x593780: call 0x593340
  esp-=4; W32(esp,0x593785u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00593340(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x593785: cmp edi, 8
  { uint32_t a=edi, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x593788: ja 0x5939a1
  if ((fa>fb)) goto L_005939a1;
  // 0x59378e: jmp dword ptr [edi*4 + 0x5939ac]
  { uint32_t t=R32((uint32_t)(edi*4u+0x5939acu)); switch (t) { case 0x5937b4u: goto L_005937b4; case 0x593831u: goto L_00593831; case 0x5938a2u: goto L_005938a2; case 0x5938e8u: goto L_005938e8; case 0x59395du: goto L_0059395d; case 0x5939a1u: goto L_005939a1; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_00593795:;
  // 0x593795: and ebx, 0xff
  { uint32_t r=ebx&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x59379b: sub ebx, 0xa
  { uint32_t a=ebx, b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x59379e: js 0x5939a1
  if ((((fr>>31)&1u))) goto L_005939a1;
  // 0x5937a4: cmp ebx, 0x1f
  { uint32_t a=ebx, b=0x1fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5937a7: jl 0x59376b
  if (((int32_t)fa<(int32_t)fb)) goto L_0059376b;
  // 0x5937a9: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5937aa: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5937ab: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5937ac: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5937ad: add esp, 0xb0
  { uint32_t a=esp, b=0xb0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5937b3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005937b4:;
  // 0x5937b4: mov ecx, dword ptr [esp + 0xc4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xc4u)));
  // 0x5937bb: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5937bd: jge 0x5937ce
  if ((!((fr>>31)&1u))) goto L_005937ce;
  // 0x5937bf: lea esi, [esp + 0x10]
  esi=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x5937c3: call 0x593380
  esp-=4; W32(esp,0x5937c8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00593380(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5937c8: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x5937cc: jmp 0x5937d3
  goto L_005937d3;
L_005937ce:;
  // 0x5937ce: call 0x592020
  esp-=4; W32(esp,0x5937d3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00592020(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_005937d3:;
  // 0x5937d3: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x5937d5: sub edx, 0
  { uint32_t a=edx, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5937d8: je 0x593816
  if ((fa==fb)) goto L_00593816;
  // 0x5937da: sub edx, 5
  { uint32_t a=edx, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5937dd: je 0x5937fc
  if ((fa==fb)) goto L_005937fc;
  // 0x5937df: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5937e0: jne 0x5937fc
  if (!zf) goto L_005937fc;
  // 0x5937e2: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x5937e4: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5937e6: lea eax, [esp + 0x24]
  eax=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x5937ea: call 0x591ea0
  esp-=4; W32(esp,0x5937efu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00591ea0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5937ef: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5937f2: lea edx, [esp + 0x20]
  edx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x5937f6: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5937f7: jmp 0x5938b3
  goto L_005938b3;
L_005937fc:;
  // 0x5937fc: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x5937fe: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x593800: lea eax, [esp + 0x24]
  eax=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x593804: call 0x591e50
  esp-=4; W32(esp,0x593809u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00591e50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x593809: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59380c: lea edx, [esp + 0x20]
  edx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x593810: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x593811: jmp 0x5938b3
  goto L_005938b3;
L_00593816:;
  // 0x593816: lea ecx, [esp + 0x20]
  ecx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x59381a: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x59381c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x59381d: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x59381f: call 0x591dd0
  esp-=4; W32(esp,0x593824u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00591dd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x593824: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x593827: lea edx, [esp + 0x20]
  edx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x59382b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x59382c: jmp 0x5938b3
  goto L_005938b3;
L_00593831:;
  // 0x593831: mov eax, dword ptr [esi + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esi+0x28u)));
  // 0x593834: call 0x5932e0
  esp-=4; W32(esp,0x593839u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005932e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x593839: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x59383b: call 0x60cae0
  esp-=4; W32(esp,0x593840u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060cae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x593840: sub ebp, esi
  { uint32_t a=ebp, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x593842: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x593844: jne 0x593873
  if ((fr!=0)) goto L_00593873;
  // 0x593846: mov edx, dword ptr [esp + 0xcc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xccu)));
  // 0x59384d: mov eax, dword ptr [esp + 0xd8]
  eax=(uint32_t)(R32((uint32_t)(esp+0xd8u)));
  // 0x593854: mov eax, dword ptr [eax + 0x28]
  eax=(uint32_t)(R32((uint32_t)(eax+0x28u)));
  // 0x593857: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x593858: add ebp, dword ptr [esp + 0xd4]
  { uint32_t a=ebp, b=R32((uint32_t)(esp+0xd4u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x59385f: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x593860: call 0x593230
  esp-=4; W32(esp,0x593865u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00593230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x593865: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x593868: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x593869: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x59386a: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x59386b: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x59386c: add esp, 0xb0
  { uint32_t a=esp, b=0xb0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x593872: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00593873:;
  // 0x593873: mov edx, dword ptr [esp + 0xd0]
  edx=(uint32_t)(R32((uint32_t)(esp+0xd0u)));
  // 0x59387a: mov ecx, dword ptr [esp + 0xcc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xccu)));
  // 0x593881: add ebp, edx
  { uint32_t a=ebp, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x593883: mov edx, dword ptr [esp + 0xd8]
  edx=(uint32_t)(R32((uint32_t)(esp+0xd8u)));
  // 0x59388a: mov eax, dword ptr [edx + 0x28]
  eax=(uint32_t)(R32((uint32_t)(edx+0x28u)));
  // 0x59388d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x59388e: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x59388f: call 0x5931f0
  esp-=4; W32(esp,0x593894u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005931f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x593894: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x593897: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x593898: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x593899: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x59389a: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x59389b: add esp, 0xb0
  { uint32_t a=esp, b=0xb0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5938a1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005938a2:;
  // 0x5938a2: mov eax, dword ptr [esi + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x1cu)));
  // 0x5938a5: lea esi, [esp + 0x20]
  esi=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x5938a9: call 0x591ef0
  esp-=4; W32(esp,0x5938aeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00591ef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5938ae: lea eax, [esp + 0x20]
  eax=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x5938b2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
L_005938b3:;
  // 0x5938b3: call 0x5ff8a0
  esp-=4; W32(esp,0x5938b8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ff8a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5938b8: call 0x593120
  esp-=4; W32(esp,0x5938bdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00593120(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5938bd: mov ecx, dword ptr [esp + 0xd0]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xd0u)));
  // 0x5938c4: mov edx, dword ptr [esp + 0xd4]
  edx=(uint32_t)(R32((uint32_t)(esp+0xd4u)));
  // 0x5938cb: sub ebp, eax
  { uint32_t a=ebp, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x5938cd: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5938ce: add ebp, edx
  { uint32_t a=ebp, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x5938d0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5938d1: lea eax, [esp + 0x2c]
  eax=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x5938d5: call 0x5931c0
  esp-=4; W32(esp,0x5938dau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005931c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5938da: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5938dd: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5938de: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5938df: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5938e0: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5938e1: add esp, 0xb0
  { uint32_t a=esp, b=0xb0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5938e7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005938e8:;
  // 0x5938e8: movzx edx, byte ptr [esi + 0x24]
  edx=(uint32_t)(R8((uint32_t)(esi+0x24u)));
  // 0x5938ec: lea eax, [esp + 0x20]
  eax=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x5938f0: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5938f2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5938f3: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x5938f7: call 0x591f40
  esp-=4; W32(esp,0x5938fcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00591f40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5938fc: mov esi, dword ptr [esp + 0x18]
  esi=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x593900: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x593903: cmp si, 0x18
  { uint32_t a=(esi&0xffffu), b=0x18u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x593907: je 0x5939a1
  if ((fa==fb)) goto L_005939a1;
  // 0x59390d: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x59390f: call 0x593270
  esp-=4; W32(esp,0x593914u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00593270(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x593914: cmp si, 0x49
  { uint32_t a=(esi&0xffffu), b=0x49u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x593918: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x59391a: jne 0x593951
  if ((fa!=fb)) goto L_00593951;
  // 0x59391c: mov ecx, dword ptr [esp + 0xd8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xd8u)));
  // 0x593923: mov al, byte ptr [ecx + 0x24]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x24u)))&0xffu);
  // 0x593926: cmp al, 0xd
  { uint32_t a=(eax&0xffu), b=0xdu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x593928: jne 0x593931
  if ((fa!=fb)) goto L_00593931;
  // 0x59392a: mov byte ptr [esp + 0x20], 0x58
  W8((uint32_t)(esp+0x20u),0x58u);
  // 0x59392f: jmp 0x593937
  goto L_00593937;
L_00593931:;
  // 0x593931: add al, 0x2d
  { uint32_t a=(eax&0xffu), b=0x2du; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x593933: mov byte ptr [esp + 0x20], al
  W8((uint32_t)(esp+0x20u),(eax&0xffu));
L_00593937:;
  // 0x593937: lea edx, [esp + 0x20]
  edx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x59393b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x59393c: mov byte ptr [esp + 0x25], 0
  W8((uint32_t)(esp+0x25u),0x0u);
  // 0x593941: call 0x5ff8a0
  esp-=4; W32(esp,0x593946u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ff8a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x593946: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x593947: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x593949: call 0x5fc230
  esp-=4; W32(esp,0x59394eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fc230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59394e: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00593951:;
  // 0x593951: mov eax, dword ptr [esp + 0xcc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xccu)));
  // 0x593958: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x593959: sub ebp, edi
  { uint32_t a=ebp, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x59395b: jmp 0x59398f
  goto L_0059398f;
L_0059395d:;
  // 0x59395d: movzx edx, byte ptr [esi + 0x25]
  edx=(uint32_t)(R8((uint32_t)(esi+0x25u)));
  // 0x593961: lea ecx, [esp + 0x20]
  ecx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x593965: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x593967: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x593968: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x59396c: call 0x591f70
  esp-=4; W32(esp,0x593971u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00591f70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x593971: mov esi, dword ptr [esp + 0x18]
  esi=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x593975: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x593978: cmp si, 0x18
  { uint32_t a=(esi&0xffffu), b=0x18u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59397c: je 0x5939a1
  if ((fa==fb)) goto L_005939a1;
  // 0x59397e: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x593980: call 0x593270
  esp-=4; W32(esp,0x593985u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00593270(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x593985: mov edx, dword ptr [esp + 0xcc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xccu)));
  // 0x59398c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x59398d: sub ebp, eax
  { uint32_t a=ebp, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
L_0059398f:;
  // 0x59398f: add ebp, dword ptr [esp + 0xd4]
  { uint32_t a=ebp, b=R32((uint32_t)(esp+0xd4u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x593996: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x593998: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x593999: call 0x593180
  esp-=4; W32(esp,0x59399eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00593180(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59399e: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005939a1:;
  // 0x5939a1: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5939a2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5939a3: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5939a4: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5939a5: add esp, 0xb0
  { uint32_t a=esp, b=0xb0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5939ab: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00593847(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x593847: xchg esp, eax
  { uint32_t t0=esp, t1=eax; esp=(uint32_t)(t1); eax=(uint32_t)(t0); }
  // 0x593848: and al, 0xcc
  { uint32_t r=(eax&0xffu)&0xccu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x59384a: add byte ptr [eax], al
  { uint32_t a=R8((uint32_t)(eax)), b=(eax&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(eax),r); }
  // 0x59384c: add byte ptr [ebx + 0xd82484], cl
  { uint32_t a=R8((uint32_t)(ebx+0xd82484u)), b=(ecx&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(ebx+0xd82484u),r); }
  // 0x593852: add byte ptr [eax], al
  { uint32_t a=R8((uint32_t)(eax)), b=(eax&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(eax),r); }
  // 0x593854: mov eax, dword ptr [eax + 0x28]
  eax=(uint32_t)(R32((uint32_t)(eax+0x28u)));
  // 0x593857: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x593858: add ebp, dword ptr [esp + 0xd4]
  { uint32_t a=ebp, b=R32((uint32_t)(esp+0xd4u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x59385f: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x593860: call 0x593230
  esp-=4; W32(esp,0x593865u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00593230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x593865: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x593868: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x593869: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x59386a: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x59386b: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x59386c: add esp, 0xb0
  { uint32_t a=esp, b=0xb0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x593872: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005939d0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5939d0: sub esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5939d3: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5939d5: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5939d6: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5939d7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5939d8: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x5939da: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5939db: mov dword ptr [esp + 0x24], esi
  W32((uint32_t)(esp+0x24u),esi);
  // 0x5939df: je 0x593a16
  if ((fr==0)) goto L_00593a16;
  // 0x5939e1: cmp eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5939e4: jne 0x593a16
  if ((fa!=fb)) goto L_00593a16;
  // 0x5939e6: mov eax, dword ptr [0xbc8f98]
  eax=(uint32_t)(R32((uint32_t)(0xbc8f98u)));
  // 0x5939eb: mov ecx, dword ptr [0xbc8fa0]
  ecx=(uint32_t)(R32((uint32_t)(0xbc8fa0u)));
  // 0x5939f1: mov edx, dword ptr [0xbc8fa8]
  edx=(uint32_t)(R32((uint32_t)(0xbc8fa8u)));
  // 0x5939f7: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x5939fb: mov eax, dword ptr [0xbc44f0]
  eax=(uint32_t)(R32((uint32_t)(0xbc44f0u)));
  // 0x593a00: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x593a04: mov dword ptr [esp + 0x1c], edx
  W32((uint32_t)(esp+0x1cu),edx);
  // 0x593a08: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x593a0c: mov dword ptr [esp + 0x20], 0x6a
  W32((uint32_t)(esp+0x20u),0x6au);
  // 0x593a14: jmp 0x593a45
  goto L_00593a45;
L_00593a16:;
  // 0x593a16: mov ecx, dword ptr [0xbc8fa4]
  ecx=(uint32_t)(R32((uint32_t)(0xbc8fa4u)));
  // 0x593a1c: mov edx, dword ptr [0xbc8f90]
  edx=(uint32_t)(R32((uint32_t)(0xbc8f90u)));
  // 0x593a22: mov eax, dword ptr [0xbc8fac]
  eax=(uint32_t)(R32((uint32_t)(0xbc8facu)));
  // 0x593a27: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
  // 0x593a2b: mov ecx, dword ptr [0xbc8f9c]
  ecx=(uint32_t)(R32((uint32_t)(0xbc8f9cu)));
  // 0x593a31: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x593a35: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x593a39: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x593a3d: mov dword ptr [esp + 0x20], 0x69
  W32((uint32_t)(esp+0x20u),0x69u);
L_00593a45:;
  // 0x593a45: mov eax, dword ptr [esp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x593a49: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x593a4b: je 0x593a84
  if ((fr==0)) goto L_00593a84;
  // 0x593a4d: mov edi, 0x80203070
  edi=(uint32_t)(0x80203070u);
  // 0x593a52: mov ebp, 0x80101838
  ebp=(uint32_t)(0x80101838u);
  // 0x593a57: mov ebx, 2
  ebx=(uint32_t)(0x2u);
  // 0x593a5c: call 0x464490
  esp-=4; W32(esp,0x593a61u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00464490(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x593a61: fmul dword ptr [0x68e758]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e758u))); y1=y1*v; }
  // 0x593a67: fsubr dword ptr [0x68e758]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e758u))); y1=v-y1; }
  // 0x593a6d: call 0x662c40
  esp-=4; W32(esp,0x593a72u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x593a72: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x593a73: push 0x80
  { uint32_t v=0x80u; esp-=4; W32(esp,v); }
  // 0x593a78: push 0x80
  { uint32_t v=0x80u; esp-=4; W32(esp,v); }
  // 0x593a7d: push 0x80
  { uint32_t v=0x80u; esp-=4; W32(esp,v); }
  // 0x593a82: jmp 0x593ab0
  goto L_00593ab0;
L_00593a84:;
  // 0x593a84: mov edi, 0x80101838
  edi=(uint32_t)(0x80101838u);
  // 0x593a89: mov ebp, 0x80060915
  ebp=(uint32_t)(0x80060915u);
  // 0x593a8e: mov ebx, 1
  ebx=(uint32_t)(0x1u);
  // 0x593a93: call 0x464490
  esp-=4; W32(esp,0x593a98u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00464490(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x593a98: fmul dword ptr [0x68e758]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e758u))); y1=y1*v; }
  // 0x593a9e: fsubr dword ptr [0x68e758]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e758u))); y1=v-y1; }
  // 0x593aa4: call 0x662c40
  esp-=4; W32(esp,0x593aa9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x593aa9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x593aaa: push 0x30
  { uint32_t v=0x30u; esp-=4; W32(esp,v); }
  // 0x593aac: push 0x30
  { uint32_t v=0x30u; esp-=4; W32(esp,v); }
  // 0x593aae: push 0x30
  { uint32_t v=0x30u; esp-=4; W32(esp,v); }
L_00593ab0:;
  // 0x593ab0: call 0x5fa120
  esp-=4; W32(esp,0x593ab5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fa120(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x593ab5: mov eax, dword ptr [0xbc8f94]
  eax=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x593aba: mov cl, byte ptr [eax + 0x7be]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x7beu)))&0xffu);
  // 0x593ac0: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x593ac3: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x593ac5: jne 0x593b23
  if ((fr!=0)) goto L_00593b23;
  // 0x593ac7: mov cl, byte ptr [eax + 0x7bf]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x7bfu)))&0xffu);
  // 0x593acd: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x593acf: je 0x593adb
  if ((fr==0)) goto L_00593adb;
  // 0x593ad1: mov cl, byte ptr [eax + 0x7c0]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x7c0u)))&0xffu);
  // 0x593ad7: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x593ad9: jne 0x593b23
  if ((fr!=0)) goto L_00593b23;
L_00593adb:;
  // 0x593adb: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x593adf: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x593ae3: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x593ae4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x593ae5: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x593ae6: push 0x80010101
  { uint32_t v=0x80010101u; esp-=4; W32(esp,v); }
  // 0x593aeb: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x593aed: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x593aee: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x593aef: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x593af0: call 0x5e9660
  esp-=4; W32(esp,0x593af5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005e9660(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x593af5: mov ecx, dword ptr [esp + 0x38]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x593af9: mov edx, dword ptr [esp + 0x3c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x593afd: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x593afe: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x593aff: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x593b00: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x593b02: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x593b04: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x593b05: add esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x593b07: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x593b08: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x593b09: call 0x5e9660
  esp-=4; W32(esp,0x593b0eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005e9660(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x593b0e: mov ecx, dword ptr [esp + 0x64]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x64u)));
  // 0x593b12: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x593b15: add esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x593b17: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x593b18: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x593b1a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x593b1b: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x593b1c: sub eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x593b1e: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x593b1f: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x593b22: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00593b23:;
  // 0x593b23: mov ecx, dword ptr [esp + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x593b27: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x593b29: je 0x593b49
  if ((fr==0)) goto L_00593b49;
  // 0x593b2b: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x593b2f: test cx, cx
  { uint32_t r=(ecx&0xffffu)&(ecx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x593b32: jl 0x593b49
  if ((((fr>>15)&1u))) goto L_00593b49;
  // 0x593b34: mov eax, dword ptr [eax + 0x808]
  eax=(uint32_t)(R32((uint32_t)(eax+0x808u)));
  // 0x593b3a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x593b3b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x593b3c: call 0x5fa400
  esp-=4; W32(esp,0x593b41u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fa400(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x593b41: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x593b44: call 0x593120
  esp-=4; W32(esp,0x593b49u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00593120(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_00593b49:;
  // 0x593b49: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x593b4a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x593b4b: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x593b4c: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x593b4e: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x593b4f: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x593b52: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00593b60(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x593b60: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x593b61: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x593b62: mov ebp, dword ptr [esp + 0xc]
  ebp=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x593b66: mov ebx, ebp
  ebx=(uint32_t)(ebp);
  // 0x593b68: neg ebx
  { uint32_t a=ebx; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x593b6a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x593b6b: and ebx, 0xf
  { uint32_t r=ebx&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x593b6e: add ebx, ebp
  { uint32_t a=ebx, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x593b70: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x593b71: mov al, 1
  eax=(eax&0xffffff00u)|((uint32_t)(0x1u)&0xffu);
  // 0x593b73: mov ecx, 0x11
  ecx=(uint32_t)(0x11u);
  // 0x593b78: mov esi, 0xbb3100
  esi=(uint32_t)(0xbb3100u);
  // 0x593b7d: mov edi, ebx
  edi=(uint32_t)(ebx);
  // 0x593b7f: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x593b81: or byte ptr [ebx + 0x42], 0x10
  { uint32_t r=R8((uint32_t)(ebx+0x42u))|0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebx+0x42u),r); }
  // 0x593b85: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x593b86: mov byte ptr [ebx + 0x2c], al
  W8((uint32_t)(ebx+0x2cu),(eax&0xffu));
  // 0x593b89: mov byte ptr [ebx + 0x2d], al
  W8((uint32_t)(ebx+0x2du),(eax&0xffu));
  // 0x593b8c: mov byte ptr [ebx + 0x2e], al
  W8((uint32_t)(ebx+0x2eu),(eax&0xffu));
  // 0x593b8f: mov word ptr [ebx + 0x40], 0
  W16((uint32_t)(ebx+0x40u),0x0u);
  // 0x593b95: call 0x4dccc0
  esp-=4; W32(esp,0x593b9au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dccc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x593b9a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x593b9d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x593b9e: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x593ba0: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x593ba1: sub eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x593ba3: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x593ba4: add eax, 0x44
  { uint32_t a=eax, b=0x44u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x593ba7: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x593ba8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00593bb0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x593bb0: mov eax, dword ptr [0xbc8f94]
  eax=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x593bb5: mov edx, dword ptr [eax + 0x804]
  edx=(uint32_t)(R32((uint32_t)(eax+0x804u)));
  // 0x593bbb: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x593bbd: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x593bbe: mov ebp, dword ptr [esp + 8]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x593bc2: mov dword ptr [esp + 8], ebp
  W32((uint32_t)(esp+0x8u),ebp);
  // 0x593bc6: je 0x593c5e
  if ((fr==0)) goto L_00593c5e;
  // 0x593bcc: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x593bcd: mov ebx, ebp
  ebx=(uint32_t)(ebp);
  // 0x593bcf: lea ecx, [eax + 0x7f4]
  ecx=(uint32_t)((uint32_t)(eax+0x7f4u));
  // 0x593bd5: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x593bd7: neg ebx
  { uint32_t a=ebx; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x593bd9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x593bda: or edx, 0xffffffff
  { uint32_t r=edx|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x593bdd: and ebx, 0xf
  { uint32_t r=ebx&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x593be0: mov dword ptr [eax + 0x7f8], edx
  W32((uint32_t)(eax+0x7f8u),edx);
  // 0x593be6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x593be7: add ebx, ebp
  { uint32_t a=ebx, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x593be9: mov dword ptr [eax + 0x7fc], edx
  W32((uint32_t)(eax+0x7fcu),edx);
  // 0x593bef: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x593bf0: lea ebp, [ebx + 0x44]
  ebp=(uint32_t)((uint32_t)(ebx+0x44u));
  // 0x593bf3: mov word ptr [eax + 0x800], 0xa
  W16((uint32_t)(eax+0x800u),0xau);
  // 0x593bfc: call 0x4dccb0
  esp-=4; W32(esp,0x593c01u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dccb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x593c01: mov eax, dword ptr [0xbc8f94]
  eax=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x593c06: mov ecx, 0x11
  ecx=(uint32_t)(0x11u);
  // 0x593c0b: mov esi, 0xbb3100
  esi=(uint32_t)(0xbb3100u);
  // 0x593c10: mov edi, ebx
  edi=(uint32_t)(ebx);
  // 0x593c12: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x593c14: mov ecx, dword ptr [eax + 0x804]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x804u)));
  // 0x593c1a: or byte ptr [ebx + 0x42], 0x31
  { uint32_t r=R8((uint32_t)(ebx+0x42u))|0x31u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebx+0x42u),r); }
  // 0x593c1e: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x593c21: mov dword ptr [ebx + 4], eax
  W32((uint32_t)(ebx+0x4u),eax);
  // 0x593c24: mov dword ptr [ebx + 8], eax
  W32((uint32_t)(ebx+0x8u),eax);
  // 0x593c27: mov al, 0x60
  eax=(eax&0xffffff00u)|((uint32_t)(0x60u)&0xffu);
  // 0x593c29: mov dword ptr [ebx], ecx
  W32((uint32_t)(ebx),ecx);
  // 0x593c2b: mov byte ptr [ebx + 0x2c], al
  W8((uint32_t)(ebx+0x2cu),(eax&0xffu));
  // 0x593c2e: mov byte ptr [ebx + 0x2d], al
  W8((uint32_t)(ebx+0x2du),(eax&0xffu));
  // 0x593c31: mov byte ptr [ebx + 0x2e], al
  W8((uint32_t)(ebx+0x2eu),(eax&0xffu));
  // 0x593c34: mov cl, 0x80
  ecx=(ecx&0xffffff00u)|((uint32_t)(0x80u)&0xffu);
  // 0x593c36: mov al, 2
  eax=(eax&0xffffff00u)|((uint32_t)(0x2u)&0xffu);
  // 0x593c38: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x593c39: mov byte ptr [ebx + 0x2f], cl
  W8((uint32_t)(ebx+0x2fu),(ecx&0xffu));
  // 0x593c3c: mov byte ptr [ebx + 0x30], 1
  W8((uint32_t)(ebx+0x30u),0x1u);
  // 0x593c40: mov byte ptr [ebx + 0x31], al
  W8((uint32_t)(ebx+0x31u),(eax&0xffu));
  // 0x593c43: mov byte ptr [ebx + 0x32], al
  W8((uint32_t)(ebx+0x32u),(eax&0xffu));
  // 0x593c46: mov byte ptr [ebx + 0x33], 0
  W8((uint32_t)(ebx+0x33u),0x0u);
  // 0x593c4a: mov byte ptr [ebx + 0x34], cl
  W8((uint32_t)(ebx+0x34u),(ecx&0xffu));
  // 0x593c4d: mov word ptr [ebx + 0x40], 0xb
  W16((uint32_t)(ebx+0x40u),0xbu);
  // 0x593c53: call 0x4dccc0
  esp-=4; W32(esp,0x593c58u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dccc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x593c58: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x593c5b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x593c5c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x593c5d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_00593c5e:;
  // 0x593c5e: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x593c62: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x593c64: sub eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x593c66: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x593c67: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00593cd0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x593cd0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x593cd1: mov ebp, dword ptr [esp + 8]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x593cd5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x593cd6: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x593cd8: cmp esi, -2
  { uint32_t a=esi, b=0xfffffffeu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x593cdb: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x593cdc: je 0x593d31
  if ((fa==fb)) goto L_00593d31;
  // 0x593cde: cmp esi, -1
  { uint32_t a=esi, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x593ce1: je 0x593d25
  if ((fa==fb)) goto L_00593d25;
  // 0x593ce3: imul esi, esi, 0x1b
  { int64_t p=(int64_t)(int32_t)esi*(int32_t)0x1bu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); esi=(uint32_t)(r); }
  // 0x593ce6: lea eax, [esi - 0x84]
  eax=(uint32_t)((uint32_t)(esi+0xffffff7cu));
  // 0x593cec: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x593cf0: fild dword ptr [esp + 0x10]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x10u)));
  // 0x593cf4: fmul dword ptr [0x6900c0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900c0u))); y1=y1*v; }
  // 0x593cfa: call 0x662c40
  esp-=4; W32(esp,0x593cffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x593cff: add esi, -0x6a
  { uint32_t a=esi, b=0xffffff96u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x593d02: mov dword ptr [esp + 0x10], esi
  W32((uint32_t)(esp+0x10u),esi);
  // 0x593d06: fild dword ptr [esp + 0x10]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x10u)));
  // 0x593d0a: mov edi, 0x8000
  edi=(uint32_t)(0x8000u);
  // 0x593d0f: fmul dword ptr [0x6900c0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900c0u))); y1=y1*v; }
  // 0x593d15: sub edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x593d17: call 0x662c40
  esp-=4; W32(esp,0x593d1cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x593d1c: mov ecx, 0x8000
  ecx=(uint32_t)(0x8000u);
  // 0x593d21: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x593d23: jmp 0x593d3b
  goto L_00593d3b;
L_00593d25:;
  // 0x593d25: mov edi, 0x75c0
  edi=(uint32_t)(0x75c0u);
  // 0x593d2a: mov ecx, 0x7760
  ecx=(uint32_t)(0x7760u);
  // 0x593d2f: jmp 0x593d3b
  goto L_00593d3b;
L_00593d31:;
  // 0x593d31: mov edi, 0x8590
  edi=(uint32_t)(0x8590u);
  // 0x593d36: mov ecx, 0x8c40
  ecx=(uint32_t)(0x8c40u);
L_00593d3b:;
  // 0x593d3b: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x593d3d: je 0x593d44
  if ((fr==0)) goto L_00593d44;
  // 0x593d3f: mov word ptr [ebx], 0x7200
  W16((uint32_t)(ebx),0x7200u);
L_00593d44:;
  // 0x593d44: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x593d46: je 0x593d4c
  if ((fr==0)) goto L_00593d4c;
  // 0x593d48: mov word ptr [ebp], di
  W16((uint32_t)(ebp),(edi&0xffffu));
L_00593d4c:;
  // 0x593d4c: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x593d50: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x593d52: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x593d53: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x593d54: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x593d55: je 0x593d5c
  if ((fr==0)) goto L_00593d5c;
  // 0x593d57: mov word ptr [eax], 0x8e00
  W16((uint32_t)(eax),0x8e00u);
L_00593d5c:;
  // 0x593d5c: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x593d60: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x593d62: je 0x593d67
  if ((fr==0)) goto L_00593d67;
  // 0x593d64: mov word ptr [eax], cx
  W16((uint32_t)(eax),(ecx&0xffffu));
L_00593d67:;
  // 0x593d67: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00593e20(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x593e20: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x593e22: mov eax, dword ptr [0xbc8f94]
  eax=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x593e27: mov eax, dword ptr [eax + 0x7f0]
  eax=(uint32_t)(R32((uint32_t)(eax+0x7f0u)));
  // 0x593e2d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x593e2e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x593e2f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x593e30: jge 0x593e37
  if ((!((fr>>31)&1u))) goto L_00593e37;
  // 0x593e32: lea esi, [eax + 0x30]
  esi=(uint32_t)((uint32_t)(eax+0x30u));
  // 0x593e35: jmp 0x593e40
  goto L_00593e40;
L_00593e37:;
  // 0x593e37: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x593e39: imul edx, edx, 0x34
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)0x34u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x593e3c: lea esi, [edx + eax + 0x70]
  esi=(uint32_t)((uint32_t)(edx+eax+0x70u));
L_00593e40:;
  // 0x593e40: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x593e42: lea ebx, [eax + 0x64]
  ebx=(uint32_t)((uint32_t)(eax+0x64u));
  // 0x593e45: jl 0x593e94
  if ((((fr>>31)&1u))) goto L_00593e94;
  // 0x593e47: lea ebx, [eax + ecx*8 + 0x8c4]
  ebx=(uint32_t)((uint32_t)(eax+ecx*8u+0x8c4u));
  // 0x593e4e: test dword ptr [0x715d0cc], 0x4000000
  { uint32_t r=R32((uint32_t)(0x715d0ccu))&0x4000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x593e58: jne 0x593e69
  if ((fr!=0)) goto L_00593e69;
  // 0x593e5a: call 0x60cfe0
  esp-=4; W32(esp,0x593e5fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060cfe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x593e5f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x593e61: call 0x590f00
  esp-=4; W32(esp,0x593e66u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00590f00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x593e66: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00593e69:;
  // 0x593e69: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x593e6b: je 0x593e79
  if ((fr==0)) goto L_00593e79;
  // 0x593e6d: mov ecx, 0xd
  ecx=(uint32_t)(0xdu);
  // 0x593e72: mov edi, 0xbc44fc
  edi=(uint32_t)(0xbc44fcu);
  // 0x593e77: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
L_00593e79:;
  // 0x593e79: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x593e7b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x593e7c: mov dword ptr [0xbc4564], eax
  W32((uint32_t)(0xbc4564u),eax);
  // 0x593e81: mov ecx, dword ptr [ebx + 4]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x593e84: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x593e85: mov dword ptr [0xbc4568], ecx
  W32((uint32_t)(0xbc4568u),ecx);
  // 0x593e8b: mov byte ptr [0xbc44f8], 1
  W8((uint32_t)(0xbc44f8u),0x1u);
  // 0x593e92: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x593e93: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00593e94:;
  // 0x593e94: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x593e96: je 0x593ea4
  if ((fr==0)) goto L_00593ea4;
  // 0x593e98: mov ecx, 0xd
  ecx=(uint32_t)(0xdu);
  // 0x593e9d: mov edi, 0xbc4530
  edi=(uint32_t)(0xbc4530u);
  // 0x593ea2: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
L_00593ea4:;
  // 0x593ea4: mov edx, dword ptr [ebx]
  edx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x593ea6: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x593ea7: mov dword ptr [0xbc456c], edx
  W32((uint32_t)(0xbc456cu),edx);
  // 0x593ead: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x593eb0: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x593eb1: mov dword ptr [0xbc4570], eax
  W32((uint32_t)(0xbc4570u),eax);
  // 0x593eb6: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x593eb7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00593ee0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x593ee0: sub esp, 0x560
  { uint32_t a=esp, b=0x560u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x593ee6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x593ee7: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x593ee8: mov ebp, dword ptr [esp + 0x570]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x570u)));
  // 0x593eef: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x593ef0: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x593ef2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x593ef3: mov dword ptr [esp + 0x10], esi
  W32((uint32_t)(esp+0x10u),esi);
  // 0x593ef7: call 0x5f1b50
  esp-=4; W32(esp,0x593efcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x593efc: call 0x5f1bc0
  esp-=4; W32(esp,0x593f01u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1bc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x593f01: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x593f04: ja 0x5940f5
  if ((fa>fb)) goto L_005940f5;
  // 0x593f0a: jmp dword ptr [eax*4 + 0x594114]
  { uint32_t t=R32((uint32_t)(eax*4u+0x594114u)); switch (t) { case 0x593f11u: goto L_00593f11; case 0x593f16u: goto L_00593f16; case 0x593f75u: goto L_00593f75; case 0x5940d9u: goto L_005940d9; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_00593f11:;
  // 0x593f11: call 0x601670
  esp-=4; W32(esp,0x593f16u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00601670(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00593f16:;
  // 0x593f16: mov eax, dword ptr [0xbc8f94]
  eax=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x593f1b: add eax, 0x80
  { uint32_t a=eax, b=0x80u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x593f20: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x593f21: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x593f22: call 0x5e9830
  esp-=4; W32(esp,0x593f27u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e9830(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x593f27: mov ecx, dword ptr [0xbc8f94]
  ecx=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x593f2d: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x593f30: add ecx, 0xa0
  { uint32_t a=ecx, b=0xa0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x593f36: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x593f37: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x593f39: call 0x5f1bc0
  esp-=4; W32(esp,0x593f3eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1bc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x593f3e: mov edx, dword ptr [0xbc8f94]
  edx=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x593f44: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x593f46: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x593f48: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x593f4a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x593f4b: add edx, 0x80
  { uint32_t a=edx, b=0x80u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x593f51: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x593f52: call 0x6016b0
  esp-=4; W32(esp,0x593f57u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006016b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x593f57: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x593f59: call 0x5f1b70
  esp-=4; W32(esp,0x593f5eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x593f5e: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x593f61: call 0x5f1b60
  esp-=4; W32(esp,0x593f66u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x593f66: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x593f6a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x593f6b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x593f6c: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x593f6d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x593f6e: add esp, 0x560
  { uint32_t a=esp, b=0x560u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x593f74: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00593f75:;
  // 0x593f75: lea eax, [esp + 0x18]
  eax=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x593f79: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x593f7a: call 0x601430
  esp-=4; W32(esp,0x593f7fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00601430(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x593f7f: mov eax, dword ptr [esp + 0x40]
  eax=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x593f83: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x593f86: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x593f88: jne 0x593fb0
  if ((fa!=fb)) goto L_00593fb0;
  // 0x593f8a: push -0xa
  { uint32_t v=0xfffffff6u; esp-=4; W32(esp,v); }
  // 0x593f8c: mov dword ptr [esp + 0x14], 2
  W32((uint32_t)(esp+0x14u),0x2u);
  // 0x593f94: call 0x5f1b70
  esp-=4; W32(esp,0x593f99u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x593f99: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x593f9c: call 0x5f1b60
  esp-=4; W32(esp,0x593fa1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x593fa1: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x593fa5: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x593fa6: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x593fa7: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x593fa8: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x593fa9: add esp, 0x560
  { uint32_t a=esp, b=0x560u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x593faf: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00593fb0:;
  // 0x593fb0: mov eax, dword ptr [esp + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x593fb4: mov edi, dword ptr [0xbc8f94]
  edi=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x593fba: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x593fbc: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x593fbe: jle 0x59403c
  if (((int32_t)fa<=(int32_t)fb)) goto L_0059403c;
L_00593fc0:;
  // 0x593fc0: lea ecx, [esp + 0x14]
  ecx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x593fc4: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x593fc5: lea eax, [esi + edi + 0xc0]
  eax=(uint32_t)((uint32_t)(esi+edi+0xc0u));
  // 0x593fcc: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x593fcd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x593fce: call 0x5e98a0
  esp-=4; W32(esp,0x593fd3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e98a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x593fd3: mov edi, dword ptr [0xbc8f94]
  edi=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x593fd9: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x593fdc: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x593fde: je 0x594030
  if ((fr==0)) goto L_00594030;
  // 0x593fe0: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x593fe4: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x593fe6: jl 0x593ffd
  if ((((fr>>31)&1u))) goto L_00593ffd;
  // 0x593fe8: lea eax, [ecx + 0x64]
  eax=(uint32_t)((uint32_t)(ecx+0x64u));
  // 0x593feb: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x593fec: mov ecx, 0x64
  ecx=(uint32_t)(0x64u);
  // 0x593ff1: idiv ecx
  { int32_t d=(int32_t)ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x593ff1u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x593ff3: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x593ff5: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x593ff7: jge 0x594080
  if ((!((fr>>31)&1u))) goto L_00594080;
L_00593ffd:;
  // 0x593ffd: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x593fff: cmp ecx, -1
  { uint32_t a=ecx, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x594002: sete al
  eax=(eax&0xffffff00u)|((uint32_t)(((fa==fb)?1u:0u))&0xffu);
  // 0x594005: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x594007: je 0x594030
  if ((fr==0)) goto L_00594030;
L_00594009:;
  // 0x594009: call 0x592020
  esp-=4; W32(esp,0x59400eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00592020(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59400e: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x594010: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x594012: call 0x591fd0
  esp-=4; W32(esp,0x594017u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00591fd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x594017: mov word ptr [eax + 0x26], 3
  W16((uint32_t)(eax+0x26u),0x3u);
  // 0x59401d: mov eax, dword ptr [esi + edi + 0xa8]
  eax=(uint32_t)(R32((uint32_t)(esi+edi+0xa8u)));
  // 0x594024: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x594026: mov ecx, dword ptr [esi + edi + 0xac]
  ecx=(uint32_t)(R32((uint32_t)(esi+edi+0xacu)));
  // 0x59402d: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
L_00594030:;
  // 0x594030: mov eax, dword ptr [esp + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x594034: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x594035: add esi, 0x40
  { uint32_t a=esi, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x594038: cmp ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59403a: jl 0x593fc0
  if (((int32_t)fa<(int32_t)fb)) goto L_00593fc0;
L_0059403c:;
  // 0x59403c: cmp eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59403f: jge 0x5940bb
  if (((int32_t)fa>=(int32_t)fb)) goto L_005940bb;
  // 0x594045: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x594047: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x594049: setg dl
  edx=(edx&0xffffff00u)|((uint32_t)((((fr!=0&&!((fr>>31)&1u)))?1u:0u))&0xffu);
  // 0x59404c: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x59404e: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x594050: setl cl
  ecx=(ecx&0xffffff00u)|((uint32_t)(((((fr>>31)&1u))?1u:0u))&0xffu);
  // 0x594053: mov ebx, 1
  ebx=(uint32_t)(0x1u);
  // 0x594058: lea edx, [edx + edx - 1]
  edx=(uint32_t)((uint32_t)(edx+edx+0xffffffffu));
  // 0x59405c: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x59405d: and ecx, 0x27
  { uint32_t r=ecx&0x27u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x594060: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x594061: cmp edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x594063: jge 0x59409b
  if (((int32_t)fa>=(int32_t)fb)) goto L_0059409b;
  // 0x594065: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x594067: imul eax, eax, 0x34
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x34u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x59406a: sub ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x59406c: mov esi, 2
  esi=(uint32_t)(0x2u);
L_00594071:;
  // 0x594071: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x594073: mov edx, dword ptr [edi + 0x7f0]
  edx=(uint32_t)(R32((uint32_t)(edi+0x7f0u)));
  // 0x594079: jge 0x594087
  if ((!((fr>>31)&1u))) goto L_00594087;
  // 0x59407b: add edx, 0x30
  { uint32_t a=edx, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x59407e: jmp 0x59408b
  goto L_0059408b;
L_00594080:;
  // 0x594080: cmp ecx, 0x28
  { uint32_t a=ecx, b=0x28u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x594083: jle 0x594009
  if (((int32_t)fa<=(int32_t)fb)) goto L_00594009;
  // 0x594085: jmp 0x594030
  goto L_00594030;
L_00594087:;
  // 0x594087: lea edx, [eax + edx + 0x70]
  edx=(uint32_t)((uint32_t)(eax+edx+0x70u));
L_0059408b:;
  // 0x59408b: cmp word ptr [edx + 0x26], bx
  { uint32_t a=R16((uint32_t)(edx+0x26u)), b=(ebx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59408f: jne 0x594095
  if ((fa!=fb)) goto L_00594095;
  // 0x594091: mov word ptr [edx + 0x26], si
  W16((uint32_t)(edx+0x26u),(esi&0xffffu));
L_00594095:;
  // 0x594095: add eax, 0x34
  { uint32_t a=eax, b=0x34u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x594098: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x594099: jne 0x594071
  if (!zf) goto L_00594071;
L_0059409b:;
  // 0x59409b: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x59409d: mov dword ptr [esp + 0x14], ebx
  W32((uint32_t)(esp+0x14u),ebx);
  // 0x5940a1: call 0x5f1b70
  esp-=4; W32(esp,0x5940a6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5940a6: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5940a9: call 0x5f1b60
  esp-=4; W32(esp,0x5940aeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5940ae: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5940af: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5940b0: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5940b1: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x5940b3: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5940b4: add esp, 0x560
  { uint32_t a=esp, b=0x560u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5940ba: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005940bb:;
  // 0x5940bb: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5940bd: call 0x5f1b70
  esp-=4; W32(esp,0x5940c2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5940c2: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5940c5: call 0x5f1b60
  esp-=4; W32(esp,0x5940cau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5940ca: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5940ce: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5940cf: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5940d0: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5940d1: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5940d2: add esp, 0x560
  { uint32_t a=esp, b=0x560u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5940d8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005940d9:;
  // 0x5940d9: mov dword ptr [esp + 0x10], 1
  W32((uint32_t)(esp+0x10u),0x1u);
  // 0x5940e1: call 0x5f1b60
  esp-=4; W32(esp,0x5940e6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5940e6: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5940ea: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5940eb: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5940ec: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5940ed: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5940ee: add esp, 0x560
  { uint32_t a=esp, b=0x560u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5940f4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005940f5:;
  // 0x5940f5: mov dword ptr [esp + 0x10], 2
  W32((uint32_t)(esp+0x10u),0x2u);
  // 0x5940fd: call 0x5f1b60
  esp-=4; W32(esp,0x594102u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x594102: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x594106: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x594107: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x594108: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x594109: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x59410a: add esp, 0x560
  { uint32_t a=esp, b=0x560u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x594110: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00594140(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x594140: sub esp, 0x55c
  { uint32_t a=esp, b=0x55cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x594146: mov eax, dword ptr [0xbc8f94]
  eax=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x59414b: mov eax, dword ptr [eax + 0x7f0]
  eax=(uint32_t)(R32((uint32_t)(eax+0x7f0u)));
  // 0x594151: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x594152: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x594153: mov ebp, dword ptr [esp + 0x56c]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x56cu)));
  // 0x59415a: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59415c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x59415d: mov dword ptr [esp + 0xc], 0
  W32((uint32_t)(esp+0xcu),0x0u);
  // 0x594165: jge 0x59416c
  if ((!((fr>>31)&1u))) goto L_0059416c;
  // 0x594167: lea ebx, [eax + 0x30]
  ebx=(uint32_t)((uint32_t)(eax+0x30u));
  // 0x59416a: jmp 0x594175
  goto L_00594175;
L_0059416c:;
  // 0x59416c: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x59416e: imul ecx, ecx, 0x34
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)0x34u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x594171: lea ebx, [ecx + eax + 0x70]
  ebx=(uint32_t)((uint32_t)(ecx+eax+0x70u));
L_00594175:;
  // 0x594175: call 0x5f1b50
  esp-=4; W32(esp,0x59417au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59417a: call 0x5f1bc0
  esp-=4; W32(esp,0x59417fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1bc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59417f: cmp eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x594182: ja 0x5942f0
  if ((fa>fb)) goto L_005942f0;
  // 0x594188: jmp dword ptr [eax*4 + 0x594314]
  { uint32_t t=R32((uint32_t)(eax*4u+0x594314u)); switch (t) { case 0x59418fu: goto L_0059418f; case 0x59423cu: goto L_0059423c; case 0x594241u: goto L_00594241; case 0x594260u: goto L_00594260; case 0x59427bu: goto L_0059427b; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_0059418f:;
  // 0x59418f: mov bx, word ptr [ebx + 0x26]
  ebx=(ebx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebx+0x26u)))&0xffffu);
  // 0x594193: movzx eax, bx
  eax=(uint32_t)((ebx&0xffffu));
  // 0x594196: sub eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x594199: je 0x594221
  if ((fa==fb)) goto L_00594221;
  // 0x59419f: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5941a0: je 0x5941c8
  if (zf) goto L_005941c8;
  // 0x5941a2: sub eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5941a5: je 0x594221
  if ((fa==fb)) goto L_00594221;
  // 0x5941a7: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5941a9: cmp bx, 0xa
  { uint32_t a=(ebx&0xffffu), b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5941ad: setb dl
  edx=(edx&0xffffff00u)|((uint32_t)(((fa<fb)?1u:0u))&0xffu);
  // 0x5941b0: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5941b1: mov dword ptr [esp + 0xc], edx
  W32((uint32_t)(esp+0xcu),edx);
  // 0x5941b5: call 0x5f1b60
  esp-=4; W32(esp,0x5941bau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5941ba: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5941be: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5941bf: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5941c0: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5941c1: add esp, 0x55c
  { uint32_t a=esp, b=0x55cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5941c7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005941c8:;
  // 0x5941c8: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5941ca: mov esi, dword ptr [0xbc8f94]
  esi=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x5941d0: mov byte ptr [esi], 0x2f
  W8((uint32_t)(esi),0x2fu);
  // 0x5941d3: jl 0x5941ff
  if ((((fr>>31)&1u))) goto L_005941ff;
  // 0x5941d5: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x5941d7: call 0x5916a0
  esp-=4; W32(esp,0x5941dcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005916a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5941dc: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5941dd: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5941de: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5941df: call 0x5e9790
  esp-=4; W32(esp,0x5941e4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e9790(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5941e4: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5941e7: call 0x5f1bd0
  esp-=4; W32(esp,0x5941ecu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5941ec: call 0x5f1b60
  esp-=4; W32(esp,0x5941f1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5941f1: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5941f5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5941f6: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5941f7: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5941f8: add esp, 0x55c
  { uint32_t a=esp, b=0x55cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5941fe: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005941ff:;
  // 0x5941ff: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x594200: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x594201: call 0x5e97d0
  esp-=4; W32(esp,0x594206u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e97d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x594206: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00594209:;
  // 0x594209: call 0x5f1bd0
  esp-=4; W32(esp,0x59420eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59420e: call 0x5f1b60
  esp-=4; W32(esp,0x594213u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x594213: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x594217: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x594218: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x594219: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x59421a: add esp, 0x55c
  { uint32_t a=esp, b=0x55cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x594220: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00594221:;
  // 0x594221: mov dword ptr [esp + 0xc], 1
  W32((uint32_t)(esp+0xcu),0x1u);
  // 0x594229: call 0x5f1b60
  esp-=4; W32(esp,0x59422eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59422e: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x594232: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x594233: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x594234: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x594235: add esp, 0x55c
  { uint32_t a=esp, b=0x55cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59423b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0059423c:;
  // 0x59423c: call 0x5f1bd0
  esp-=4; W32(esp,0x594241u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00594241:;
  // 0x594241: mov eax, dword ptr [0xbc8f94]
  eax=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x594246: mov ecx, dword ptr [eax + 0x2a0]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x2a0u)));
  // 0x59424c: push 0x34
  { uint32_t v=0x34u; esp-=4; W32(esp,v); }
  // 0x59424e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x594250: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x594251: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x594252: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x594253: call 0x601480
  esp-=4; W32(esp,0x594258u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00601480(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x594258: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59425b: call 0x5f1bd0
  esp-=4; W32(esp,0x594260u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00594260:;
  // 0x594260: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x594264: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x594265: call 0x601430
  esp-=4; W32(esp,0x59426au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00601430(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59426a: mov eax, dword ptr [esp + 0x38]
  eax=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x59426e: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x594271: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x594273: jne 0x5942a0
  if ((fr!=0)) goto L_005942a0;
  // 0x594275: mov word ptr [ebx + 0x26], 2
  W16((uint32_t)(ebx+0x26u),0x2u);
L_0059427b:;
  // 0x59427b: push 0x64
  { uint32_t v=0x64u; esp-=4; W32(esp,v); }
  // 0x59427d: mov dword ptr [esp + 0x10], 1
  W32((uint32_t)(esp+0x10u),0x1u);
  // 0x594285: call 0x5f1b70
  esp-=4; W32(esp,0x59428au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59428a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59428d: call 0x5f1b60
  esp-=4; W32(esp,0x594292u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x594292: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x594296: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x594297: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x594298: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x594299: add esp, 0x55c
  { uint32_t a=esp, b=0x55cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59429f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005942a0:;
  // 0x5942a0: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5942a2: mov eax, dword ptr [0xbc8f94]
  eax=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x5942a7: mov esi, dword ptr [eax + 0x2a0]
  esi=(uint32_t)(R32((uint32_t)(eax+0x2a0u)));
  // 0x5942ad: je 0x5942be
  if ((fr==0)) goto L_005942be;
  // 0x5942af: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5942b1: je 0x5942be
  if ((fr==0)) goto L_005942be;
  // 0x5942b3: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5942b4: mov ecx, 0xd
  ecx=(uint32_t)(0xdu);
  // 0x5942b9: mov edi, ebx
  edi=(uint32_t)(ebx);
  // 0x5942bb: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x5942bd: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_005942be:;
  // 0x5942be: movzx eax, word ptr [ebx + 0x26]
  eax=(uint32_t)(R16((uint32_t)(ebx+0x26u)));
  // 0x5942c2: call 0x5922c0
  esp-=4; W32(esp,0x5942c7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005922c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5942c7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5942c9: je 0x5942e8
  if ((fr==0)) goto L_005942e8;
  // 0x5942cb: mov ecx, dword ptr [ebx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0xcu)));
  // 0x5942ce: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5942d0: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5942d2: setge al
  eax=(eax&0xffffff00u)|((uint32_t)(((!((fr>>31)&1u))?1u:0u))&0xffu);
  // 0x5942d5: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5942d6: and eax, 0xffffed24
  { uint32_t r=eax&0xffffed24u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5942db: add eax, 0x1310
  { uint32_t a=eax, b=0x1310u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5942e0: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5942e2: je 0x594209
  if ((fa==fb)) goto L_00594209;
L_005942e8:;
  // 0x5942e8: mov word ptr [ebx + 0x26], 7
  W16((uint32_t)(ebx+0x26u),0x7u);
  // 0x5942ee: jmp 0x59427b
  goto L_0059427b;
L_005942f0:;
  // 0x5942f0: call 0x5f1bc0
  esp-=4; W32(esp,0x5942f5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1bc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5942f5: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5942f7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5942f9: setl cl
  ecx=(ecx&0xffffff00u)|((uint32_t)(((((fr>>31)&1u))?1u:0u))&0xffu);
  // 0x5942fc: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5942fd: mov dword ptr [esp + 0xc], ecx
  W32((uint32_t)(esp+0xcu),ecx);
  // 0x594301: call 0x5f1b60
  esp-=4; W32(esp,0x594306u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x594306: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x59430a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x59430b: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x59430c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x59430d: add esp, 0x55c
  { uint32_t a=esp, b=0x55cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x594313: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}
