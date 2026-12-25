#include "x86rt.h"
#include "x86_funcs.h"

void F_0043ed10(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x43ed10: mov eax, dword ptr [0x749bac]
  eax=(uint32_t)(R32((uint32_t)(0x749bacu)));
  // 0x43ed15: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x43ed19: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x43ed1d: fstp dword ptr [eax + 0x48]
  W32((uint32_t)(eax+0x48u), rt_u32f((float)y1)); (void)0;
  // 0x43ed20: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x43ed24: mov dword ptr [eax + 0x4c], ecx
  W32((uint32_t)(eax+0x4cu),ecx);
  // 0x43ed27: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x43ed2b: mov dword ptr [eax + 0x50], edx
  W32((uint32_t)(eax+0x50u),edx);
  // 0x43ed2e: mov dword ptr [eax + 0x54], ecx
  W32((uint32_t)(eax+0x54u),ecx);
  // 0x43ed31: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0043ed70(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x43ed70: mov eax, dword ptr [0x749bac]
  eax=(uint32_t)(R32((uint32_t)(0x749bacu)));
  // 0x43ed75: movzx eax, byte ptr [eax + 3]
  eax=(uint32_t)(R8((uint32_t)(eax+0x3u)));
  // 0x43ed79: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0043ed80(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x43ed80: mov al, byte ptr [esp + 4]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x4u)))&0xffu);
  // 0x43ed84: mov ecx, dword ptr [0x749bac]
  ecx=(uint32_t)(R32((uint32_t)(0x749bacu)));
  // 0x43ed8a: mov byte ptr [ecx + 3], al
  W8((uint32_t)(ecx+0x3u),(eax&0xffu));
  // 0x43ed8d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0043ed90(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x43ed90: mov eax, dword ptr [0x749bac]
  eax=(uint32_t)(R32((uint32_t)(0x749bacu)));
  // 0x43ed95: movzx eax, byte ptr [eax + 5]
  eax=(uint32_t)(R8((uint32_t)(eax+0x5u)));
  // 0x43ed99: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0043eda0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x43eda0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x43eda4: cmp eax, 0x100
  { uint32_t a=eax, b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x43eda9: jb 0x43edba
  if ((fa<fb)) goto L_0043edba;
  // 0x43edab: mov ecx, dword ptr [0x749bac]
  ecx=(uint32_t)(R32((uint32_t)(0x749bacu)));
  // 0x43edb1: mov eax, 0xff
  eax=(uint32_t)(0xffu);
  // 0x43edb6: mov byte ptr [ecx + 5], al
  W8((uint32_t)(ecx+0x5u),(eax&0xffu));
  // 0x43edb9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0043edba:;
  // 0x43edba: mov edx, dword ptr [0x749bac]
  edx=(uint32_t)(R32((uint32_t)(0x749bacu)));
  // 0x43edc0: mov byte ptr [edx + 5], al
  W8((uint32_t)(edx+0x5u),(eax&0xffu));
  // 0x43edc3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0043ede0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x43ede0: mov al, byte ptr [esp + 4]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x4u)))&0xffu);
  // 0x43ede4: mov ecx, dword ptr [0x749bac]
  ecx=(uint32_t)(R32((uint32_t)(0x749bacu)));
  // 0x43edea: mov byte ptr [ecx + 6], al
  W8((uint32_t)(ecx+0x6u),(eax&0xffu));
  // 0x43eded: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0043edf0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x43edf0: mov eax, dword ptr [0x749bac]
  eax=(uint32_t)(R32((uint32_t)(0x749bacu)));
  // 0x43edf5: movzx eax, byte ptr [eax + 2]
  eax=(uint32_t)(R8((uint32_t)(eax+0x2u)));
  // 0x43edf9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0043ee00(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x43ee00: mov al, byte ptr [esp + 4]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x4u)))&0xffu);
  // 0x43ee04: mov ecx, dword ptr [0x749bac]
  ecx=(uint32_t)(R32((uint32_t)(0x749bacu)));
  // 0x43ee0a: mov byte ptr [ecx + 2], al
  W8((uint32_t)(ecx+0x2u),(eax&0xffu));
  // 0x43ee0d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0043ee50(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x43ee50: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x43ee54: mov eax, dword ptr [0x749bac]
  eax=(uint32_t)(R32((uint32_t)(0x749bacu)));
  // 0x43ee59: fstp dword ptr [eax + 0xc]
  W32((uint32_t)(eax+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x43ee5c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0043ee60(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x43ee60: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x43ee64: mov eax, dword ptr [0x749bac]
  eax=(uint32_t)(R32((uint32_t)(0x749bacu)));
  // 0x43ee69: fstp dword ptr [eax + 0x10]
  W32((uint32_t)(eax+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x43ee6c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0043ee80(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x43ee80: mov al, byte ptr [esp + 4]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x4u)))&0xffu);
  // 0x43ee84: mov ecx, dword ptr [0x749bac]
  ecx=(uint32_t)(R32((uint32_t)(0x749bacu)));
  // 0x43ee8a: mov byte ptr [ecx + 7], al
  W8((uint32_t)(ecx+0x7u),(eax&0xffu));
  // 0x43ee8d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0043ee90(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x43ee90: mov eax, dword ptr [0x749bac]
  eax=(uint32_t)(R32((uint32_t)(0x749bacu)));
  // 0x43ee95: movzx eax, word ptr [eax + 8]
  eax=(uint32_t)(R16((uint32_t)(eax+0x8u)));
  // 0x43ee99: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0043eea0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x43eea0: mov al, byte ptr [esp + 4]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x4u)))&0xffu);
  // 0x43eea4: mov ecx, dword ptr [0x749bac]
  ecx=(uint32_t)(R32((uint32_t)(0x749bacu)));
  // 0x43eeaa: mov byte ptr [ecx + 0x22], al
  W8((uint32_t)(ecx+0x22u),(eax&0xffu));
  // 0x43eead: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0043eec0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x43eec0: mov al, byte ptr [esp + 4]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x4u)))&0xffu);
  // 0x43eec4: mov ecx, dword ptr [0x749bac]
  ecx=(uint32_t)(R32((uint32_t)(0x749bacu)));
  // 0x43eeca: mov byte ptr [ecx + 0x23], al
  W8((uint32_t)(ecx+0x23u),(eax&0xffu));
  // 0x43eecd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0043eee0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x43eee0: mov al, byte ptr [esp + 4]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x4u)))&0xffu);
  // 0x43eee4: mov ecx, dword ptr [0x749bac]
  ecx=(uint32_t)(R32((uint32_t)(0x749bacu)));
  // 0x43eeea: mov byte ptr [ecx + 0x1c], al
  W8((uint32_t)(ecx+0x1cu),(eax&0xffu));
  // 0x43eeed: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0043ef00(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x43ef00: mov eax, dword ptr [0x749bac]
  eax=(uint32_t)(R32((uint32_t)(0x749bacu)));
  // 0x43ef05: mov cx, word ptr [esp + 4]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x4u)))&0xffffu);
  // 0x43ef0a: mov dx, word ptr [esp + 8]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x8u)))&0xffffu);
  // 0x43ef0f: mov word ptr [eax + 0x28], cx
  W16((uint32_t)(eax+0x28u),(ecx&0xffffu));
  // 0x43ef13: mov word ptr [eax + 0x2a], dx
  W16((uint32_t)(eax+0x2au),(edx&0xffffu));
  // 0x43ef17: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0043ef40(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x43ef40: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x43ef42: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x43ef44: jbe 0x43ef88
  if ((fr==0)) goto L_0043ef88;
  // 0x43ef46: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
L_0043ef47:;
  // 0x43ef47: movsx edx, word ptr [esi + 0x1e]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0x1eu)));
  // 0x43ef4b: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x43ef4d: jl 0x43ef87
  if ((((fr>>31)&1u))) goto L_0043ef87;
  // 0x43ef4f: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x43ef51: shl ecx, 6
  { uint32_t n=0x6u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x43ef54: mov bx, word ptr [ecx + 0x743fd8]
  ebx=(ebx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ecx+0x743fd8u)))&0xffffu);
  // 0x43ef5b: lea ecx, [ecx + 0x743fd8]
  ecx=(uint32_t)((uint32_t)(ecx+0x743fd8u));
  // 0x43ef61: mov word ptr [esi + 0x1e], bx
  W16((uint32_t)(esi+0x1eu),(ebx&0xffffu));
  // 0x43ef65: mov bx, word ptr [0x743f98]
  ebx=(ebx&0xffff0000u)|((uint32_t)(R16((uint32_t)(0x743f98u)))&0xffffu);
  // 0x43ef6c: mov word ptr [ecx], bx
  W16((uint32_t)(ecx),(ebx&0xffffu));
  // 0x43ef6f: mov ebx, dword ptr [0x743f94]
  ebx=(uint32_t)(R32((uint32_t)(0x743f94u)));
  // 0x43ef75: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x43ef76: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x43ef77: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x43ef79: mov dword ptr [0x743f98], edx
  W32((uint32_t)(0x743f98u),edx);
  // 0x43ef7f: mov dword ptr [0x743f94], ebx
  W32((uint32_t)(0x743f94u),ebx);
  // 0x43ef85: jb 0x43ef47
  if ((fa<fb)) goto L_0043ef47;
L_0043ef87:;
  // 0x43ef87: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_0043ef88:;
  // 0x43ef88: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x43ef8a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0043f070(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x43f070: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x43f073: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x43f077: mov al, byte ptr [esp + 0x18]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x18u)))&0xffu);
  // 0x43f07b: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x43f081: mov byte ptr [esi + 0x3d], al
  W8((uint32_t)(esi+0x3du),(eax&0xffu));
  // 0x43f084: mov byte ptr [esi + 0x3f], 1
  W8((uint32_t)(esi+0x3fu),0x1u);
  // 0x43f088: fst dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1));
  // 0x43f08c: fst dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1));
  // 0x43f090: fst dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y1));
  // 0x43f094: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x43f098: call 0x60bc10
  esp-=4; W32(esp,0x43f09du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x43f09d: fmul dword ptr [0x68f118]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f118u))); y1=y1*v; }
  // 0x43f0a3: fadd dword ptr [0x68f114]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f114u))); y1=y1+v; }
  // 0x43f0a9: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y1=y1*v; }
  // 0x43f0af: fdivr dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=v/y1; }
  // 0x43f0b5: fstp dword ptr [esi + 0x34]
  W32((uint32_t)(esi+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x43f0b8: call 0x60bc10
  esp-=4; W32(esp,0x43f0bdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x43f0bd: fmul dword ptr [0x68ecf8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf8u))); y1=y1*v; }
  // 0x43f0c3: mov ecx, dword ptr [esp]
  ecx=(uint32_t)(R32((uint32_t)(esp)));
  // 0x43f0c7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x43f0c8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x43f0c9: fadd dword ptr [0x68f110]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f110u))); y1=y1+v; }
  // 0x43f0cf: fmul dword ptr [0x68eeb4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eeb4u))); y1=y1*v; }
  // 0x43f0d5: fstp dword ptr [esi + 0x30]
  W32((uint32_t)(esi+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x43f0d8: call 0x60bb40
  esp-=4; W32(esp,0x43f0ddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x43f0dd: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x43f0e1: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x43f0e4: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1+v; }
  // 0x43f0e6: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x43f0e8: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x43f0ea: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x43f0ee: fadd dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y1=y1+v; }
  // 0x43f0f1: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x43f0f4: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x43f0f8: fadd dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y1=y1+v; }
  // 0x43f0fb: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x43f0fe: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x43f102: fadd dword ptr [esi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xcu))); y1=y1+v; }
  // 0x43f105: fstp dword ptr [esi + 0xc]
  W32((uint32_t)(esi+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x43f108: jmp 0x43f110
  goto L_0043f110;
L_0043f110:;
  // 0x43f110: fld dword ptr [esi + ecx*4]
  y1=((double)rt_f32(R32((uint32_t)(esi+ecx*4u))));
  // 0x43f113: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v);  }
  // 0x43f119: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x43f11b: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x43f11e: jp 0x43f12a
  if (pf) goto L_0043f12a;
  // 0x43f120: fstp st(0)
  y1=y1; (void)0;
  // 0x43f122: fld dword ptr [0x68a868]
  y1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x43f128: jmp 0x43f13b
  goto L_0043f13b;
L_0043f12a:;
  // 0x43f12a: fcom dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); rt_fcom(c, y1, v);  }
  // 0x43f12e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x43f130: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x43f133: jne 0x43f13b
  if ((fr!=0)) goto L_0043f13b;
  // 0x43f135: fstp st(0)
  y1=y1; (void)0;
  // 0x43f137: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
L_0043f13b:;
  // 0x43f13b: fstp dword ptr [esi + ecx*4]
  W32((uint32_t)(esi+ecx*4u), rt_u32f((float)y1)); (void)0;
  // 0x43f13e: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x43f13f: cmp ecx, 3
  { uint32_t a=ecx, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x43f142: jl 0x43f110
  if (((int32_t)fa<(int32_t)fb)) goto L_0043f110;
  // 0x43f144: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x43f146: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x43f148: lea edx, [esi + 0x10]
  edx=(uint32_t)((uint32_t)(esi+0x10u));
  // 0x43f14b: mov dword ptr [edx], ecx
  W32((uint32_t)(edx),ecx);
  // 0x43f14d: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x43f150: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x43f153: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x43f156: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x43f159: mov dword ptr [edx + 8], ecx
  W32((uint32_t)(edx+0x8u),ecx);
  // 0x43f15c: lea ecx, [esi + 0x20]
  ecx=(uint32_t)((uint32_t)(esi+0x20u));
  // 0x43f15f: push 0x38d1b717
  { uint32_t v=0x38d1b717u; esp-=4; W32(esp,v); }
  // 0x43f164: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x43f165: mov dword ptr [edx + 0xc], eax
  W32((uint32_t)(edx+0xcu),eax);
  // 0x43f168: call 0x60bb40
  esp-=4; W32(esp,0x43f16du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x43f16d: mov byte ptr [esi + 0x3e], 1
  W8((uint32_t)(esi+0x3eu),0x1u);
  // 0x43f171: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x43f174: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0043f180(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x43f180: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x43f183: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x43f187: mov byte ptr [esi + 0x3f], 1
  W8((uint32_t)(esi+0x3fu),0x1u);
  // 0x43f18b: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x43f191: fst dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1));
  // 0x43f195: fst dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1));
  // 0x43f199: fst dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y1));
  // 0x43f19d: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x43f1a1: call 0x60bc10
  esp-=4; W32(esp,0x43f1a6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x43f1a6: fmul dword ptr [0x68f118]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f118u))); y1=y1*v; }
  // 0x43f1ac: fadd dword ptr [0x68f114]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f114u))); y1=y1+v; }
  // 0x43f1b2: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y1=y1*v; }
  // 0x43f1b8: fdivr dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=v/y1; }
  // 0x43f1be: fstp dword ptr [esi + 0x34]
  W32((uint32_t)(esi+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x43f1c1: call 0x60bc10
  esp-=4; W32(esp,0x43f1c6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x43f1c6: fmul dword ptr [0x68ecf8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf8u))); y1=y1*v; }
  // 0x43f1cc: mov eax, dword ptr [esp]
  eax=(uint32_t)(R32((uint32_t)(esp)));
  // 0x43f1d0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x43f1d1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x43f1d2: fadd dword ptr [0x68f110]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f110u))); y1=y1+v; }
  // 0x43f1d8: fmul dword ptr [0x68eeb4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eeb4u))); y1=y1*v; }
  // 0x43f1de: fstp dword ptr [esi + 0x30]
  W32((uint32_t)(esi+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x43f1e1: call 0x60bb40
  esp-=4; W32(esp,0x43f1e6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x43f1e6: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x43f1ea: add eax, -4
  { uint32_t a=eax, b=0xfffffffcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x43f1ed: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x43f1f0: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x43f1f3: ja 0x43f358
  if ((fa>fb)) goto L_0043f358;
  // 0x43f1f9: jmp dword ptr [eax*4 + 0x43f38c]
  { uint32_t t=R32((uint32_t)(eax*4u+0x43f38cu)); switch (t) { case 0x43f200u: goto L_0043f200; case 0x43f269u: goto L_0043f269; case 0x43f28bu: goto L_0043f28b; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_0043f200:;
  // 0x43f200: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x43f204: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x43f206: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1+v; }
  // 0x43f208: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x43f20a: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x43f20e: fadd dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y1=y1+v; }
  // 0x43f211: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x43f214: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x43f218: fadd dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y1=y1+v; }
  // 0x43f21b: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x43f21e: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x43f222: fadd dword ptr [esi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xcu))); y1=y1+v; }
  // 0x43f225: fstp dword ptr [esi + 0xc]
  W32((uint32_t)(esi+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x43f228: jmp 0x43f230
  goto L_0043f230;
L_0043f230:;
  // 0x43f230: fld dword ptr [esi + ecx*4]
  y1=((double)rt_f32(R32((uint32_t)(esi+ecx*4u))));
  // 0x43f233: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v);  }
  // 0x43f239: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x43f23b: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x43f23e: jp 0x43f24a
  if (pf) goto L_0043f24a;
  // 0x43f240: fstp st(0)
  y1=y1; (void)0;
  // 0x43f242: fld dword ptr [0x68a868]
  y1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x43f248: jmp 0x43f25b
  goto L_0043f25b;
L_0043f24a:;
  // 0x43f24a: fcom dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); rt_fcom(c, y1, v);  }
  // 0x43f24e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x43f250: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x43f253: jne 0x43f25b
  if ((fr!=0)) goto L_0043f25b;
  // 0x43f255: fstp st(0)
  y1=y1; (void)0;
  // 0x43f257: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
L_0043f25b:;
  // 0x43f25b: fstp dword ptr [esi + ecx*4]
  W32((uint32_t)(esi+ecx*4u), rt_u32f((float)y1)); (void)0;
  // 0x43f25e: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x43f25f: cmp ecx, 3
  { uint32_t a=ecx, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x43f262: jl 0x43f230
  if (((int32_t)fa<(int32_t)fb)) goto L_0043f230;
  // 0x43f264: jmp 0x43f358
  goto L_0043f358;
L_0043f269:;
  // 0x43f269: movsx ecx, word ptr [edi + 0x28]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edi+0x28u)));
  // 0x43f26d: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x43f271: fild dword ptr [esp + 0x18]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x18u)));
  // 0x43f275: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x43f277: movsx edx, word ptr [edi + 0x2a]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edi+0x2au)));
  // 0x43f27b: mov dword ptr [esp + 0x18], edx
  W32((uint32_t)(esp+0x18u),edx);
  // 0x43f27f: fild dword ptr [esp + 0x18]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x18u)));
  // 0x43f283: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x43f286: jmp 0x43f351
  goto L_0043f351;
L_0043f28b:;
  // 0x43f28b: call 0x60bc10
  esp-=4; W32(esp,0x43f290u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x43f290: fld dword ptr [esp + 4]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x43f294: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y2=y2+v; }
  // 0x43f296: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x43f298: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y2)); (void)0;
  // 0x43f29a: fld dword ptr [esp + 8]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x43f29e: fadd dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y2=y2+v; }
  // 0x43f2a1: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y2)); (void)0;
  // 0x43f2a4: fld dword ptr [esp + 0xc]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x43f2a8: fadd dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y2=y2+v; }
  // 0x43f2ab: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x43f2ae: fld dword ptr [esp + 0x10]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x43f2b2: fadd dword ptr [esi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xcu))); y2=y2+v; }
  // 0x43f2b5: fstp dword ptr [esi + 0xc]
  W32((uint32_t)(esi+0xcu), rt_u32f((float)y2)); (void)0;
  // 0x43f2b8: jmp 0x43f2c0
  goto L_0043f2c0;
L_0043f2c0:;
  // 0x43f2c0: fld dword ptr [esi + ecx*4]
  y2=((double)rt_f32(R32((uint32_t)(esi+ecx*4u))));
  // 0x43f2c3: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y2, v);  }
  // 0x43f2c9: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x43f2cb: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x43f2ce: jp 0x43f2da
  if (pf) goto L_0043f2da;
  // 0x43f2d0: fstp st(0)
  y2=y2; (void)0;
  // 0x43f2d2: fld dword ptr [0x68a868]
  y2=((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x43f2d8: jmp 0x43f2eb
  goto L_0043f2eb;
L_0043f2da:;
  // 0x43f2da: fcom dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); rt_fcom(c, y2, v);  }
  // 0x43f2de: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x43f2e0: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x43f2e3: jne 0x43f2eb
  if ((fr!=0)) goto L_0043f2eb;
  // 0x43f2e5: fstp st(0)
  y2=y2; (void)0;
  // 0x43f2e7: fld dword ptr [esp + 0x18]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
L_0043f2eb:;
  // 0x43f2eb: fstp dword ptr [esi + ecx*4]
  W32((uint32_t)(esi+ecx*4u), rt_u32f((float)y2)); (void)0;
  // 0x43f2ee: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x43f2ef: cmp ecx, 3
  { uint32_t a=ecx, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x43f2f2: jl 0x43f2c0
  if (((int32_t)fa<(int32_t)fb)) goto L_0043f2c0;
  // 0x43f2f4: fcom dword ptr [0x68f030]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f030u))); rt_fcom(c, y1, v);  }
  // 0x43f2fa: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x43f2fc: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x43f2ff: jp 0x43f314
  if (pf) goto L_0043f314;
  // 0x43f301: movsx eax, word ptr [edi + 0x28]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edi+0x28u)));
  // 0x43f305: fstp st(0)
  y1=y1; (void)0;
  // 0x43f307: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x43f308: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x43f30c: fild dword ptr [esp + 0x18]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x18u)));
  // 0x43f310: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x43f312: jmp 0x43f351
  goto L_0043f351;
L_0043f314:;
  // 0x43f314: fcom dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); rt_fcom(c, y1, v);  }
  // 0x43f31a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x43f31c: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x43f31f: jp 0x43f32b
  if (pf) goto L_0043f32b;
  // 0x43f321: fstp st(0)
  y1=y1; (void)0;
  // 0x43f323: mov dword ptr [esi], 0x3f800000
  W32((uint32_t)(esi),0x3f800000u);
  // 0x43f329: jmp 0x43f351
  goto L_0043f351;
L_0043f32b:;
  // 0x43f32b: fcomp dword ptr [0x68f11c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f11cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x43f331: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x43f333: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x43f336: jp 0x43f34a
  if (pf) goto L_0043f34a;
  // 0x43f338: movsx ecx, word ptr [edi + 0x2a]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edi+0x2au)));
  // 0x43f33c: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x43f33d: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x43f341: fild dword ptr [esp + 0x18]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x18u)));
  // 0x43f345: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x43f348: jmp 0x43f351
  goto L_0043f351;
L_0043f34a:;
  // 0x43f34a: mov dword ptr [esi + 4], 0x3f800000
  W32((uint32_t)(esi+0x4u),0x3f800000u);
L_0043f351:;
  // 0x43f351: mov dword ptr [esi + 8], 0
  W32((uint32_t)(esi+0x8u),0x0u);
L_0043f358:;
  // 0x43f358: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x43f35a: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x43f35c: lea edx, [esi + 0x10]
  edx=(uint32_t)((uint32_t)(esi+0x10u));
  // 0x43f35f: mov dword ptr [edx], ecx
  W32((uint32_t)(edx),ecx);
  // 0x43f361: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x43f364: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x43f367: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x43f36a: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x43f36d: mov dword ptr [edx + 8], ecx
  W32((uint32_t)(edx+0x8u),ecx);
  // 0x43f370: lea ecx, [esi + 0x20]
  ecx=(uint32_t)((uint32_t)(esi+0x20u));
  // 0x43f373: push 0x38d1b717
  { uint32_t v=0x38d1b717u; esp-=4; W32(esp,v); }
  // 0x43f378: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x43f379: mov dword ptr [edx + 0xc], eax
  W32((uint32_t)(edx+0xcu),eax);
  // 0x43f37c: call 0x60bb40
  esp-=4; W32(esp,0x43f381u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x43f381: mov byte ptr [esi + 0x3e], 0
  W8((uint32_t)(esi+0x3eu),0x0u);
  // 0x43f385: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x43f388: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0043f3a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x43f3a0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x43f3a1: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x43f3a2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x43f3a3: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x43f3a4: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x43f3a6: mov ecx, 0x1684
  ecx=(uint32_t)(0x1684u);
  // 0x43f3ab: mov edi, 0x743f90
  edi=(uint32_t)(0x743f90u);
  // 0x43f3b0: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x43f3b2: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x43f3b4: mov edx, 0x7499b0
  edx=(uint32_t)(0x7499b0u);
  // 0x43f3b9: mov ebp, 0x40
  ebp=(uint32_t)(0x40u);
  // 0x43f3be: or esi, 0xffffffff
  { uint32_t r=esi|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_0043f3c1:;
  // 0x43f3c1: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x43f3c3: lea edi, [edx - 0x10]
  edi=(uint32_t)((uint32_t)(edx+0xfffffff0u));
  // 0x43f3c6: mov ecx, 0x1a
  ecx=(uint32_t)(0x1au);
  // 0x43f3cb: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x43f3cd: mov dword ptr [edx + 0x30], eax
  W32((uint32_t)(edx+0x30u),eax);
  // 0x43f3d0: mov dword ptr [edx + 0x28], eax
  W32((uint32_t)(edx+0x28u),eax);
  // 0x43f3d3: mov dword ptr [edx - 4], 0x3fc00000
  W32((uint32_t)(edx+0xfffffffcu),0x3fc00000u);
  // 0x43f3da: mov dword ptr [edx], 0x43480000
  W32((uint32_t)(edx),0x43480000u);
  // 0x43f3e0: mov byte ptr [edx - 0xb], 0x7f
  W8((uint32_t)(edx+0xfffffff5u),0x7fu);
  // 0x43f3e4: mov byte ptr [edx + 0x48], 0x78
  W8((uint32_t)(edx+0x48u),0x78u);
  // 0x43f3e8: mov byte ptr [edx + 0x49], 0x23
  W8((uint32_t)(edx+0x49u),0x23u);
  // 0x43f3ec: mov byte ptr [edx + 0x4a], 0x3c
  W8((uint32_t)(edx+0x4au),0x3cu);
  // 0x43f3f0: mov byte ptr [edx + 0x4b], 0x37
  W8((uint32_t)(edx+0x4bu),0x37u);
  // 0x43f3f4: mov dword ptr [edx + 0x2c], 0x41700000
  W32((uint32_t)(edx+0x2cu),0x41700000u);
  // 0x43f3fb: mov word ptr [edx + 0x1a], bp
  W16((uint32_t)(edx+0x1au),(ebp&0xffffu));
  // 0x43f3ff: mov word ptr [edx + 0x18], bp
  W16((uint32_t)(edx+0x18u),(ebp&0xffffu));
  // 0x43f403: mov dword ptr [edx + 0x14], 0x3e99999a
  W32((uint32_t)(edx+0x14u),0x3e99999au);
  // 0x43f40a: mov word ptr [edx + 0x10], si
  W16((uint32_t)(edx+0x10u),(esi&0xffffu));
  // 0x43f40e: mov word ptr [edx + 0xe], si
  W16((uint32_t)(edx+0xeu),(esi&0xffffu));
  // 0x43f412: mov eax, 0x7f
  eax=(uint32_t)(0x7fu);
  // 0x43f417: mov byte ptr [edx + 0xd], bl
  W8((uint32_t)(edx+0xdu),(ebx&0xffu));
  // 0x43f41a: mov word ptr [edx + 4], ax
  W16((uint32_t)(edx+0x4u),(eax&0xffffu));
  // 0x43f41e: mov word ptr [edx + 8], ax
  W16((uint32_t)(edx+0x8u),(eax&0xffffu));
  // 0x43f422: add edx, 0x68
  { uint32_t a=edx, b=0x68u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x43f425: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x43f426: cmp edx, 0x749bb8
  { uint32_t a=edx, b=0x749bb8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x43f42c: jl 0x43f3c1
  if (((int32_t)fa<(int32_t)fb)) goto L_0043f3c1;
  // 0x43f42e: mov eax, 0xff
  eax=(uint32_t)(0xffu);
  // 0x43f433: mov dword ptr [0x749b64], 0x3f800000
  W32((uint32_t)(0x749b64u),0x3f800000u);
  // 0x43f43d: mov word ptr [0x749b54], ax
  W16((uint32_t)(0x749b54u),(eax&0xffffu));
  // 0x43f443: mov word ptr [0x749b58], ax
  W16((uint32_t)(0x749b58u),(eax&0xffffu));
  // 0x43f449: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x43f44b: mov edi, 0x743fd8
  edi=(uint32_t)(0x743fd8u);
L_0043f450:;
  // 0x43f450: push 0x42fe0000
  { uint32_t v=0x42fe0000u; esp-=4; W32(esp,v); }
  // 0x43f455: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x43f456: lea esi, [edi - 0x38]
  esi=(uint32_t)((uint32_t)(edi+0xffffffc8u));
  // 0x43f459: call 0x43f070
  esp-=4; W32(esp,0x43f45eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0043f070(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x43f45e: lea eax, [ebx + 1]
  eax=(uint32_t)((uint32_t)(ebx+0x1u));
  // 0x43f461: lea ecx, [ebx - 1]
  ecx=(uint32_t)((uint32_t)(ebx+0xffffffffu));
  // 0x43f464: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x43f467: mov word ptr [edi], ax
  W16((uint32_t)(edi),(eax&0xffffu));
  // 0x43f46a: mov word ptr [edi + 2], cx
  W16((uint32_t)(edi+0x2u),(ecx&0xffffu));
  // 0x43f46e: add edi, ebp
  { uint32_t a=edi, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x43f470: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x43f471: cmp edi, 0x7499d8
  { uint32_t a=edi, b=0x7499d8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x43f477: jl 0x43f450
  if (((int32_t)fa<(int32_t)fb)) goto L_0043f450;
  // 0x43f479: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x43f47a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x43f47b: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x43f47d: mov ecx, 0x167
  ecx=(uint32_t)(0x167u);
  // 0x43f482: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x43f483: mov dword ptr [0x749a40], 0x41100000
  W32((uint32_t)(0x749a40u),0x41100000u);
  // 0x43f48d: mov dword ptr [0x749a48], 0
  W32((uint32_t)(0x749a48u),0x0u);
  // 0x43f497: mov dword ptr [0x749a44], 0x41400000
  W32((uint32_t)(0x749a44u),0x41400000u);
  // 0x43f4a1: mov dword ptr [0x743f94], 0x168
  W32((uint32_t)(0x743f94u),0x168u);
  // 0x43f4ab: mov dword ptr [0x743f98], eax
  W32((uint32_t)(0x743f98u),eax);
  // 0x43f4b0: mov dword ptr [0x743f9c], ecx
  W32((uint32_t)(0x743f9cu),ecx);
  // 0x43f4b6: mov word ptr [0x743fda], cx
  W16((uint32_t)(0x743fdau),(ecx&0xffffu));
  // 0x43f4bd: mov word ptr [0x749998], ax
  W16((uint32_t)(0x749998u),(eax&0xffffu));
  // 0x43f4c3: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x43f4c4: jmp 0x450a80
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00450a80(c); return;
}

void F_0043f4d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x43f4d0: sub esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x43f4d3: movsx ecx, word ptr [ebx + 0x14]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ebx+0x14u)));
  // 0x43f4d7: fld dword ptr [ebx + 0xc]
  FPUSH((double)rt_f32(R32((uint32_t)(ebx+0xcu))));
  // 0x43f4da: movsx edx, word ptr [ebx + 0x18]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ebx+0x18u)));
  // 0x43f4de: mov eax, dword ptr [ebx + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x10u)));
  // 0x43f4e1: mov dword ptr [esp + 8], ecx
  W32((uint32_t)(esp+0x8u),ecx);
  // 0x43f4e5: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x43f4e6: movzx ebp, byte ptr [ebx + 4]
  ebp=(uint32_t)(R8((uint32_t)(ebx+0x4u)));
  // 0x43f4ea: fild dword ptr [esp + 0xc]
  FPUSH((double)(int32_t)R32((uint32_t)(esp+0xcu)));
  // 0x43f4ee: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x43f4ef: movsx esi, word ptr [ebx + 0x1e]
  esi=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ebx+0x1eu)));
  // 0x43f4f3: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)ST(0))); FPOP();
  // 0x43f4f7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x43f4f8: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x43f4fc: mov edi, ebp
  edi=(uint32_t)(ebp);
  // 0x43f4fe: xor edi, 1
  { uint32_t r=edi^0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x43f501: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x43f503: fild dword ptr [esp + 0x14]
  FPUSH((double)(int32_t)R32((uint32_t)(esp+0x14u)));
  // 0x43f507: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x43f50b: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)ST(0))); FPOP();
  // 0x43f50f: jl 0x43f73e
  if ((((fr>>31)&1u))) goto L_0043f73e;
  // 0x43f515: fmul dword ptr [esp + 0x50]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x50u))); ST(0)=ST(0)*v; }
  // 0x43f519: shl ebp, 4
  { uint32_t n=0x4u, a=ebp, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); } }
  // 0x43f51c: shl edi, 4
  { uint32_t n=0x4u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x43f51f: fchs 
  ST(0)=-ST(0);
  // 0x43f521: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)ST(0))); FPOP();
  // 0x43f525: jmp 0x43f530
  goto L_0043f530;
L_0043f530:;
  // 0x43f530: fld dword ptr [esp + 0x18]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x43f534: shl esi, 6
  { uint32_t n=0x6u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x43f537: add esi, 0x743fa0
  { uint32_t a=esi, b=0x743fa0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x43f53d: fmul dword ptr [esi + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x34u))); ST(0)=ST(0)*v; }
  // 0x43f540: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x43f541: lea eax, [esp + 0x40]
  eax=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x43f545: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)ST(0))); FPOP();
  // 0x43f548: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x43f549: call 0x60bb40
  esp-=4; W32(esp,0x43f54eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060bb40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x43f54e: fld dword ptr [esp + 0x44]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x44u))));
  // 0x43f552: fmul dword ptr [esp + 0x58]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x58u))); ST(0)=ST(0)*v; }
  // 0x43f556: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x43f559: fld dword ptr [esp + 0x40]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x40u))));
  // 0x43f55d: fmul dword ptr [esp + 0x50]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x50u))); ST(0)=ST(0)*v; }
  // 0x43f561: fld dword ptr [esp + 0x44]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x44u))));
  // 0x43f565: fmul dword ptr [esp + 0x50]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x50u))); ST(0)=ST(0)*v; }
  // 0x43f569: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)ST(0))); FPOP();
  // 0x43f56d: fld dword ptr [esp + 0x48]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x48u))));
  // 0x43f571: fmul dword ptr [esp + 0x50]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x50u))); ST(0)=ST(0)*v; }
  // 0x43f575: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)ST(0))); FPOP();
  // 0x43f579: fld dword ptr [esp + 0x14]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x43f57d: fmul dword ptr [esi + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x20u))); ST(0)=ST(0)*v; }
  // 0x43f580: fld dword ptr [esp + 0x14]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x43f584: fmul dword ptr [esi + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x24u))); ST(0)=ST(0)*v; }
  // 0x43f587: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)ST(0))); FPOP();
  // 0x43f58b: fld dword ptr [esp + 0x14]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x43f58f: fmul dword ptr [esi + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x28u))); ST(0)=ST(0)*v; }
  // 0x43f592: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)ST(0))); FPOP();
  // 0x43f596: fld dword ptr [esp + 0x14]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x43f59a: fmul dword ptr [esi + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x2cu))); ST(0)=ST(0)*v; }
  // 0x43f59d: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)ST(0))); FPOP();
  // 0x43f5a1: fadd st(2)
  { double v=ST(2); ST(0)=ST(0)+v; }
  // 0x43f5a3: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)ST(0))); FPOP();
  // 0x43f5a7: fld dword ptr [esp + 0x30]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x43f5ab: fadd st(1)
  { double v=ST(1); ST(0)=ST(0)+v; }
  // 0x43f5ad: fstp st(2)
  ST(2)=ST(0); FPOP();
  // 0x43f5af: fstp st(0)
  ST(0)=ST(0); FPOP();
  // 0x43f5b1: fld dword ptr [esp + 0x34]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x43f5b5: fadd dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); ST(0)=ST(0)+v; }
  // 0x43f5b9: fld dword ptr [esp + 0x38]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x38u))));
  // 0x43f5bd: fadd dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); ST(0)=ST(0)+v; }
  // 0x43f5c1: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)ST(0))); FPOP();
  // 0x43f5c5: fld dword ptr [esp + 0x1c]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x43f5c9: fadd dword ptr [esi + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x20u))); ST(0)=ST(0)+v; }
  // 0x43f5cc: fstp dword ptr [esi + 0x20]
  W32((uint32_t)(esi+0x20u), rt_u32f((float)ST(0))); FPOP();
  // 0x43f5cf: fxch st(1)
  { double v=ST(0); ST(0)=ST(1); ST(1)=v; }
  // 0x43f5d1: fadd dword ptr [esi + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x24u))); ST(0)=ST(0)+v; }
  // 0x43f5d4: fstp dword ptr [esi + 0x24]
  W32((uint32_t)(esi+0x24u), rt_u32f((float)ST(0))); FPOP();
  // 0x43f5d7: fadd dword ptr [esi + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x28u))); ST(0)=ST(0)+v; }
  // 0x43f5da: fstp dword ptr [esi + 0x28]
  W32((uint32_t)(esi+0x28u), rt_u32f((float)ST(0))); FPOP();
  // 0x43f5dd: fld dword ptr [esp + 0x28]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x43f5e1: fadd dword ptr [esi + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x2cu))); ST(0)=ST(0)+v; }
  // 0x43f5e4: fstp dword ptr [esi + 0x2c]
  W32((uint32_t)(esi+0x2cu), rt_u32f((float)ST(0))); FPOP();
  // 0x43f5e7: fld dword ptr [esp + 0x50]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x50u))));
  // 0x43f5eb: fmul dword ptr [esi + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x20u))); ST(0)=ST(0)*v; }
  // 0x43f5ee: fld dword ptr [esp + 0x50]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x50u))));
  // 0x43f5f2: fmul dword ptr [esi + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x24u))); ST(0)=ST(0)*v; }
  // 0x43f5f5: fld dword ptr [esp + 0x50]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x50u))));
  // 0x43f5f9: fmul dword ptr [esi + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x28u))); ST(0)=ST(0)*v; }
  // 0x43f5fc: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)ST(0))); FPOP();
  // 0x43f600: fld dword ptr [esp + 0x50]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x50u))));
  // 0x43f604: fmul dword ptr [esi + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x2cu))); ST(0)=ST(0)*v; }
  // 0x43f607: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)ST(0))); FPOP();
  // 0x43f60b: fxch st(1)
  { double v=ST(0); ST(0)=ST(1); ST(1)=v; }
  // 0x43f60d: fadd dword ptr [esi + ebp]
  { double v=(double)rt_f32(R32((uint32_t)(esi+ebp))); ST(0)=ST(0)+v; }
  // 0x43f610: fstp dword ptr [edi + esi]
  W32((uint32_t)(edi+esi), rt_u32f((float)ST(0))); FPOP();
  // 0x43f613: fadd dword ptr [esi + ebp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+ebp+0x4u))); ST(0)=ST(0)+v; }
  // 0x43f617: fstp dword ptr [edi + esi + 4]
  W32((uint32_t)(edi+esi+0x4u), rt_u32f((float)ST(0))); FPOP();
  // 0x43f61b: fld dword ptr [esp + 0x24]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x43f61f: fadd dword ptr [esi + ebp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+ebp+0x8u))); ST(0)=ST(0)+v; }
  // 0x43f623: fstp dword ptr [edi + esi + 8]
  W32((uint32_t)(edi+esi+0x8u), rt_u32f((float)ST(0))); FPOP();
  // 0x43f627: fld dword ptr [esp + 0x28]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x43f62b: fadd dword ptr [esi + ebp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esi+ebp+0xcu))); ST(0)=ST(0)+v; }
  // 0x43f62f: fstp dword ptr [edi + esi + 0xc]
  W32((uint32_t)(edi+esi+0xcu), rt_u32f((float)ST(0))); FPOP();
  // 0x43f633: mov byte ptr [esi + 0x3e], 0
  W8((uint32_t)(esi+0x3eu),0x0u);
  // 0x43f637: fld dword ptr [edi + esi]
  FPUSH((double)rt_f32(R32((uint32_t)(edi+esi))));
  // 0x43f63a: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, ST(0), v); FPOP(); }
  // 0x43f640: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw(c))&0xffffu);
  // 0x43f642: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x43f645: jp 0x43f674
  if (pf) goto L_0043f674;
  // 0x43f647: fld dword ptr [esp + 0xc]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x43f64b: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, ST(0), v); FPOP(); }
  // 0x43f651: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw(c))&0xffffu);
  // 0x43f653: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x43f656: jnp 0x43f66d
  if (!pf) goto L_0043f66d;
  // 0x43f658: fld dword ptr [edi + esi]
  FPUSH((double)rt_f32(R32((uint32_t)(edi+esi))));
  // 0x43f65b: fchs 
  ST(0)=-ST(0);
  // 0x43f65d: fld dword ptr [esp + 0xc]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x43f661: call 0x6635da
  esp-=4; W32(esp,0x43f666u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006635da(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x43f666: fsubr dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); ST(0)=v-ST(0); }
  // 0x43f66a: fstp dword ptr [edi + esi]
  W32((uint32_t)(edi+esi), rt_u32f((float)ST(0))); FPOP();
L_0043f66d:;
  // 0x43f66d: mov al, byte ptr [esi + 0x3e]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x3eu)))&0xffu);
  // 0x43f670: or al, 8
  { uint32_t r=(eax&0xffu)|0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x43f672: jmp 0x43f6a7
  goto L_0043f6a7;
L_0043f674:;
  // 0x43f674: fld dword ptr [edi + esi]
  FPUSH((double)rt_f32(R32((uint32_t)(edi+esi))));
  // 0x43f677: fcomp dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); rt_fcom(c, ST(0), v); FPOP(); }
  // 0x43f67b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw(c))&0xffffu);
  // 0x43f67d: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x43f680: jne 0x43f6aa
  if ((fr!=0)) goto L_0043f6aa;
  // 0x43f682: fld dword ptr [esp + 0xc]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x43f686: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, ST(0), v); FPOP(); }
  // 0x43f68c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw(c))&0xffffu);
  // 0x43f68e: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x43f691: jnp 0x43f6a2
  if (!pf) goto L_0043f6a2;
  // 0x43f693: fld dword ptr [edi + esi]
  FPUSH((double)rt_f32(R32((uint32_t)(edi+esi))));
  // 0x43f696: fld dword ptr [esp + 0xc]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x43f69a: call 0x6635da
  esp-=4; W32(esp,0x43f69fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006635da(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x43f69f: fstp dword ptr [edi + esi]
  W32((uint32_t)(edi+esi), rt_u32f((float)ST(0))); FPOP();
L_0043f6a2:;
  // 0x43f6a2: mov al, byte ptr [esi + 0x3e]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x3eu)))&0xffu);
  // 0x43f6a5: or al, 4
  { uint32_t r=(eax&0xffu)|0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
L_0043f6a7:;
  // 0x43f6a7: mov byte ptr [esi + 0x3e], al
  W8((uint32_t)(esi+0x3eu),(eax&0xffu));
L_0043f6aa:;
  // 0x43f6aa: fld dword ptr [edi + esi + 4]
  FPUSH((double)rt_f32(R32((uint32_t)(edi+esi+0x4u))));
  // 0x43f6ae: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, ST(0), v); FPOP(); }
  // 0x43f6b4: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw(c))&0xffffu);
  // 0x43f6b6: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x43f6b9: jp 0x43f6ea
  if (pf) goto L_0043f6ea;
  // 0x43f6bb: fld dword ptr [esp + 0x10]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x43f6bf: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, ST(0), v); FPOP(); }
  // 0x43f6c5: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw(c))&0xffffu);
  // 0x43f6c7: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x43f6ca: jnp 0x43f6e3
  if (!pf) goto L_0043f6e3;
  // 0x43f6cc: fld dword ptr [edi + esi + 4]
  FPUSH((double)rt_f32(R32((uint32_t)(edi+esi+0x4u))));
  // 0x43f6d0: fchs 
  ST(0)=-ST(0);
  // 0x43f6d2: fld dword ptr [esp + 0x10]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x43f6d6: call 0x6635da
  esp-=4; W32(esp,0x43f6dbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006635da(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x43f6db: fsubr dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); ST(0)=v-ST(0); }
  // 0x43f6df: fstp dword ptr [edi + esi + 4]
  W32((uint32_t)(edi+esi+0x4u), rt_u32f((float)ST(0))); FPOP();
L_0043f6e3:;
  // 0x43f6e3: mov al, byte ptr [esi + 0x3e]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x3eu)))&0xffu);
  // 0x43f6e6: or al, 2
  { uint32_t r=(eax&0xffu)|0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x43f6e8: jmp 0x43f720
  goto L_0043f720;
L_0043f6ea:;
  // 0x43f6ea: fld dword ptr [edi + esi + 4]
  FPUSH((double)rt_f32(R32((uint32_t)(edi+esi+0x4u))));
  // 0x43f6ee: fcomp dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); rt_fcom(c, ST(0), v); FPOP(); }
  // 0x43f6f2: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw(c))&0xffffu);
  // 0x43f6f4: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x43f6f7: jne 0x43f723
  if ((fr!=0)) goto L_0043f723;
  // 0x43f6f9: fld dword ptr [esp + 0x10]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x43f6fd: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, ST(0), v); FPOP(); }
  // 0x43f703: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw(c))&0xffffu);
  // 0x43f705: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x43f708: jnp 0x43f71b
  if (!pf) goto L_0043f71b;
  // 0x43f70a: fld dword ptr [edi + esi + 4]
  FPUSH((double)rt_f32(R32((uint32_t)(edi+esi+0x4u))));
  // 0x43f70e: fld dword ptr [esp + 0x10]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x43f712: call 0x6635da
  esp-=4; W32(esp,0x43f717u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006635da(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x43f717: fstp dword ptr [edi + esi + 4]
  W32((uint32_t)(edi+esi+0x4u), rt_u32f((float)ST(0))); FPOP();
L_0043f71b:;
  // 0x43f71b: mov al, byte ptr [esi + 0x3e]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x3eu)))&0xffu);
  // 0x43f71e: or al, 1
  { uint32_t r=(eax&0xffu)|0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
L_0043f720:;
  // 0x43f720: mov byte ptr [esi + 0x3e], al
  W8((uint32_t)(esi+0x3eu),(eax&0xffu));
L_0043f723:;
  // 0x43f723: movsx esi, word ptr [esi + 0x38]
  esi=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0x38u)));
  // 0x43f727: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x43f729: jge 0x43f530
  if ((!((fr>>31)&1u))) goto L_0043f530;
  // 0x43f72f: mov al, byte ptr [ebx + 4]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebx+0x4u)))&0xffu);
  // 0x43f732: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x43f733: xor al, 1
  { uint32_t r=(eax&0xffu)^0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x43f735: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x43f736: mov byte ptr [ebx + 4], al
  W8((uint32_t)(ebx+0x4u),(eax&0xffu));
  // 0x43f739: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x43f73a: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x43f73d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0043f73e:;
  // 0x43f73e: mov al, byte ptr [ebx + 4]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebx+0x4u)))&0xffu);
  // 0x43f741: fstp st(0)
  ST(0)=ST(0); FPOP();
  // 0x43f743: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x43f744: xor al, 1
  { uint32_t r=(eax&0xffu)^0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x43f746: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x43f747: mov byte ptr [ebx + 4], al
  W8((uint32_t)(ebx+0x4u),(eax&0xffu));
  // 0x43f74a: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x43f74b: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x43f74e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0043f750(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x43f750: sub esp, 0x54
  { uint32_t a=esp, b=0x54u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x43f753: movsx edx, word ptr [ebx + 0x14]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ebx+0x14u)));
  // 0x43f757: mov eax, dword ptr [ebx + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x10u)));
  // 0x43f75a: mov ecx, dword ptr [ebx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0xcu)));
  // 0x43f75d: mov dword ptr [esp + 8], edx
  W32((uint32_t)(esp+0x8u),edx);
  // 0x43f761: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x43f762: movzx ebp, byte ptr [ebx + 4]
  ebp=(uint32_t)(R8((uint32_t)(ebx+0x4u)));
  // 0x43f766: fild dword ptr [esp + 0xc]
  FPUSH((double)(int32_t)R32((uint32_t)(esp+0xcu)));
  // 0x43f76a: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x43f76e: movsx eax, word ptr [ebx + 0x18]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ebx+0x18u)));
  // 0x43f772: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)ST(0))); FPOP();
  // 0x43f776: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x43f777: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x43f778: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x43f77c: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x43f780: lea ecx, [ebx + 0x38]
  ecx=(uint32_t)((uint32_t)(ebx+0x38u));
  // 0x43f783: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x43f784: fild dword ptr [esp + 0x18]
  FPUSH((double)(int32_t)R32((uint32_t)(esp+0x18u)));
  // 0x43f788: lea edx, [esp + 0x54]
  edx=(uint32_t)((uint32_t)(esp+0x54u));
  // 0x43f78c: mov edi, ebp
  edi=(uint32_t)(ebp);
  // 0x43f78e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x43f78f: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)ST(0))); FPOP();
  // 0x43f793: xor edi, 1
  { uint32_t r=edi^0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x43f796: call 0x678050
  esp-=4; W32(esp,0x43f79bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x43f79b: movsx esi, word ptr [ebx + 0x1e]
  esi=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ebx+0x1eu)));
  // 0x43f79f: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x43f7a2: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x43f7a4: jl 0x43f9ef
  if ((((fr>>31)&1u))) goto L_0043f9ef;
  // 0x43f7aa: fld dword ptr [esp + 0x18]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x43f7ae: shl ebp, 4
  { uint32_t n=0x4u, a=ebp, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); } }
  // 0x43f7b1: fmul dword ptr [esp + 0x64]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x64u))); ST(0)=ST(0)*v; }
  // 0x43f7b5: shl edi, 4
  { uint32_t n=0x4u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x43f7b8: fchs 
  ST(0)=-ST(0);
  // 0x43f7ba: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)ST(0))); FPOP();
  // 0x43f7be: mov edi, edi
  edi=(uint32_t)(edi);
L_0043f7c0:;
  // 0x43f7c0: fld dword ptr [esp + 0x1c]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x43f7c4: shl esi, 6
  { uint32_t n=0x6u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x43f7c7: add esi, 0x743fa0
  { uint32_t a=esi, b=0x743fa0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x43f7cd: fmul dword ptr [esi + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x34u))); ST(0)=ST(0)*v; }
  // 0x43f7d0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x43f7d1: lea eax, [esp + 0x24]
  eax=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x43f7d5: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)ST(0))); FPOP();
  // 0x43f7d8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x43f7d9: call 0x60bb40
  esp-=4; W32(esp,0x43f7deu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060bb40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x43f7de: fld dword ptr [esp + 0x58]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x58u))));
  // 0x43f7e2: fadd dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); ST(0)=ST(0)+v; }
  // 0x43f7e6: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x43f7e9: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)ST(0))); FPOP();
  // 0x43f7ed: fld dword ptr [esp + 0x54]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x54u))));
  // 0x43f7f1: fadd dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); ST(0)=ST(0)+v; }
  // 0x43f7f5: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)ST(0))); FPOP();
  // 0x43f7f9: fld dword ptr [esp + 0x58]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x58u))));
  // 0x43f7fd: fadd dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); ST(0)=ST(0)+v; }
  // 0x43f801: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)ST(0))); FPOP();
  // 0x43f805: fld dword ptr [esp + 0x5c]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x5cu))));
  // 0x43f809: fadd dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); ST(0)=ST(0)+v; }
  // 0x43f80d: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)ST(0))); FPOP();
  // 0x43f811: fld dword ptr [esp + 0x20]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x43f815: fmul dword ptr [esp + 0x64]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x64u))); ST(0)=ST(0)*v; }
  // 0x43f819: fld dword ptr [esp + 0x24]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x43f81d: fmul dword ptr [esp + 0x64]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x64u))); ST(0)=ST(0)*v; }
  // 0x43f821: fld dword ptr [esp + 0x28]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x43f825: fmul dword ptr [esp + 0x64]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x64u))); ST(0)=ST(0)*v; }
  // 0x43f829: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)ST(0))); FPOP();
  // 0x43f82d: fld dword ptr [esp + 0x2c]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x43f831: fmul dword ptr [esp + 0x64]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x64u))); ST(0)=ST(0)*v; }
  // 0x43f835: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)ST(0))); FPOP();
  // 0x43f839: fld dword ptr [esp + 0x14]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x43f83d: fmul dword ptr [esi + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x20u))); ST(0)=ST(0)*v; }
  // 0x43f840: fld dword ptr [esp + 0x14]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x43f844: fmul dword ptr [esi + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x24u))); ST(0)=ST(0)*v; }
  // 0x43f847: fstp dword ptr [esp + 0x44]
  W32((uint32_t)(esp+0x44u), rt_u32f((float)ST(0))); FPOP();
  // 0x43f84b: fld dword ptr [esp + 0x14]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x43f84f: fmul dword ptr [esi + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x28u))); ST(0)=ST(0)*v; }
  // 0x43f852: fstp dword ptr [esp + 0x48]
  W32((uint32_t)(esp+0x48u), rt_u32f((float)ST(0))); FPOP();
  // 0x43f856: fld dword ptr [esp + 0x14]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x43f85a: fmul dword ptr [esi + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x2cu))); ST(0)=ST(0)*v; }
  // 0x43f85d: fstp dword ptr [esp + 0x4c]
  W32((uint32_t)(esp+0x4cu), rt_u32f((float)ST(0))); FPOP();
  // 0x43f861: fadd st(2)
  { double v=ST(2); ST(0)=ST(0)+v; }
  // 0x43f863: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)ST(0))); FPOP();
  // 0x43f867: fld dword ptr [esp + 0x44]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x44u))));
  // 0x43f86b: fadd st(1)
  { double v=ST(1); ST(0)=ST(0)+v; }
  // 0x43f86d: fstp st(2)
  ST(2)=ST(0); FPOP();
  // 0x43f86f: fstp st(0)
  ST(0)=ST(0); FPOP();
  // 0x43f871: fld dword ptr [esp + 0x48]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x48u))));
  // 0x43f875: fadd dword ptr [esp + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x38u))); ST(0)=ST(0)+v; }
  // 0x43f879: fld dword ptr [esp + 0x4c]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x4cu))));
  // 0x43f87d: fadd dword ptr [esp + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x3cu))); ST(0)=ST(0)+v; }
  // 0x43f881: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)ST(0))); FPOP();
  // 0x43f885: fld dword ptr [esp + 0x30]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x43f889: fadd dword ptr [esi + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x20u))); ST(0)=ST(0)+v; }
  // 0x43f88c: fstp dword ptr [esi + 0x20]
  W32((uint32_t)(esi+0x20u), rt_u32f((float)ST(0))); FPOP();
  // 0x43f88f: fxch st(1)
  { double v=ST(0); ST(0)=ST(1); ST(1)=v; }
  // 0x43f891: fadd dword ptr [esi + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x24u))); ST(0)=ST(0)+v; }
  // 0x43f894: fstp dword ptr [esi + 0x24]
  W32((uint32_t)(esi+0x24u), rt_u32f((float)ST(0))); FPOP();
  // 0x43f897: fadd dword ptr [esi + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x28u))); ST(0)=ST(0)+v; }
  // 0x43f89a: fstp dword ptr [esi + 0x28]
  W32((uint32_t)(esi+0x28u), rt_u32f((float)ST(0))); FPOP();
  // 0x43f89d: fld dword ptr [esp + 0x3c]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x3cu))));
  // 0x43f8a1: fadd dword ptr [esi + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x2cu))); ST(0)=ST(0)+v; }
  // 0x43f8a4: fstp dword ptr [esi + 0x2c]
  W32((uint32_t)(esi+0x2cu), rt_u32f((float)ST(0))); FPOP();
  // 0x43f8a7: fld dword ptr [esp + 0x64]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x64u))));
  // 0x43f8ab: fmul dword ptr [esi + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x20u))); ST(0)=ST(0)*v; }
  // 0x43f8ae: fld dword ptr [esp + 0x64]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x64u))));
  // 0x43f8b2: fmul dword ptr [esi + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x24u))); ST(0)=ST(0)*v; }
  // 0x43f8b5: fld dword ptr [esp + 0x64]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x64u))));
  // 0x43f8b9: fmul dword ptr [esi + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x28u))); ST(0)=ST(0)*v; }
  // 0x43f8bc: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)ST(0))); FPOP();
  // 0x43f8c0: fld dword ptr [esp + 0x64]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x64u))));
  // 0x43f8c4: fmul dword ptr [esi + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x2cu))); ST(0)=ST(0)*v; }
  // 0x43f8c7: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)ST(0))); FPOP();
  // 0x43f8cb: fxch st(1)
  { double v=ST(0); ST(0)=ST(1); ST(1)=v; }
  // 0x43f8cd: fadd dword ptr [esi + ebp]
  { double v=(double)rt_f32(R32((uint32_t)(esi+ebp))); ST(0)=ST(0)+v; }
  // 0x43f8d0: fstp dword ptr [edi + esi]
  W32((uint32_t)(edi+esi), rt_u32f((float)ST(0))); FPOP();
  // 0x43f8d3: fadd dword ptr [esi + ebp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+ebp+0x4u))); ST(0)=ST(0)+v; }
  // 0x43f8d7: fstp dword ptr [edi + esi + 4]
  W32((uint32_t)(edi+esi+0x4u), rt_u32f((float)ST(0))); FPOP();
  // 0x43f8db: fld dword ptr [esp + 0x38]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x38u))));
  // 0x43f8df: fadd dword ptr [esi + ebp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+ebp+0x8u))); ST(0)=ST(0)+v; }
  // 0x43f8e3: fstp dword ptr [edi + esi + 8]
  W32((uint32_t)(edi+esi+0x8u), rt_u32f((float)ST(0))); FPOP();
  // 0x43f8e7: fld dword ptr [esp + 0x3c]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x3cu))));
  // 0x43f8eb: fadd dword ptr [esi + ebp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esi+ebp+0xcu))); ST(0)=ST(0)+v; }
  // 0x43f8ef: fstp dword ptr [edi + esi + 0xc]
  W32((uint32_t)(edi+esi+0xcu), rt_u32f((float)ST(0))); FPOP();
  // 0x43f8f3: mov byte ptr [esi + 0x3e], 0
  W8((uint32_t)(esi+0x3eu),0x0u);
  // 0x43f8f7: fld dword ptr [edi + esi]
  FPUSH((double)rt_f32(R32((uint32_t)(edi+esi))));
  // 0x43f8fa: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, ST(0), v); FPOP(); }
  // 0x43f900: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw(c))&0xffffu);
  // 0x43f902: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x43f905: jp 0x43f934
  if (pf) goto L_0043f934;
  // 0x43f907: fld dword ptr [esp + 0xc]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x43f90b: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, ST(0), v); FPOP(); }
  // 0x43f911: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw(c))&0xffffu);
  // 0x43f913: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x43f916: jnp 0x43f92d
  if (!pf) goto L_0043f92d;
  // 0x43f918: fld dword ptr [edi + esi]
  FPUSH((double)rt_f32(R32((uint32_t)(edi+esi))));
  // 0x43f91b: fchs 
  ST(0)=-ST(0);
  // 0x43f91d: fld dword ptr [esp + 0xc]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x43f921: call 0x6635da
  esp-=4; W32(esp,0x43f926u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006635da(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x43f926: fsubr dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); ST(0)=v-ST(0); }
  // 0x43f92a: fstp dword ptr [edi + esi]
  W32((uint32_t)(edi+esi), rt_u32f((float)ST(0))); FPOP();
L_0043f92d:;
  // 0x43f92d: mov al, byte ptr [esi + 0x3e]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x3eu)))&0xffu);
  // 0x43f930: or al, 8
  { uint32_t r=(eax&0xffu)|0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x43f932: jmp 0x43f967
  goto L_0043f967;
L_0043f934:;
  // 0x43f934: fld dword ptr [edi + esi]
  FPUSH((double)rt_f32(R32((uint32_t)(edi+esi))));
  // 0x43f937: fcomp dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); rt_fcom(c, ST(0), v); FPOP(); }
  // 0x43f93b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw(c))&0xffffu);
  // 0x43f93d: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x43f940: jne 0x43f96a
  if ((fr!=0)) goto L_0043f96a;
  // 0x43f942: fld dword ptr [esp + 0xc]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x43f946: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, ST(0), v); FPOP(); }
  // 0x43f94c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw(c))&0xffffu);
  // 0x43f94e: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x43f951: jnp 0x43f962
  if (!pf) goto L_0043f962;
  // 0x43f953: fld dword ptr [edi + esi]
  FPUSH((double)rt_f32(R32((uint32_t)(edi+esi))));
  // 0x43f956: fld dword ptr [esp + 0xc]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x43f95a: call 0x6635da
  esp-=4; W32(esp,0x43f95fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006635da(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x43f95f: fstp dword ptr [edi + esi]
  W32((uint32_t)(edi+esi), rt_u32f((float)ST(0))); FPOP();
L_0043f962:;
  // 0x43f962: mov al, byte ptr [esi + 0x3e]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x3eu)))&0xffu);
  // 0x43f965: or al, 4
  { uint32_t r=(eax&0xffu)|0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
L_0043f967:;
  // 0x43f967: mov byte ptr [esi + 0x3e], al
  W8((uint32_t)(esi+0x3eu),(eax&0xffu));
L_0043f96a:;
  // 0x43f96a: fld dword ptr [edi + esi + 4]
  FPUSH((double)rt_f32(R32((uint32_t)(edi+esi+0x4u))));
  // 0x43f96e: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, ST(0), v); FPOP(); }
  // 0x43f974: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw(c))&0xffffu);
  // 0x43f976: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x43f979: jp 0x43f9aa
  if (pf) goto L_0043f9aa;
  // 0x43f97b: fld dword ptr [esp + 0x10]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x43f97f: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, ST(0), v); FPOP(); }
  // 0x43f985: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw(c))&0xffffu);
  // 0x43f987: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x43f98a: jnp 0x43f9a3
  if (!pf) goto L_0043f9a3;
  // 0x43f98c: fld dword ptr [edi + esi + 4]
  FPUSH((double)rt_f32(R32((uint32_t)(edi+esi+0x4u))));
  // 0x43f990: fchs 
  ST(0)=-ST(0);
  // 0x43f992: fld dword ptr [esp + 0x10]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x43f996: call 0x6635da
  esp-=4; W32(esp,0x43f99bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006635da(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x43f99b: fsubr dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); ST(0)=v-ST(0); }
  // 0x43f99f: fstp dword ptr [edi + esi + 4]
  W32((uint32_t)(edi+esi+0x4u), rt_u32f((float)ST(0))); FPOP();
L_0043f9a3:;
  // 0x43f9a3: mov al, byte ptr [esi + 0x3e]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x3eu)))&0xffu);
  // 0x43f9a6: or al, 2
  { uint32_t r=(eax&0xffu)|0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x43f9a8: jmp 0x43f9e0
  goto L_0043f9e0;
L_0043f9aa:;
  // 0x43f9aa: fld dword ptr [edi + esi + 4]
  FPUSH((double)rt_f32(R32((uint32_t)(edi+esi+0x4u))));
  // 0x43f9ae: fcomp dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); rt_fcom(c, ST(0), v); FPOP(); }
  // 0x43f9b2: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw(c))&0xffffu);
  // 0x43f9b4: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x43f9b7: jne 0x43f9e3
  if ((fr!=0)) goto L_0043f9e3;
  // 0x43f9b9: fld dword ptr [esp + 0x10]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x43f9bd: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, ST(0), v); FPOP(); }
  // 0x43f9c3: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw(c))&0xffffu);
  // 0x43f9c5: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x43f9c8: jnp 0x43f9db
  if (!pf) goto L_0043f9db;
  // 0x43f9ca: fld dword ptr [edi + esi + 4]
  FPUSH((double)rt_f32(R32((uint32_t)(edi+esi+0x4u))));
  // 0x43f9ce: fld dword ptr [esp + 0x10]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x43f9d2: call 0x6635da
  esp-=4; W32(esp,0x43f9d7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006635da(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x43f9d7: fstp dword ptr [edi + esi + 4]
  W32((uint32_t)(edi+esi+0x4u), rt_u32f((float)ST(0))); FPOP();
L_0043f9db:;
  // 0x43f9db: mov al, byte ptr [esi + 0x3e]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x3eu)))&0xffu);
  // 0x43f9de: or al, 1
  { uint32_t r=(eax&0xffu)|0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
L_0043f9e0:;
  // 0x43f9e0: mov byte ptr [esi + 0x3e], al
  W8((uint32_t)(esi+0x3eu),(eax&0xffu));
L_0043f9e3:;
  // 0x43f9e3: movsx esi, word ptr [esi + 0x38]
  esi=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0x38u)));
  // 0x43f9e7: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x43f9e9: jge 0x43f7c0
  if ((!((fr>>31)&1u))) goto L_0043f7c0;
L_0043f9ef:;
  // 0x43f9ef: mov al, byte ptr [ebx + 4]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebx+0x4u)))&0xffu);
  // 0x43f9f2: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x43f9f3: xor al, 1
  { uint32_t r=(eax&0xffu)^0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x43f9f5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x43f9f6: mov byte ptr [ebx + 4], al
  W8((uint32_t)(ebx+0x4u),(eax&0xffu));
  // 0x43f9f9: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x43f9fa: add esp, 0x54
  { uint32_t a=esp, b=0x54u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x43f9fd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0043fa20(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x43fa20: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x43fa21: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x43fa23: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x43fa26: sub esp, 0x78
  { uint32_t a=esp, b=0x78u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x43fa29: mov ecx, dword ptr [ebx + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x10u)));
  // 0x43fa2c: mov edx, dword ptr [ebx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebx+0xcu)));
  // 0x43fa2f: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x43fa33: movsx ecx, word ptr [ebx + 0x14]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ebx+0x14u)));
  // 0x43fa37: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
  // 0x43fa3b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x43fa3c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x43fa3d: movzx edi, byte ptr [ebx + 4]
  edi=(uint32_t)(R8((uint32_t)(ebx+0x4u)));
  // 0x43fa41: fild dword ptr [esp + 0x1c]
  FPUSH((double)(int32_t)R32((uint32_t)(esp+0x1cu)));
  // 0x43fa45: mov dword ptr [esp + 0x18], edx
  W32((uint32_t)(esp+0x18u),edx);
  // 0x43fa49: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)ST(0))); FPOP();
  // 0x43fa4d: movsx edx, word ptr [ebx + 0x18]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ebx+0x18u)));
  // 0x43fa51: mov dword ptr [esp + 0x1c], edx
  W32((uint32_t)(esp+0x1cu),edx);
  // 0x43fa55: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x43fa57: xor ecx, 1
  { uint32_t r=ecx^0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x43fa5a: fild dword ptr [esp + 0x1c]
  FPUSH((double)(int32_t)R32((uint32_t)(esp+0x1cu)));
  // 0x43fa5e: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
  // 0x43fa62: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x43fa64: and eax, 0xf0
  { uint32_t r=eax&0xf0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x43fa69: and ecx, 0xf
  { uint32_t r=ecx&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x43fa6c: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)ST(0))); FPOP();
  // 0x43fa70: mov dword ptr [esp + 0x2c], eax
  W32((uint32_t)(esp+0x2cu),eax);
  // 0x43fa74: lea eax, [ebx + 0x48]
  eax=(uint32_t)((uint32_t)(ebx+0x48u));
  // 0x43fa77: mov dword ptr [esp + 0x28], ecx
  W32((uint32_t)(esp+0x28u),ecx);
  // 0x43fa7b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x43fa7c: lea ecx, [esp + 0x54]
  ecx=(uint32_t)((uint32_t)(esp+0x54u));
  // 0x43fa80: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x43fa81: call 0x678050
  esp-=4; W32(esp,0x43fa86u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x43fa86: mov edx, dword ptr [ebx + 0x54]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x54u)));
  // 0x43fa89: lea eax, [ebx + 0x38]
  eax=(uint32_t)((uint32_t)(ebx+0x38u));
  // 0x43fa8c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x43fa8d: lea ecx, [esp + 0x7c]
  ecx=(uint32_t)((uint32_t)(esp+0x7cu));
  // 0x43fa91: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x43fa92: mov dword ptr [esp + 0x34], edx
  W32((uint32_t)(esp+0x34u),edx);
  // 0x43fa96: call 0x678050
  esp-=4; W32(esp,0x43fa9bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x43fa9b: movsx esi, word ptr [ebx + 0x1e]
  esi=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ebx+0x1eu)));
  // 0x43fa9f: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x43faa2: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x43faa4: jl 0x43fdeb
  if ((((fr>>31)&1u))) goto L_0043fdeb;
  // 0x43faaa: fld dword ptr [esp + 0x18]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x43faae: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x43fab2: fmul dword ptr [ebp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x8u))); ST(0)=ST(0)*v; }
  // 0x43fab5: shl edi, 4
  { uint32_t n=0x4u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x43fab8: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x43fabb: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x43fabf: fchs 
  ST(0)=-ST(0);
  // 0x43fac1: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)ST(0))); FPOP();
  // 0x43fac5: jmp 0x43fad0
  goto L_0043fad0;
L_0043fad0:;
  // 0x43fad0: fld dword ptr [esp + 0x20]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x43fad4: shl esi, 6
  { uint32_t n=0x6u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x43fad7: add esi, 0x743fa0
  { uint32_t a=esi, b=0x743fa0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x43fadd: fmul dword ptr [esi + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x34u))); ST(0)=ST(0)*v; }
  // 0x43fae0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x43fae1: lea edx, [esp + 0x44]
  edx=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x43fae5: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)ST(0))); FPOP();
  // 0x43fae8: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x43fae9: call 0x60bb40
  esp-=4; W32(esp,0x43faeeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060bb40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x43faee: fld dword ptr [edi + esi]
  FPUSH((double)rt_f32(R32((uint32_t)(edi+esi))));
  // 0x43faf1: fsub dword ptr [esp + 0x58]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x58u))); ST(0)=ST(0)-v; }
  // 0x43faf5: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x43faf8: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)ST(0))); FPOP();
  // 0x43fafc: fld dword ptr [edi + esi + 4]
  FPUSH((double)rt_f32(R32((uint32_t)(edi+esi+0x4u))));
  // 0x43fb00: fsub dword ptr [esp + 0x54]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x54u))); ST(0)=ST(0)-v; }
  // 0x43fb04: fld dword ptr [edi + esi + 8]
  FPUSH((double)rt_f32(R32((uint32_t)(edi+esi+0x8u))));
  // 0x43fb08: fsub dword ptr [esp + 0x58]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x58u))); ST(0)=ST(0)-v; }
  // 0x43fb0c: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)ST(0))); FPOP();
  // 0x43fb10: fld dword ptr [edi + esi + 0xc]
  FPUSH((double)rt_f32(R32((uint32_t)(edi+esi+0xcu))));
  // 0x43fb14: fsub dword ptr [esp + 0x5c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x5cu))); ST(0)=ST(0)-v; }
  // 0x43fb18: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)ST(0))); FPOP();
  // 0x43fb1c: fld dword ptr [edi + esi]
  FPUSH((double)rt_f32(R32((uint32_t)(edi+esi))));
  // 0x43fb1f: fsub dword ptr [esp + 0x50]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x50u))); ST(0)=ST(0)-v; }
  // 0x43fb23: fld dword ptr [edi + esi + 4]
  FPUSH((double)rt_f32(R32((uint32_t)(edi+esi+0x4u))));
  // 0x43fb27: fsub dword ptr [esp + 0x54]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x54u))); ST(0)=ST(0)-v; }
  // 0x43fb2b: fld st(0)
  { double v=ST(0); FPUSH(v); }
  // 0x43fb2d: fmul st(1)
  { double v=ST(1); ST(0)=ST(0)*v; }
  // 0x43fb2f: fld st(2)
  { double v=ST(2); FPUSH(v); }
  // 0x43fb31: fmul st(3)
  { double v=ST(3); ST(0)=ST(0)*v; }
  // 0x43fb33: faddp st(1)
  ST(1)=ST(1)+ST(0); FPOP();
  // 0x43fb35: fsqrt 
  ST(0)=sqrt(ST(0));
  // 0x43fb37: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)ST(0))); FPOP();
  // 0x43fb3b: fstp st(0)
  ST(0)=ST(0); FPOP();
  // 0x43fb3d: fstp st(0)
  ST(0)=ST(0); FPOP();
  // 0x43fb3f: fld dword ptr [esp + 0x1c]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x43fb43: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, ST(0), v); FPOP(); }
  // 0x43fb49: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw(c))&0xffffu);
  // 0x43fb4b: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x43fb4e: jnp 0x43fba4
  if (!pf) goto L_0043fba4;
  // 0x43fb50: fld dword ptr [esp + 0x24]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x43fb54: fdiv dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); ST(0)=ST(0)/v; }
  // 0x43fb58: fld dword ptr [esp + 0x30]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x43fb5c: fmul st(1)
  { double v=ST(1); ST(0)=ST(0)*v; }
  // 0x43fb5e: fxch st(2)
  { double v=ST(0); ST(0)=ST(2); ST(2)=v; }
  // 0x43fb60: fmul st(1)
  { double v=ST(1); ST(0)=ST(0)*v; }
  // 0x43fb62: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)ST(0))); FPOP();
  // 0x43fb66: fld dword ptr [esp + 0x38]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x38u))));
  // 0x43fb6a: fmul st(1)
  { double v=ST(1); ST(0)=ST(0)*v; }
  // 0x43fb6c: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)ST(0))); FPOP();
  // 0x43fb70: fld dword ptr [esp + 0x40]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x40u))));
  // 0x43fb74: fadd st(2)
  { double v=ST(2); ST(0)=ST(0)+v; }
  // 0x43fb76: fstp dword ptr [esp + 0x40]
  W32((uint32_t)(esp+0x40u), rt_u32f((float)ST(0))); FPOP();
  // 0x43fb7a: fstp st(1)
  ST(1)=ST(0); FPOP();
  // 0x43fb7c: fstp st(0)
  ST(0)=ST(0); FPOP();
  // 0x43fb7e: fld dword ptr [esp + 0x44]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x44u))));
  // 0x43fb82: fadd dword ptr [esp + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x34u))); ST(0)=ST(0)+v; }
  // 0x43fb86: fstp dword ptr [esp + 0x44]
  W32((uint32_t)(esp+0x44u), rt_u32f((float)ST(0))); FPOP();
  // 0x43fb8a: fld dword ptr [esp + 0x48]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x48u))));
  // 0x43fb8e: fadd dword ptr [esp + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x38u))); ST(0)=ST(0)+v; }
  // 0x43fb92: fstp dword ptr [esp + 0x48]
  W32((uint32_t)(esp+0x48u), rt_u32f((float)ST(0))); FPOP();
  // 0x43fb96: fld dword ptr [esp + 0x4c]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x4cu))));
  // 0x43fb9a: fadd dword ptr [esp + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x3cu))); ST(0)=ST(0)+v; }
  // 0x43fb9e: fstp dword ptr [esp + 0x4c]
  W32((uint32_t)(esp+0x4cu), rt_u32f((float)ST(0))); FPOP();
  // 0x43fba2: jmp 0x43fba6
  goto L_0043fba6;
L_0043fba4:;
  // 0x43fba4: fstp st(0)
  ST(0)=ST(0); FPOP();
L_0043fba6:;
  // 0x43fba6: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x43fbaa: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x43fbac: je 0x43fbde
  if ((fr==0)) goto L_0043fbde;
  // 0x43fbae: fld dword ptr [esp + 0x70]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x70u))));
  // 0x43fbb2: fadd dword ptr [esp + 0x40]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x40u))); ST(0)=ST(0)+v; }
  // 0x43fbb6: fstp dword ptr [esp + 0x40]
  W32((uint32_t)(esp+0x40u), rt_u32f((float)ST(0))); FPOP();
  // 0x43fbba: fld dword ptr [esp + 0x74]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x74u))));
  // 0x43fbbe: fadd dword ptr [esp + 0x44]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x44u))); ST(0)=ST(0)+v; }
  // 0x43fbc2: fstp dword ptr [esp + 0x44]
  W32((uint32_t)(esp+0x44u), rt_u32f((float)ST(0))); FPOP();
  // 0x43fbc6: fld dword ptr [esp + 0x78]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x78u))));
  // 0x43fbca: fadd dword ptr [esp + 0x48]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x48u))); ST(0)=ST(0)+v; }
  // 0x43fbce: fstp dword ptr [esp + 0x48]
  W32((uint32_t)(esp+0x48u), rt_u32f((float)ST(0))); FPOP();
  // 0x43fbd2: fld dword ptr [esp + 0x7c]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x7cu))));
  // 0x43fbd6: fadd dword ptr [esp + 0x4c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4cu))); ST(0)=ST(0)+v; }
  // 0x43fbda: fstp dword ptr [esp + 0x4c]
  W32((uint32_t)(esp+0x4cu), rt_u32f((float)ST(0))); FPOP();
L_0043fbde:;
  // 0x43fbde: fld dword ptr [esp + 0x40]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x40u))));
  // 0x43fbe2: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x43fbe6: fmul dword ptr [ebp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x8u))); ST(0)=ST(0)*v; }
  // 0x43fbe9: fld dword ptr [esp + 0x44]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x44u))));
  // 0x43fbed: fmul dword ptr [ebp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x8u))); ST(0)=ST(0)*v; }
  // 0x43fbf0: fld dword ptr [esp + 0x48]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x48u))));
  // 0x43fbf4: fmul dword ptr [ebp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x8u))); ST(0)=ST(0)*v; }
  // 0x43fbf7: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)ST(0))); FPOP();
  // 0x43fbfb: fld dword ptr [esp + 0x4c]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x4cu))));
  // 0x43fbff: fmul dword ptr [ebp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x8u))); ST(0)=ST(0)*v; }
  // 0x43fc02: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)ST(0))); FPOP();
  // 0x43fc06: fld dword ptr [esp + 0x18]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x43fc0a: fmul dword ptr [esi + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x20u))); ST(0)=ST(0)*v; }
  // 0x43fc0d: fld dword ptr [esp + 0x18]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x43fc11: fmul dword ptr [esi + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x24u))); ST(0)=ST(0)*v; }
  // 0x43fc14: fstp dword ptr [esp + 0x64]
  W32((uint32_t)(esp+0x64u), rt_u32f((float)ST(0))); FPOP();
  // 0x43fc18: fld dword ptr [esp + 0x18]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x43fc1c: fmul dword ptr [esi + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x28u))); ST(0)=ST(0)*v; }
  // 0x43fc1f: fstp dword ptr [esp + 0x68]
  W32((uint32_t)(esp+0x68u), rt_u32f((float)ST(0))); FPOP();
  // 0x43fc23: fld dword ptr [esp + 0x18]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x43fc27: fmul dword ptr [esi + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x2cu))); ST(0)=ST(0)*v; }
  // 0x43fc2a: fstp dword ptr [esp + 0x6c]
  W32((uint32_t)(esp+0x6cu), rt_u32f((float)ST(0))); FPOP();
  // 0x43fc2e: fadd st(2)
  { double v=ST(2); ST(0)=ST(0)+v; }
  // 0x43fc30: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)ST(0))); FPOP();
  // 0x43fc34: fld dword ptr [esp + 0x64]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x64u))));
  // 0x43fc38: fadd st(1)
  { double v=ST(1); ST(0)=ST(0)+v; }
  // 0x43fc3a: fstp st(2)
  ST(2)=ST(0); FPOP();
  // 0x43fc3c: fstp st(0)
  ST(0)=ST(0); FPOP();
  // 0x43fc3e: fld dword ptr [esp + 0x68]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x68u))));
  // 0x43fc42: fadd dword ptr [esp + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x38u))); ST(0)=ST(0)+v; }
  // 0x43fc46: fld dword ptr [esp + 0x6c]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x6cu))));
  // 0x43fc4a: fadd dword ptr [esp + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x3cu))); ST(0)=ST(0)+v; }
  // 0x43fc4e: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)ST(0))); FPOP();
  // 0x43fc52: fld dword ptr [esp + 0x30]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x43fc56: fadd dword ptr [esi + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x20u))); ST(0)=ST(0)+v; }
  // 0x43fc59: fstp dword ptr [esi + 0x20]
  W32((uint32_t)(esi+0x20u), rt_u32f((float)ST(0))); FPOP();
  // 0x43fc5c: fxch st(1)
  { double v=ST(0); ST(0)=ST(1); ST(1)=v; }
  // 0x43fc5e: fadd dword ptr [esi + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x24u))); ST(0)=ST(0)+v; }
  // 0x43fc61: fstp dword ptr [esi + 0x24]
  W32((uint32_t)(esi+0x24u), rt_u32f((float)ST(0))); FPOP();
  // 0x43fc64: fadd dword ptr [esi + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x28u))); ST(0)=ST(0)+v; }
  // 0x43fc67: fstp dword ptr [esi + 0x28]
  W32((uint32_t)(esi+0x28u), rt_u32f((float)ST(0))); FPOP();
  // 0x43fc6a: fld dword ptr [esp + 0x3c]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x3cu))));
  // 0x43fc6e: fadd dword ptr [esi + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x2cu))); ST(0)=ST(0)+v; }
  // 0x43fc71: fstp dword ptr [esi + 0x2c]
  W32((uint32_t)(esi+0x2cu), rt_u32f((float)ST(0))); FPOP();
  // 0x43fc74: fld dword ptr [ebp + 8]
  FPUSH((double)rt_f32(R32((uint32_t)(ebp+0x8u))));
  // 0x43fc77: fmul dword ptr [esi + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x20u))); ST(0)=ST(0)*v; }
  // 0x43fc7a: fld dword ptr [ebp + 8]
  FPUSH((double)rt_f32(R32((uint32_t)(ebp+0x8u))));
  // 0x43fc7d: fmul dword ptr [esi + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x24u))); ST(0)=ST(0)*v; }
  // 0x43fc80: fld dword ptr [ebp + 8]
  FPUSH((double)rt_f32(R32((uint32_t)(ebp+0x8u))));
  // 0x43fc83: fmul dword ptr [esi + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x28u))); ST(0)=ST(0)*v; }
  // 0x43fc86: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)ST(0))); FPOP();
  // 0x43fc8a: fld dword ptr [ebp + 8]
  FPUSH((double)rt_f32(R32((uint32_t)(ebp+0x8u))));
  // 0x43fc8d: fmul dword ptr [esi + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x2cu))); ST(0)=ST(0)*v; }
  // 0x43fc90: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)ST(0))); FPOP();
  // 0x43fc94: fxch st(1)
  { double v=ST(0); ST(0)=ST(1); ST(1)=v; }
  // 0x43fc96: fadd dword ptr [edi + esi]
  { double v=(double)rt_f32(R32((uint32_t)(edi+esi))); ST(0)=ST(0)+v; }
  // 0x43fc99: fstp dword ptr [ecx + esi]
  W32((uint32_t)(ecx+esi), rt_u32f((float)ST(0))); FPOP();
  // 0x43fc9c: fadd dword ptr [edi + esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+esi+0x4u))); ST(0)=ST(0)+v; }
  // 0x43fca0: fstp dword ptr [ecx + esi + 4]
  W32((uint32_t)(ecx+esi+0x4u), rt_u32f((float)ST(0))); FPOP();
  // 0x43fca4: fld dword ptr [esp + 0x38]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x38u))));
  // 0x43fca8: fadd dword ptr [edi + esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+esi+0x8u))); ST(0)=ST(0)+v; }
  // 0x43fcac: fstp dword ptr [ecx + esi + 8]
  W32((uint32_t)(ecx+esi+0x8u), rt_u32f((float)ST(0))); FPOP();
  // 0x43fcb0: fld dword ptr [esp + 0x3c]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x3cu))));
  // 0x43fcb4: fadd dword ptr [edi + esi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(edi+esi+0xcu))); ST(0)=ST(0)+v; }
  // 0x43fcb8: fstp dword ptr [ecx + esi + 0xc]
  W32((uint32_t)(ecx+esi+0xcu), rt_u32f((float)ST(0))); FPOP();
  // 0x43fcbc: mov byte ptr [esi + 0x3e], 0
  W8((uint32_t)(esi+0x3eu),0x0u);
  // 0x43fcc0: fld dword ptr [ecx + esi]
  FPUSH((double)rt_f32(R32((uint32_t)(ecx+esi))));
  // 0x43fcc3: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, ST(0), v); FPOP(); }
  // 0x43fcc9: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw(c))&0xffffu);
  // 0x43fccb: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x43fcce: jp 0x43fd03
  if (pf) goto L_0043fd03;
  // 0x43fcd0: fld dword ptr [esp + 0x10]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x43fcd4: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, ST(0), v); FPOP(); }
  // 0x43fcda: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw(c))&0xffffu);
  // 0x43fcdc: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x43fcdf: jnp 0x43fcfc
  if (!pf) goto L_0043fcfc;
  // 0x43fce1: fld dword ptr [ecx + esi]
  FPUSH((double)rt_f32(R32((uint32_t)(ecx+esi))));
  // 0x43fce4: fchs 
  ST(0)=-ST(0);
  // 0x43fce6: fld dword ptr [esp + 0x10]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x43fcea: call 0x6635da
  esp-=4; W32(esp,0x43fcefu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006635da(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x43fcef: fsubr dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); ST(0)=v-ST(0); }
  // 0x43fcf3: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x43fcf7: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x43fcf9: fstp dword ptr [eax + esi]
  W32((uint32_t)(eax+esi), rt_u32f((float)ST(0))); FPOP();
L_0043fcfc:;
  // 0x43fcfc: mov al, byte ptr [esi + 0x3e]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x3eu)))&0xffu);
  // 0x43fcff: or al, 8
  { uint32_t r=(eax&0xffu)|0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x43fd01: jmp 0x43fd3a
  goto L_0043fd3a;
L_0043fd03:;
  // 0x43fd03: fld dword ptr [ecx + esi]
  FPUSH((double)rt_f32(R32((uint32_t)(ecx+esi))));
  // 0x43fd06: fcomp dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); rt_fcom(c, ST(0), v); FPOP(); }
  // 0x43fd0a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw(c))&0xffffu);
  // 0x43fd0c: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x43fd0f: jne 0x43fd3d
  if ((fr!=0)) goto L_0043fd3d;
  // 0x43fd11: fld dword ptr [esp + 0x10]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x43fd15: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, ST(0), v); FPOP(); }
  // 0x43fd1b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw(c))&0xffffu);
  // 0x43fd1d: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x43fd20: jnp 0x43fd35
  if (!pf) goto L_0043fd35;
  // 0x43fd22: fld dword ptr [ecx + esi]
  FPUSH((double)rt_f32(R32((uint32_t)(ecx+esi))));
  // 0x43fd25: fld dword ptr [esp + 0x10]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x43fd29: call 0x6635da
  esp-=4; W32(esp,0x43fd2eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006635da(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x43fd2e: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x43fd32: fstp dword ptr [ecx + esi]
  W32((uint32_t)(ecx+esi), rt_u32f((float)ST(0))); FPOP();
L_0043fd35:;
  // 0x43fd35: mov al, byte ptr [esi + 0x3e]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x3eu)))&0xffu);
  // 0x43fd38: or al, 4
  { uint32_t r=(eax&0xffu)|0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
L_0043fd3a:;
  // 0x43fd3a: mov byte ptr [esi + 0x3e], al
  W8((uint32_t)(esi+0x3eu),(eax&0xffu));
L_0043fd3d:;
  // 0x43fd3d: fld dword ptr [ecx + esi + 4]
  FPUSH((double)rt_f32(R32((uint32_t)(ecx+esi+0x4u))));
  // 0x43fd41: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, ST(0), v); FPOP(); }
  // 0x43fd47: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw(c))&0xffffu);
  // 0x43fd49: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x43fd4c: jp 0x43fd81
  if (pf) goto L_0043fd81;
  // 0x43fd4e: fld dword ptr [esp + 0x14]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x43fd52: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, ST(0), v); FPOP(); }
  // 0x43fd58: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw(c))&0xffffu);
  // 0x43fd5a: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x43fd5d: jnp 0x43fd7a
  if (!pf) goto L_0043fd7a;
  // 0x43fd5f: fld dword ptr [ecx + esi + 4]
  FPUSH((double)rt_f32(R32((uint32_t)(ecx+esi+0x4u))));
  // 0x43fd63: fchs 
  ST(0)=-ST(0);
  // 0x43fd65: fld dword ptr [esp + 0x14]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x43fd69: call 0x6635da
  esp-=4; W32(esp,0x43fd6eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006635da(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x43fd6e: fsubr dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); ST(0)=v-ST(0); }
  // 0x43fd72: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x43fd76: fstp dword ptr [edx + esi + 4]
  W32((uint32_t)(edx+esi+0x4u), rt_u32f((float)ST(0))); FPOP();
L_0043fd7a:;
  // 0x43fd7a: mov al, byte ptr [esi + 0x3e]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x3eu)))&0xffu);
  // 0x43fd7d: or al, 2
  { uint32_t r=(eax&0xffu)|0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x43fd7f: jmp 0x43fdbb
  goto L_0043fdbb;
L_0043fd81:;
  // 0x43fd81: fld dword ptr [ecx + esi + 4]
  FPUSH((double)rt_f32(R32((uint32_t)(ecx+esi+0x4u))));
  // 0x43fd85: fcomp dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); rt_fcom(c, ST(0), v); FPOP(); }
  // 0x43fd89: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw(c))&0xffffu);
  // 0x43fd8b: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x43fd8e: jne 0x43fdbe
  if ((fr!=0)) goto L_0043fdbe;
  // 0x43fd90: fld dword ptr [esp + 0x14]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x43fd94: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, ST(0), v); FPOP(); }
  // 0x43fd9a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw(c))&0xffffu);
  // 0x43fd9c: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x43fd9f: jnp 0x43fdb6
  if (!pf) goto L_0043fdb6;
  // 0x43fda1: fld dword ptr [ecx + esi + 4]
  FPUSH((double)rt_f32(R32((uint32_t)(ecx+esi+0x4u))));
  // 0x43fda5: fld dword ptr [esp + 0x14]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x43fda9: call 0x6635da
  esp-=4; W32(esp,0x43fdaeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006635da(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x43fdae: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x43fdb2: fstp dword ptr [eax + esi + 4]
  W32((uint32_t)(eax+esi+0x4u), rt_u32f((float)ST(0))); FPOP();
L_0043fdb6:;
  // 0x43fdb6: mov al, byte ptr [esi + 0x3e]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x3eu)))&0xffu);
  // 0x43fdb9: or al, 1
  { uint32_t r=(eax&0xffu)|0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
L_0043fdbb:;
  // 0x43fdbb: mov byte ptr [esi + 0x3e], al
  W8((uint32_t)(esi+0x3eu),(eax&0xffu));
L_0043fdbe:;
  // 0x43fdbe: mov eax, dword ptr [esp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x43fdc2: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x43fdc4: je 0x43fddf
  if ((fr==0)) goto L_0043fddf;
  // 0x43fdc6: fld dword ptr [esp + 0x1c]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x43fdca: fcomp dword ptr [esi + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x30u))); rt_fcom(c, ST(0), v); FPOP(); }
  // 0x43fdcd: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw(c))&0xffffu);
  // 0x43fdcf: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x43fdd2: jp 0x43fddf
  if (pf) goto L_0043fddf;
  // 0x43fdd4: mov al, byte ptr [esi + 0x3e]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x3eu)))&0xffu);
  // 0x43fdd7: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x43fdd9: jne 0x43fddf
  if ((fr!=0)) goto L_0043fddf;
  // 0x43fddb: mov byte ptr [esi + 0x3e], 0x10
  W8((uint32_t)(esi+0x3eu),0x10u);
L_0043fddf:;
  // 0x43fddf: movsx esi, word ptr [esi + 0x38]
  esi=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0x38u)));
  // 0x43fde3: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x43fde5: jge 0x43fad0
  if ((!((fr>>31)&1u))) goto L_0043fad0;
L_0043fdeb:;
  // 0x43fdeb: mov al, byte ptr [ebx + 4]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebx+0x4u)))&0xffu);
  // 0x43fdee: xor al, 1
  { uint32_t r=(eax&0xffu)^0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x43fdf0: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x43fdf1: mov byte ptr [ebx + 4], al
  W8((uint32_t)(ebx+0x4u),(eax&0xffu));
  // 0x43fdf4: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x43fdf5: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x43fdf7: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x43fdf8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0043fe00(CPU *c) {
  uint32_t ft0=c->ftop; double y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x43fe00: sub esp, 0x8c
  { uint32_t a=esp, b=0x8cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x43fe06: mov eax, dword ptr [esp + 0x90]
  eax=(uint32_t)(R32((uint32_t)(esp+0x90u)));
  // 0x43fe0d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x43fe0e: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x43fe0f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x43fe10: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x43fe11: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x43fe12: lea ecx, [esp + 0x60]
  ecx=(uint32_t)((uint32_t)(esp+0x60u));
  // 0x43fe16: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x43fe17: call 0x678050
  esp-=4; W32(esp,0x43fe1cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x43fe1c: mov edx, dword ptr [esp + 0xac]
  edx=(uint32_t)(R32((uint32_t)(esp+0xacu)));
  // 0x43fe23: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x43fe24: lea eax, [esp + 0x78]
  eax=(uint32_t)((uint32_t)(esp+0x78u));
  // 0x43fe28: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x43fe29: call 0x678050
  esp-=4; W32(esp,0x43fe2eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x43fe2e: mov ecx, dword ptr [esp + 0xb8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xb8u)));
  // 0x43fe35: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x43fe36: lea edx, [esp + 0x90]
  edx=(uint32_t)((uint32_t)(esp+0x90u));
  // 0x43fe3d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x43fe3e: call 0x678050
  esp-=4; W32(esp,0x43fe43u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x43fe43: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x43fe46: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x43fe48: mov dword ptr [esp + 0x10], ebp
  W32((uint32_t)(esp+0x10u),ebp);
  // 0x43fe4c: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_0043fe50:;
  // 0x43fe50: cmp ebp, 0x30
  { uint32_t a=ebp, b=0x30u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x43fe53: jge 0x43fe9f
  if (((int32_t)fa>=(int32_t)fb)) goto L_0043fe9f;
  // 0x43fe55: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x43fe59: lea edi, [esp + ebp + 0x5c]
  edi=(uint32_t)((uint32_t)(esp+ebp+0x5cu));
  // 0x43fe5d: mov ebx, 3
  ebx=(uint32_t)(0x3u);
  // 0x43fe62: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x43fe64: sub ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
L_0043fe66:;
  // 0x43fe66: fld dword ptr [edi + 4]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x4u))));
  // 0x43fe69: fcomp dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x43fe6c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x43fe6e: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x43fe71: jne 0x43fe99
  if ((fr!=0)) goto L_0043fe99;
  // 0x43fe73: lea eax, [esp + 0x8c]
  eax=(uint32_t)((uint32_t)(esp+0x8cu));
  // 0x43fe7a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x43fe7b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x43fe7c: call 0x678050
  esp-=4; W32(esp,0x43fe81u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x43fe81: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x43fe82: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x43fe83: call 0x678050
  esp-=4; W32(esp,0x43fe88u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x43fe88: lea ecx, [esp + 0x9c]
  ecx=(uint32_t)((uint32_t)(esp+0x9cu));
  // 0x43fe8f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x43fe90: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x43fe91: call 0x678050
  esp-=4; W32(esp,0x43fe96u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x43fe96: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0043fe99:;
  // 0x43fe99: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x43fe9c: dec ebx
  { uint32_t a=ebx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x43fe9d: jne 0x43fe66
  if (!zf) goto L_0043fe66;
L_0043fe9f:;
  // 0x43fe9f: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x43fea3: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x43fea4: add ebp, 0x10
  { uint32_t a=ebp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x43fea7: cmp ebp, 0x20
  { uint32_t a=ebp, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x43feaa: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x43feae: jl 0x43fe50
  if (((int32_t)fa<(int32_t)fb)) goto L_0043fe50;
  // 0x43feb0: fld dword ptr [esp + 0x5c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x5cu))));
  // 0x43feb4: call 0x662c40
  esp-=4; W32(esp,0x43feb9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x43feb9: fld dword ptr [esp + 0x60]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x60u))));
  // 0x43febd: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x43febf: mov dword ptr [esp + 0x2c], esi
  W32((uint32_t)(esp+0x2cu),esi);
  // 0x43fec3: call 0x662c40
  esp-=4; W32(esp,0x43fec8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x43fec8: fld dword ptr [esp + 0x64]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x64u))));
  // 0x43fecc: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x43fece: mov dword ptr [esp + 0x30], ebx
  W32((uint32_t)(esp+0x30u),ebx);
  // 0x43fed2: call 0x662c40
  esp-=4; W32(esp,0x43fed7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x43fed7: fld dword ptr [esp + 0x68]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x68u))));
  // 0x43fedb: mov dword ptr [esp + 0x34], eax
  W32((uint32_t)(esp+0x34u),eax);
  // 0x43fedf: call 0x662c40
  esp-=4; W32(esp,0x43fee4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x43fee4: fld dword ptr [esp + 0x6c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x6cu))));
  // 0x43fee8: mov dword ptr [esp + 0x38], eax
  W32((uint32_t)(esp+0x38u),eax);
  // 0x43feec: call 0x662c40
  esp-=4; W32(esp,0x43fef1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x43fef1: fld dword ptr [esp + 0x70]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x70u))));
  // 0x43fef5: mov dword ptr [esp + 0x3c], eax
  W32((uint32_t)(esp+0x3cu),eax);
  // 0x43fef9: call 0x662c40
  esp-=4; W32(esp,0x43fefeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x43fefe: fld dword ptr [esp + 0x74]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x74u))));
  // 0x43ff02: mov dword ptr [esp + 0x40], eax
  W32((uint32_t)(esp+0x40u),eax);
  // 0x43ff06: call 0x662c40
  esp-=4; W32(esp,0x43ff0bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x43ff0b: fld dword ptr [esp + 0x78]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x78u))));
  // 0x43ff0f: mov dword ptr [esp + 0x44], eax
  W32((uint32_t)(esp+0x44u),eax);
  // 0x43ff13: call 0x662c40
  esp-=4; W32(esp,0x43ff18u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x43ff18: fld dword ptr [esp + 0x7c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x7cu))));
  // 0x43ff1c: mov dword ptr [esp + 0x48], eax
  W32((uint32_t)(esp+0x48u),eax);
  // 0x43ff20: call 0x662c40
  esp-=4; W32(esp,0x43ff25u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x43ff25: fld dword ptr [esp + 0x80]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x80u))));
  // 0x43ff2c: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x43ff2e: mov dword ptr [esp + 0x4c], ebp
  W32((uint32_t)(esp+0x4cu),ebp);
  // 0x43ff32: call 0x662c40
  esp-=4; W32(esp,0x43ff37u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x43ff37: fld dword ptr [esp + 0x84]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x84u))));
  // 0x43ff3e: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x43ff40: mov dword ptr [esp + 0x50], edi
  W32((uint32_t)(esp+0x50u),edi);
  // 0x43ff44: call 0x662c40
  esp-=4; W32(esp,0x43ff49u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x43ff49: fld dword ptr [esp + 0x88]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x88u))));
  // 0x43ff50: mov dword ptr [esp + 0x54], eax
  W32((uint32_t)(esp+0x54u),eax);
  // 0x43ff54: call 0x662c40
  esp-=4; W32(esp,0x43ff59u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x43ff59: cmp edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x43ff5b: mov dword ptr [esp + 0x58], eax
  W32((uint32_t)(esp+0x58u),eax);
  // 0x43ff5f: jne 0x440031
  if ((fa!=fb)) goto L_00440031;
  // 0x43ff65: mov eax, dword ptr [esp + 0xb8]
  eax=(uint32_t)(R32((uint32_t)(esp+0xb8u)));
  // 0x43ff6c: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x43ff6d: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x43ff6f: jge 0x43ff75
  if ((!((fr>>31)&1u))) goto L_0043ff75;
  // 0x43ff71: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x43ff73: jmp 0x43ff7b
  goto L_0043ff7b;
L_0043ff75:;
  // 0x43ff75: cmp ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x43ff77: jg 0x43ff7b
  if (((int32_t)fa>(int32_t)fb)) goto L_0043ff7b;
  // 0x43ff79: mov eax, ebx
  eax=(uint32_t)(ebx);
L_0043ff7b:;
  // 0x43ff7b: mov ecx, dword ptr [esp + 0xb4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xb4u)));
  // 0x43ff82: imul eax, ecx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)ecx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x43ff85: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x43ff86: lea edx, [esp + 0x3c]
  edx=(uint32_t)((uint32_t)(esp+0x3cu));
  // 0x43ff8a: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x43ff8e: mov ebp, esi
  ebp=(uint32_t)(esi);
  // 0x43ff90: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
  // 0x43ff94: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x43ff98: mov dword ptr [esp + 0x1c], 2
  W32((uint32_t)(esp+0x1cu),0x2u);
L_0043ffa0:;
  // 0x43ffa0: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x43ffa4: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x43ffa6: cmp esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x43ffa8: jle 0x43ffac
  if (((int32_t)fa<=(int32_t)fb)) goto L_0043ffac;
  // 0x43ffaa: mov esi, eax
  esi=(uint32_t)(eax);
L_0043ffac:;
  // 0x43ffac: cmp ebp, eax
  { uint32_t a=ebp, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x43ffae: jge 0x43ffb2
  if (((int32_t)fa>=(int32_t)fb)) goto L_0043ffb2;
  // 0x43ffb0: mov ebp, eax
  ebp=(uint32_t)(eax);
L_0043ffb2:;
  // 0x43ffb2: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x43ffb4: jge 0x43ffba
  if ((!((fr>>31)&1u))) goto L_0043ffba;
  // 0x43ffb6: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x43ffb8: jmp 0x43ffc0
  goto L_0043ffc0;
L_0043ffba:;
  // 0x43ffba: cmp esi, ecx
  { uint32_t a=esi, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x43ffbc: jle 0x43ffc0
  if (((int32_t)fa<=(int32_t)fb)) goto L_0043ffc0;
  // 0x43ffbe: mov esi, ecx
  esi=(uint32_t)(ecx);
L_0043ffc0:;
  // 0x43ffc0: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x43ffc2: jge 0x43ffc8
  if ((!((fr>>31)&1u))) goto L_0043ffc8;
  // 0x43ffc4: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x43ffc6: jmp 0x43ffce
  goto L_0043ffce;
L_0043ffc8:;
  // 0x43ffc8: cmp ebp, ecx
  { uint32_t a=ebp, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x43ffca: jle 0x43ffce
  if (((int32_t)fa<=(int32_t)fb)) goto L_0043ffce;
  // 0x43ffcc: mov ebp, ecx
  ebp=(uint32_t)(ecx);
L_0043ffce:;
  // 0x43ffce: cmp esi, ebp
  { uint32_t a=esi, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x43ffd0: jg 0x44000c
  if (((int32_t)fa>(int32_t)fb)) goto L_0044000c;
  // 0x43ffd2: mov ebx, dword ptr [esp + 0xb0]
  ebx=(uint32_t)(R32((uint32_t)(esp+0xb0u)));
  // 0x43ffd9: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x43ffdd: mov al, byte ptr [esp + 0xac]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0xacu)))&0xffu);
  // 0x43ffe4: lea edi, [esi + ecx]
  edi=(uint32_t)((uint32_t)(esi+ecx));
  // 0x43ffe7: add edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x43ffe9: mov bl, al
  ebx=(ebx&0xffffff00u)|((uint32_t)((eax&0xffu))&0xffu);
  // 0x43ffeb: mov bh, bl
  ebx=(ebx&0xffff00ffu)|(((uint32_t)((ebx&0xffu))&0xffu)<<8);
  // 0x43ffed: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x43ffef: sub ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x43fff1: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x43fff2: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x43fff4: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x43fff7: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x43fff9: shl eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x43fffc: mov ax, bx
  eax=(eax&0xffff0000u)|((uint32_t)((ebx&0xffffu))&0xffffu);
  // 0x43ffff: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x440001: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x440003: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x440006: rep stosb byte ptr es:[edi], al
  { int32_t st=c->df?-1:1; if (!c->df && 1==1) { memset(mb+edi, eax&0xff, ecx); edi+=ecx; ecx=0; } else for (; ecx; ecx--) { W8(edi,(eax&0xffu)); edi+=st; } }
  // 0x440008: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
L_0044000c:;
  // 0x44000c: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x440010: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x440014: add edx, 0x10
  { uint32_t a=edx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x440017: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x440018: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x44001c: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x440020: jne 0x43ffa0
  if (!zf) goto L_0043ffa0;
  // 0x440026: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x440027: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x440028: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x440029: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x44002a: add esp, 0x8c
  { uint32_t a=esp, b=0x8cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x440030: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00440031:;
  // 0x440031: sub ebp, esi
  { uint32_t a=ebp, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x440033: mov dword ptr [esp + 0x18], ebp
  W32((uint32_t)(esp+0x18u),ebp);
  // 0x440037: fild dword ptr [esp + 0x18]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x18u)));
  // 0x44003b: sub edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x44003d: mov dword ptr [esp + 0x18], edi
  W32((uint32_t)(esp+0x18u),edi);
  // 0x440041: lea esi, [esp + 0x30]
  esi=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x440045: fidiv dword ptr [esp + 0x18]
  { double v=(double)(int32_t)R32((uint32_t)(esp+0x18u)); y1=y1/v; }
  // 0x440049: mov dword ptr [esp + 0x1c], esi
  W32((uint32_t)(esp+0x1cu),esi);
  // 0x44004d: mov dword ptr [esp + 0x18], 2
  W32((uint32_t)(esp+0x18u),0x2u);
  // 0x440055: jmp 0x440060
  goto L_00440060;
L_00440057:;
  // 0x440057: mov esi, dword ptr [esp + 0x1c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x44005b: jmp 0x440060
  goto L_00440060;
L_00440060:;
  // 0x440060: mov ecx, dword ptr [esi + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x10u)));
  // 0x440063: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x440065: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x440067: je 0x4401b8
  if ((fa==fb)) goto L_004401b8;
  // 0x44006d: mov edx, dword ptr [esi + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x440070: sub edx, dword ptr [esi - 4]
  { uint32_t a=edx, b=R32((uint32_t)(esi+0xfffffffcu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x440073: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x440077: fild dword ptr [esp + 0x14]
  y2=((double)(int32_t)R32((uint32_t)(esp+0x14u)));
  // 0x44007b: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x44007d: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x44007f: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x440083: fidiv dword ptr [esp + 0x14]
  { double v=(double)(int32_t)R32((uint32_t)(esp+0x14u)); y2=y2/v; }
  // 0x440087: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x440089: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x44008b: setl dl
  edx=(edx&0xffffff00u)|((uint32_t)(((((fr>>31)&1u))?1u:0u))&0xffu);
  // 0x44008e: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x44008f: and eax, edx
  { uint32_t r=eax&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x440091: mov edx, dword ptr [esp + 0xb8]
  edx=(uint32_t)(R32((uint32_t)(esp+0xb8u)));
  // 0x440098: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44009a: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y2)); (void)0;
  // 0x44009e: jl 0x4400a7
  if (((int32_t)fa<(int32_t)fb)) goto L_004400a7;
  // 0x4400a0: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4400a1: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x4400a5: jmp 0x4400ab
  goto L_004400ab;
L_004400a7:;
  // 0x4400a7: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
L_004400ab:;
  // 0x4400ab: cmp eax, dword ptr [esp + 0x14]
  { uint32_t a=eax, b=R32((uint32_t)(esp+0x14u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4400af: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x4400b1: jg 0x4401b8
  if (((int32_t)fa>(int32_t)fb)) goto L_004401b8;
  // 0x4400b7: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4400b9: fild dword ptr [esi - 4]
  y2=((double)(int32_t)R32((uint32_t)(esi+0xfffffffcu)));
  // 0x4400bc: mov edi, dword ptr [esp + 0xb4]
  edi=(uint32_t)(R32((uint32_t)(esp+0xb4u)));
  // 0x4400c3: fild dword ptr [esp + 0x2c]
  y3=((double)(int32_t)R32((uint32_t)(esp+0x2cu)));
  // 0x4400c7: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x4400c9: mov dword ptr [esp + 0x24], ecx
  W32((uint32_t)(esp+0x24u),ecx);
  // 0x4400cd: imul ebp, edi
  { int64_t p=(int64_t)(int32_t)ebp*(int32_t)edi; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ebp=(uint32_t)(r); }
  // 0x4400d0: sub eax, dword ptr [esp + 0x30]
  { uint32_t a=eax, b=R32((uint32_t)(esp+0x30u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4400d4: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x4400d8: jmp 0x4400e1
  goto L_004400e1;
L_004400da:;
  // 0x4400da: mov edi, dword ptr [esp + 0xb4]
  edi=(uint32_t)(R32((uint32_t)(esp+0xb4u)));
L_004400e1:;
  // 0x4400e1: mov esi, dword ptr [esp + 0x24]
  esi=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x4400e5: mov edx, ebx
  edx=(uint32_t)(ebx);
  // 0x4400e7: sub edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4400e9: mov dword ptr [esp + 0x20], edx
  W32((uint32_t)(esp+0x20u),edx);
  // 0x4400ed: fild dword ptr [esp + 0x20]
  y4=((double)(int32_t)R32((uint32_t)(esp+0x20u)));
  // 0x4400f1: fmul dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y4=y4*v; }
  // 0x4400f5: fadd st(2)
  { double v=y2; y4=y4+v; }
  // 0x4400f7: call 0x662c40
  esp-=4; W32(esp,0x4400fcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(4))&7u;c->st[(ft0+(-4))&7u]=y4;c->st[(ft0+(-3))&7u]=y3;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(3))&7u;y3=c->st[(ft0+(-3))&7u];y2=c->st[(ft0+(-2))&7u];y1=c->st[(ft0+(-1))&7u];
  // 0x4400fc: fild dword ptr [esp + 0x10]
  y4=((double)(int32_t)R32((uint32_t)(esp+0x10u)));
  // 0x440100: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x440102: fmul st(3)
  { double v=y1; y4=y4*v; }
  // 0x440104: fadd st(1)
  { double v=y3; y4=y4+v; }
  // 0x440106: call 0x662c40
  esp-=4; W32(esp,0x44010bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(4))&7u;c->st[(ft0+(-4))&7u]=y4;c->st[(ft0+(-3))&7u]=y3;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(3))&7u;y3=c->st[(ft0+(-3))&7u];y2=c->st[(ft0+(-2))&7u];y1=c->st[(ft0+(-1))&7u];
  // 0x44010b: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x44010d: jge 0x440113
  if ((!((fr>>31)&1u))) goto L_00440113;
  // 0x44010f: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x440111: jmp 0x44011c
  goto L_0044011c;
L_00440113:;
  // 0x440113: lea ecx, [edi - 1]
  ecx=(uint32_t)((uint32_t)(edi+0xffffffffu));
  // 0x440116: cmp esi, ecx
  { uint32_t a=esi, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x440118: jle 0x44011c
  if (((int32_t)fa<=(int32_t)fb)) goto L_0044011c;
  // 0x44011a: mov esi, ecx
  esi=(uint32_t)(ecx);
L_0044011c:;
  // 0x44011c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x44011e: jge 0x440124
  if ((!((fr>>31)&1u))) goto L_00440124;
  // 0x440120: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x440122: jmp 0x44012d
  goto L_0044012d;
L_00440124:;
  // 0x440124: lea ecx, [edi - 1]
  ecx=(uint32_t)((uint32_t)(edi+0xffffffffu));
  // 0x440127: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x440129: jle 0x44012d
  if (((int32_t)fa<=(int32_t)fb)) goto L_0044012d;
  // 0x44012b: mov eax, ecx
  eax=(uint32_t)(ecx);
L_0044012d:;
  // 0x44012d: cmp esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44012f: mov ecx, dword ptr [esp + 0xb0]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xb0u)));
  // 0x440136: jl 0x44015e
  if (((int32_t)fa<(int32_t)fb)) goto L_0044015e;
  // 0x440138: lea edi, [eax + ebp]
  edi=(uint32_t)((uint32_t)(eax+ebp));
  // 0x44013b: add edi, ecx
  { uint32_t a=edi, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x44013d: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x44013f: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x440141: mov al, byte ptr [esp + 0xac]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0xacu)))&0xffu);
  // 0x440148: mov dword ptr [esp + 0x20], ebx
  W32((uint32_t)(esp+0x20u),ebx);
  // 0x44014c: mov bl, al
  ebx=(ebx&0xffffff00u)|((uint32_t)((eax&0xffu))&0xffu);
  // 0x44014e: mov bh, bl
  ebx=(ebx&0xffff00ffu)|(((uint32_t)((ebx&0xffu))&0xffu)<<8);
  // 0x440150: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x440152: shl eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x440155: mov ax, bx
  eax=(eax&0xffff0000u)|((uint32_t)((ebx&0xffffu))&0xffffu);
  // 0x440158: mov ebx, dword ptr [esp + 0x20]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x44015c: jmp 0x440182
  goto L_00440182;
L_0044015e:;
  // 0x44015e: lea edi, [esi + ebp]
  edi=(uint32_t)((uint32_t)(esi+ebp));
  // 0x440161: add edi, ecx
  { uint32_t a=edi, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x440163: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x440165: mov al, byte ptr [esp + 0xac]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0xacu)))&0xffu);
  // 0x44016c: mov dword ptr [esp + 0x20], ebx
  W32((uint32_t)(esp+0x20u),ebx);
  // 0x440170: mov bl, al
  ebx=(ebx&0xffffff00u)|((uint32_t)((eax&0xffu))&0xffu);
  // 0x440172: mov bh, bl
  ebx=(ebx&0xffff00ffu)|(((uint32_t)((ebx&0xffu))&0xffu)<<8);
  // 0x440174: sub ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x440176: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x440178: shl eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x44017b: mov ax, bx
  eax=(eax&0xffff0000u)|((uint32_t)((ebx&0xffffu))&0xffffu);
  // 0x44017e: mov ebx, dword ptr [esp + 0x20]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
L_00440182:;
  // 0x440182: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x440183: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x440185: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x440188: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x44018a: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x44018c: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x440190: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x440193: rep stosb byte ptr es:[edi], al
  { int32_t st=c->df?-1:1; if (!c->df && 1==1) { memset(mb+edi, eax&0xff, ecx); edi+=ecx; ecx=0; } else for (; ecx; ecx--) { W8(edi,(eax&0xffu)); edi+=st; } }
  // 0x440195: mov ecx, dword ptr [esp + 0xb4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xb4u)));
  // 0x44019c: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4401a0: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4401a1: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4401a2: add ebp, ecx
  { uint32_t a=ebp, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x4401a4: cmp ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4401a6: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x4401aa: jle 0x4400da
  if (((int32_t)fa<=(int32_t)fb)) goto L_004400da;
  // 0x4401b0: mov esi, dword ptr [esp + 0x1c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4401b4: fstp st(0)
  y3=y3; (void)0;
  // 0x4401b6: fstp st(0)
  y2=y2; (void)0;
L_004401b8:;
  // 0x4401b8: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4401bc: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4401bf: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4401c0: mov dword ptr [esp + 0x1c], esi
  W32((uint32_t)(esp+0x1cu),esi);
  // 0x4401c4: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x4401c8: jne 0x440057
  if (!zf) goto L_00440057;
  // 0x4401ce: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4401cf: fstp st(0)
  y1=y1; (void)0;
  // 0x4401d1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4401d2: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4401d3: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4401d4: add esp, 0x8c
  { uint32_t a=esp, b=0x8cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4401da: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00440000(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  goto L_00440000;
L_0043ffa0:;
  // 0x43ffa0: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x43ffa4: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x43ffa6: cmp esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x43ffa8: jle 0x43ffac
  if (((int32_t)fa<=(int32_t)fb)) goto L_0043ffac;
  // 0x43ffaa: mov esi, eax
  esi=(uint32_t)(eax);
L_0043ffac:;
  // 0x43ffac: cmp ebp, eax
  { uint32_t a=ebp, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x43ffae: jge 0x43ffb2
  if (((int32_t)fa>=(int32_t)fb)) goto L_0043ffb2;
  // 0x43ffb0: mov ebp, eax
  ebp=(uint32_t)(eax);
L_0043ffb2:;
  // 0x43ffb2: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x43ffb4: jge 0x43ffba
  if ((!((fr>>31)&1u))) goto L_0043ffba;
  // 0x43ffb6: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x43ffb8: jmp 0x43ffc0
  goto L_0043ffc0;
L_0043ffba:;
  // 0x43ffba: cmp esi, ecx
  { uint32_t a=esi, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x43ffbc: jle 0x43ffc0
  if (((int32_t)fa<=(int32_t)fb)) goto L_0043ffc0;
  // 0x43ffbe: mov esi, ecx
  esi=(uint32_t)(ecx);
L_0043ffc0:;
  // 0x43ffc0: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x43ffc2: jge 0x43ffc8
  if ((!((fr>>31)&1u))) goto L_0043ffc8;
  // 0x43ffc4: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x43ffc6: jmp 0x43ffce
  goto L_0043ffce;
L_0043ffc8:;
  // 0x43ffc8: cmp ebp, ecx
  { uint32_t a=ebp, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x43ffca: jle 0x43ffce
  if (((int32_t)fa<=(int32_t)fb)) goto L_0043ffce;
  // 0x43ffcc: mov ebp, ecx
  ebp=(uint32_t)(ecx);
L_0043ffce:;
  // 0x43ffce: cmp esi, ebp
  { uint32_t a=esi, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x43ffd0: jg 0x44000c
  if (((int32_t)fa>(int32_t)fb)) goto L_0044000c;
  // 0x43ffd2: mov ebx, dword ptr [esp + 0xb0]
  ebx=(uint32_t)(R32((uint32_t)(esp+0xb0u)));
  // 0x43ffd9: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x43ffdd: mov al, byte ptr [esp + 0xac]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0xacu)))&0xffu);
  // 0x43ffe4: lea edi, [esi + ecx]
  edi=(uint32_t)((uint32_t)(esi+ecx));
  // 0x43ffe7: add edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x43ffe9: mov bl, al
  ebx=(ebx&0xffffff00u)|((uint32_t)((eax&0xffu))&0xffu);
  // 0x43ffeb: mov bh, bl
  ebx=(ebx&0xffff00ffu)|(((uint32_t)((ebx&0xffu))&0xffu)<<8);
  // 0x43ffed: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x43ffef: sub ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x43fff1: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x43fff2: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x43fff4: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x43fff7: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x43fff9: shl eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x43fffc: mov ax, bx
  eax=(eax&0xffff0000u)|((uint32_t)((ebx&0xffffu))&0xffffu);
  // 0x43ffff: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  goto L_00440001;
L_00440000:;
  // 0x440000: stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; W32(edi,eax); edi+=st; }
L_00440001:;
  // 0x440001: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x440003: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x440006: rep stosb byte ptr es:[edi], al
  { int32_t st=c->df?-1:1; if (!c->df && 1==1) { memset(mb+edi, eax&0xff, ecx); edi+=ecx; ecx=0; } else for (; ecx; ecx--) { W8(edi,(eax&0xffu)); edi+=st; } }
  // 0x440008: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
L_0044000c:;
  // 0x44000c: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x440010: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x440014: add edx, 0x10
  { uint32_t a=edx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x440017: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x440018: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x44001c: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x440020: jne 0x43ffa0
  if (!zf) goto L_0043ffa0;
  // 0x440026: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x440027: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x440028: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x440029: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x44002a: add esp, 0x8c
  { uint32_t a=esp, b=0x8cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x440030: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00440009(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x440009: dec esp
  { uint32_t a=esp; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0044000a(c); return;
}

void F_0044000a(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  goto L_0044000a;
L_0043ffa0:;
  // 0x43ffa0: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x43ffa4: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x43ffa6: cmp esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x43ffa8: jle 0x43ffac
  if (((int32_t)fa<=(int32_t)fb)) goto L_0043ffac;
  // 0x43ffaa: mov esi, eax
  esi=(uint32_t)(eax);
L_0043ffac:;
  // 0x43ffac: cmp ebp, eax
  { uint32_t a=ebp, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x43ffae: jge 0x43ffb2
  if (((int32_t)fa>=(int32_t)fb)) goto L_0043ffb2;
  // 0x43ffb0: mov ebp, eax
  ebp=(uint32_t)(eax);
L_0043ffb2:;
  // 0x43ffb2: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x43ffb4: jge 0x43ffba
  if ((!((fr>>31)&1u))) goto L_0043ffba;
  // 0x43ffb6: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x43ffb8: jmp 0x43ffc0
  goto L_0043ffc0;
L_0043ffba:;
  // 0x43ffba: cmp esi, ecx
  { uint32_t a=esi, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x43ffbc: jle 0x43ffc0
  if (((int32_t)fa<=(int32_t)fb)) goto L_0043ffc0;
  // 0x43ffbe: mov esi, ecx
  esi=(uint32_t)(ecx);
L_0043ffc0:;
  // 0x43ffc0: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x43ffc2: jge 0x43ffc8
  if ((!((fr>>31)&1u))) goto L_0043ffc8;
  // 0x43ffc4: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x43ffc6: jmp 0x43ffce
  goto L_0043ffce;
L_0043ffc8:;
  // 0x43ffc8: cmp ebp, ecx
  { uint32_t a=ebp, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x43ffca: jle 0x43ffce
  if (((int32_t)fa<=(int32_t)fb)) goto L_0043ffce;
  // 0x43ffcc: mov ebp, ecx
  ebp=(uint32_t)(ecx);
L_0043ffce:;
  // 0x43ffce: cmp esi, ebp
  { uint32_t a=esi, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x43ffd0: jg 0x44000c
  if (((int32_t)fa>(int32_t)fb)) goto L_0044000c;
  // 0x43ffd2: mov ebx, dword ptr [esp + 0xb0]
  ebx=(uint32_t)(R32((uint32_t)(esp+0xb0u)));
  // 0x43ffd9: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x43ffdd: mov al, byte ptr [esp + 0xac]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0xacu)))&0xffu);
  // 0x43ffe4: lea edi, [esi + ecx]
  edi=(uint32_t)((uint32_t)(esi+ecx));
  // 0x43ffe7: add edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x43ffe9: mov bl, al
  ebx=(ebx&0xffffff00u)|((uint32_t)((eax&0xffu))&0xffu);
  // 0x43ffeb: mov bh, bl
  ebx=(ebx&0xffff00ffu)|(((uint32_t)((ebx&0xffu))&0xffu)<<8);
  // 0x43ffed: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x43ffef: sub ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x43fff1: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x43fff2: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x43fff4: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x43fff7: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x43fff9: shl eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x43fffc: mov ax, bx
  eax=(eax&0xffff0000u)|((uint32_t)((ebx&0xffffu))&0xffffu);
  // 0x43ffff: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x440001: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x440003: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x440006: rep stosb byte ptr es:[edi], al
  { int32_t st=c->df?-1:1; if (!c->df && 1==1) { memset(mb+edi, eax&0xff, ecx); edi+=ecx; ecx=0; } else for (; ecx; ecx--) { W8(edi,(eax&0xffu)); edi+=st; } }
  // 0x440008: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  goto L_0044000c;
L_0044000a:;
  // 0x44000a: and al, 0x14
  { uint32_t r=(eax&0xffu)&0x14u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
L_0044000c:;
  // 0x44000c: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x440010: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x440014: add edx, 0x10
  { uint32_t a=edx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x440017: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x440018: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x44001c: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x440020: jne 0x43ffa0
  if (!zf) goto L_0043ffa0;
  // 0x440026: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x440027: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x440028: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x440029: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x44002a: add esp, 0x8c
  { uint32_t a=esp, b=0x8cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x440030: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0044000f(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x44000f: adc byte ptr [ebx - 0x7ce3dbbc], cl
  { uint32_t a=R8((uint32_t)(ebx+0x831c2444u)), b=(ecx&0xffu); uint64_t t=(uint64_t)a+b+cf; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(ebx+0x831c2444u),r); }
  // 0x440015: ret 0x4810
  esp+=18452u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00440043(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0,x0=0.0; x0=c->st[(ft0+0)&7u];
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x440043: and al, 0x30
  { uint32_t r=(eax&0xffu)&0x30u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x440045: fidiv dword ptr [esp + 0x18]
  { double v=(double)(int32_t)R32((uint32_t)(esp+0x18u)); x0=x0/v; }
  // 0x440049: mov dword ptr [esp + 0x1c], esi
  W32((uint32_t)(esp+0x1cu),esi);
  // 0x44004d: mov dword ptr [esp + 0x18], 2
  W32((uint32_t)(esp+0x18u),0x2u);
  // 0x440055: jmp 0x440060
  goto L_00440060;
L_00440057:;
  // 0x440057: mov esi, dword ptr [esp + 0x1c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x44005b: jmp 0x440060
  goto L_00440060;
L_00440060:;
  // 0x440060: mov ecx, dword ptr [esi + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x10u)));
  // 0x440063: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x440065: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x440067: je 0x4401b8
  if ((fa==fb)) goto L_004401b8;
  // 0x44006d: mov edx, dword ptr [esi + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x440070: sub edx, dword ptr [esi - 4]
  { uint32_t a=edx, b=R32((uint32_t)(esi+0xfffffffcu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x440073: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x440077: fild dword ptr [esp + 0x14]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x14u)));
  // 0x44007b: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x44007d: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x44007f: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x440083: fidiv dword ptr [esp + 0x14]
  { double v=(double)(int32_t)R32((uint32_t)(esp+0x14u)); y1=y1/v; }
  // 0x440087: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x440089: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x44008b: setl dl
  edx=(edx&0xffffff00u)|((uint32_t)(((((fr>>31)&1u))?1u:0u))&0xffu);
  // 0x44008e: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x44008f: and eax, edx
  { uint32_t r=eax&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x440091: mov edx, dword ptr [esp + 0xb8]
  edx=(uint32_t)(R32((uint32_t)(esp+0xb8u)));
  // 0x440098: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44009a: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x44009e: jl 0x4400a7
  if (((int32_t)fa<(int32_t)fb)) goto L_004400a7;
  // 0x4400a0: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4400a1: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x4400a5: jmp 0x4400ab
  goto L_004400ab;
L_004400a7:;
  // 0x4400a7: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
L_004400ab:;
  // 0x4400ab: cmp eax, dword ptr [esp + 0x14]
  { uint32_t a=eax, b=R32((uint32_t)(esp+0x14u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4400af: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x4400b1: jg 0x4401b8
  if (((int32_t)fa>(int32_t)fb)) goto L_004401b8;
  // 0x4400b7: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4400b9: fild dword ptr [esi - 4]
  y1=((double)(int32_t)R32((uint32_t)(esi+0xfffffffcu)));
  // 0x4400bc: mov edi, dword ptr [esp + 0xb4]
  edi=(uint32_t)(R32((uint32_t)(esp+0xb4u)));
  // 0x4400c3: fild dword ptr [esp + 0x2c]
  y2=((double)(int32_t)R32((uint32_t)(esp+0x2cu)));
  // 0x4400c7: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x4400c9: mov dword ptr [esp + 0x24], ecx
  W32((uint32_t)(esp+0x24u),ecx);
  // 0x4400cd: imul ebp, edi
  { int64_t p=(int64_t)(int32_t)ebp*(int32_t)edi; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ebp=(uint32_t)(r); }
  // 0x4400d0: sub eax, dword ptr [esp + 0x30]
  { uint32_t a=eax, b=R32((uint32_t)(esp+0x30u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4400d4: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x4400d8: jmp 0x4400e1
  goto L_004400e1;
L_004400da:;
  // 0x4400da: mov edi, dword ptr [esp + 0xb4]
  edi=(uint32_t)(R32((uint32_t)(esp+0xb4u)));
L_004400e1:;
  // 0x4400e1: mov esi, dword ptr [esp + 0x24]
  esi=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x4400e5: mov edx, ebx
  edx=(uint32_t)(ebx);
  // 0x4400e7: sub edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4400e9: mov dword ptr [esp + 0x20], edx
  W32((uint32_t)(esp+0x20u),edx);
  // 0x4400ed: fild dword ptr [esp + 0x20]
  y3=((double)(int32_t)R32((uint32_t)(esp+0x20u)));
  // 0x4400f1: fmul dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y3=y3*v; }
  // 0x4400f5: fadd st(2)
  { double v=y1; y3=y3+v; }
  // 0x4400f7: call 0x662c40
  esp-=4; W32(esp,0x4400fcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(3))&7u;c->st[(ft0+(-3))&7u]=y3;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(2))&7u;y2=c->st[(ft0+(-2))&7u];y1=c->st[(ft0+(-1))&7u];x0=c->st[(ft0+(0))&7u];
  // 0x4400fc: fild dword ptr [esp + 0x10]
  y3=((double)(int32_t)R32((uint32_t)(esp+0x10u)));
  // 0x440100: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x440102: fmul st(3)
  { double v=x0; y3=y3*v; }
  // 0x440104: fadd st(1)
  { double v=y2; y3=y3+v; }
  // 0x440106: call 0x662c40
  esp-=4; W32(esp,0x44010bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(3))&7u;c->st[(ft0+(-3))&7u]=y3;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(2))&7u;y2=c->st[(ft0+(-2))&7u];y1=c->st[(ft0+(-1))&7u];x0=c->st[(ft0+(0))&7u];
  // 0x44010b: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x44010d: jge 0x440113
  if ((!((fr>>31)&1u))) goto L_00440113;
  // 0x44010f: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x440111: jmp 0x44011c
  goto L_0044011c;
L_00440113:;
  // 0x440113: lea ecx, [edi - 1]
  ecx=(uint32_t)((uint32_t)(edi+0xffffffffu));
  // 0x440116: cmp esi, ecx
  { uint32_t a=esi, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x440118: jle 0x44011c
  if (((int32_t)fa<=(int32_t)fb)) goto L_0044011c;
  // 0x44011a: mov esi, ecx
  esi=(uint32_t)(ecx);
L_0044011c:;
  // 0x44011c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x44011e: jge 0x440124
  if ((!((fr>>31)&1u))) goto L_00440124;
  // 0x440120: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x440122: jmp 0x44012d
  goto L_0044012d;
L_00440124:;
  // 0x440124: lea ecx, [edi - 1]
  ecx=(uint32_t)((uint32_t)(edi+0xffffffffu));
  // 0x440127: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x440129: jle 0x44012d
  if (((int32_t)fa<=(int32_t)fb)) goto L_0044012d;
  // 0x44012b: mov eax, ecx
  eax=(uint32_t)(ecx);
L_0044012d:;
  // 0x44012d: cmp esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44012f: mov ecx, dword ptr [esp + 0xb0]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xb0u)));
  // 0x440136: jl 0x44015e
  if (((int32_t)fa<(int32_t)fb)) goto L_0044015e;
  // 0x440138: lea edi, [eax + ebp]
  edi=(uint32_t)((uint32_t)(eax+ebp));
  // 0x44013b: add edi, ecx
  { uint32_t a=edi, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x44013d: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x44013f: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x440141: mov al, byte ptr [esp + 0xac]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0xacu)))&0xffu);
  // 0x440148: mov dword ptr [esp + 0x20], ebx
  W32((uint32_t)(esp+0x20u),ebx);
  // 0x44014c: mov bl, al
  ebx=(ebx&0xffffff00u)|((uint32_t)((eax&0xffu))&0xffu);
  // 0x44014e: mov bh, bl
  ebx=(ebx&0xffff00ffu)|(((uint32_t)((ebx&0xffu))&0xffu)<<8);
  // 0x440150: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x440152: shl eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x440155: mov ax, bx
  eax=(eax&0xffff0000u)|((uint32_t)((ebx&0xffffu))&0xffffu);
  // 0x440158: mov ebx, dword ptr [esp + 0x20]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x44015c: jmp 0x440182
  goto L_00440182;
L_0044015e:;
  // 0x44015e: lea edi, [esi + ebp]
  edi=(uint32_t)((uint32_t)(esi+ebp));
  // 0x440161: add edi, ecx
  { uint32_t a=edi, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x440163: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x440165: mov al, byte ptr [esp + 0xac]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0xacu)))&0xffu);
  // 0x44016c: mov dword ptr [esp + 0x20], ebx
  W32((uint32_t)(esp+0x20u),ebx);
  // 0x440170: mov bl, al
  ebx=(ebx&0xffffff00u)|((uint32_t)((eax&0xffu))&0xffu);
  // 0x440172: mov bh, bl
  ebx=(ebx&0xffff00ffu)|(((uint32_t)((ebx&0xffu))&0xffu)<<8);
  // 0x440174: sub ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x440176: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x440178: shl eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x44017b: mov ax, bx
  eax=(eax&0xffff0000u)|((uint32_t)((ebx&0xffffu))&0xffffu);
  // 0x44017e: mov ebx, dword ptr [esp + 0x20]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
L_00440182:;
  // 0x440182: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x440183: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x440185: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x440188: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x44018a: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x44018c: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x440190: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x440193: rep stosb byte ptr es:[edi], al
  { int32_t st=c->df?-1:1; if (!c->df && 1==1) { memset(mb+edi, eax&0xff, ecx); edi+=ecx; ecx=0; } else for (; ecx; ecx--) { W8(edi,(eax&0xffu)); edi+=st; } }
  // 0x440195: mov ecx, dword ptr [esp + 0xb4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xb4u)));
  // 0x44019c: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4401a0: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4401a1: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4401a2: add ebp, ecx
  { uint32_t a=ebp, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x4401a4: cmp ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4401a6: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x4401aa: jle 0x4400da
  if (((int32_t)fa<=(int32_t)fb)) goto L_004400da;
  // 0x4401b0: mov esi, dword ptr [esp + 0x1c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4401b4: fstp st(0)
  y2=y2; (void)0;
  // 0x4401b6: fstp st(0)
  y1=y1; (void)0;
L_004401b8:;
  // 0x4401b8: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4401bc: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4401bf: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4401c0: mov dword ptr [esp + 0x1c], esi
  W32((uint32_t)(esp+0x1cu),esi);
  // 0x4401c4: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x4401c8: jne 0x440057
  if (!zf) goto L_00440057;
  // 0x4401ce: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4401cf: fstp st(0)
  x0=x0; (void)0;
  // 0x4401d1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4401d2: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4401d3: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4401d4: add esp, 0x8c
  { uint32_t a=esp, b=0x8cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4401da: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; return;
}

void F_004400a8(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0,x0=0.0; x0=c->st[(ft0+0)&7u];
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  goto L_004400a8;
L_00440057:;
  // 0x440057: mov esi, dword ptr [esp + 0x1c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x44005b: jmp 0x440060
  goto L_00440060;
L_00440060:;
  // 0x440060: mov ecx, dword ptr [esi + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x10u)));
  // 0x440063: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x440065: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x440067: je 0x4401b8
  if ((fa==fb)) goto L_004401b8;
  // 0x44006d: mov edx, dword ptr [esi + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x440070: sub edx, dword ptr [esi - 4]
  { uint32_t a=edx, b=R32((uint32_t)(esi+0xfffffffcu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x440073: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x440077: fild dword ptr [esp + 0x14]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x14u)));
  // 0x44007b: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x44007d: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x44007f: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x440083: fidiv dword ptr [esp + 0x14]
  { double v=(double)(int32_t)R32((uint32_t)(esp+0x14u)); y1=y1/v; }
  // 0x440087: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x440089: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x44008b: setl dl
  edx=(edx&0xffffff00u)|((uint32_t)(((((fr>>31)&1u))?1u:0u))&0xffu);
  // 0x44008e: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x44008f: and eax, edx
  { uint32_t r=eax&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x440091: mov edx, dword ptr [esp + 0xb8]
  edx=(uint32_t)(R32((uint32_t)(esp+0xb8u)));
  // 0x440098: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44009a: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x44009e: jl 0x4400a7
  if (((int32_t)fa<(int32_t)fb)) goto L_004400a7;
  // 0x4400a0: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4400a1: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x4400a5: jmp 0x4400ab
  goto L_004400ab;
L_004400a7:;
  // 0x4400a7: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
  goto L_004400ab;
L_004400a8:;
  // 0x4400a8: dec esp
  { uint32_t a=esp; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x4400a9: and al, 0x14
  { uint32_t r=(eax&0xffu)&0x14u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
L_004400ab:;
  // 0x4400ab: cmp eax, dword ptr [esp + 0x14]
  { uint32_t a=eax, b=R32((uint32_t)(esp+0x14u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4400af: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x4400b1: jg 0x4401b8
  if (((int32_t)fa>(int32_t)fb)) goto L_004401b8;
  // 0x4400b7: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4400b9: fild dword ptr [esi - 4]
  y1=((double)(int32_t)R32((uint32_t)(esi+0xfffffffcu)));
  // 0x4400bc: mov edi, dword ptr [esp + 0xb4]
  edi=(uint32_t)(R32((uint32_t)(esp+0xb4u)));
  // 0x4400c3: fild dword ptr [esp + 0x2c]
  y2=((double)(int32_t)R32((uint32_t)(esp+0x2cu)));
  // 0x4400c7: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x4400c9: mov dword ptr [esp + 0x24], ecx
  W32((uint32_t)(esp+0x24u),ecx);
  // 0x4400cd: imul ebp, edi
  { int64_t p=(int64_t)(int32_t)ebp*(int32_t)edi; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ebp=(uint32_t)(r); }
  // 0x4400d0: sub eax, dword ptr [esp + 0x30]
  { uint32_t a=eax, b=R32((uint32_t)(esp+0x30u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4400d4: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x4400d8: jmp 0x4400e1
  goto L_004400e1;
L_004400da:;
  // 0x4400da: mov edi, dword ptr [esp + 0xb4]
  edi=(uint32_t)(R32((uint32_t)(esp+0xb4u)));
L_004400e1:;
  // 0x4400e1: mov esi, dword ptr [esp + 0x24]
  esi=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x4400e5: mov edx, ebx
  edx=(uint32_t)(ebx);
  // 0x4400e7: sub edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4400e9: mov dword ptr [esp + 0x20], edx
  W32((uint32_t)(esp+0x20u),edx);
  // 0x4400ed: fild dword ptr [esp + 0x20]
  y3=((double)(int32_t)R32((uint32_t)(esp+0x20u)));
  // 0x4400f1: fmul dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y3=y3*v; }
  // 0x4400f5: fadd st(2)
  { double v=y1; y3=y3+v; }
  // 0x4400f7: call 0x662c40
  esp-=4; W32(esp,0x4400fcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(3))&7u;c->st[(ft0+(-3))&7u]=y3;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(2))&7u;y2=c->st[(ft0+(-2))&7u];y1=c->st[(ft0+(-1))&7u];x0=c->st[(ft0+(0))&7u];
  // 0x4400fc: fild dword ptr [esp + 0x10]
  y3=((double)(int32_t)R32((uint32_t)(esp+0x10u)));
  // 0x440100: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x440102: fmul st(3)
  { double v=x0; y3=y3*v; }
  // 0x440104: fadd st(1)
  { double v=y2; y3=y3+v; }
  // 0x440106: call 0x662c40
  esp-=4; W32(esp,0x44010bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(3))&7u;c->st[(ft0+(-3))&7u]=y3;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(2))&7u;y2=c->st[(ft0+(-2))&7u];y1=c->st[(ft0+(-1))&7u];x0=c->st[(ft0+(0))&7u];
  // 0x44010b: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x44010d: jge 0x440113
  if ((!((fr>>31)&1u))) goto L_00440113;
  // 0x44010f: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x440111: jmp 0x44011c
  goto L_0044011c;
L_00440113:;
  // 0x440113: lea ecx, [edi - 1]
  ecx=(uint32_t)((uint32_t)(edi+0xffffffffu));
  // 0x440116: cmp esi, ecx
  { uint32_t a=esi, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x440118: jle 0x44011c
  if (((int32_t)fa<=(int32_t)fb)) goto L_0044011c;
  // 0x44011a: mov esi, ecx
  esi=(uint32_t)(ecx);
L_0044011c:;
  // 0x44011c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x44011e: jge 0x440124
  if ((!((fr>>31)&1u))) goto L_00440124;
  // 0x440120: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x440122: jmp 0x44012d
  goto L_0044012d;
L_00440124:;
  // 0x440124: lea ecx, [edi - 1]
  ecx=(uint32_t)((uint32_t)(edi+0xffffffffu));
  // 0x440127: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x440129: jle 0x44012d
  if (((int32_t)fa<=(int32_t)fb)) goto L_0044012d;
  // 0x44012b: mov eax, ecx
  eax=(uint32_t)(ecx);
L_0044012d:;
  // 0x44012d: cmp esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44012f: mov ecx, dword ptr [esp + 0xb0]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xb0u)));
  // 0x440136: jl 0x44015e
  if (((int32_t)fa<(int32_t)fb)) goto L_0044015e;
  // 0x440138: lea edi, [eax + ebp]
  edi=(uint32_t)((uint32_t)(eax+ebp));
  // 0x44013b: add edi, ecx
  { uint32_t a=edi, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x44013d: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x44013f: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x440141: mov al, byte ptr [esp + 0xac]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0xacu)))&0xffu);
  // 0x440148: mov dword ptr [esp + 0x20], ebx
  W32((uint32_t)(esp+0x20u),ebx);
  // 0x44014c: mov bl, al
  ebx=(ebx&0xffffff00u)|((uint32_t)((eax&0xffu))&0xffu);
  // 0x44014e: mov bh, bl
  ebx=(ebx&0xffff00ffu)|(((uint32_t)((ebx&0xffu))&0xffu)<<8);
  // 0x440150: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x440152: shl eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x440155: mov ax, bx
  eax=(eax&0xffff0000u)|((uint32_t)((ebx&0xffffu))&0xffffu);
  // 0x440158: mov ebx, dword ptr [esp + 0x20]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x44015c: jmp 0x440182
  goto L_00440182;
L_0044015e:;
  // 0x44015e: lea edi, [esi + ebp]
  edi=(uint32_t)((uint32_t)(esi+ebp));
  // 0x440161: add edi, ecx
  { uint32_t a=edi, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x440163: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x440165: mov al, byte ptr [esp + 0xac]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0xacu)))&0xffu);
  // 0x44016c: mov dword ptr [esp + 0x20], ebx
  W32((uint32_t)(esp+0x20u),ebx);
  // 0x440170: mov bl, al
  ebx=(ebx&0xffffff00u)|((uint32_t)((eax&0xffu))&0xffu);
  // 0x440172: mov bh, bl
  ebx=(ebx&0xffff00ffu)|(((uint32_t)((ebx&0xffu))&0xffu)<<8);
  // 0x440174: sub ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x440176: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x440178: shl eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x44017b: mov ax, bx
  eax=(eax&0xffff0000u)|((uint32_t)((ebx&0xffffu))&0xffffu);
  // 0x44017e: mov ebx, dword ptr [esp + 0x20]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
L_00440182:;
  // 0x440182: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x440183: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x440185: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x440188: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x44018a: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x44018c: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x440190: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x440193: rep stosb byte ptr es:[edi], al
  { int32_t st=c->df?-1:1; if (!c->df && 1==1) { memset(mb+edi, eax&0xff, ecx); edi+=ecx; ecx=0; } else for (; ecx; ecx--) { W8(edi,(eax&0xffu)); edi+=st; } }
  // 0x440195: mov ecx, dword ptr [esp + 0xb4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xb4u)));
  // 0x44019c: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4401a0: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4401a1: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4401a2: add ebp, ecx
  { uint32_t a=ebp, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x4401a4: cmp ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4401a6: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x4401aa: jle 0x4400da
  if (((int32_t)fa<=(int32_t)fb)) goto L_004400da;
  // 0x4401b0: mov esi, dword ptr [esp + 0x1c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4401b4: fstp st(0)
  y2=y2; (void)0;
  // 0x4401b6: fstp st(0)
  y1=y1; (void)0;
L_004401b8:;
  // 0x4401b8: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4401bc: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4401bf: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4401c0: mov dword ptr [esp + 0x1c], esi
  W32((uint32_t)(esp+0x1cu),esi);
  // 0x4401c4: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x4401c8: jne 0x440057
  if (!zf) goto L_00440057;
  // 0x4401ce: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4401cf: fstp st(0)
  x0=x0; (void)0;
  // 0x4401d1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4401d2: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4401d3: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4401d4: add esp, 0x8c
  { uint32_t a=esp, b=0x8cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4401da: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; return;
}

void F_004401e0(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4401e0: sub esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4401e3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4401e4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4401e5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4401e6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4401e7: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x4401eb: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4401ec: call 0x678050
  esp-=4; W32(esp,0x4401f1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4401f1: mov edx, dword ptr [esp + 0x58]
  edx=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x4401f5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4401f6: lea eax, [esp + 0x28]
  eax=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x4401fa: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4401fb: call 0x678050
  esp-=4; W32(esp,0x440200u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x440200: mov esi, dword ptr [esp + 0x70]
  esi=(uint32_t)(R32((uint32_t)(esp+0x70u)));
  // 0x440204: mov edi, dword ptr [esp + 0x6c]
  edi=(uint32_t)(R32((uint32_t)(esp+0x6cu)));
  // 0x440208: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x440209: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x44020a: lea edx, [esp + 0x24]
  edx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x44020e: call 0x43e630
  esp-=4; W32(esp,0x440213u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043e630(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x440213: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x440214: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x440215: lea edx, [esp + 0x3c]
  edx=(uint32_t)((uint32_t)(esp+0x3cu));
  // 0x440219: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x44021b: call 0x43e630
  esp-=4; W32(esp,0x440220u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043e630(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x440220: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x440223: mov esi, eax
  esi=(uint32_t)(eax);
L_00440225:;
  // 0x440225: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x440227: jne 0x440231
  if ((fr!=0)) goto L_00440231;
  // 0x440229: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x44022b: je 0x4404e5
  if ((fr==0)) goto L_004404e5;
L_00440231:;
  // 0x440231: test ebx, esi
  { uint32_t r=ebx&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x440233: jne 0x44057a
  if ((fr!=0)) goto L_0044057a;
  // 0x440239: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x44023b: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x44023d: jne 0x440241
  if ((fr!=0)) goto L_00440241;
  // 0x44023f: mov ecx, esi
  ecx=(uint32_t)(esi);
L_00440241:;
  // 0x440241: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x440245: fcomp dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x440249: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x44024b: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x44024e: jp 0x4402cc
  if (pf) goto L_004402cc;
  // 0x440250: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x440254: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x44025a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x44025c: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x44025f: jp 0x44026b
  if (pf) goto L_0044026b;
  // 0x440261: mov dword ptr [esp + 0x30], 0
  W32((uint32_t)(esp+0x30u),0x0u);
  // 0x440269: jmp 0x440282
  goto L_00440282;
L_0044026b:;
  // 0x44026b: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x44026f: fcomp dword ptr [esp + 0x60]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x60u))); rt_fcom(c, y1, v); (void)0; }
  // 0x440273: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x440275: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x440278: jne 0x440282
  if ((fr!=0)) goto L_00440282;
  // 0x44027a: mov edx, dword ptr [esp + 0x60]
  edx=(uint32_t)(R32((uint32_t)(esp+0x60u)));
  // 0x44027e: mov dword ptr [esp + 0x30], edx
  W32((uint32_t)(esp+0x30u),edx);
L_00440282:;
  // 0x440282: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x440286: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x44028c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x44028e: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x440291: jp 0x4402a8
  if (pf) goto L_004402a8;
  // 0x440293: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x440297: mov dword ptr [esp + 0x30], 0
  W32((uint32_t)(esp+0x30u),0x0u);
  // 0x44029f: mov dword ptr [esp + 0x2c], edx
  W32((uint32_t)(esp+0x2cu),edx);
  // 0x4402a3: jmp 0x4403f9
  goto L_004403f9;
L_004402a8:;
  // 0x4402a8: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4402ac: fcomp dword ptr [esp + 0x60]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x60u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4402b0: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4402b2: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4402b5: jne 0x4402bf
  if ((fr!=0)) goto L_004402bf;
  // 0x4402b7: mov eax, dword ptr [esp + 0x60]
  eax=(uint32_t)(R32((uint32_t)(esp+0x60u)));
  // 0x4402bb: mov dword ptr [esp + 0x30], eax
  W32((uint32_t)(esp+0x30u),eax);
L_004402bf:;
  // 0x4402bf: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4402c3: mov dword ptr [esp + 0x2c], edx
  W32((uint32_t)(esp+0x2cu),edx);
  // 0x4402c7: jmp 0x4403f9
  goto L_004403f9;
L_004402cc:;
  // 0x4402cc: test cl, 8
  { uint32_t r=(ecx&0xffu)&0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4402cf: je 0x440300
  if ((fr==0)) goto L_00440300;
  // 0x4402d1: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x4402d5: mov dword ptr [esp + 0x2c], 0
  W32((uint32_t)(esp+0x2cu),0x0u);
  // 0x4402dd: fsub dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=y1-v; }
  // 0x4402e1: fld dword ptr [esp + 0xc]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x4402e5: fchs 
  y2=-y2;
  // 0x4402e7: fmulp st(1)
  y1=y1*y2; (void)0;
  // 0x4402e9: fld dword ptr [esp + 0x1c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x4402ed: fsub dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y2=y2-v; }
  // 0x4402f1: fdivp st(1)
  y1=y1/y2; (void)0;
  // 0x4402f3: fadd dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=y1+v; }
  // 0x4402f7: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x4402fb: jmp 0x4403f9
  goto L_004403f9;
L_00440300:;
  // 0x440300: test cl, 4
  { uint32_t r=(ecx&0xffu)&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x440303: je 0x440336
  if ((fr==0)) goto L_00440336;
  // 0x440305: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x440309: mov eax, dword ptr [esp + 0x5c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x5cu)));
  // 0x44030d: fsub dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=y1-v; }
  // 0x440311: mov dword ptr [esp + 0x2c], eax
  W32((uint32_t)(esp+0x2cu),eax);
  // 0x440315: fld dword ptr [esp + 0x5c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x5cu))));
  // 0x440319: fsub dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y2=y2-v; }
  // 0x44031d: fmulp st(1)
  y1=y1*y2; (void)0;
  // 0x44031f: fld dword ptr [esp + 0x1c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x440323: fsub dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y2=y2-v; }
  // 0x440327: fdivp st(1)
  y1=y1/y2; (void)0;
  // 0x440329: fadd dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=y1+v; }
  // 0x44032d: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x440331: jmp 0x4403f9
  goto L_004403f9;
L_00440336:;
  // 0x440336: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x44033a: fcomp dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); rt_fcom(c, y1, v); (void)0; }
  // 0x44033e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x440340: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x440343: jp 0x4403ab
  if (pf) goto L_004403ab;
  // 0x440345: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x440349: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x44034f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x440351: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x440354: jp 0x440360
  if (pf) goto L_00440360;
  // 0x440356: mov dword ptr [esp + 0x2c], 0
  W32((uint32_t)(esp+0x2cu),0x0u);
  // 0x44035e: jmp 0x440377
  goto L_00440377;
L_00440360:;
  // 0x440360: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x440364: fcomp dword ptr [esp + 0x5c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x5cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x440368: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x44036a: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x44036d: jne 0x440377
  if ((fr!=0)) goto L_00440377;
  // 0x44036f: mov edx, dword ptr [esp + 0x5c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x5cu)));
  // 0x440373: mov dword ptr [esp + 0x2c], edx
  W32((uint32_t)(esp+0x2cu),edx);
L_00440377:;
  // 0x440377: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x44037b: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x440381: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x440383: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x440386: jp 0x440392
  if (pf) goto L_00440392;
  // 0x440388: mov dword ptr [esp + 0x2c], 0
  W32((uint32_t)(esp+0x2cu),0x0u);
  // 0x440390: jmp 0x4403f9
  goto L_004403f9;
L_00440392:;
  // 0x440392: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x440396: fcomp dword ptr [esp + 0x5c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x5cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x44039a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x44039c: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x44039f: jne 0x4403f9
  if ((fr!=0)) goto L_004403f9;
  // 0x4403a1: mov eax, dword ptr [esp + 0x5c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x5cu)));
  // 0x4403a5: mov dword ptr [esp + 0x2c], eax
  W32((uint32_t)(esp+0x2cu),eax);
  // 0x4403a9: jmp 0x4403f9
  goto L_004403f9;
L_004403ab:;
  // 0x4403ab: test cl, 2
  { uint32_t r=(ecx&0xffu)&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4403ae: je 0x4403c8
  if ((fr==0)) goto L_004403c8;
  // 0x4403b0: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x4403b4: mov dword ptr [esp + 0x30], 0
  W32((uint32_t)(esp+0x30u),0x0u);
  // 0x4403bc: fsub dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y1=y1-v; }
  // 0x4403c0: fld dword ptr [esp + 0x10]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4403c4: fchs 
  y2=-y2;
  // 0x4403c6: jmp 0x4403e5
  goto L_004403e5;
L_004403c8:;
  // 0x4403c8: test cl, 1
  { uint32_t r=(ecx&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4403cb: je 0x4403f9
  if ((fr==0)) goto L_004403f9;
  // 0x4403cd: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x4403d1: mov edx, dword ptr [esp + 0x60]
  edx=(uint32_t)(R32((uint32_t)(esp+0x60u)));
  // 0x4403d5: fsub dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y1=y1-v; }
  // 0x4403d9: mov dword ptr [esp + 0x30], edx
  W32((uint32_t)(esp+0x30u),edx);
  // 0x4403dd: fld dword ptr [esp + 0x60]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x60u))));
  // 0x4403e1: fsub dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y2=y2-v; }
L_004403e5:;
  // 0x4403e5: fmulp st(1)
  y1=y1*y2; (void)0;
  // 0x4403e7: fld dword ptr [esp + 0x20]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x4403eb: fsub dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y2=y2-v; }
  // 0x4403ef: fdivp st(1)
  y1=y1/y2; (void)0;
  // 0x4403f1: fadd dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y1=y1+v; }
  // 0x4403f5: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y1)); (void)0;
L_004403f9:;
  // 0x4403f9: cmp ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4403fb: jne 0x440471
  if ((fa!=fb)) goto L_00440471;
  // 0x4403fd: lea eax, [esp + 0x2c]
  eax=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x440401: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x440402: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x440406: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x440407: call 0x678050
  esp-=4; W32(esp,0x44040cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44040c: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x440410: fcomp dword ptr [esp + 0x64]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x64u))); rt_fcom(c, y1, v); (void)0; }
  // 0x440414: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x440417: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x440419: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x44041b: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x44041e: jne 0x440427
  if ((fr!=0)) goto L_00440427;
  // 0x440420: mov ecx, 4
  ecx=(uint32_t)(0x4u);
  // 0x440425: jmp 0x44043d
  goto L_0044043d;
L_00440427:;
  // 0x440427: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x44042b: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x440431: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x440433: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x440436: jp 0x44043d
  if (pf) goto L_0044043d;
  // 0x440438: mov ecx, 8
  ecx=(uint32_t)(0x8u);
L_0044043d:;
  // 0x44043d: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x440441: fcomp dword ptr [esp + 0x60]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x60u))); rt_fcom(c, y1, v); (void)0; }
  // 0x440445: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x440447: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x44044a: jne 0x440456
  if ((fr!=0)) goto L_00440456;
  // 0x44044c: or ecx, 1
  { uint32_t r=ecx|0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x44044f: mov ebx, ecx
  ebx=(uint32_t)(ecx);
  // 0x440451: jmp 0x440225
  goto L_00440225;
L_00440456:;
  // 0x440456: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x44045a: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x440460: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x440462: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x440465: jp 0x44046a
  if (pf) goto L_0044046a;
  // 0x440467: or ecx, 2
  { uint32_t r=ecx|0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_0044046a:;
  // 0x44046a: mov ebx, ecx
  ebx=(uint32_t)(ecx);
  // 0x44046c: jmp 0x440225
  goto L_00440225;
L_00440471:;
  // 0x440471: lea edx, [esp + 0x2c]
  edx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x440475: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x440476: lea eax, [esp + 0x20]
  eax=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x44047a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44047b: call 0x678050
  esp-=4; W32(esp,0x440480u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x440480: fld dword ptr [esp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x440484: fcomp dword ptr [esp + 0x64]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x64u))); rt_fcom(c, y1, v); (void)0; }
  // 0x440488: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44048b: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x44048d: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x44048f: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x440492: jne 0x44049b
  if ((fr!=0)) goto L_0044049b;
  // 0x440494: mov ecx, 4
  ecx=(uint32_t)(0x4u);
  // 0x440499: jmp 0x4404b1
  goto L_004404b1;
L_0044049b:;
  // 0x44049b: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x44049f: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4404a5: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4404a7: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4404aa: jp 0x4404b1
  if (pf) goto L_004404b1;
  // 0x4404ac: mov ecx, 8
  ecx=(uint32_t)(0x8u);
L_004404b1:;
  // 0x4404b1: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x4404b5: fcomp dword ptr [esp + 0x60]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x60u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4404b9: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4404bb: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4404be: jne 0x4404ca
  if ((fr!=0)) goto L_004404ca;
  // 0x4404c0: or ecx, 1
  { uint32_t r=ecx|0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4404c3: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x4404c5: jmp 0x440225
  goto L_00440225;
L_004404ca:;
  // 0x4404ca: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x4404ce: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4404d4: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4404d6: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4404d9: jp 0x4404de
  if (pf) goto L_004404de;
  // 0x4404db: or ecx, 2
  { uint32_t r=ecx|0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_004404de:;
  // 0x4404de: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x4404e0: jmp 0x440225
  goto L_00440225;
L_004404e5:;
  // 0x4404e5: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x4404e9: call 0x662c40
  esp-=4; W32(esp,0x4404eeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4404ee: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4404f2: mov dword ptr [esp + 0x3c], eax
  W32((uint32_t)(esp+0x3cu),eax);
  // 0x4404f6: call 0x662c40
  esp-=4; W32(esp,0x4404fbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4404fb: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x4404ff: mov dword ptr [esp + 0x40], eax
  W32((uint32_t)(esp+0x40u),eax);
  // 0x440503: call 0x662c40
  esp-=4; W32(esp,0x440508u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x440508: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x44050c: mov dword ptr [esp + 0x44], eax
  W32((uint32_t)(esp+0x44u),eax);
  // 0x440510: call 0x662c40
  esp-=4; W32(esp,0x440515u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x440515: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x440519: mov dword ptr [esp + 0x48], eax
  W32((uint32_t)(esp+0x48u),eax);
  // 0x44051d: call 0x662c40
  esp-=4; W32(esp,0x440522u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x440522: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x440526: mov dword ptr [esp + 0x2c], eax
  W32((uint32_t)(esp+0x2cu),eax);
  // 0x44052a: call 0x662c40
  esp-=4; W32(esp,0x44052fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44052f: fld dword ptr [esp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x440533: mov dword ptr [esp + 0x30], eax
  W32((uint32_t)(esp+0x30u),eax);
  // 0x440537: call 0x662c40
  esp-=4; W32(esp,0x44053cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44053c: fld dword ptr [esp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x440540: mov dword ptr [esp + 0x34], eax
  W32((uint32_t)(esp+0x34u),eax);
  // 0x440544: call 0x662c40
  esp-=4; W32(esp,0x440549u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x440549: fld dword ptr [esp + 0x60]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x60u))));
  // 0x44054d: mov dword ptr [esp + 0x38], eax
  W32((uint32_t)(esp+0x38u),eax);
  // 0x440551: call 0x662c40
  esp-=4; W32(esp,0x440556u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x440556: fld dword ptr [esp + 0x5c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x5cu))));
  // 0x44055a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44055b: call 0x662c40
  esp-=4; W32(esp,0x440560u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x440560: mov ecx, dword ptr [esp + 0x5c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x5cu)));
  // 0x440564: mov edx, dword ptr [esp + 0x58]
  edx=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x440568: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x440569: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x44056a: lea ecx, [esp + 0x38]
  ecx=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x44056e: lea edx, [esp + 0x48]
  edx=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x440572: call 0x43e400
  esp-=4; W32(esp,0x440577u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043e400(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x440577: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0044057a:;
  // 0x44057a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x44057b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x44057c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x44057d: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x440580: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00440590(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x440590: sub esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x440593: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x440594: lea ecx, [esp + 4]
  ecx=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x440598: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x440599: call 0x678050
  esp-=4; W32(esp,0x44059eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44059e: lea edx, [esp + 0x18]
  edx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x4405a2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4405a3: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4405a4: call 0x678050
  esp-=4; W32(esp,0x4405a9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4405a9: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4405ac: test bl, 8
  { uint32_t r=(ebx&0xffu)&0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4405af: je 0x4405c7
  if ((fr==0)) goto L_004405c7;
  // 0x4405b1: fld dword ptr [esp]
  y1=((double)rt_f32(R32((uint32_t)(esp))));
  // 0x4405b5: fsub dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); y1=y1-v; }
  // 0x4405b9: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4405bd: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4405c1: fadd dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); y1=y1+v; }
  // 0x4405c5: jmp 0x4405e0
  goto L_004405e0;
L_004405c7:;
  // 0x4405c7: test bl, 4
  { uint32_t r=(ebx&0xffu)&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4405ca: je 0x4405e4
  if ((fr==0)) goto L_004405e4;
  // 0x4405cc: fld dword ptr [esp]
  y1=((double)rt_f32(R32((uint32_t)(esp))));
  // 0x4405d0: fadd dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); y1=y1+v; }
  // 0x4405d4: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4405d8: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4405dc: fsub dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); y1=y1-v; }
L_004405e0:;
  // 0x4405e0: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
L_004405e4:;
  // 0x4405e4: test bl, 2
  { uint32_t r=(ebx&0xffu)&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4405e7: je 0x4405ff
  if ((fr==0)) goto L_004405ff;
  // 0x4405e9: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x4405ed: fsub dword ptr [esp + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x30u))); y1=y1-v; }
  // 0x4405f1: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x4405f5: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x4405f9: fadd dword ptr [esp + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x30u))); y1=y1+v; }
  // 0x4405fd: jmp 0x440618
  goto L_00440618;
L_004405ff:;
  // 0x4405ff: test bl, 1
  { uint32_t r=(ebx&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x440602: je 0x44061c
  if ((fr==0)) goto L_0044061c;
  // 0x440604: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x440608: fadd dword ptr [esp + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x30u))); y1=y1+v; }
  // 0x44060c: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x440610: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x440614: fsub dword ptr [esp + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x30u))); y1=y1-v; }
L_00440618:;
  // 0x440618: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
L_0044061c:;
  // 0x44061c: mov eax, dword ptr [esp + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x440620: mov ecx, dword ptr [esp + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x440624: mov edx, dword ptr [esp + 0x28]
  edx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x440628: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x440629: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x44062d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x44062e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x44062f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x440630: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x440631: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x440635: call 0x4401e0
  esp-=4; W32(esp,0x44063au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004401e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44063a: add esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44063d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004405e2(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4405e2: and al, 0x10
  { uint32_t r=(eax&0xffu)&0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x4405e4: test bl, 2
  { uint32_t r=(ebx&0xffu)&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4405e7: je 0x4405ff
  if ((fr==0)) goto L_004405ff;
  // 0x4405e9: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x4405ed: fsub dword ptr [esp + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x30u))); y1=y1-v; }
  // 0x4405f1: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x4405f5: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x4405f9: fadd dword ptr [esp + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x30u))); y1=y1+v; }
  // 0x4405fd: jmp 0x440618
  goto L_00440618;
L_004405ff:;
  // 0x4405ff: test bl, 1
  { uint32_t r=(ebx&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x440602: je 0x44061c
  if ((fr==0)) goto L_0044061c;
  // 0x440604: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x440608: fadd dword ptr [esp + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x30u))); y1=y1+v; }
  // 0x44060c: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x440610: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x440614: fsub dword ptr [esp + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x30u))); y1=y1-v; }
L_00440618:;
  // 0x440618: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
L_0044061c:;
  // 0x44061c: mov eax, dword ptr [esp + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x440620: mov ecx, dword ptr [esp + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x440624: mov edx, dword ptr [esp + 0x28]
  edx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x440628: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x440629: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x44062d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x44062e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x44062f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x440630: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x440631: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x440635: call 0x4401e0
  esp-=4; W32(esp,0x44063au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004401e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44063a: add esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44063d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00440640(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x440640: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x440641: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x440642: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x440643: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x440645: movsx eax, word ptr [edi + 0x1e]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edi+0x1eu)));
  // 0x440649: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x44064b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x44064d: jl 0x4406a5
  if ((((fr>>31)&1u))) goto L_004406a5;
  // 0x44064f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
L_00440650:;
  // 0x440650: shl eax, 6
  { uint32_t n=0x6u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x440653: add eax, 0x743fa0
  { uint32_t a=eax, b=0x743fa0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x440658: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x44065a: mov al, byte ptr [esi + 0x3e]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x3eu)))&0xffu);
  // 0x44065d: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x44065f: je 0x44069b
  if ((fr==0)) goto L_0044069b;
  // 0x440661: movzx eax, byte ptr [edi + 0x1d]
  eax=(uint32_t)(R8((uint32_t)(edi+0x1du)));
  // 0x440665: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x440666: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x440667: call 0x450940
  esp-=4; W32(esp,0x44066cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00450940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44066c: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44066f: call 0x60bc10
  esp-=4; W32(esp,0x440674u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x440674: fcomp dword ptr [edi + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x24u))); rt_fcom(c, y1, v); (void)0; }
  // 0x440677: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x440679: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x44067c: jp 0x44069b
  if (pf) goto L_0044069b;
  // 0x44067e: movsx edx, word ptr [edi + 0x14]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edi+0x14u)));
  // 0x440682: movzx ecx, byte ptr [edi + 2]
  ecx=(uint32_t)(R8((uint32_t)(edi+0x2u)));
  // 0x440686: mov dword ptr [esp + 0xc], edx
  W32((uint32_t)(esp+0xcu),edx);
  // 0x44068a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x44068b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x44068c: fild dword ptr [esp + 0x14]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x14u)));
  // 0x440690: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x440693: call 0x43f180
  esp-=4; W32(esp,0x440698u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043f180(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x440698: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0044069b:;
  // 0x44069b: movsx eax, word ptr [esi + 0x38]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0x38u)));
  // 0x44069f: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4406a0: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4406a2: jge 0x440650
  if ((!((fr>>31)&1u))) goto L_00440650;
  // 0x4406a4: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_004406a5:;
  // 0x4406a5: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4406a6: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4406a7: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4406a8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004406b0(CPU *c) {
  uint32_t ft0=c->ftop; double y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4406b0: sub esp, 0x7c
  { uint32_t a=esp, b=0x7cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4406b3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4406b4: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4406b5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4406b6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4406b7: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x4406b9: movzx eax, byte ptr [edi + 5]
  eax=(uint32_t)(R8((uint32_t)(edi+0x5u)));
  // 0x4406bd: movzx ebp, byte ptr [edi + 4]
  ebp=(uint32_t)(R8((uint32_t)(edi+0x4u)));
  // 0x4406c1: movzx ecx, word ptr [edi + 8]
  ecx=(uint32_t)(R16((uint32_t)(edi+0x8u)));
  // 0x4406c5: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x4406c9: mov al, byte ptr [edi + 7]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+0x7u)))&0xffu);
  // 0x4406cc: movzx edx, al
  edx=(uint32_t)((eax&0xffu));
  // 0x4406cf: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4406d1: movsx eax, word ptr [edi + 0x1e]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edi+0x1eu)));
  // 0x4406d5: mov dword ptr [esp + 0x4c], 0x42fe0000
  W32((uint32_t)(esp+0x4cu),0x42fe0000u);
  // 0x4406dd: mov dword ptr [esp + 0x50], 0x42fe0000
  W32((uint32_t)(esp+0x50u),0x42fe0000u);
  // 0x4406e5: mov dword ptr [esp + 0x54], 0x3f800000
  W32((uint32_t)(esp+0x54u),0x3f800000u);
  // 0x4406ed: mov dword ptr [esp + 0x58], 0x3f800000
  W32((uint32_t)(esp+0x58u),0x3f800000u);
  // 0x4406f5: mov dword ptr [esp + 0x5c], 0
  W32((uint32_t)(esp+0x5cu),0x0u);
  // 0x4406fd: mov dword ptr [esp + 0x60], 0x42fe0000
  W32((uint32_t)(esp+0x60u),0x42fe0000u);
  // 0x440705: mov dword ptr [esp + 0x64], 0x3f800000
  W32((uint32_t)(esp+0x64u),0x3f800000u);
  // 0x44070d: mov dword ptr [esp + 0x68], 0x3f800000
  W32((uint32_t)(esp+0x68u),0x3f800000u);
  // 0x440715: mov dword ptr [esp + 0x6c], 0x42fe0000
  W32((uint32_t)(esp+0x6cu),0x42fe0000u);
  // 0x44071d: mov dword ptr [esp + 0x70], 0
  W32((uint32_t)(esp+0x70u),0x0u);
  // 0x440725: mov dword ptr [esp + 0x74], 0x3f800000
  W32((uint32_t)(esp+0x74u),0x3f800000u);
  // 0x44072d: mov dword ptr [esp + 0x78], 0x3f800000
  W32((uint32_t)(esp+0x78u),0x3f800000u);
  // 0x440735: mov dword ptr [esp + 0x7c], 0x42fe0000
  W32((uint32_t)(esp+0x7cu),0x42fe0000u);
  // 0x44073d: mov dword ptr [esp + 0x80], 0x42fe0000
  W32((uint32_t)(esp+0x80u),0x42fe0000u);
  // 0x440748: mov dword ptr [esp + 0x84], 0x3f800000
  W32((uint32_t)(esp+0x84u),0x3f800000u);
  // 0x440753: mov dword ptr [esp + 0x88], 0x3f800000
  W32((uint32_t)(esp+0x88u),0x3f800000u);
  // 0x44075e: mov dword ptr [esp + 0x24], ebp
  W32((uint32_t)(esp+0x24u),ebp);
  // 0x440762: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
  // 0x440766: mov dword ptr [esp + 0x20], edx
  W32((uint32_t)(esp+0x20u),edx);
  // 0x44076a: jne 0x44091b
  if ((fr!=0)) goto L_0044091b;
  // 0x440770: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x440772: jl 0x440b4b
  if ((((fr>>31)&1u))) goto L_00440b4b;
  // 0x440778: mov ebx, ebp
  ebx=(uint32_t)(ebp);
  // 0x44077a: shl ebx, 4
  { uint32_t n=0x4u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x44077d: xor ebp, 1
  { uint32_t r=ebp^0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x440780: shl ebp, 4
  { uint32_t n=0x4u, a=ebp, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); } }
  // 0x440783: mov dword ptr [esp + 0x24], ebx
  W32((uint32_t)(esp+0x24u),ebx);
  // 0x440787: mov dword ptr [esp + 0x10], ebp
  W32((uint32_t)(esp+0x10u),ebp);
  // 0x44078b: jmp 0x440790
  goto L_00440790;
L_00440790:;
  // 0x440790: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x440792: imul eax, dword ptr [esp + 0x18]
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)R32((uint32_t)(esp+0x18u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x440797: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x440798: idiv dword ptr [esp + 0x1c]
  { int32_t d=(int32_t)R32((uint32_t)(esp+0x1cu)); if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_div0(c, 0x440798u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x44079c: shl ebp, 6
  { uint32_t n=0x6u, a=ebp, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); } }
  // 0x44079f: add ebp, 0x743fa0
  { uint32_t a=ebp, b=0x743fa0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x4407a5: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4407a7: cmp esi, 0x80
  { uint32_t a=esi, b=0x80u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4407ad: jl 0x4407b8
  if (((int32_t)fa<(int32_t)fb)) goto L_004407b8;
  // 0x4407af: mov eax, 0x17f
  eax=(uint32_t)(0x17fu);
  // 0x4407b4: sub eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4407b6: mov esi, eax
  esi=(uint32_t)(eax);
L_004407b8:;
  // 0x4407b8: mov cl, byte ptr [ebp + 0x3e]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0x3eu)))&0xffu);
  // 0x4407bb: test cl, 0xf
  { uint32_t r=(ecx&0xffu)&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4407be: jne 0x44085e
  if ((fr!=0)) goto L_0044085e;
  // 0x4407c4: fld dword ptr [ebx + ebp]
  y1=((double)rt_f32(R32((uint32_t)(ebx+ebp))));
  // 0x4407c7: call 0x662c40
  esp-=4; W32(esp,0x4407ccu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4407cc: fld dword ptr [ebx + ebp + 4]
  y1=((double)rt_f32(R32((uint32_t)(ebx+ebp+0x4u))));
  // 0x4407d0: mov dword ptr [esp + 0x2c], eax
  W32((uint32_t)(esp+0x2cu),eax);
  // 0x4407d4: call 0x662c40
  esp-=4; W32(esp,0x4407d9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4407d9: fld dword ptr [ebx + ebp + 8]
  y1=((double)rt_f32(R32((uint32_t)(ebx+ebp+0x8u))));
  // 0x4407dd: mov dword ptr [esp + 0x30], eax
  W32((uint32_t)(esp+0x30u),eax);
  // 0x4407e1: call 0x662c40
  esp-=4; W32(esp,0x4407e6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4407e6: fld dword ptr [ebx + ebp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebx+ebp+0xcu))));
  // 0x4407ea: mov dword ptr [esp + 0x34], eax
  W32((uint32_t)(esp+0x34u),eax);
  // 0x4407ee: call 0x662c40
  esp-=4; W32(esp,0x4407f3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4407f3: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4407f7: fld dword ptr [ecx + ebp]
  y1=((double)rt_f32(R32((uint32_t)(ecx+ebp))));
  // 0x4407fa: mov dword ptr [esp + 0x38], eax
  W32((uint32_t)(esp+0x38u),eax);
  // 0x4407fe: call 0x662c40
  esp-=4; W32(esp,0x440803u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x440803: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x440807: fld dword ptr [edx + ebp + 4]
  y1=((double)rt_f32(R32((uint32_t)(edx+ebp+0x4u))));
  // 0x44080b: mov dword ptr [esp + 0x3c], eax
  W32((uint32_t)(esp+0x3cu),eax);
  // 0x44080f: call 0x662c40
  esp-=4; W32(esp,0x440814u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x440814: mov dword ptr [esp + 0x40], eax
  W32((uint32_t)(esp+0x40u),eax);
  // 0x440818: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x44081c: fld dword ptr [eax + ebp + 8]
  y1=((double)rt_f32(R32((uint32_t)(eax+ebp+0x8u))));
  // 0x440820: call 0x662c40
  esp-=4; W32(esp,0x440825u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x440825: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x440829: fld dword ptr [ecx + ebp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ecx+ebp+0xcu))));
  // 0x44082d: mov dword ptr [esp + 0x44], eax
  W32((uint32_t)(esp+0x44u),eax);
  // 0x440831: call 0x662c40
  esp-=4; W32(esp,0x440836u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x440836: movsx edx, word ptr [edi + 0x18]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edi+0x18u)));
  // 0x44083a: mov ecx, dword ptr [esp + 0x90]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x90u)));
  // 0x440841: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x440842: mov dword ptr [esp + 0x4c], eax
  W32((uint32_t)(esp+0x4cu),eax);
  // 0x440846: movsx eax, word ptr [edi + 0x14]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edi+0x14u)));
  // 0x44084a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x44084b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x44084c: lea ecx, [esp + 0x48]
  ecx=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x440850: lea edx, [esp + 0x38]
  edx=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x440854: call 0x43e400
  esp-=4; W32(esp,0x440859u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043e400(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x440859: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44085c: jmp 0x4408a1
  goto L_004408a1;
L_0044085e:;
  // 0x44085e: movsx edx, word ptr [edi + 0x18]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edi+0x18u)));
  // 0x440862: movsx eax, word ptr [edi + 0x14]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edi+0x14u)));
  // 0x440866: mov dword ptr [esp + 0x28], edx
  W32((uint32_t)(esp+0x28u),edx);
  // 0x44086a: mov edx, dword ptr [esp + 0x90]
  edx=(uint32_t)(R32((uint32_t)(esp+0x90u)));
  // 0x440871: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x440874: fild dword ptr [esp + 0x30]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x30u)));
  // 0x440878: mov dword ptr [esp + 0x30], eax
  W32((uint32_t)(esp+0x30u),eax);
  // 0x44087c: lea eax, [ebx + ebp]
  eax=(uint32_t)((uint32_t)(ebx+ebp));
  // 0x44087f: mov bl, cl
  ebx=(ebx&0xffffff00u)|((uint32_t)((ecx&0xffu))&0xffu);
  // 0x440881: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x440885: fild dword ptr [esp + 0x30]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x30u)));
  // 0x440889: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x44088c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x44088d: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x440891: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x440892: lea esi, [edx + ebp]
  esi=(uint32_t)((uint32_t)(edx+ebp));
  // 0x440895: call 0x440590
  esp-=4; W32(esp,0x44089au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00440590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44089a: mov ebx, dword ptr [esp + 0x34]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x44089e: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004408a1:;
  // 0x4408a1: mov al, byte ptr [edi + 2]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+0x2u)))&0xffu);
  // 0x4408a4: cmp al, 4
  { uint32_t a=(eax&0xffu), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4408a6: jb 0x440907
  if ((fa<fb)) goto L_00440907;
  // 0x4408a8: cmp al, 5
  { uint32_t a=(eax&0xffu), b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4408aa: mov al, byte ptr [ebp + 0x3e]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0x3eu)))&0xffu);
  // 0x4408ad: ja 0x4408d5
  if ((fa>fb)) goto L_004408d5;
  // 0x4408af: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4408b1: je 0x440907
  if ((fr==0)) goto L_00440907;
  // 0x4408b3: call 0x60bc10
  esp-=4; W32(esp,0x4408b8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4408b8: fcomp dword ptr [edi + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x24u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4408bb: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4408bd: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4408c0: jp 0x440907
  if (pf) goto L_00440907;
  // 0x4408c2: movsx ecx, word ptr [edi + 0x14]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edi+0x14u)));
  // 0x4408c6: movzx eax, byte ptr [edi + 2]
  eax=(uint32_t)(R8((uint32_t)(edi+0x2u)));
  // 0x4408ca: mov dword ptr [esp + 0x28], ecx
  W32((uint32_t)(esp+0x28u),ecx);
  // 0x4408ce: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4408cf: fild dword ptr [esp + 0x2c]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x2cu)));
  // 0x4408d3: jmp 0x4408f9
  goto L_004408f9;
L_004408d5:;
  // 0x4408d5: cmp al, 0x10
  { uint32_t a=(eax&0xffu), b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4408d7: jne 0x440907
  if ((fa!=fb)) goto L_00440907;
  // 0x4408d9: call 0x60bc10
  esp-=4; W32(esp,0x4408deu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4408de: fcomp dword ptr [edi + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x24u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4408e1: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4408e3: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4408e6: jp 0x440907
  if (pf) goto L_00440907;
  // 0x4408e8: movsx eax, word ptr [edi + 0x14]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edi+0x14u)));
  // 0x4408ec: movzx edx, byte ptr [edi + 2]
  edx=(uint32_t)(R8((uint32_t)(edi+0x2u)));
  // 0x4408f0: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x4408f4: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4408f5: fild dword ptr [esp + 0x2c]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x2cu)));
L_004408f9:;
  // 0x4408f9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4408fa: mov esi, ebp
  esi=(uint32_t)(ebp);
  // 0x4408fc: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4408ff: call 0x43f180
  esp-=4; W32(esp,0x440904u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043f180(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x440904: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00440907:;
  // 0x440907: movsx eax, word ptr [ebp + 0x38]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ebp+0x38u)));
  // 0x44090b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x44090d: jge 0x440790
  if ((!((fr>>31)&1u))) goto L_00440790;
  // 0x440913: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x440914: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x440915: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x440916: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x440917: add esp, 0x7c
  { uint32_t a=esp, b=0x7cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44091a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0044091b:;
  // 0x44091b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x44091d: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x440921: jl 0x440b4b
  if ((((fr>>31)&1u))) goto L_00440b4b;
  // 0x440927: jmp 0x440930
  goto L_00440930;
L_00440929:;
  // 0x440929: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x44092d: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_00440930:;
  // 0x440930: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x440932: shl ebx, 6
  { uint32_t n=0x6u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x440935: add ebx, 0x743fa0
  { uint32_t a=ebx, b=0x743fa0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x44093b: mov cl, byte ptr [ebx + 0x3e]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebx+0x3eu)))&0xffu);
  // 0x44093e: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x440940: mov dword ptr [esp + 0x28], ebx
  W32((uint32_t)(esp+0x28u),ebx);
  // 0x440944: jne 0x440b3b
  if ((fr!=0)) goto L_00440b3b;
  // 0x44094a: imul eax, dword ptr [esp + 0x18]
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)R32((uint32_t)(esp+0x18u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x44094f: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x440950: idiv dword ptr [esp + 0x1c]
  { int32_t d=(int32_t)R32((uint32_t)(esp+0x1cu)); if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_div0(c, 0x440950u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x440954: cmp eax, 0x80
  { uint32_t a=eax, b=0x80u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x440959: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x44095d: jl 0x44096a
  if (((int32_t)fa<(int32_t)fb)) goto L_0044096a;
  // 0x44095f: mov ecx, 0x17f
  ecx=(uint32_t)(0x17fu);
  // 0x440964: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x440966: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
L_0044096a:;
  // 0x44096a: mov edx, ebp
  edx=(uint32_t)(ebp);
  // 0x44096c: shl edx, 4
  { uint32_t n=0x4u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x44096f: fld dword ptr [edx + ebx]
  y1=((double)rt_f32(R32((uint32_t)(edx+ebx))));
  // 0x440972: lea esi, [edx + ebx]
  esi=(uint32_t)((uint32_t)(edx+ebx));
  // 0x440975: call 0x662c40
  esp-=4; W32(esp,0x44097au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44097a: fld dword ptr [esi + 4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x44097d: mov dword ptr [esp + 0x3c], eax
  W32((uint32_t)(esp+0x3cu),eax);
  // 0x440981: call 0x662c40
  esp-=4; W32(esp,0x440986u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x440986: fld dword ptr [esi + 8]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x440989: mov dword ptr [esp + 0x40], eax
  W32((uint32_t)(esp+0x40u),eax);
  // 0x44098d: call 0x662c40
  esp-=4; W32(esp,0x440992u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x440992: fld dword ptr [esi + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xcu))));
  // 0x440995: mov dword ptr [esp + 0x44], eax
  W32((uint32_t)(esp+0x44u),eax);
  // 0x440999: call 0x662c40
  esp-=4; W32(esp,0x44099eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44099e: xor ebp, 1
  { uint32_t r=ebp^0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x4409a1: shl ebp, 4
  { uint32_t n=0x4u, a=ebp, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); } }
  // 0x4409a4: fld dword ptr [ebx + ebp]
  y1=((double)rt_f32(R32((uint32_t)(ebx+ebp))));
  // 0x4409a7: add ebx, ebp
  { uint32_t a=ebx, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x4409a9: mov dword ptr [esp + 0x48], eax
  W32((uint32_t)(esp+0x48u),eax);
  // 0x4409ad: call 0x662c40
  esp-=4; W32(esp,0x4409b2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4409b2: fld dword ptr [ebx + 4]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4u))));
  // 0x4409b5: mov dword ptr [esp + 0x2c], eax
  W32((uint32_t)(esp+0x2cu),eax);
  // 0x4409b9: call 0x662c40
  esp-=4; W32(esp,0x4409beu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4409be: fld dword ptr [ebx + 8]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x8u))));
  // 0x4409c1: mov dword ptr [esp + 0x30], eax
  W32((uint32_t)(esp+0x30u),eax);
  // 0x4409c5: call 0x662c40
  esp-=4; W32(esp,0x4409cau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4409ca: fld dword ptr [ebx + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0xcu))));
  // 0x4409cd: mov dword ptr [esp + 0x34], eax
  W32((uint32_t)(esp+0x34u),eax);
  // 0x4409d1: call 0x662c40
  esp-=4; W32(esp,0x4409d6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4409d6: mov ecx, dword ptr [esp + 0x90]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x90u)));
  // 0x4409dd: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4409e1: mov dword ptr [esp + 0x38], eax
  W32((uint32_t)(esp+0x38u),eax);
  // 0x4409e5: movsx eax, word ptr [edi + 0x18]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edi+0x18u)));
  // 0x4409e9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4409ea: movsx eax, word ptr [edi + 0x14]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edi+0x14u)));
  // 0x4409ee: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4409ef: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4409f0: lea ecx, [esp + 0x38]
  ecx=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x4409f4: lea edx, [esp + 0x48]
  edx=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x4409f8: call 0x43e400
  esp-=4; W32(esp,0x4409fdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043e400(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4409fd: mov eax, dword ptr [esp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x440a01: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x440a04: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x440a06: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x440a08: jle 0x440b33
  if (((fr==0||((fr>>31)&1u)))) goto L_00440b33;
  // 0x440a0e: mov edi, edi
  edi=(uint32_t)(edi);
L_00440a10:;
  // 0x440a10: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x440a14: add eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x440a16: and eax, 3
  { uint32_t r=eax&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x440a19: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x440a1c: fld dword ptr [esp + eax + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(esp+eax+0x4cu))));
  // 0x440a20: lea eax, [esp + eax + 0x4c]
  eax=(uint32_t)((uint32_t)(esp+eax+0x4cu));
  // 0x440a24: fsub dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1-v; }
  // 0x440a26: fld dword ptr [eax + 4]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x440a29: fsub dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y2=y2-v; }
  // 0x440a2c: fld dword ptr [eax + 8]
  y3=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x440a2f: fsub dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y3=y3-v; }
  // 0x440a32: fstp dword ptr [esp + 0x44]
  W32((uint32_t)(esp+0x44u), rt_u32f((float)y3)); (void)0;
  // 0x440a36: fld dword ptr [eax + 0xc]
  y3=((double)rt_f32(R32((uint32_t)(eax+0xcu))));
  // 0x440a39: fsub dword ptr [esi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xcu))); y3=y3-v; }
  // 0x440a3c: fstp dword ptr [esp + 0x48]
  W32((uint32_t)(esp+0x48u), rt_u32f((float)y3)); (void)0;
  // 0x440a40: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x440a42: fabs 
  y2=fabs(y2);
  // 0x440a44: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y2)); (void)0;
  // 0x440a48: fabs 
  y1=fabs(y1);
  // 0x440a4a: fld dword ptr [esp + 0x44]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x44u))));
  // 0x440a4e: fabs 
  y2=fabs(y2);
  // 0x440a50: fstp dword ptr [esp + 0x44]
  W32((uint32_t)(esp+0x44u), rt_u32f((float)y2)); (void)0;
  // 0x440a54: fld dword ptr [esp + 0x48]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x48u))));
  // 0x440a58: fabs 
  y2=fabs(y2);
  // 0x440a5a: fstp dword ptr [esp + 0x48]
  W32((uint32_t)(esp+0x48u), rt_u32f((float)y2)); (void)0;
  // 0x440a5e: fld dword ptr [eax]
  y2=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x440a60: fsub dword ptr [ebx]
  { double v=(double)rt_f32(R32((uint32_t)(ebx))); y2=y2-v; }
  // 0x440a62: fld dword ptr [eax + 4]
  y3=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x440a65: fsub dword ptr [ebx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x4u))); y3=y3-v; }
  // 0x440a68: fld dword ptr [eax + 8]
  y4=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x440a6b: fsub dword ptr [ebx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x8u))); y4=y4-v; }
  // 0x440a6e: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y4)); (void)0;
  // 0x440a72: fld dword ptr [eax + 0xc]
  y4=((double)rt_f32(R32((uint32_t)(eax+0xcu))));
  // 0x440a75: fsub dword ptr [ebx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0xcu))); y4=y4-v; }
  // 0x440a78: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y4)); (void)0;
  // 0x440a7c: fxch st(1)
  { double v=y3; y3=y2; y2=v; }
  // 0x440a7e: fabs 
  y3=fabs(y3);
  // 0x440a80: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y3)); (void)0;
  // 0x440a84: fabs 
  y2=fabs(y2);
  // 0x440a86: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y2)); (void)0;
  // 0x440a8a: fld dword ptr [esp + 0x34]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x440a8e: fabs 
  y2=fabs(y2);
  // 0x440a90: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y2)); (void)0;
  // 0x440a94: fld dword ptr [esp + 0x38]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x38u))));
  // 0x440a98: fabs 
  y2=fabs(y2);
  // 0x440a9a: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y2)); (void)0;
  // 0x440a9e: fld dword ptr [esp + 0x3c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x3cu))));
  // 0x440aa2: call 0x662c40
  esp-=4; W32(esp,0x440aa7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x440aa7: mov dword ptr [esp + 0x3c], eax
  W32((uint32_t)(esp+0x3cu),eax);
  // 0x440aab: call 0x662c40
  esp-=4; W32(esp,0x440ab0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x440ab0: fld dword ptr [esp + 0x44]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x44u))));
  // 0x440ab4: mov dword ptr [esp + 0x40], eax
  W32((uint32_t)(esp+0x40u),eax);
  // 0x440ab8: call 0x662c40
  esp-=4; W32(esp,0x440abdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x440abd: fld dword ptr [esp + 0x48]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x48u))));
  // 0x440ac1: mov dword ptr [esp + 0x44], eax
  W32((uint32_t)(esp+0x44u),eax);
  // 0x440ac5: call 0x662c40
  esp-=4; W32(esp,0x440acau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x440aca: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x440ace: mov dword ptr [esp + 0x48], eax
  W32((uint32_t)(esp+0x48u),eax);
  // 0x440ad2: call 0x662c40
  esp-=4; W32(esp,0x440ad7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x440ad7: fld dword ptr [esp + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x440adb: mov dword ptr [esp + 0x2c], eax
  W32((uint32_t)(esp+0x2cu),eax);
  // 0x440adf: call 0x662c40
  esp-=4; W32(esp,0x440ae4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x440ae4: fld dword ptr [esp + 0x34]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x440ae8: mov dword ptr [esp + 0x30], eax
  W32((uint32_t)(esp+0x30u),eax);
  // 0x440aec: call 0x662c40
  esp-=4; W32(esp,0x440af1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x440af1: fld dword ptr [esp + 0x38]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x38u))));
  // 0x440af5: mov dword ptr [esp + 0x34], eax
  W32((uint32_t)(esp+0x34u),eax);
  // 0x440af9: call 0x662c40
  esp-=4; W32(esp,0x440afeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x440afe: movsx ecx, word ptr [edi + 0x18]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edi+0x18u)));
  // 0x440b02: mov edx, dword ptr [esp + 0x90]
  edx=(uint32_t)(R32((uint32_t)(esp+0x90u)));
  // 0x440b09: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x440b0a: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x440b0e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x440b0f: mov dword ptr [esp + 0x40], eax
  W32((uint32_t)(esp+0x40u),eax);
  // 0x440b13: movsx eax, word ptr [edi + 0x14]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edi+0x14u)));
  // 0x440b17: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x440b18: lea ecx, [esp + 0x38]
  ecx=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x440b1c: lea edx, [esp + 0x48]
  edx=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x440b20: call 0x43e400
  esp-=4; W32(esp,0x440b25u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043e400(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x440b25: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x440b28: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x440b29: cmp ebp, dword ptr [esp + 0x20]
  { uint32_t a=ebp, b=R32((uint32_t)(esp+0x20u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x440b2d: jl 0x440a10
  if (((int32_t)fa<(int32_t)fb)) goto L_00440a10;
L_00440b33:;
  // 0x440b33: mov ebp, dword ptr [esp + 0x24]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x440b37: mov ebx, dword ptr [esp + 0x28]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
L_00440b3b:;
  // 0x440b3b: movsx eax, word ptr [ebx + 0x38]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ebx+0x38u)));
  // 0x440b3f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x440b41: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x440b45: jge 0x440929
  if ((!((fr>>31)&1u))) goto L_00440929;
L_00440b4b:;
  // 0x440b4b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x440b4c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x440b4d: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x440b4e: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x440b4f: add esp, 0x7c
  { uint32_t a=esp, b=0x7cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x440b52: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00440b60(CPU *c) {
  uint32_t ft0=c->ftop; double y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x440b60: sub esp, 0x74
  { uint32_t a=esp, b=0x74u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x440b63: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x440b64: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x440b65: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x440b66: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x440b67: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x440b69: movzx eax, byte ptr [edi + 5]
  eax=(uint32_t)(R8((uint32_t)(edi+0x5u)));
  // 0x440b6d: movzx ebp, byte ptr [edi + 4]
  ebp=(uint32_t)(R8((uint32_t)(edi+0x4u)));
  // 0x440b71: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x440b75: movzx eax, byte ptr [edi + 7]
  eax=(uint32_t)(R8((uint32_t)(edi+0x7u)));
  // 0x440b79: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x440b7b: mov dword ptr [esp + 0x44], 0x42fe0000
  W32((uint32_t)(esp+0x44u),0x42fe0000u);
  // 0x440b83: mov dword ptr [esp + 0x48], 0x42fe0000
  W32((uint32_t)(esp+0x48u),0x42fe0000u);
  // 0x440b8b: mov dword ptr [esp + 0x4c], 0x3f800000
  W32((uint32_t)(esp+0x4cu),0x3f800000u);
  // 0x440b93: mov dword ptr [esp + 0x50], 0x3f800000
  W32((uint32_t)(esp+0x50u),0x3f800000u);
  // 0x440b9b: mov dword ptr [esp + 0x54], 0
  W32((uint32_t)(esp+0x54u),0x0u);
  // 0x440ba3: mov dword ptr [esp + 0x58], 0x42fe0000
  W32((uint32_t)(esp+0x58u),0x42fe0000u);
  // 0x440bab: mov dword ptr [esp + 0x5c], 0x3f800000
  W32((uint32_t)(esp+0x5cu),0x3f800000u);
  // 0x440bb3: mov dword ptr [esp + 0x60], 0x3f800000
  W32((uint32_t)(esp+0x60u),0x3f800000u);
  // 0x440bbb: mov dword ptr [esp + 0x64], 0x42fe0000
  W32((uint32_t)(esp+0x64u),0x42fe0000u);
  // 0x440bc3: mov dword ptr [esp + 0x68], 0
  W32((uint32_t)(esp+0x68u),0x0u);
  // 0x440bcb: mov dword ptr [esp + 0x6c], 0x3f800000
  W32((uint32_t)(esp+0x6cu),0x3f800000u);
  // 0x440bd3: mov dword ptr [esp + 0x70], 0x3f800000
  W32((uint32_t)(esp+0x70u),0x3f800000u);
  // 0x440bdb: mov dword ptr [esp + 0x74], 0x42fe0000
  W32((uint32_t)(esp+0x74u),0x42fe0000u);
  // 0x440be3: mov dword ptr [esp + 0x78], 0x42fe0000
  W32((uint32_t)(esp+0x78u),0x42fe0000u);
  // 0x440beb: mov dword ptr [esp + 0x7c], 0x3f800000
  W32((uint32_t)(esp+0x7cu),0x3f800000u);
  // 0x440bf3: mov dword ptr [esp + 0x80], 0x3f800000
  W32((uint32_t)(esp+0x80u),0x3f800000u);
  // 0x440bfe: mov dword ptr [esp + 0x20], ebp
  W32((uint32_t)(esp+0x20u),ebp);
  // 0x440c02: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x440c06: jne 0x440d97
  if ((fr!=0)) goto L_00440d97;
  // 0x440c0c: movsx eax, word ptr [edi + 0x1e]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edi+0x1eu)));
  // 0x440c10: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x440c12: jl 0x440fac
  if ((((fr>>31)&1u))) goto L_00440fac;
  // 0x440c18: mov ebx, ebp
  ebx=(uint32_t)(ebp);
  // 0x440c1a: shl ebx, 4
  { uint32_t n=0x4u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x440c1d: xor ebp, 1
  { uint32_t r=ebp^0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x440c20: shl ebp, 4
  { uint32_t n=0x4u, a=ebp, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); } }
  // 0x440c23: mov esi, ebp
  esi=(uint32_t)(ebp);
  // 0x440c25: mov dword ptr [esp + 0x1c], ebx
  W32((uint32_t)(esp+0x1cu),ebx);
  // 0x440c29: mov dword ptr [esp + 0x14], esi
  W32((uint32_t)(esp+0x14u),esi);
  // 0x440c2d: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_00440c30:;
  // 0x440c30: shl eax, 6
  { uint32_t n=0x6u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x440c33: add eax, 0x743fa0
  { uint32_t a=eax, b=0x743fa0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x440c38: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x440c3a: mov cl, byte ptr [ebp + 0x3e]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0x3eu)))&0xffu);
  // 0x440c3d: test cl, 0xf
  { uint32_t r=(ecx&0xffu)&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x440c40: je 0x440c8d
  if ((fr==0)) goto L_00440c8d;
  // 0x440c42: movsx edx, word ptr [edi + 0x18]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edi+0x18u)));
  // 0x440c46: movsx eax, word ptr [edi + 0x14]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edi+0x14u)));
  // 0x440c4a: mov dword ptr [esp + 0x20], edx
  W32((uint32_t)(esp+0x20u),edx);
  // 0x440c4e: mov edx, dword ptr [esp + 0x88]
  edx=(uint32_t)(R32((uint32_t)(esp+0x88u)));
  // 0x440c55: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x440c58: fild dword ptr [esp + 0x28]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x28u)));
  // 0x440c5c: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x440c60: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x440c64: add esi, ebp
  { uint32_t a=esi, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x440c66: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x440c6a: fild dword ptr [esp + 0x28]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x28u)));
  // 0x440c6e: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x440c71: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x440c72: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x440c73: lea eax, [ebx + ebp]
  eax=(uint32_t)((uint32_t)(ebx+ebp));
  // 0x440c76: mov bl, cl
  ebx=(ebx&0xffffff00u)|((uint32_t)((ecx&0xffu))&0xffu);
  // 0x440c78: call 0x440590
  esp-=4; W32(esp,0x440c7du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00440590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x440c7d: mov ebx, dword ptr [esp + 0x2c]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x440c81: mov esi, dword ptr [esp + 0x24]
  esi=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x440c85: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x440c88: jmp 0x440d19
  goto L_00440d19;
L_00440c8d:;
  // 0x440c8d: fld dword ptr [ebx + ebp]
  y1=((double)rt_f32(R32((uint32_t)(ebx+ebp))));
  // 0x440c90: call 0x662c40
  esp-=4; W32(esp,0x440c95u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x440c95: fld dword ptr [ebx + ebp + 4]
  y1=((double)rt_f32(R32((uint32_t)(ebx+ebp+0x4u))));
  // 0x440c99: mov dword ptr [esp + 0x24], eax
  W32((uint32_t)(esp+0x24u),eax);
  // 0x440c9d: call 0x662c40
  esp-=4; W32(esp,0x440ca2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x440ca2: fld dword ptr [ebx + ebp + 8]
  y1=((double)rt_f32(R32((uint32_t)(ebx+ebp+0x8u))));
  // 0x440ca6: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x440caa: call 0x662c40
  esp-=4; W32(esp,0x440cafu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x440caf: fld dword ptr [ebx + ebp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebx+ebp+0xcu))));
  // 0x440cb3: mov dword ptr [esp + 0x2c], eax
  W32((uint32_t)(esp+0x2cu),eax);
  // 0x440cb7: call 0x662c40
  esp-=4; W32(esp,0x440cbcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x440cbc: fld dword ptr [esi + ebp]
  y1=((double)rt_f32(R32((uint32_t)(esi+ebp))));
  // 0x440cbf: mov dword ptr [esp + 0x30], eax
  W32((uint32_t)(esp+0x30u),eax);
  // 0x440cc3: call 0x662c40
  esp-=4; W32(esp,0x440cc8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x440cc8: fld dword ptr [esi + ebp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esi+ebp+0x4u))));
  // 0x440ccc: mov dword ptr [esp + 0x34], eax
  W32((uint32_t)(esp+0x34u),eax);
  // 0x440cd0: call 0x662c40
  esp-=4; W32(esp,0x440cd5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x440cd5: fld dword ptr [esi + ebp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esi+ebp+0x8u))));
  // 0x440cd9: mov dword ptr [esp + 0x38], eax
  W32((uint32_t)(esp+0x38u),eax);
  // 0x440cdd: call 0x662c40
  esp-=4; W32(esp,0x440ce2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x440ce2: fld dword ptr [esi + ebp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esi+ebp+0xcu))));
  // 0x440ce6: mov dword ptr [esp + 0x3c], eax
  W32((uint32_t)(esp+0x3cu),eax);
  // 0x440cea: call 0x662c40
  esp-=4; W32(esp,0x440cefu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x440cef: movsx ecx, word ptr [edi + 0x18]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edi+0x18u)));
  // 0x440cf3: mov edx, dword ptr [esp + 0x88]
  edx=(uint32_t)(R32((uint32_t)(esp+0x88u)));
  // 0x440cfa: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x440cfb: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x440cff: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x440d00: mov dword ptr [esp + 0x48], eax
  W32((uint32_t)(esp+0x48u),eax);
  // 0x440d04: movsx eax, word ptr [edi + 0x14]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edi+0x14u)));
  // 0x440d08: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x440d09: lea ecx, [esp + 0x40]
  ecx=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x440d0d: lea edx, [esp + 0x30]
  edx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x440d11: call 0x43e400
  esp-=4; W32(esp,0x440d16u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043e400(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x440d16: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00440d19:;
  // 0x440d19: mov al, byte ptr [edi + 2]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+0x2u)))&0xffu);
  // 0x440d1c: cmp al, 4
  { uint32_t a=(eax&0xffu), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x440d1e: jb 0x440d83
  if ((fa<fb)) goto L_00440d83;
  // 0x440d20: cmp al, 5
  { uint32_t a=(eax&0xffu), b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x440d22: mov al, byte ptr [ebp + 0x3e]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0x3eu)))&0xffu);
  // 0x440d25: ja 0x440d4d
  if ((fa>fb)) goto L_00440d4d;
  // 0x440d27: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x440d29: je 0x440d83
  if ((fr==0)) goto L_00440d83;
  // 0x440d2b: call 0x60bc10
  esp-=4; W32(esp,0x440d30u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x440d30: fcomp dword ptr [edi + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x24u))); rt_fcom(c, y1, v); (void)0; }
  // 0x440d33: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x440d35: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x440d38: jp 0x440d83
  if (pf) goto L_00440d83;
  // 0x440d3a: movsx eax, word ptr [edi + 0x14]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edi+0x14u)));
  // 0x440d3e: movzx edx, byte ptr [edi + 2]
  edx=(uint32_t)(R8((uint32_t)(edi+0x2u)));
  // 0x440d42: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x440d46: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x440d47: fild dword ptr [esp + 0x24]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x24u)));
  // 0x440d4b: jmp 0x440d71
  goto L_00440d71;
L_00440d4d:;
  // 0x440d4d: cmp al, 0x10
  { uint32_t a=(eax&0xffu), b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x440d4f: jne 0x440d83
  if ((fa!=fb)) goto L_00440d83;
  // 0x440d51: call 0x60bc10
  esp-=4; W32(esp,0x440d56u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x440d56: fcomp dword ptr [edi + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x24u))); rt_fcom(c, y1, v); (void)0; }
  // 0x440d59: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x440d5b: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x440d5e: jp 0x440d83
  if (pf) goto L_00440d83;
  // 0x440d60: movsx edx, word ptr [edi + 0x14]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edi+0x14u)));
  // 0x440d64: movzx ecx, byte ptr [edi + 2]
  ecx=(uint32_t)(R8((uint32_t)(edi+0x2u)));
  // 0x440d68: mov dword ptr [esp + 0x20], edx
  W32((uint32_t)(esp+0x20u),edx);
  // 0x440d6c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x440d6d: fild dword ptr [esp + 0x24]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x24u)));
L_00440d71:;
  // 0x440d71: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x440d72: mov esi, ebp
  esi=(uint32_t)(ebp);
  // 0x440d74: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x440d77: call 0x43f180
  esp-=4; W32(esp,0x440d7cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043f180(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x440d7c: mov esi, dword ptr [esp + 0x1c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x440d80: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00440d83:;
  // 0x440d83: movsx eax, word ptr [ebp + 0x38]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ebp+0x38u)));
  // 0x440d87: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x440d89: jge 0x440c30
  if ((!((fr>>31)&1u))) goto L_00440c30;
  // 0x440d8f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x440d90: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x440d91: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x440d92: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x440d93: add esp, 0x74
  { uint32_t a=esp, b=0x74u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x440d96: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00440d97:;
  // 0x440d97: movsx ebx, word ptr [edi + 0x1e]
  ebx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edi+0x1eu)));
  // 0x440d9b: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x440d9d: mov dword ptr [esp + 0x14], ebx
  W32((uint32_t)(esp+0x14u),ebx);
  // 0x440da1: jl 0x440fac
  if ((((fr>>31)&1u))) goto L_00440fac;
  // 0x440da7: jmp 0x440db0
  goto L_00440db0;
L_00440da9:;
  // 0x440da9: mov ebx, dword ptr [esp + 0x14]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x440dad: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_00440db0:;
  // 0x440db0: shl ebx, 6
  { uint32_t n=0x6u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x440db3: add ebx, 0x743fa0
  { uint32_t a=ebx, b=0x743fa0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x440db9: mov al, byte ptr [ebx + 0x3e]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebx+0x3eu)))&0xffu);
  // 0x440dbc: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x440dbe: mov dword ptr [esp + 0x1c], ebx
  W32((uint32_t)(esp+0x1cu),ebx);
  // 0x440dc2: jne 0x440f9c
  if ((fr!=0)) goto L_00440f9c;
  // 0x440dc8: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x440dca: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x440dcd: fld dword ptr [eax + ebx]
  y1=((double)rt_f32(R32((uint32_t)(eax+ebx))));
  // 0x440dd0: lea esi, [eax + ebx]
  esi=(uint32_t)((uint32_t)(eax+ebx));
  // 0x440dd3: call 0x662c40
  esp-=4; W32(esp,0x440dd8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x440dd8: fld dword ptr [esi + 4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x440ddb: mov dword ptr [esp + 0x34], eax
  W32((uint32_t)(esp+0x34u),eax);
  // 0x440ddf: call 0x662c40
  esp-=4; W32(esp,0x440de4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x440de4: fld dword ptr [esi + 8]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x440de7: mov dword ptr [esp + 0x38], eax
  W32((uint32_t)(esp+0x38u),eax);
  // 0x440deb: call 0x662c40
  esp-=4; W32(esp,0x440df0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x440df0: fld dword ptr [esi + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xcu))));
  // 0x440df3: mov dword ptr [esp + 0x3c], eax
  W32((uint32_t)(esp+0x3cu),eax);
  // 0x440df7: call 0x662c40
  esp-=4; W32(esp,0x440dfcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x440dfc: xor ebp, 1
  { uint32_t r=ebp^0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x440dff: shl ebp, 4
  { uint32_t n=0x4u, a=ebp, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); } }
  // 0x440e02: fld dword ptr [ebx + ebp]
  y1=((double)rt_f32(R32((uint32_t)(ebx+ebp))));
  // 0x440e05: add ebx, ebp
  { uint32_t a=ebx, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x440e07: mov dword ptr [esp + 0x40], eax
  W32((uint32_t)(esp+0x40u),eax);
  // 0x440e0b: call 0x662c40
  esp-=4; W32(esp,0x440e10u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x440e10: fld dword ptr [ebx + 4]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4u))));
  // 0x440e13: mov dword ptr [esp + 0x24], eax
  W32((uint32_t)(esp+0x24u),eax);
  // 0x440e17: call 0x662c40
  esp-=4; W32(esp,0x440e1cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x440e1c: fld dword ptr [ebx + 8]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x8u))));
  // 0x440e1f: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x440e23: call 0x662c40
  esp-=4; W32(esp,0x440e28u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x440e28: fld dword ptr [ebx + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0xcu))));
  // 0x440e2b: mov dword ptr [esp + 0x2c], eax
  W32((uint32_t)(esp+0x2cu),eax);
  // 0x440e2f: call 0x662c40
  esp-=4; W32(esp,0x440e34u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x440e34: movsx ecx, word ptr [edi + 0x18]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edi+0x18u)));
  // 0x440e38: mov edx, dword ptr [esp + 0x88]
  edx=(uint32_t)(R32((uint32_t)(esp+0x88u)));
  // 0x440e3f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x440e40: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x440e44: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x440e45: mov dword ptr [esp + 0x38], eax
  W32((uint32_t)(esp+0x38u),eax);
  // 0x440e49: movsx eax, word ptr [edi + 0x14]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edi+0x14u)));
  // 0x440e4d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x440e4e: lea ecx, [esp + 0x30]
  ecx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x440e52: lea edx, [esp + 0x40]
  edx=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x440e56: call 0x43e400
  esp-=4; W32(esp,0x440e5bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043e400(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x440e5b: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x440e5f: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x440e62: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x440e64: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x440e66: jle 0x440f94
  if (((fr==0||((fr>>31)&1u)))) goto L_00440f94;
  // 0x440e6c: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_00440e70:;
  // 0x440e70: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x440e74: lea eax, [edx + ebp]
  eax=(uint32_t)((uint32_t)(edx+ebp));
  // 0x440e77: and eax, 3
  { uint32_t r=eax&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x440e7a: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x440e7d: fld dword ptr [esp + eax + 0x44]
  y1=((double)rt_f32(R32((uint32_t)(esp+eax+0x44u))));
  // 0x440e81: lea eax, [esp + eax + 0x44]
  eax=(uint32_t)((uint32_t)(esp+eax+0x44u));
  // 0x440e85: fsub dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1-v; }
  // 0x440e87: fld dword ptr [eax + 4]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x440e8a: fsub dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y2=y2-v; }
  // 0x440e8d: fld dword ptr [eax + 8]
  y3=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x440e90: fsub dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y3=y3-v; }
  // 0x440e93: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y3)); (void)0;
  // 0x440e97: fld dword ptr [eax + 0xc]
  y3=((double)rt_f32(R32((uint32_t)(eax+0xcu))));
  // 0x440e9a: fsub dword ptr [esi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xcu))); y3=y3-v; }
  // 0x440e9d: fstp dword ptr [esp + 0x40]
  W32((uint32_t)(esp+0x40u), rt_u32f((float)y3)); (void)0;
  // 0x440ea1: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x440ea3: fabs 
  y2=fabs(y2);
  // 0x440ea5: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y2)); (void)0;
  // 0x440ea9: fabs 
  y1=fabs(y1);
  // 0x440eab: fld dword ptr [esp + 0x3c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x3cu))));
  // 0x440eaf: fabs 
  y2=fabs(y2);
  // 0x440eb1: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y2)); (void)0;
  // 0x440eb5: fld dword ptr [esp + 0x40]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x40u))));
  // 0x440eb9: fabs 
  y2=fabs(y2);
  // 0x440ebb: fstp dword ptr [esp + 0x40]
  W32((uint32_t)(esp+0x40u), rt_u32f((float)y2)); (void)0;
  // 0x440ebf: fld dword ptr [eax]
  y2=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x440ec1: fsub dword ptr [ebx]
  { double v=(double)rt_f32(R32((uint32_t)(ebx))); y2=y2-v; }
  // 0x440ec3: fld dword ptr [eax + 4]
  y3=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x440ec6: fsub dword ptr [ebx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x4u))); y3=y3-v; }
  // 0x440ec9: fld dword ptr [eax + 8]
  y4=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x440ecc: fsub dword ptr [ebx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x8u))); y4=y4-v; }
  // 0x440ecf: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y4)); (void)0;
  // 0x440ed3: fld dword ptr [eax + 0xc]
  y4=((double)rt_f32(R32((uint32_t)(eax+0xcu))));
  // 0x440ed6: fsub dword ptr [ebx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0xcu))); y4=y4-v; }
  // 0x440ed9: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y4)); (void)0;
  // 0x440edd: fxch st(1)
  { double v=y3; y3=y2; y2=v; }
  // 0x440edf: fabs 
  y3=fabs(y3);
  // 0x440ee1: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y3)); (void)0;
  // 0x440ee5: fabs 
  y2=fabs(y2);
  // 0x440ee7: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y2)); (void)0;
  // 0x440eeb: fld dword ptr [esp + 0x2c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x440eef: fabs 
  y2=fabs(y2);
  // 0x440ef1: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y2)); (void)0;
  // 0x440ef5: fld dword ptr [esp + 0x30]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x440ef9: fabs 
  y2=fabs(y2);
  // 0x440efb: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y2)); (void)0;
  // 0x440eff: fld dword ptr [esp + 0x34]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x440f03: call 0x662c40
  esp-=4; W32(esp,0x440f08u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x440f08: mov dword ptr [esp + 0x34], eax
  W32((uint32_t)(esp+0x34u),eax);
  // 0x440f0c: call 0x662c40
  esp-=4; W32(esp,0x440f11u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x440f11: fld dword ptr [esp + 0x3c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x3cu))));
  // 0x440f15: mov dword ptr [esp + 0x38], eax
  W32((uint32_t)(esp+0x38u),eax);
  // 0x440f19: call 0x662c40
  esp-=4; W32(esp,0x440f1eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x440f1e: fld dword ptr [esp + 0x40]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x40u))));
  // 0x440f22: mov dword ptr [esp + 0x3c], eax
  W32((uint32_t)(esp+0x3cu),eax);
  // 0x440f26: call 0x662c40
  esp-=4; W32(esp,0x440f2bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x440f2b: fld dword ptr [esp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x440f2f: mov dword ptr [esp + 0x40], eax
  W32((uint32_t)(esp+0x40u),eax);
  // 0x440f33: call 0x662c40
  esp-=4; W32(esp,0x440f38u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x440f38: fld dword ptr [esp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x440f3c: mov dword ptr [esp + 0x24], eax
  W32((uint32_t)(esp+0x24u),eax);
  // 0x440f40: call 0x662c40
  esp-=4; W32(esp,0x440f45u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x440f45: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x440f49: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x440f4d: call 0x662c40
  esp-=4; W32(esp,0x440f52u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x440f52: fld dword ptr [esp + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x440f56: mov dword ptr [esp + 0x2c], eax
  W32((uint32_t)(esp+0x2cu),eax);
  // 0x440f5a: call 0x662c40
  esp-=4; W32(esp,0x440f5fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x440f5f: mov ecx, dword ptr [esp + 0x88]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x88u)));
  // 0x440f66: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x440f6a: mov dword ptr [esp + 0x30], eax
  W32((uint32_t)(esp+0x30u),eax);
  // 0x440f6e: movsx eax, word ptr [edi + 0x18]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edi+0x18u)));
  // 0x440f72: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x440f73: movsx eax, word ptr [edi + 0x14]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edi+0x14u)));
  // 0x440f77: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x440f78: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x440f79: lea ecx, [esp + 0x30]
  ecx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x440f7d: lea edx, [esp + 0x40]
  edx=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x440f81: call 0x43e400
  esp-=4; W32(esp,0x440f86u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043e400(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x440f86: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x440f89: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x440f8a: cmp ebp, dword ptr [esp + 0x18]
  { uint32_t a=ebp, b=R32((uint32_t)(esp+0x18u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x440f8e: jl 0x440e70
  if (((int32_t)fa<(int32_t)fb)) goto L_00440e70;
L_00440f94:;
  // 0x440f94: mov ebx, dword ptr [esp + 0x1c]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x440f98: mov ebp, dword ptr [esp + 0x20]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x20u)));
L_00440f9c:;
  // 0x440f9c: movsx eax, word ptr [ebx + 0x38]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ebx+0x38u)));
  // 0x440fa0: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x440fa2: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x440fa6: jge 0x440da9
  if ((!((fr>>31)&1u))) goto L_00440da9;
L_00440fac:;
  // 0x440fac: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x440fad: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x440fae: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x440faf: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x440fb0: add esp, 0x74
  { uint32_t a=esp, b=0x74u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x440fb3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00440fc0(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x440fc0: sub esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x440fc3: movzx eax, byte ptr [ebx + 4]
  eax=(uint32_t)(R8((uint32_t)(ebx+0x4u)));
  // 0x440fc7: movzx ecx, byte ptr [ebx + 0x22]
  ecx=(uint32_t)(R8((uint32_t)(ebx+0x22u)));
  // 0x440fcb: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x440fcd: movzx edx, byte ptr [ebx + 0x23]
  edx=(uint32_t)(R8((uint32_t)(ebx+0x23u)));
  // 0x440fd1: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x440fd5: movsx eax, word ptr [ebx + 0x18]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ebx+0x18u)));
  // 0x440fd9: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x440fda: movsx ebp, word ptr [ebx + 0x14]
  ebp=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ebx+0x14u)));
  // 0x440fde: mov dword ptr [esp + 4], eax
  W32((uint32_t)(esp+0x4u),eax);
  // 0x440fe2: movsx eax, word ptr [ebx + 0x1e]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ebx+0x1eu)));
  // 0x440fe6: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
  // 0x440fea: mov dword ptr [esp + 0x18], edx
  W32((uint32_t)(esp+0x18u),edx);
  // 0x440fee: mov dword ptr [esp + 0x10], 0
  W32((uint32_t)(esp+0x10u),0x0u);
  // 0x440ff6: jle 0x441127
  if (((fr==0||((fr>>31)&1u)))) goto L_00441127;
  // 0x440ffc: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x440ffd: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x440ffe: mov edi, edi
  edi=(uint32_t)(edi);
L_00441000:;
  // 0x441000: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x441002: jl 0x441125
  if ((((fr>>31)&1u))) goto L_00441125;
  // 0x441008: shl eax, 6
  { uint32_t n=0x6u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x44100b: add eax, 0x743fa0
  { uint32_t a=eax, b=0x743fa0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x441010: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x441012: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x441014: mov dword ptr [esp + 0x14], edi
  W32((uint32_t)(esp+0x14u),edi);
  // 0x441018: jle 0x441110
  if (((fr==0||((fr>>31)&1u)))) goto L_00441110;
  // 0x44101e: mov esi, dword ptr [esp + 0x1c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x441022: shl esi, 4
  { uint32_t n=0x4u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x441025: add esi, edi
  { uint32_t a=esi, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x441027: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x44102b: jmp 0x441030
  goto L_00441030;
L_00441030:;
  // 0x441030: call 0x428800
  esp-=4; W32(esp,0x441035u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00428800(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x441035: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x441039: call 0x428800
  esp-=4; W32(esp,0x44103eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00428800(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x44103e: fld dword ptr [edi + 0x30]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x30u))));
  // 0x441041: fld dword ptr [esp + 0x28]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x441045: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x441047: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y3)); (void)0;
  // 0x44104b: fld st(0)
  { double v=y2; y3=(v); }
  // 0x44104d: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x44104f: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y3)); (void)0;
  // 0x441053: fld dword ptr [esp + 0x30]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x441057: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x441059: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y3)); (void)0;
  // 0x44105d: fld dword ptr [esp + 0x34]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x441061: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x441063: fstp st(2)
  y1=y3; (void)0;
  // 0x441065: fstp st(0)
  y2=y2; (void)0;
  // 0x441067: fld dword ptr [esp + 0x28]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x44106b: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y2=y2+v; }
  // 0x44106d: fld dword ptr [esp + 0x2c]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x441071: fadd dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y3=y3+v; }
  // 0x441074: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y3)); (void)0;
  // 0x441078: fld dword ptr [esp + 0x30]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x44107c: fadd dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y3=y3+v; }
  // 0x44107f: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y3)); (void)0;
  // 0x441083: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x441085: fadd dword ptr [esi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xcu))); y2=y2+v; }
  // 0x441088: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y2)); (void)0;
  // 0x44108c: call 0x662c40
  esp-=4; W32(esp,0x441091u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x441091: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x441095: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x441097: call 0x662c40
  esp-=4; W32(esp,0x44109cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44109c: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x44109e: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x4410a0: je 0x4410c0
  if ((fr==0)) goto L_004410c0;
  // 0x4410a2: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4410a4: jge 0x4410b5
  if ((!((fr>>31)&1u))) goto L_004410b5;
  // 0x4410a6: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4410a8: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4410aa: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4410ab: idiv ebp
  { int32_t d=(int32_t)ebp; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_div0(c, 0x4410abu); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x4410ad: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x4410af: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4410b1: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x4410b3: jmp 0x4410c0
  goto L_004410c0;
L_004410b5:;
  // 0x4410b5: cmp edi, ebp
  { uint32_t a=edi, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4410b7: jle 0x4410c0
  if (((int32_t)fa<=(int32_t)fb)) goto L_004410c0;
  // 0x4410b9: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4410bb: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4410bc: idiv ebp
  { int32_t d=(int32_t)ebp; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_div0(c, 0x4410bcu); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x4410be: mov edi, edx
  edi=(uint32_t)(edx);
L_004410c0:;
  // 0x4410c0: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4410c4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4410c6: je 0x4410e8
  if ((fr==0)) goto L_004410e8;
  // 0x4410c8: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4410ca: jge 0x4410db
  if ((!((fr>>31)&1u))) goto L_004410db;
  // 0x4410cc: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x4410ce: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4410d2: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4410d4: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4410d5: idiv ecx
  { int32_t d=(int32_t)ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_div0(c, 0x4410d5u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x4410d7: sub ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4410d9: jmp 0x4410e8
  goto L_004410e8;
L_004410db:;
  // 0x4410db: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4410dd: jle 0x4410e8
  if (((int32_t)fa<=(int32_t)fb)) goto L_004410e8;
  // 0x4410df: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x4410e1: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4410e2: idiv dword ptr [esp + 0xc]
  { int32_t d=(int32_t)R32((uint32_t)(esp+0xcu)); if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_div0(c, 0x4410e2u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x4410e6: mov ecx, edx
  ecx=(uint32_t)(edx);
L_004410e8:;
  // 0x4410e8: mov dl, byte ptr [ebx + 5]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebx+0x5u)))&0xffu);
  // 0x4410eb: lea eax, [ebp + 1]
  eax=(uint32_t)((uint32_t)(ebp+0x1u));
  // 0x4410ee: imul ecx, eax
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)eax; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x4410f1: mov eax, dword ptr [esp + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x4410f5: add ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4410f7: mov edi, dword ptr [esp + 0x14]
  edi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4410fb: mov byte ptr [ecx + eax], dl
  W8((uint32_t)(ecx+eax),(edx&0xffu));
  // 0x4410fe: dec dword ptr [esp + 0x10]
  { uint32_t a=R32((uint32_t)(esp+0x10u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esp+0x10u),r); }
  // 0x441102: jne 0x441030
  if (!zf) goto L_00441030;
  // 0x441108: mov edx, dword ptr [esp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x44110c: mov ecx, dword ptr [esp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
L_00441110:;
  // 0x441110: mov esi, dword ptr [esp + 0x18]
  esi=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x441114: movsx eax, word ptr [edi + 0x38]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edi+0x38u)));
  // 0x441118: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x441119: cmp esi, ecx
  { uint32_t a=esi, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44111b: mov dword ptr [esp + 0x18], esi
  W32((uint32_t)(esp+0x18u),esi);
  // 0x44111f: jl 0x441000
  if (((int32_t)fa<(int32_t)fb)) goto L_00441000;
L_00441125:;
  // 0x441125: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x441126: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_00441127:;
  // 0x441127: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x441128: add esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44112b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}
