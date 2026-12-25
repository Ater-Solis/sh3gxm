#include "x86rt.h"
#include "x86_funcs.h"

void F_00414bf0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x414bf0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x414bf4: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x414bf8: mov byte ptr [eax + ecx + 0xb8], 1
  W8((uint32_t)(eax+ecx+0xb8u),0x1u);
  // 0x414c00: lea eax, [eax + eax*8]
  eax=(uint32_t)((uint32_t)(eax+eax*8u));
  // 0x414c03: lea eax, [ecx + eax*4]
  eax=(uint32_t)((uint32_t)(ecx+eax*4u));
  // 0x414c06: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x414c0a: add ecx, -0x20
  { uint32_t a=ecx, b=0xffffffe0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x414c0d: add edx, -0x20
  { uint32_t a=edx, b=0xffffffe0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x414c10: mov dword ptr [eax + 0x28], ecx
  W32((uint32_t)(eax+0x28u),ecx);
  // 0x414c13: mov dword ptr [eax + 0x2c], edx
  W32((uint32_t)(eax+0x2cu),edx);
  // 0x414c16: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00414c30(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x414c30: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x414c32: mov dword ptr [eax], 0
  W32((uint32_t)(eax),0x0u);
  // 0x414c38: mov dword ptr [eax + 4], 0
  W32((uint32_t)(eax+0x4u),0x0u);
  // 0x414c3f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00414c40(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x414c40: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x414c42: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x414c43: call 0x662832
  esp-=4; W32(esp,0x414c48u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x414c48: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x414c49: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00414c80(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x414c80: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x414c82: push 0x688fc6
  { uint32_t v=0x688fc6u; esp-=4; W32(esp,v); }
  // 0x414c87: mov eax, dword ptr fs:[0]
  eax=(uint32_t)(R32((c->fs_base+(uint32_t)(0x0u))));
  // 0x414c8d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x414c8e: mov dword ptr fs:[0], esp
  W32((c->fs_base+(uint32_t)(0x0u)),esp);
  // 0x414c95: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x414c96: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x414c97: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x414c98: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x414c99: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x414c9a: push 0x414c40
  { uint32_t v=0x414c40u; esp-=4; W32(esp,v); }
  // 0x414c9f: push 0x414c30
  { uint32_t v=0x414c30u; esp-=4; W32(esp,v); }
  // 0x414ca4: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x414ca6: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x414ca8: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x414caa: lea eax, [esi + 4]
  eax=(uint32_t)((uint32_t)(esi+0x4u));
  // 0x414cad: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x414cae: mov dword ptr [esp + 0x24], esi
  W32((uint32_t)(esp+0x24u),esi);
  // 0x414cb2: call 0x662fb2
  esp-=4; W32(esp,0x414cb7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662fb2(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x414cb7: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x414cb9: mov dword ptr [esp + 0x1c], ebx
  W32((uint32_t)(esp+0x1cu),ebx);
  // 0x414cbd: lea edi, [esi + 0x124]
  edi=(uint32_t)((uint32_t)(esi+0x124u));
  // 0x414cc3: mov ebp, 2
  ebp=(uint32_t)(0x2u);
L_00414cc8:;
  // 0x414cc8: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x414cca: call 0x415640
  esp-=4; W32(esp,0x414ccfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00415640(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x414ccf: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x414cd2: dec ebp
  { uint32_t a=ebp; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x414cd3: jne 0x414cc8
  if (!zf) goto L_00414cc8;
  // 0x414cd5: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x414cd7: mov ecx, 9
  ecx=(uint32_t)(0x9u);
  // 0x414cdc: lea edi, [esi + 0xbc]
  edi=(uint32_t)((uint32_t)(esi+0xbcu));
  // 0x414ce2: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x414ce4: mov ecx, 9
  ecx=(uint32_t)(0x9u);
  // 0x414ce9: lea edi, [esi + 0xe0]
  edi=(uint32_t)((uint32_t)(esi+0xe0u));
  // 0x414cef: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x414cf1: mov dword ptr [esi + 0x144], ebx
  W32((uint32_t)(esi+0x144u),ebx);
  // 0x414cf7: mov dword ptr [esi + 0x148], ebx
  W32((uint32_t)(esi+0x148u),ebx);
  // 0x414cfd: mov dword ptr [esi + 0x14c], 0x80808080
  W32((uint32_t)(esi+0x14cu),0x80808080u);
  // 0x414d07: mov dword ptr [esi + 0x150], ebx
  W32((uint32_t)(esi+0x150u),ebx);
  // 0x414d0d: mov dword ptr [esi + 0x154], ebx
  W32((uint32_t)(esi+0x154u),ebx);
  // 0x414d13: mov byte ptr [esi + 1], bl
  W8((uint32_t)(esi+0x1u),(ebx&0xffu));
  // 0x414d16: mov byte ptr [esi], bl
  W8((uint32_t)(esi),(ebx&0xffu));
  // 0x414d18: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x414d1a: lea edx, [esi + 0x104]
  edx=(uint32_t)((uint32_t)(esi+0x104u));
  // 0x414d20: mov dword ptr [edx], ecx
  W32((uint32_t)(edx),ecx);
  // 0x414d22: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x414d25: mov dword ptr [edx + 8], ecx
  W32((uint32_t)(edx+0x8u),ecx);
  // 0x414d28: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x414d2b: lea ecx, [esi + 0x114]
  ecx=(uint32_t)((uint32_t)(esi+0x114u));
  // 0x414d31: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x414d33: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x414d36: mov dword ptr [ecx + 8], eax
  W32((uint32_t)(ecx+0x8u),eax);
  // 0x414d39: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x414d3c: cmp dword ptr [0x72c164], ebx
  { uint32_t a=R32((uint32_t)(0x72c164u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x414d42: jne 0x414d53
  if ((fa!=fb)) goto L_00414d53;
  // 0x414d44: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x414d46: push 0x6b091c
  { uint32_t v=0x6b091cu; esp-=4; W32(esp,v); }
  // 0x414d4b: call 0x414ab0
  esp-=4; W32(esp,0x414d50u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00414ab0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x414d50: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00414d53:;
  // 0x414d53: push 0x15
  { uint32_t v=0x15u; esp-=4; W32(esp,v); }
  // 0x414d55: push 0x6b08f0
  { uint32_t v=0x6b08f0u; esp-=4; W32(esp,v); }
  // 0x414d5a: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x414d5c: call 0x415c80
  esp-=4; W32(esp,0x414d61u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00415c80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x414d61: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_00414d63:;
  // 0x414d63: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x414d65: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x414d67: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x414d69: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x414d6b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x414d6c: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x414d6e: call 0x414b60
  esp-=4; W32(esp,0x414d73u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00414b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x414d73: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x414d74: cmp edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x414d77: jl 0x414d63
  if (((int32_t)fa<(int32_t)fb)) goto L_00414d63;
  // 0x414d79: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x414d7d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x414d7e: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x414d80: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x414d81: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x414d82: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x414d83: mov dword ptr fs:[0], ecx
  W32((c->fs_base+(uint32_t)(0x0u)),ecx);
  // 0x414d8a: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x414d8d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00414d90(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x414d90: push 0x414c40
  { uint32_t v=0x414c40u; esp-=4; W32(esp,v); }
  // 0x414d95: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x414d97: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x414d99: add ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x414d9c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x414d9d: call 0x663089
  esp-=4; W32(esp,0x414da2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00663089(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x414da2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00414db0(CPU *c) {
  uint32_t ft0=c->ftop; double y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x414db0: mov eax, dword ptr [ecx + 0x100]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x100u)));
  // 0x414db6: fld dword ptr [ecx + 0xbc]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0xbcu))));
  // 0x414dbc: mov edx, dword ptr [ecx + 0xdc]
  edx=(uint32_t)(R32((uint32_t)(ecx+0xdcu)));
  // 0x414dc2: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x414dc8: not eax
  eax=(uint32_t)(~eax);
  // 0x414dca: and eax, edx
  { uint32_t r=eax&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x414dcc: mov dword ptr [ecx + 0x144], eax
  W32((uint32_t)(ecx+0x144u),eax);
  // 0x414dd2: mov dword ptr [ecx + 0x148], eax
  W32((uint32_t)(ecx+0x148u),eax);
  // 0x414dd8: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x414dda: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x414ddb: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x414ddd: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x414de0: mov edx, 1
  edx=(uint32_t)(0x1u);
  // 0x414de5: jp 0x414df5
  if (pf) goto L_00414df5;
  // 0x414de7: mov eax, dword ptr [ecx + 0x104]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x104u)));
  // 0x414ded: mov dword ptr [ecx + 0xbc], eax
  W32((uint32_t)(ecx+0xbcu),eax);
  // 0x414df3: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
L_00414df5:;
  // 0x414df5: fld dword ptr [ecx + 0xc0]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0xc0u))));
  // 0x414dfb: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x414e01: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x414e03: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x414e06: jp 0x414e16
  if (pf) goto L_00414e16;
  // 0x414e08: mov edx, dword ptr [ecx + 0x108]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x108u)));
  // 0x414e0e: mov dword ptr [ecx + 0xc0], edx
  W32((uint32_t)(ecx+0xc0u),edx);
  // 0x414e14: jmp 0x414e26
  goto L_00414e26;
L_00414e16:;
  // 0x414e16: cmp edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x414e18: je 0x414e26
  if ((fa==fb)) goto L_00414e26;
  // 0x414e1a: mov dword ptr [ecx + 0x104], esi
  W32((uint32_t)(ecx+0x104u),esi);
  // 0x414e20: mov dword ptr [ecx + 0x108], esi
  W32((uint32_t)(ecx+0x108u),esi);
L_00414e26:;
  // 0x414e26: fld dword ptr [ecx + 0xcc]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0xccu))));
  // 0x414e2c: mov edx, 1
  edx=(uint32_t)(0x1u);
  // 0x414e31: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x414e37: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x414e39: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x414e3c: jp 0x414e4c
  if (pf) goto L_00414e4c;
  // 0x414e3e: mov eax, dword ptr [ecx + 0x114]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x114u)));
  // 0x414e44: mov dword ptr [ecx + 0xcc], eax
  W32((uint32_t)(ecx+0xccu),eax);
  // 0x414e4a: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
L_00414e4c:;
  // 0x414e4c: fld dword ptr [ecx + 0xd0]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0xd0u))));
  // 0x414e52: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x414e58: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x414e5a: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x414e5d: jp 0x414e6d
  if (pf) goto L_00414e6d;
  // 0x414e5f: mov edx, dword ptr [ecx + 0x118]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x118u)));
  // 0x414e65: mov dword ptr [ecx + 0xd0], edx
  W32((uint32_t)(ecx+0xd0u),edx);
  // 0x414e6b: jmp 0x414e7d
  goto L_00414e7d;
L_00414e6d:;
  // 0x414e6d: cmp edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x414e6f: je 0x414e7d
  if ((fa==fb)) goto L_00414e7d;
  // 0x414e71: mov dword ptr [ecx + 0x114], esi
  W32((uint32_t)(ecx+0x114u),esi);
  // 0x414e77: mov dword ptr [ecx + 0x118], esi
  W32((uint32_t)(ecx+0x118u),esi);
L_00414e7d:;
  // 0x414e7d: fld dword ptr [ecx + 0xbc]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0xbcu))));
  // 0x414e83: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x414e84: fld dword ptr [ecx + 0xc0]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0xc0u))));
  // 0x414e8a: fld st(0)
  { double v=y2; y3=(v); }
  // 0x414e8c: fld st(2)
  { double v=y1; y4=(v); }
  // 0x414e8e: fpatan 
  y3=atan2(y3,y4); (void)0;
  // 0x414e90: fstp dword ptr [ecx + 0xc4]
  W32((uint32_t)(ecx+0xc4u), rt_u32f((float)y3)); (void)0;
  // 0x414e96: fld st(0)
  { double v=y2; y3=(v); }
  // 0x414e98: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x414e9a: fld st(2)
  { double v=y1; y4=(v); }
  // 0x414e9c: fmul st(3)
  { double v=y1; y4=y4*v; }
  // 0x414e9e: faddp st(1)
  y3=y3+y4; (void)0;
  // 0x414ea0: fsqrt 
  y3=sqrt(y3);
  // 0x414ea2: fstp dword ptr [ecx + 0xc8]
  W32((uint32_t)(ecx+0xc8u), rt_u32f((float)y3)); (void)0;
  // 0x414ea8: fstp st(0)
  y2=y2; (void)0;
  // 0x414eaa: fstp st(0)
  y1=y1; (void)0;
  // 0x414eac: fld dword ptr [ecx + 0xcc]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0xccu))));
  // 0x414eb2: fld dword ptr [ecx + 0xd0]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0xd0u))));
  // 0x414eb8: fld st(0)
  { double v=y2; y3=(v); }
  // 0x414eba: fld st(2)
  { double v=y1; y4=(v); }
  // 0x414ebc: fpatan 
  y3=atan2(y3,y4); (void)0;
  // 0x414ebe: fstp dword ptr [ecx + 0xd4]
  W32((uint32_t)(ecx+0xd4u), rt_u32f((float)y3)); (void)0;
  // 0x414ec4: fld st(0)
  { double v=y2; y3=(v); }
  // 0x414ec6: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x414ec8: fld st(2)
  { double v=y1; y4=(v); }
  // 0x414eca: fmul st(3)
  { double v=y1; y4=y4*v; }
  // 0x414ecc: faddp st(1)
  y3=y3+y4; (void)0;
  // 0x414ece: fsqrt 
  y3=sqrt(y3);
  // 0x414ed0: fstp dword ptr [ecx + 0xd8]
  W32((uint32_t)(ecx+0xd8u), rt_u32f((float)y3)); (void)0;
  // 0x414ed6: fstp st(0)
  y2=y2; (void)0;
  // 0x414ed8: fstp st(0)
  y1=y1; (void)0;
  // 0x414eda: jmp 0x4148d0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004148d0(c); return;
}

void F_00414e45(CPU *c) {
  uint32_t ft0=c->ftop; double y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x414e45: or esp, 0x33000000
  { uint32_t r=esp|0x33000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x414e4b: rcr cl, cl
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x414e4bu, "rcr n");
  // 0x414e4d: adc eax, 0xd8000000
  { uint32_t a=eax, b=0xd8000000u; uint64_t t=(uint64_t)a+b+cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x414e53: sbb eax, 0x68a868
  { uint32_t a=eax, b=0x68a868u; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x414e58: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x414e5a: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x414e5d: jp 0x414e6d
  if (pf) goto L_00414e6d;
  // 0x414e5f: mov edx, dword ptr [ecx + 0x118]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x118u)));
  // 0x414e65: mov dword ptr [ecx + 0xd0], edx
  W32((uint32_t)(ecx+0xd0u),edx);
  // 0x414e6b: jmp 0x414e7d
  goto L_00414e7d;
L_00414e6d:;
  // 0x414e6d: cmp edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x414e6f: je 0x414e7d
  if ((fa==fb)) goto L_00414e7d;
  // 0x414e71: mov dword ptr [ecx + 0x114], esi
  W32((uint32_t)(ecx+0x114u),esi);
  // 0x414e77: mov dword ptr [ecx + 0x118], esi
  W32((uint32_t)(ecx+0x118u),esi);
L_00414e7d:;
  // 0x414e7d: fld dword ptr [ecx + 0xbc]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0xbcu))));
  // 0x414e83: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x414e84: fld dword ptr [ecx + 0xc0]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0xc0u))));
  // 0x414e8a: fld st(0)
  { double v=y2; y3=(v); }
  // 0x414e8c: fld st(2)
  { double v=y1; y4=(v); }
  // 0x414e8e: fpatan 
  y3=atan2(y3,y4); (void)0;
  // 0x414e90: fstp dword ptr [ecx + 0xc4]
  W32((uint32_t)(ecx+0xc4u), rt_u32f((float)y3)); (void)0;
  // 0x414e96: fld st(0)
  { double v=y2; y3=(v); }
  // 0x414e98: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x414e9a: fld st(2)
  { double v=y1; y4=(v); }
  // 0x414e9c: fmul st(3)
  { double v=y1; y4=y4*v; }
  // 0x414e9e: faddp st(1)
  y3=y3+y4; (void)0;
  // 0x414ea0: fsqrt 
  y3=sqrt(y3);
  // 0x414ea2: fstp dword ptr [ecx + 0xc8]
  W32((uint32_t)(ecx+0xc8u), rt_u32f((float)y3)); (void)0;
  // 0x414ea8: fstp st(0)
  y2=y2; (void)0;
  // 0x414eaa: fstp st(0)
  y1=y1; (void)0;
  // 0x414eac: fld dword ptr [ecx + 0xcc]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0xccu))));
  // 0x414eb2: fld dword ptr [ecx + 0xd0]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0xd0u))));
  // 0x414eb8: fld st(0)
  { double v=y2; y3=(v); }
  // 0x414eba: fld st(2)
  { double v=y1; y4=(v); }
  // 0x414ebc: fpatan 
  y3=atan2(y3,y4); (void)0;
  // 0x414ebe: fstp dword ptr [ecx + 0xd4]
  W32((uint32_t)(ecx+0xd4u), rt_u32f((float)y3)); (void)0;
  // 0x414ec4: fld st(0)
  { double v=y2; y3=(v); }
  // 0x414ec6: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x414ec8: fld st(2)
  { double v=y1; y4=(v); }
  // 0x414eca: fmul st(3)
  { double v=y1; y4=y4*v; }
  // 0x414ecc: faddp st(1)
  y3=y3+y4; (void)0;
  // 0x414ece: fsqrt 
  y3=sqrt(y3);
  // 0x414ed0: fstp dword ptr [ecx + 0xd8]
  W32((uint32_t)(ecx+0xd8u), rt_u32f((float)y3)); (void)0;
  // 0x414ed6: fstp st(0)
  y2=y2; (void)0;
  // 0x414ed8: fstp st(0)
  y1=y1; (void)0;
  // 0x414eda: jmp 0x4148d0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004148d0(c); return;
}

void F_00414ee0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x414ee0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x414ee1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x414ee2: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x414ee4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x414ee5: lea edi, [esi + 0x124]
  edi=(uint32_t)((uint32_t)(esi+0x124u));
  // 0x414eeb: mov ebx, 2
  ebx=(uint32_t)(0x2u);
L_00414ef0:;
  // 0x414ef0: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x414ef2: call 0x4156e0
  esp-=4; W32(esp,0x414ef7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004156e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x414ef7: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x414efa: dec ebx
  { uint32_t a=ebx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x414efb: jne 0x414ef0
  if (!zf) goto L_00414ef0;
  // 0x414efd: cmp byte ptr [esi], 0
  { uint32_t a=R8((uint32_t)(esi)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x414f00: je 0x414f67
  if ((fa==fb)) goto L_00414f67;
  // 0x414f02: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x414f04: call 0x414db0
  esp-=4; W32(esp,0x414f09u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00414db0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x414f09: mov eax, dword ptr [esi + 0xdc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xdcu)));
  // 0x414f0f: cmp eax, dword ptr [esi + 0x100]
  { uint32_t a=eax, b=R32((uint32_t)(esi+0x100u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x414f15: jne 0x414f63
  if ((fa!=fb)) goto L_00414f63;
  // 0x414f17: fld dword ptr [esi + 0xbc]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xbcu))));
  // 0x414f1d: fcomp dword ptr [esi + 0xe0]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xe0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x414f23: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x414f25: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x414f28: jp 0x414f63
  if (pf) goto L_00414f63;
  // 0x414f2a: fld dword ptr [esi + 0xc0]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xc0u))));
  // 0x414f30: fcomp dword ptr [esi + 0xe4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xe4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x414f36: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x414f38: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x414f3b: jp 0x414f63
  if (pf) goto L_00414f63;
  // 0x414f3d: fld dword ptr [esi + 0xcc]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xccu))));
  // 0x414f43: fcomp dword ptr [esi + 0xf0]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xf0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x414f49: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x414f4b: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x414f4e: jp 0x414f63
  if (pf) goto L_00414f63;
  // 0x414f50: fld dword ptr [esi + 0xd0]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xd0u))));
  // 0x414f56: fcomp dword ptr [esi + 0xf4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xf4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x414f5c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x414f5e: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x414f61: jnp 0x414f67
  if (!pf) goto L_00414f67;
L_00414f63:;
  // 0x414f63: mov byte ptr [esi + 1], 0
  W8((uint32_t)(esi+0x1u),0x0u);
L_00414f67:;
  // 0x414f67: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x414f68: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x414f69: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x414f6a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00414f70(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x414f70: mov eax, dword ptr [0x72c164]
  eax=(uint32_t)(R32((uint32_t)(0x72c164u)));
  // 0x414f75: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00414f80(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x414f80: mov edx, dword ptr [ecx + 0x14]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x14u)));
  // 0x414f83: mov eax, dword ptr [ecx + 0x20]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x20u)));
  // 0x414f86: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x414f88: add eax, dword ptr [ecx + 8]
  { uint32_t a=eax, b=R32((uint32_t)(ecx+0x8u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x414f8b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00414f90(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x414f90: mov ecx, dword ptr [0x72c164]
  ecx=(uint32_t)(R32((uint32_t)(0x72c164u)));
  // 0x414f96: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x414f9a: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x414f9c: jle 0x414fa0
  if (((int32_t)fa<=(int32_t)fb)) goto L_00414fa0;
  // 0x414f9e: mov ecx, eax
  ecx=(uint32_t)(eax);
L_00414fa0:;
  // 0x414fa0: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x414fa2: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x414fa4: jle 0x414fd0
  if (((fr==0||((fr>>31)&1u)))) goto L_00414fd0;
  // 0x414fa6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x414fa7: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x414fab: jmp 0x414fb0
  goto L_00414fb0;
L_00414fb0:;
  // 0x414fb0: mov edx, dword ptr [0x72c160]
  edx=(uint32_t)(R32((uint32_t)(0x72c160u)));
  // 0x414fb6: mov dl, byte ptr [edx + eax*2 + 1]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edx+eax*2u+0x1u)))&0xffu);
  // 0x414fba: mov byte ptr [esi + eax*2], dl
  W8((uint32_t)(esi+eax*2u),(edx&0xffu));
  // 0x414fbd: mov edx, dword ptr [0x72c160]
  edx=(uint32_t)(R32((uint32_t)(0x72c160u)));
  // 0x414fc3: mov dl, byte ptr [edx + eax*2]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edx+eax*2u)))&0xffu);
  // 0x414fc6: mov byte ptr [esi + eax*2 + 1], dl
  W8((uint32_t)(esi+eax*2u+0x1u),(edx&0xffu));
  // 0x414fca: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x414fcb: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x414fcd: jl 0x414fb0
  if (((int32_t)fa<(int32_t)fb)) goto L_00414fb0;
  // 0x414fcf: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_00414fd0:;
  // 0x414fd0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00414fe0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x414fe0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x414fe1: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x414fe2: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x414fe3: mov ebp, dword ptr [esp + 0x10]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x414fe7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x414fe8: lea esi, [ecx + 4]
  esi=(uint32_t)((uint32_t)(ecx+0x4u));
  // 0x414feb: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x414fef: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x414ff0: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x414ff2: mov dword ptr [esp + 0x10], 3
  W32((uint32_t)(esp+0x10u),0x3u);
  // 0x414ffa: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_00415000:;
  // 0x415000: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x415003: cmp edi, ecx
  { uint32_t a=edi, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x415005: jle 0x415009
  if (((int32_t)fa<=(int32_t)fb)) goto L_00415009;
  // 0x415007: mov edi, ecx
  edi=(uint32_t)(ecx);
L_00415009:;
  // 0x415009: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x41500b: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x41500d: jle 0x415030
  if (((fr==0||((fr>>31)&1u)))) goto L_00415030;
  // 0x41500f: nop 
L_00415010:;
  // 0x415010: mov ebx, dword ptr [esi]
  ebx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x415012: mov bl, byte ptr [ebx + eax*2 + 1]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebx+eax*2u+0x1u)))&0xffu);
  // 0x415016: mov byte ptr [ebp + edx*2], bl
  W8((uint32_t)(ebp+edx*2u),(ebx&0xffu));
  // 0x41501a: mov ebx, dword ptr [esi]
  ebx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x41501c: movzx ebx, byte ptr [ebx + eax*2]
  ebx=(uint32_t)(R8((uint32_t)(ebx+eax*2u)));
  // 0x415020: mov bl, byte ptr [ebx + 0x68e780]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebx+0x68e780u)))&0xffu);
  // 0x415026: mov byte ptr [ebp + edx*2 + 1], bl
  W8((uint32_t)(ebp+edx*2u+0x1u),(ebx&0xffu));
  // 0x41502a: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x41502b: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x41502c: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x41502e: jl 0x415010
  if (((int32_t)fa<(int32_t)fb)) goto L_00415010;
L_00415030:;
  // 0x415030: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x415034: add esi, 0xc
  { uint32_t a=esi, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x415037: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x415038: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x41503c: jne 0x415000
  if (!zf) goto L_00415000;
  // 0x41503e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x41503f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x415040: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x415041: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x415042: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x415043: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00415070(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x415070: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x415071: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x415072: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x415074: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x415076: call 0x4144f0
  esp-=4; W32(esp,0x41507bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004144f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41507b: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x41507d: lea edi, [esi + 0x58]
  edi=(uint32_t)((uint32_t)(esi+0x58u));
  // 0x415080: mov dword ptr [esi], 0x68e7fc
  W32((uint32_t)(esi),0x68e7fcu);
  // 0x415086: mov ecx, 0x28
  ecx=(uint32_t)(0x28u);
  // 0x41508b: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x41508d: mov dword ptr [esi + 0xf8], eax
  W32((uint32_t)(esi+0xf8u),eax);
  // 0x415093: lea eax, [esi + 0xfc]
  eax=(uint32_t)((uint32_t)(esi+0xfcu));
  // 0x415099: lea ecx, [esi + 0x102]
  ecx=(uint32_t)((uint32_t)(esi+0x102u));
  // 0x41509f: mov dword ptr [esi + 8], eax
  W32((uint32_t)(esi+0x8u),eax);
  // 0x4150a2: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4150a3: mov dword ptr [esi + 0xc], ecx
  W32((uint32_t)(esi+0xcu),ecx);
  // 0x4150a6: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x4150a8: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4150a9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004150b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4150b0: mov dword ptr [ecx], 0x68e7fc
  W32((uint32_t)(ecx),0x68e7fcu);
  // 0x4150b6: jmp 0x4147b0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004147b0(c); return;
}

void F_004150c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4150c0: sub esp, 0x13c
  { uint32_t a=esp, b=0x13cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4150c6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4150c7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4150c8: mov edi, ecx
  edi=(uint32_t)(ecx);
  // 0x4150ca: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4150cc: lea ecx, [edi + 0x102]
  ecx=(uint32_t)((uint32_t)(edi+0x102u));
  // 0x4150d2: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x4150d4: mov word ptr [ecx + 4], ax
  W16((uint32_t)(ecx+0x4u),(eax&0xffffu));
  // 0x4150d8: mov dword ptr [esp + 8], 0x13c
  W32((uint32_t)(esp+0x8u),0x13cu);
  // 0x4150e0: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_004150e2:;
  // 0x4150e2: movzx ecx, byte ptr [esi + 0x68e7d0]
  ecx=(uint32_t)(R8((uint32_t)(esi+0x68e7d0u)));
  // 0x4150e9: mov eax, dword ptr [edi + 0x40]
  eax=(uint32_t)(R32((uint32_t)(edi+0x40u)));
  // 0x4150ec: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4150ee: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4150f0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4150f1: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x4150f5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4150f6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4150f7: call dword ptr [edx + 0x38]
  { uint32_t t=R32((uint32_t)(edx+0x38u)); esp-=4; W32(esp,0x4150fau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4150fa: cmp eax, 0x80070002
  { uint32_t a=eax, b=0x80070002u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4150ff: je 0x415116
  if ((fa==fb)) goto L_00415116;
  // 0x415101: mov eax, dword ptr [edi + 0xc]
  eax=(uint32_t)(R32((uint32_t)(edi+0xcu)));
  // 0x415104: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x415106: sar edx, 3
  { uint32_t n=0x3u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x415109: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x41510b: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x41510d: and ecx, 7
  { uint32_t r=ecx&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x415110: mov dl, 1
  edx=(edx&0xffffff00u)|((uint32_t)(0x1u)&0xffu);
  // 0x415112: shl dl, cl
  { uint32_t n=((ecx&0xffu)&31u), a=(edx&0xffu), r; if (n) { r=(a<<n)&0xffu; cf=(a>>(8u-n))&1u; of=((r>>7)&1u)^cf; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); edx=(edx&0xffffff00u)|((uint32_t)(r)&0xffu); } }
  // 0x415114: or byte ptr [eax], dl
  { uint32_t r=R8((uint32_t)(eax))|(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(eax),r); }
L_00415116:;
  // 0x415116: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x415117: cmp esi, 0x2c
  { uint32_t a=esi, b=0x2cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x41511a: jl 0x4150e2
  if (((int32_t)fa<(int32_t)fb)) goto L_004150e2;
  // 0x41511c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x41511d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x41511e: add esp, 0x13c
  { uint32_t a=esp, b=0x13cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x415124: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00415130(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x415130: mov eax, dword ptr [ecx + 0x34]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x34u)));
  // 0x415133: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x415137: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x415138: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x415139: lea esi, [edx + edx*8]
  esi=(uint32_t)((uint32_t)(edx+edx*8u));
  // 0x41513c: movsx edx, byte ptr [eax + edx + 0xb8]
  edx=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(eax+edx+0xb8u)));
  // 0x415144: lea esi, [eax + esi*4 + 0x28]
  esi=(uint32_t)((uint32_t)(eax+esi*4u+0x28u));
  // 0x415148: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x41514a: cmp edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x41514c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x41514d: jne 0x41515e
  if ((fa!=fb)) goto L_0041515e;
  // 0x41514f: mov edi, dword ptr [esi + 0x20]
  edi=(uint32_t)(R32((uint32_t)(esi+0x20u)));
  // 0x415152: mov ebx, dword ptr [ecx + 0x30]
  ebx=(uint32_t)(R32((uint32_t)(ecx+0x30u)));
  // 0x415155: not edi
  edi=(uint32_t)(~edi);
  // 0x415157: and ebx, edi
  { uint32_t r=ebx&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x415159: mov dword ptr [ecx + 0x30], ebx
  W32((uint32_t)(ecx+0x30u),ebx);
  // 0x41515c: jmp 0x41516b
  goto L_0041516b;
L_0041515e:;
  // 0x41515e: mov edi, dword ptr [esi]
  edi=(uint32_t)(R32((uint32_t)(esi)));
  // 0x415160: mov dword ptr [ecx + edi*4 + 0x20], eax
  W32((uint32_t)(ecx+edi*4u+0x20u),eax);
  // 0x415164: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x415167: mov dword ptr [ecx + edi*4 + 0x20], eax
  W32((uint32_t)(ecx+edi*4u+0x20u),eax);
L_0041516b:;
  // 0x41516b: movzx edi, word ptr [esp + 0x14]
  edi=(uint32_t)(R16((uint32_t)(esp+0x14u)));
  // 0x415170: cmp edi, 0xffff
  { uint32_t a=edi, b=0xffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x415176: mov dword ptr [esp + 0x14], edi
  W32((uint32_t)(esp+0x14u),edi);
  // 0x41517a: je 0x4151e5
  if ((fa==fb)) goto L_004151e5;
  // 0x41517c: cmp edx, 1
  { uint32_t a=edx, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x41517f: jne 0x4151a6
  if ((fa!=fb)) goto L_004151a6;
  // 0x415181: fild dword ptr [esp + 0x14]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x14u)));
  // 0x415185: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x415187: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x415188: fmul dword ptr [0x68e814]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e814u))); y1=y1*v; }
  // 0x41518e: fld st(0)
  { double v=y1; y2=(v); }
  // 0x415190: fsin 
  y2=sin(y2); c->fsw&=~FSW_C2;
  // 0x415192: fstp dword ptr [ecx + eax*4 + 0x20]
  W32((uint32_t)(ecx+eax*4u+0x20u), rt_u32f((float)y2)); (void)0;
  // 0x415196: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x415199: fcos 
  y1=cos(y1); c->fsw&=~FSW_C2;
  // 0x41519b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x41519c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x41519d: fchs 
  y1=-y1;
  // 0x41519f: fstp dword ptr [ecx + edx*4 + 0x20]
  W32((uint32_t)(ecx+edx*4u+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x4151a3: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004151a6:;
  // 0x4151a6: lea edx, [edi + 0x8ca]
  edx=(uint32_t)((uint32_t)(edi+0x8cau));
  // 0x4151ac: cmp edx, 0x8ca0
  { uint32_t a=edx, b=0x8ca0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4151b2: jl 0x4151c0
  if (((int32_t)fa<(int32_t)fb)) goto L_004151c0;
  // 0x4151b4: sub edx, 0x8ca0
  { uint32_t a=edx, b=0x8ca0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4151ba: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_004151c0:;
  // 0x4151c0: mov ebx, dword ptr [eax*4 + 0x6b093c]
  ebx=(uint32_t)(R32((uint32_t)(eax*4u+0x6b093cu)));
  // 0x4151c7: mov edi, edx
  edi=(uint32_t)(edx);
  // 0x4151c9: sub edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4151cb: cmp edi, 0x1194
  { uint32_t a=edi, b=0x1194u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4151d1: jle 0x4151df
  if (((int32_t)fa<=(int32_t)fb)) goto L_004151df;
  // 0x4151d3: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4151d4: cmp eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4151d7: jb 0x4151c0
  if ((fa<fb)) goto L_004151c0;
  // 0x4151d9: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4151da: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4151db: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4151dc: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004151df:;
  // 0x4151df: mov eax, dword ptr [esi + eax*4]
  eax=(uint32_t)(R32((uint32_t)(esi+eax*4u)));
  // 0x4151e2: or dword ptr [ecx + 0x30], eax
  { uint32_t r=R32((uint32_t)(ecx+0x30u))|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ecx+0x30u),r); }
L_004151e5:;
  // 0x4151e5: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4151e6: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4151e7: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4151e8: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004151f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4151f0: mov al, byte ptr [0x72c154]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x72c154u)))&0xffu);
  // 0x4151f5: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4151f7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4151f8: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x4151fa: je 0x415203
  if ((fr==0)) goto L_00415203;
  // 0x4151fc: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x415201: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x415202: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00415203:;
  // 0x415203: mov eax, dword ptr [esi + 0xf8]
  eax=(uint32_t)(R32((uint32_t)(esi+0xf8u)));
  // 0x415209: lea eax, [eax + eax*4]
  eax=(uint32_t)((uint32_t)(eax+eax*4u));
  // 0x41520c: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x41520f: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x415210: lea ebp, [eax + esi + 0x58]
  ebp=(uint32_t)((uint32_t)(eax+esi+0x58u));
  // 0x415214: mov al, byte ptr [esi + 4]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x4u)))&0xffu);
  // 0x415217: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x415219: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x41521a: jne 0x415226
  if ((fr!=0)) goto L_00415226;
  // 0x41521c: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x41521e: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x415220: mov byte ptr [esi + 4], 1
  W8((uint32_t)(esi+0x4u),0x1u);
  // 0x415224: call dword ptr [edx]
  { uint32_t t=R32((uint32_t)(edx)); esp-=4; W32(esp,0x415226u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_00415226:;
  // 0x415226: mov esi, dword ptr [esi + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x415229: mov cl, byte ptr [esi]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi)))&0xffu);
  // 0x41522b: test cl, 1
  { uint32_t r=(ecx&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x41522e: je 0x415243
  if ((fr==0)) goto L_00415243;
  // 0x415230: mov eax, dword ptr [ebp]
  eax=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x415233: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x415234: xor eax, edx
  { uint32_t r=eax^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x415236: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x415238: cmp eax, 0x2000
  { uint32_t a=eax, b=0x2000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x41523d: jg 0x4152ce
  if (((int32_t)fa>(int32_t)fb)) goto L_004152ce;
L_00415243:;
  // 0x415243: test cl, 2
  { uint32_t r=(ecx&0xffu)&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00415246(c); return;
L_004152ce:;
  // 0x4152ce: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4152cf: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4152d0: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4152d5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4152d6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00415246(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x415246: je 0x415257
  if (zf) goto L_00415257;
  // 0x415248: mov eax, dword ptr [ebp + 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x4u)));
  // 0x41524b: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x41524c: xor eax, edx
  { uint32_t r=eax^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x41524e: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x415250: cmp eax, 0x2000
  { uint32_t a=eax, b=0x2000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x415255: jg 0x4152ce
  if (((int32_t)fa>(int32_t)fb)) goto L_004152ce;
L_00415257:;
  // 0x415257: test cl, 4
  { uint32_t r=(ecx&0xffu)&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x41525a: je 0x41526b
  if ((fr==0)) goto L_0041526b;
  // 0x41525c: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x41525f: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x415260: xor eax, edx
  { uint32_t r=eax^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x415262: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x415264: cmp eax, 0x2000
  { uint32_t a=eax, b=0x2000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x415269: jg 0x4152ce
  if (((int32_t)fa>(int32_t)fb)) goto L_004152ce;
L_0041526b:;
  // 0x41526b: test cl, 8
  { uint32_t r=(ecx&0xffu)&0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x41526e: je 0x41527f
  if ((fr==0)) goto L_0041527f;
  // 0x415270: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x415273: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x415274: xor eax, edx
  { uint32_t r=eax^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x415276: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x415278: cmp eax, 0x2000
  { uint32_t a=eax, b=0x2000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x41527d: jg 0x4152ce
  if (((int32_t)fa>(int32_t)fb)) goto L_004152ce;
L_0041527f:;
  // 0x41527f: test cl, 0x10
  { uint32_t r=(ecx&0xffu)&0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x415282: je 0x415293
  if ((fr==0)) goto L_00415293;
  // 0x415284: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x415287: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x415288: xor eax, edx
  { uint32_t r=eax^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x41528a: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x41528c: cmp eax, 0x2000
  { uint32_t a=eax, b=0x2000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x415291: jg 0x4152ce
  if (((int32_t)fa>(int32_t)fb)) goto L_004152ce;
L_00415293:;
  // 0x415293: test cl, 0x20
  { uint32_t r=(ecx&0xffu)&0x20u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x415296: je 0x4152a7
  if ((fr==0)) goto L_004152a7;
  // 0x415298: mov eax, dword ptr [ebp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x41529b: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x41529c: xor eax, edx
  { uint32_t r=eax^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x41529e: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4152a0: cmp eax, 0x2000
  { uint32_t a=eax, b=0x2000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4152a5: jg 0x4152ce
  if (((int32_t)fa>(int32_t)fb)) goto L_004152ce;
L_004152a7:;
  // 0x4152a7: test cl, 0x40
  { uint32_t r=(ecx&0xffu)&0x40u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4152aa: je 0x4152bb
  if ((fr==0)) goto L_004152bb;
  // 0x4152ac: mov eax, dword ptr [ebp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x4152af: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4152b0: xor eax, edx
  { uint32_t r=eax^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4152b2: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4152b4: cmp eax, 0x2000
  { uint32_t a=eax, b=0x2000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4152b9: jg 0x4152ce
  if (((int32_t)fa>(int32_t)fb)) goto L_004152ce;
L_004152bb:;
  // 0x4152bb: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4152bd: jns 0x4152d7
  if ((!((fr>>7)&1u))) goto L_004152d7;
  // 0x4152bf: mov eax, dword ptr [ebp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x1cu)));
  // 0x4152c2: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4152c3: xor eax, edx
  { uint32_t r=eax^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4152c5: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4152c7: cmp eax, 0x2000
  { uint32_t a=eax, b=0x2000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4152cc: jle 0x4152d7
  if (((int32_t)fa<=(int32_t)fb)) goto L_004152d7;
L_004152ce:;
  // 0x4152ce: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4152cf: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4152d0: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4152d5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4152d6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004152d7:;
  // 0x4152d7: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4152d9: lea edi, [ebp + 0x20]
  edi=(uint32_t)((uint32_t)(ebp+0x20u));
  // 0x4152dc: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_004152e0:;
  // 0x4152e0: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x4152e2: and ecx, 7
  { uint32_t r=ecx&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4152e5: mov edx, 1
  edx=(uint32_t)(0x1u);
  // 0x4152ea: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4152ec: lea ecx, [eax + 8]
  ecx=(uint32_t)((uint32_t)(eax+0x8u));
  // 0x4152ef: sar ecx, 3
  { uint32_t n=0x3u, a=ecx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4152f2: mov cl, byte ptr [ecx + esi]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+esi)))&0xffu);
  // 0x4152f5: test cl, dl
  { uint32_t r=(ecx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4152f7: je 0x415300
  if ((fr==0)) goto L_00415300;
  // 0x4152f9: cmp word ptr [edi], 0xffff
  { uint32_t a=R16((uint32_t)(edi)), b=0xffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4152fe: jne 0x4152ce
  if ((fa!=fb)) goto L_004152ce;
L_00415300:;
  // 0x415300: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x415301: add edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x415304: cmp eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x415307: jl 0x4152e0
  if (((int32_t)fa<(int32_t)fb)) goto L_004152e0;
  // 0x415309: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x41530b: jmp 0x415310
  goto L_00415310;
L_00415310:;
  // 0x415310: lea eax, [edi + 0xc]
  eax=(uint32_t)((uint32_t)(edi+0xcu));
  // 0x415313: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x415315: and ecx, 7
  { uint32_t r=ecx&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x415318: mov edx, 1
  edx=(uint32_t)(0x1u);
  // 0x41531d: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x41531f: sar eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x415322: mov al, byte ptr [eax + esi]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+esi)))&0xffu);
  // 0x415325: test al, dl
  { uint32_t r=(eax&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x415327: je 0x415331
  if ((fr==0)) goto L_00415331;
  // 0x415329: mov al, byte ptr [edi + ebp + 0x30]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+ebp+0x30u)))&0xffu);
  // 0x41532d: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x41532f: jne 0x4152ce
  if ((fr!=0)) goto L_004152ce;
L_00415331:;
  // 0x415331: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x415332: cmp edi, 0x20
  { uint32_t a=edi, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x415335: jl 0x415310
  if (((int32_t)fa<(int32_t)fb)) goto L_00415310;
  // 0x415337: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x415338: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x415339: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x41533b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x41533c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00415340(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x415340: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x415341: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x415343: call 0x4150b0
  esp-=4; W32(esp,0x415348u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004150b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x415348: test byte ptr [esp + 8], 1
  { uint32_t r=R8((uint32_t)(esp+0x8u))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x41534d: je 0x415358
  if ((fr==0)) goto L_00415358;
  // 0x41534f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x415350: call 0x66205d
  esp-=4; W32(esp,0x415355u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00415355(c); return;
L_00415358:;
  // 0x415358: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x41535a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x41535b: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00415355(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x415355: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x415358: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x41535a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x41535b: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00415360(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x415360: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x415362: or ecx, 0xffffffff
  { uint32_t r=ecx|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x415365: mov edx, 0x2710
  edx=(uint32_t)(0x2710u);
  // 0x41536a: mov dword ptr [0x72c1a8], 0x38
  W32((uint32_t)(0x72c1a8u),0x38u);
  // 0x415374: mov dword ptr [0x72c1ac], 0x21
  W32((uint32_t)(0x72c1acu),0x21u);
  // 0x41537e: mov dword ptr [0x72c1b0], ecx
  W32((uint32_t)(0x72c1b0u),ecx);
  // 0x415384: mov dword ptr [0x72c1b4], eax
  W32((uint32_t)(0x72c1b4u),eax);
  // 0x415389: mov dword ptr [0x72c1b8], edx
  W32((uint32_t)(0x72c1b8u),edx);
  // 0x41538f: mov dword ptr [0x72c1bc], ecx
  W32((uint32_t)(0x72c1bcu),ecx);
  // 0x415395: mov dword ptr [0x72c1c0], eax
  W32((uint32_t)(0x72c1c0u),eax);
  // 0x41539a: mov dword ptr [0x72c1c4], eax
  W32((uint32_t)(0x72c1c4u),eax);
  // 0x41539f: mov dword ptr [0x72c1c8], eax
  W32((uint32_t)(0x72c1c8u),eax);
  // 0x4153a4: mov dword ptr [0x72c1cc], eax
  W32((uint32_t)(0x72c1ccu),eax);
  // 0x4153a9: mov dword ptr [0x72c1d0], eax
  W32((uint32_t)(0x72c1d0u),eax);
  // 0x4153ae: mov dword ptr [0x72c1d4], eax
  W32((uint32_t)(0x72c1d4u),eax);
  // 0x4153b3: mov dword ptr [0x72c1d8], eax
  W32((uint32_t)(0x72c1d8u),eax);
  // 0x4153b8: mov dword ptr [0x72c1dc], eax
  W32((uint32_t)(0x72c1dcu),eax);
  // 0x4153bd: mov dword ptr [0x72c170], 0x38
  W32((uint32_t)(0x72c170u),0x38u);
  // 0x4153c7: mov dword ptr [0x72c174], 0x21
  W32((uint32_t)(0x72c174u),0x21u);
  // 0x4153d1: mov dword ptr [0x72c178], ecx
  W32((uint32_t)(0x72c178u),ecx);
  // 0x4153d7: mov dword ptr [0x72c17c], eax
  W32((uint32_t)(0x72c17cu),eax);
  // 0x4153dc: mov dword ptr [0x72c180], edx
  W32((uint32_t)(0x72c180u),edx);
  // 0x4153e2: mov dword ptr [0x72c184], ecx
  W32((uint32_t)(0x72c184u),ecx);
  // 0x4153e8: mov dword ptr [0x72c188], eax
  W32((uint32_t)(0x72c188u),eax);
  // 0x4153ed: mov dword ptr [0x72c18c], eax
  W32((uint32_t)(0x72c18cu),eax);
  // 0x4153f2: mov dword ptr [0x72c190], eax
  W32((uint32_t)(0x72c190u),eax);
  // 0x4153f7: mov dword ptr [0x72c194], eax
  W32((uint32_t)(0x72c194u),eax);
  // 0x4153fc: mov dword ptr [0x72c198], eax
  W32((uint32_t)(0x72c198u),eax);
  // 0x415401: mov dword ptr [0x72c19c], eax
  W32((uint32_t)(0x72c19cu),eax);
  // 0x415406: mov dword ptr [0x72c1a0], eax
  W32((uint32_t)(0x72c1a0u),eax);
  // 0x41540b: mov dword ptr [0x72c1a4], eax
  W32((uint32_t)(0x72c1a4u),eax);
  // 0x415410: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00415420(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x415420: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x415424: test byte ptr [edx + 0x1c], 1
  { uint32_t r=R8((uint32_t)(edx+0x1cu))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x415428: je 0x415443
  if ((fr==0)) goto L_00415443;
  // 0x41542a: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x41542e: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x415430: cmp ecx, dword ptr [eax + 4]
  { uint32_t a=ecx, b=R32((uint32_t)(eax+0x4u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x415433: jl 0x41543a
  if (((int32_t)fa<(int32_t)fb)) goto L_0041543a;
  // 0x415435: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x415437: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0041543a:;
  // 0x41543a: mov edx, dword ptr [edx + 0x18]
  edx=(uint32_t)(R32((uint32_t)(edx+0x18u)));
  // 0x41543d: mov dword ptr [eax + ecx*4 + 8], edx
  W32((uint32_t)(eax+ecx*4u+0x8u),edx);
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00415441(c); return;
L_00415443:;
  // 0x415443: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x415448: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00415441(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x415441: inc dword ptr [eax]
  { uint32_t r=(R32((uint32_t)(eax))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax),r); }
  // 0x415443: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x415448: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00415450(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x415450: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x415451: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x415452: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x415454: mov al, byte ptr [esi + 4]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x4u)))&0xffu);
  // 0x415457: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x415459: cmp al, bl
  { uint32_t a=(eax&0xffu), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x41545b: je 0x415522
  if ((fa==fb)) goto L_00415522;
  // 0x415461: cmp al, 2
  { uint32_t a=(eax&0xffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x415463: jne 0x415489
  if ((fa!=fb)) goto L_00415489;
  // 0x415465: cmp byte ptr [esi + 5], bl
  { uint32_t a=R8((uint32_t)(esi+0x5u)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x415468: je 0x415522
  if ((fa==fb)) goto L_00415522;
  // 0x41546e: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x415470: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x415472: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x415473: call dword ptr [ecx + 0x20]
  { uint32_t t=R32((uint32_t)(ecx+0x20u)); esp-=4; W32(esp,0x415476u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x415476: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x415478: jne 0x41551f
  if ((fr!=0)) goto L_0041551f;
  // 0x41547e: mov byte ptr [esi + 5], bl
  W8((uint32_t)(esi+0x5u),(ebx&0xffu));
  // 0x415481: mov byte ptr [esi + 4], bl
  W8((uint32_t)(esi+0x4u),(ebx&0xffu));
  // 0x415484: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x415485: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x415486: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00415489:;
  // 0x415489: cmp al, 1
  { uint32_t a=(eax&0xffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x41548b: jne 0x41551f
  if ((fa!=fb)) goto L_0041551f;
  // 0x415491: cmp byte ptr [esi + 6], 1
  { uint32_t a=R8((uint32_t)(esi+0x6u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x415495: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x415496: jne 0x4154be
  if ((fa!=fb)) goto L_004154be;
  // 0x415498: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x41549c: mov eax, dword ptr [edx]
  eax=(uint32_t)(R32((uint32_t)(edx)));
  // 0x41549e: mov dword ptr [0x72c1f0], eax
  W32((uint32_t)(0x72c1f0u),eax);
  // 0x4154a3: mov edi, 0x72c170
  edi=(uint32_t)(0x72c170u);
  // 0x4154a8: mov dword ptr [0x72c19c], 4
  W32((uint32_t)(0x72c19cu),0x4u);
  // 0x4154b2: mov dword ptr [0x72c1a0], 0x72c1f0
  W32((uint32_t)(0x72c1a0u),0x72c1f0u);
  // 0x4154bc: jmp 0x4154fa
  goto L_004154fa;
L_004154be:;
  // 0x4154be: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4154c2: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4154c4: mov dword ptr [0x72c1e0], ecx
  W32((uint32_t)(0x72c1e0u),ecx);
  // 0x4154ca: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4154cd: mov dword ptr [0x72c1e4], edx
  W32((uint32_t)(0x72c1e4u),edx);
  // 0x4154d3: mov dword ptr [0x72c1e8], ebx
  W32((uint32_t)(0x72c1e8u),ebx);
  // 0x4154d9: mov eax, dword ptr [eax + 8]
  eax=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4154dc: mov dword ptr [0x72c1ec], eax
  W32((uint32_t)(0x72c1ecu),eax);
  // 0x4154e1: mov edi, 0x72c1a8
  edi=(uint32_t)(0x72c1a8u);
  // 0x4154e6: mov dword ptr [0x72c1d4], 0x10
  W32((uint32_t)(0x72c1d4u),0x10u);
  // 0x4154f0: mov dword ptr [0x72c1d8], 0x72c1e0
  W32((uint32_t)(0x72c1d8u),0x72c1e0u);
L_004154fa:;
  // 0x4154fa: cmp byte ptr [esi + 5], bl
  { uint32_t a=R8((uint32_t)(esi+0x5u)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4154fd: mov ecx, 0x100
  ecx=(uint32_t)(0x100u);
  // 0x415502: jne 0x415509
  if ((fa!=fb)) goto L_00415509;
  // 0x415504: mov ecx, 0x20000100
  ecx=(uint32_t)(0x20000100u);
L_00415509:;
  // 0x415509: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x41550b: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41550d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x41550e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x41550f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x415510: call dword ptr [edx + 0x18]
  { uint32_t t=R32((uint32_t)(edx+0x18u)); esp-=4; W32(esp,0x415513u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x415513: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x415515: jne 0x41551b
  if ((fr!=0)) goto L_0041551b;
  // 0x415517: mov byte ptr [esi + 5], 1
  W8((uint32_t)(esi+0x5u),0x1u);
L_0041551b:;
  // 0x41551b: mov dword ptr [edi + 0x30], ebx
  W32((uint32_t)(edi+0x30u),ebx);
  // 0x41551e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_0041551f:;
  // 0x41551f: mov byte ptr [esi + 4], bl
  W8((uint32_t)(esi+0x4u),(ebx&0xffu));
L_00415522:;
  // 0x415522: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x415523: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x415524: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00415530(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x415530: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x415531: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x415532: mov ebx, ecx
  ebx=(uint32_t)(ecx);
  // 0x415534: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x415535: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x415537: lea edi, [ebx + 0x44]
  edi=(uint32_t)((uint32_t)(ebx+0x44u));
  // 0x41553a: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_00415540:;
  // 0x415540: mov eax, dword ptr [ebx + 0x34]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x34u)));
  // 0x415543: lea ecx, [eax + esi + 0x124]
  ecx=(uint32_t)((uint32_t)(eax+esi+0x124u));
  // 0x41554a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x41554b: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x41554d: call 0x415450
  esp-=4; W32(esp,0x415552u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00415450(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x415552: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x415555: add edi, 8
  { uint32_t a=edi, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x415558: cmp esi, 0x20
  { uint32_t a=esi, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x41555b: jl 0x415540
  if (((int32_t)fa<(int32_t)fb)) goto L_00415540;
  // 0x41555d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x41555e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x41555f: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x415560: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004155b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4155b0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4155b1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4155b2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4155b3: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4155b5: lea edx, [ecx + 0x48]
  edx=(uint32_t)((uint32_t)(ecx+0x48u));
L_004155b8:;
  // 0x4155b8: mov eax, dword ptr [ecx + 0x34]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x34u)));
  // 0x4155bb: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4155bd: jne 0x4155c3
  if ((fr!=0)) goto L_004155c3;
  // 0x4155bf: mov byte ptr [edx], al
  W8((uint32_t)(edx),(eax&0xffu));
  // 0x4155c1: jmp 0x4155ee
  goto L_004155ee;
L_004155c3:;
  // 0x4155c3: mov ebx, dword ptr [edx - 4]
  ebx=(uint32_t)(R32((uint32_t)(edx+0xfffffffcu)));
  // 0x4155c6: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4155c8: movsx edi, byte ptr [esi + eax + 0x133]
  edi=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(esi+eax+0x133u)));
  // 0x4155d0: mov eax, dword ptr [esi + eax + 0x124]
  eax=(uint32_t)(R32((uint32_t)(esi+eax+0x124u)));
  // 0x4155d7: jne 0x4155de
  if ((fr!=0)) goto L_004155de;
  // 0x4155d9: mov byte ptr [edx], 0
  W8((uint32_t)(edx),0x0u);
  // 0x4155dc: jmp 0x4155ee
  goto L_004155ee;
L_004155de:;
  // 0x4155de: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4155e0: jne 0x4155e7
  if ((fr!=0)) goto L_004155e7;
  // 0x4155e2: mov byte ptr [edx], 2
  W8((uint32_t)(edx),0x2u);
  // 0x4155e5: jmp 0x4155ee
  goto L_004155ee;
L_004155e7:;
  // 0x4155e7: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4155e9: je 0x4155ee
  if ((fr==0)) goto L_004155ee;
  // 0x4155eb: mov byte ptr [edx], 1
  W8((uint32_t)(edx),0x1u);
L_004155ee:;
  // 0x4155ee: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4155f1: add edx, 8
  { uint32_t a=edx, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4155f4: cmp esi, 0x20
  { uint32_t a=esi, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4155f7: jl 0x4155b8
  if (((int32_t)fa<(int32_t)fb)) goto L_004155b8;
  // 0x4155f9: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4155fa: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4155fb: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4155fc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00415610(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x415610: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x415611: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x415612: lea esi, [ecx + 0x44]
  esi=(uint32_t)((uint32_t)(ecx+0x44u));
  // 0x415615: mov edi, 2
  edi=(uint32_t)(0x2u);
  // 0x41561a: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_00415620:;
  // 0x415620: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x415622: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x415624: je 0x41562c
  if ((fr==0)) goto L_0041562c;
  // 0x415626: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x415628: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x415629: call dword ptr [ecx + 0x20]
  { uint32_t t=R32((uint32_t)(ecx+0x20u)); esp-=4; W32(esp,0x41562cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_0041562c:;
  // 0x41562c: add esi, 8
  { uint32_t a=esi, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x41562f: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x415630: jne 0x415620
  if (!zf) goto L_00415620;
  // 0x415632: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x415633: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x415634: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00415640(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x415640: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x415642: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x415644: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x415646: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
  // 0x415649: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x41564c: mov byte ptr [eax + 0xc], cl
  W8((uint32_t)(eax+0xcu),(ecx&0xffu));
  // 0x41564f: mov byte ptr [eax + 0xd], cl
  W8((uint32_t)(eax+0xdu),(ecx&0xffu));
  // 0x415652: mov byte ptr [eax + 0xe], cl
  W8((uint32_t)(eax+0xeu),(ecx&0xffu));
  // 0x415655: mov byte ptr [eax + 0xf], cl
  W8((uint32_t)(eax+0xfu),(ecx&0xffu));
  // 0x415658: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00415660(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x415660: mov al, byte ptr [ecx + 0xc]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0xcu)))&0xffu);
  // 0x415663: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x415665: cmp al, dl
  { uint32_t a=(eax&0xffu), b=(edx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x415667: jbe 0x4156a2
  if ((fa<=fb)) goto L_004156a2;
  // 0x415669: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x41566a: movzx esi, al
  esi=(uint32_t)((eax&0xffu));
  // 0x41566d: imul esi, esi, 0x2710
  { int64_t p=(int64_t)(int32_t)esi*(int32_t)0x2710u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); esi=(uint32_t)(r); }
  // 0x415673: mov eax, 0x80808081
  eax=(uint32_t)(0x80808081u);
  // 0x415678: imul esi
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)esi; eax=(uint32_t)p; edx=(uint32_t)((uint64_t)p>>32); cf=of=(p!=(int32_t)eax); }
  // 0x41567a: add edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x41567c: sar edx, 7
  { uint32_t n=0x7u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x41567f: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x415681: shr eax, 0x1f
  { uint32_t n=0x1fu, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x415684: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x415686: mov eax, 0x2710
  eax=(uint32_t)(0x2710u);
  // 0x41568b: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x41568d: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x41568f: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x415690: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x415692: sar eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x415694: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x415696: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x415699: mov dword ptr [ecx + 8], 0x4e1f
  W32((uint32_t)(ecx+0x8u),0x4e1fu);
  // 0x4156a0: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4156a1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004156a2:;
  // 0x4156a2: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x4156a4: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x4156a7: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x4156aa: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004156b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4156b0: mov al, byte ptr [esp + 4]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x4u)))&0xffu);
  // 0x4156b4: movzx edx, byte ptr [ecx + 0xc]
  edx=(uint32_t)(R8((uint32_t)(ecx+0xcu)));
  // 0x4156b8: mov byte ptr [ecx + 0xd], al
  W8((uint32_t)(ecx+0xdu),(eax&0xffu));
  // 0x4156bb: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4156bf: cmp edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4156c1: je 0x4156ca
  if ((fa==fb)) goto L_004156ca;
  // 0x4156c3: mov byte ptr [ecx + 0xc], al
  W8((uint32_t)(ecx+0xcu),(eax&0xffu));
  // 0x4156c6: mov byte ptr [ecx + 0xf], 1
  W8((uint32_t)(ecx+0xfu),0x1u);
L_004156ca:;
  // 0x4156ca: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004156d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4156d0: mov dl, byte ptr [ecx + 0xc]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0xcu)))&0xffu);
  // 0x4156d3: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4156d5: mov al, 1
  eax=(eax&0xffffff00u)|((uint32_t)(0x1u)&0xffu);
  // 0x4156d7: mov byte ptr [ecx + 0xe], al
  W8((uint32_t)(ecx+0xeu),(eax&0xffu));
  // 0x4156da: je 0x4156df
  if ((fr==0)) goto L_004156df;
  // 0x4156dc: mov byte ptr [ecx + 0xf], al
  W8((uint32_t)(ecx+0xfu),(eax&0xffu));
L_004156df:;
  // 0x4156df: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004156e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4156e0: mov byte ptr [ecx + 0xf], 0
  W8((uint32_t)(ecx+0xfu),0x0u);
  // 0x4156e4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004156f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4156f0: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x4156f2: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4156f4: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x4156f6: mov byte ptr [eax + 4], cl
  W8((uint32_t)(eax+0x4u),(ecx&0xffu));
  // 0x4156f9: mov byte ptr [eax + 5], cl
  W8((uint32_t)(eax+0x5u),(ecx&0xffu));
  // 0x4156fc: mov byte ptr [eax + 6], cl
  W8((uint32_t)(eax+0x6u),(ecx&0xffu));
  // 0x4156ff: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00415700(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x415700: cmp dword ptr [esp + 8], 1
  { uint32_t a=R32((uint32_t)(esp+0x8u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x415705: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x415706: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x41570a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x41570b: mov edi, ecx
  edi=(uint32_t)(ecx);
  // 0x41570d: jne 0x41572f
  if ((fa!=fb)) goto L_0041572f;
  // 0x41570f: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x415711: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x415713: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x415714: push 0x72c170
  { uint32_t v=0x72c170u; esp-=4; W32(esp,v); }
  // 0x415719: push 0x6a35e8
  { uint32_t v=0x6a35e8u; esp-=4; W32(esp,v); }
  // 0x41571e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x41571f: call dword ptr [eax + 0x48]
  { uint32_t t=R32((uint32_t)(eax+0x48u)); esp-=4; W32(esp,0x415722u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x415722: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x415724: jne 0x41572f
  if ((fr!=0)) goto L_0041572f;
  // 0x415726: mov byte ptr [edi + 6], 1
  W8((uint32_t)(edi+0x6u),0x1u);
  // 0x41572a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x41572b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x41572c: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0041572f:;
  // 0x41572f: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x415731: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x415733: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x415734: push 0x72c1a8
  { uint32_t v=0x72c1a8u; esp-=4; W32(esp,v); }
  // 0x415739: push 0x6a35a8
  { uint32_t v=0x6a35a8u; esp-=4; W32(esp,v); }
  // 0x41573e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x41573f: call dword ptr [ecx + 0x48]
  { uint32_t t=R32((uint32_t)(ecx+0x48u)); esp-=4; W32(esp,0x415742u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x415742: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x415744: je 0x4157a2
  if ((fr==0)) goto L_004157a2;
  // 0x415746: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x415748: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41574a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x41574b: push 0x72c1a8
  { uint32_t v=0x72c1a8u; esp-=4; W32(esp,v); }
  // 0x415750: push 0x6a35c8
  { uint32_t v=0x6a35c8u; esp-=4; W32(esp,v); }
  // 0x415755: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x415756: call dword ptr [edx + 0x48]
  { uint32_t t=R32((uint32_t)(edx+0x48u)); esp-=4; W32(esp,0x415759u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x415759: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x41575b: je 0x4157a2
  if ((fr==0)) goto L_004157a2;
  // 0x41575d: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x41575f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x415761: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x415762: push 0x72c1a8
  { uint32_t v=0x72c1a8u; esp-=4; W32(esp,v); }
  // 0x415767: push 0x6a35b8
  { uint32_t v=0x6a35b8u; esp-=4; W32(esp,v); }
  // 0x41576c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x41576d: call dword ptr [eax + 0x48]
  { uint32_t t=R32((uint32_t)(eax+0x48u)); esp-=4; W32(esp,0x415770u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x415770: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x415772: je 0x4157a2
  if ((fr==0)) goto L_004157a2;
  // 0x415774: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x415776: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x415778: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x415779: push 0x72c1a8
  { uint32_t v=0x72c1a8u; esp-=4; W32(esp,v); }
  // 0x41577e: push 0x6a3598
  { uint32_t v=0x6a3598u; esp-=4; W32(esp,v); }
  // 0x415783: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x415784: call dword ptr [ecx + 0x48]
  { uint32_t t=R32((uint32_t)(ecx+0x48u)); esp-=4; W32(esp,0x415787u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x415787: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x415789: je 0x4157a2
  if ((fr==0)) goto L_004157a2;
  // 0x41578b: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x41578d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41578f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x415790: push 0x72c1a8
  { uint32_t v=0x72c1a8u; esp-=4; W32(esp,v); }
  // 0x415795: push 0x6a3588
  { uint32_t v=0x6a3588u; esp-=4; W32(esp,v); }
  // 0x41579a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x41579b: call dword ptr [edx + 0x48]
  { uint32_t t=R32((uint32_t)(edx+0x48u)); esp-=4; W32(esp,0x41579eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x41579e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4157a0: jne 0x4157a6
  if ((fr!=0)) goto L_004157a6;
L_004157a2:;
  // 0x4157a2: mov byte ptr [edi + 6], 2
  W8((uint32_t)(edi+0x6u),0x2u);
L_004157a6:;
  // 0x4157a6: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4157a7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4157a8: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004157b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4157b0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4157b1: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x4157b3: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4157b5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4157b7: je 0x4157cd
  if ((fr==0)) goto L_004157cd;
  // 0x4157b9: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4157bb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4157bc: call dword ptr [ecx + 0x20]
  { uint32_t t=R32((uint32_t)(ecx+0x20u)); esp-=4; W32(esp,0x4157bfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4157bf: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4157c1: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4157c3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4157c4: call dword ptr [edx + 8]
  { uint32_t t=R32((uint32_t)(edx+0x8u)); esp-=4; W32(esp,0x4157c7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4157c7: mov dword ptr [esi], 0
  W32((uint32_t)(esi),0x0u);
L_004157cd:;
  // 0x4157cd: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4157ce: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004157d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4157d0: sub esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4157d3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4157d4: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4157d5: mov ebp, ecx
  ebp=(uint32_t)(ecx);
  // 0x4157d7: mov eax, dword ptr [ebp + 0x40]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x40u)));
  // 0x4157da: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4157dc: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4157de: je 0x4158f1
  if ((fa==fb)) goto L_004158f1;
  // 0x4157e4: cmp byte ptr [ebp + 0x54], bl
  { uint32_t a=R8((uint32_t)(ebp+0x54u)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4157e7: jne 0x4158f1
  if ((fa!=fb)) goto L_004158f1;
  // 0x4157ed: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x4157ef: lea edx, [esp + 0x34]
  edx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x4157f3: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4157f4: push 0x415420
  { uint32_t v=0x415420u; esp-=4; W32(esp,v); }
  // 0x4157f9: mov dword ptr [esp + 0x3c], ebx
  W32((uint32_t)(esp+0x3cu),ebx);
  // 0x4157fd: mov dword ptr [esp + 0x40], 2
  W32((uint32_t)(esp+0x40u),0x2u);
  // 0x415805: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x415807: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x415808: call dword ptr [ecx + 0x10]
  { uint32_t t=R32((uint32_t)(ecx+0x10u)); esp-=4; W32(esp,0x41580bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x41580b: mov ecx, dword ptr [esp + 0x30]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x41580f: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x415811: cmp ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x415813: je 0x4158f3
  if ((fa==fb)) goto L_004158f3;
  // 0x415819: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x41581a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x41581b: lea edx, [esp + 0x24]
  edx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x41581f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x415820: lea edi, [esp + 0x4c]
  edi=(uint32_t)((uint32_t)(esp+0x4cu));
  // 0x415824: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x415826: mov eax, dword ptr [ebp + 0x40]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x40u)));
  // 0x415829: mov esi, 0x10
  esi=(uint32_t)(0x10u);
  // 0x41582e: push 9
  { uint32_t v=0x9u; esp-=4; W32(esp,v); }
  // 0x415830: mov dword ptr [esp + 0x2c], 0x14
  W32((uint32_t)(esp+0x2cu),0x14u);
  // 0x415838: mov dword ptr [esp + 0x30], esi
  W32((uint32_t)(esp+0x30u),esi);
  // 0x41583c: mov dword ptr [esp + 0x34], ebx
  W32((uint32_t)(esp+0x34u),ebx);
  // 0x415840: mov dword ptr [esp + 0x38], ebx
  W32((uint32_t)(esp+0x38u),ebx);
  // 0x415844: mov dword ptr [esp + 0x3c], ebx
  W32((uint32_t)(esp+0x3cu),ebx);
  // 0x415848: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41584a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41584b: call dword ptr [ecx + 0x18]
  { uint32_t t=R32((uint32_t)(ecx+0x18u)); esp-=4; W32(esp,0x41584eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x41584e: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x415850: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x415854: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x415858: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x41585c: lea ecx, [esp + 0x40]
  ecx=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x415860: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x415864: mov eax, dword ptr [esp + 0x38]
  eax=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x415868: mov dword ptr [0x72c1c8], ecx
  W32((uint32_t)(0x72c1c8u),ecx);
  // 0x41586e: lea edx, [esp + 0x48]
  edx=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x415872: lea ecx, [esp + 0x14]
  ecx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x415876: mov dword ptr [0x72c1c4], eax
  W32((uint32_t)(0x72c1c4u),eax);
  // 0x41587b: mov dword ptr [0x72c1cc], edx
  W32((uint32_t)(0x72c1ccu),edx);
  // 0x415881: mov dword ptr [0x72c1d8], ecx
  W32((uint32_t)(0x72c1d8u),ecx);
  // 0x415887: mov dword ptr [0x72c18c], eax
  W32((uint32_t)(0x72c18cu),eax);
  // 0x41588c: lea edx, [esp + 0x40]
  edx=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x415890: lea eax, [esp + 0x48]
  eax=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x415894: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x415898: mov dword ptr [0x72c1d4], esi
  W32((uint32_t)(0x72c1d4u),esi);
  // 0x41589e: mov dword ptr [esp + 0x10], ebx
  W32((uint32_t)(esp+0x10u),ebx);
  // 0x4158a2: mov dword ptr [0x72c190], edx
  W32((uint32_t)(0x72c190u),edx);
  // 0x4158a8: mov dword ptr [0x72c194], eax
  W32((uint32_t)(0x72c194u),eax);
  // 0x4158ad: mov dword ptr [0x72c19c], 4
  W32((uint32_t)(0x72c19cu),0x4u);
  // 0x4158b7: mov dword ptr [0x72c1a0], ecx
  W32((uint32_t)(0x72c1a0u),ecx);
  // 0x4158bd: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4158bf: lea edi, [ebp + 0x44]
  edi=(uint32_t)((uint32_t)(ebp+0x44u));
L_004158c2:;
  // 0x4158c2: mov edx, dword ptr [ebp + 0x40]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x40u)));
  // 0x4158c5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4158c6: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4158c7: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4158c9: call 0x415700
  esp-=4; W32(esp,0x4158ceu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00415700(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4158ce: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4158cf: add edi, 8
  { uint32_t a=edi, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4158d2: cmp esi, 2
  { uint32_t a=esi, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4158d5: jl 0x4158c2
  if (((int32_t)fa<(int32_t)fb)) goto L_004158c2;
  // 0x4158d7: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4158d8: mov dword ptr [0x72c1c8], ebx
  W32((uint32_t)(0x72c1c8u),ebx);
  // 0x4158de: mov dword ptr [0x72c1cc], ebx
  W32((uint32_t)(0x72c1ccu),ebx);
  // 0x4158e4: mov dword ptr [0x72c190], ebx
  W32((uint32_t)(0x72c190u),ebx);
  // 0x4158ea: mov dword ptr [0x72c194], ebx
  W32((uint32_t)(0x72c194u),ebx);
  // 0x4158f0: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_004158f1:;
  // 0x4158f1: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_004158f3:;
  // 0x4158f3: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4158f4: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4158f5: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4158f8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00415900(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x415900: fild dword ptr [esp + 4]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x4u)));
  // 0x415904: fmul dword ptr [0x68e85c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e85cu))); y1=y1*v; }
  // 0x41590a: fcom dword ptr [0x68e858]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e858u))); rt_fcom(c, y1, v);  }
  // 0x415910: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x415912: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x415915: jp 0x415922
  if (pf) goto L_00415922;
  // 0x415917: fstp st(0)
  y1=y1; (void)0;
  // 0x415919: fld dword ptr [0x68e858]
  y1=((double)rt_f32(R32((uint32_t)(0x68e858u))));
  // 0x41591f: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
L_00415922:;
  // 0x415922: fcom dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); rt_fcom(c, y1, v);  }
  // 0x415928: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x41592a: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x41592d: jne 0x415937
  if ((fr!=0)) goto L_00415937;
  // 0x41592f: fstp st(0)
  y1=y1; (void)0;
  // 0x415931: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
L_00415937:;
  // 0x415937: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
}

void F_00415940(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x415940: mov dword ptr [0x72c1f4], 0
  W32((uint32_t)(0x72c1f4u),0x0u);
  // 0x41594a: mov dword ptr [0x72c1f8], 0
  W32((uint32_t)(0x72c1f8u),0x0u);
  // 0x415954: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00415960(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x415960: fld dword ptr [0x72c1f4]
  y1=((double)rt_f32(R32((uint32_t)(0x72c1f4u))));
  // 0x415966: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
}

void F_00415970(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x415970: fld dword ptr [0x72c1f8]
  y1=((double)rt_f32(R32((uint32_t)(0x72c1f8u))));
  // 0x415976: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
}

void F_00415980(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x415980: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x415981: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x415982: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x415984: lea eax, [esi + 0x7c]
  eax=(uint32_t)((uint32_t)(esi+0x7cu));
  // 0x415987: mov byte ptr [eax], 0
  W8((uint32_t)(eax),0x0u);
  // 0x41598a: movzx ecx, byte ptr [0x6b096c]
  ecx=(uint32_t)(R8((uint32_t)(0x6b096cu)));
  // 0x415991: mov edx, dword ptr [ecx + esi + 0x58]
  edx=(uint32_t)(R32((uint32_t)(ecx+esi+0x58u)));
  // 0x415995: lea eax, [ecx + esi]
  eax=(uint32_t)((uint32_t)(ecx+esi));
  // 0x415998: cmp edx, dword ptr [eax + 0x68]
  { uint32_t a=edx, b=R32((uint32_t)(eax+0x68u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x41599b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x41599c: je 0x4159a4
  if ((fa==fb)) goto L_004159a4;
  // 0x41599e: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x4159a1: or byte ptr [eax], 1
  { uint32_t r=R8((uint32_t)(eax))|0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(eax),r); }
L_004159a4:;
  // 0x4159a4: movzx eax, byte ptr [0x6b096d]
  eax=(uint32_t)(R8((uint32_t)(0x6b096du)));
  // 0x4159ab: mov ecx, dword ptr [eax + esi + 0x58]
  ecx=(uint32_t)(R32((uint32_t)(eax+esi+0x58u)));
  // 0x4159af: mov edx, dword ptr [eax + esi + 0x68]
  edx=(uint32_t)(R32((uint32_t)(eax+esi+0x68u)));
  // 0x4159b3: add eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4159b5: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4159b7: je 0x4159bf
  if ((fa==fb)) goto L_004159bf;
  // 0x4159b9: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x4159bc: or byte ptr [eax], 2
  { uint32_t r=R8((uint32_t)(eax))|0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(eax),r); }
L_004159bf:;
  // 0x4159bf: movzx edx, byte ptr [0x6b096e]
  edx=(uint32_t)(R8((uint32_t)(0x6b096eu)));
  // 0x4159c6: mov ecx, dword ptr [edx + esi + 0x58]
  ecx=(uint32_t)(R32((uint32_t)(edx+esi+0x58u)));
  // 0x4159ca: lea eax, [edx + esi]
  eax=(uint32_t)((uint32_t)(edx+esi));
  // 0x4159cd: cmp ecx, dword ptr [eax + 0x68]
  { uint32_t a=ecx, b=R32((uint32_t)(eax+0x68u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4159d0: je 0x4159d8
  if ((fa==fb)) goto L_004159d8;
  // 0x4159d2: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x4159d5: or byte ptr [eax], 4
  { uint32_t r=R8((uint32_t)(eax))|0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(eax),r); }
L_004159d8:;
  // 0x4159d8: mov eax, 3
  eax=(uint32_t)(0x3u);
  // 0x4159dd: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_004159e0:;
  // 0x4159e0: movzx edx, byte ptr [eax + 0x6b096c]
  edx=(uint32_t)(R8((uint32_t)(eax+0x6b096cu)));
  // 0x4159e7: mov bl, byte ptr [edx + esi + 0x68]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edx+esi+0x68u)))&0xffu);
  // 0x4159eb: lea ecx, [edx + esi]
  ecx=(uint32_t)((uint32_t)(edx+esi));
  // 0x4159ee: mov dl, byte ptr [ecx + 0x58]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x58u)))&0xffu);
  // 0x4159f1: cmp dl, bl
  { uint32_t a=(edx&0xffu), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4159f3: je 0x415a0b
  if ((fa==fb)) goto L_00415a0b;
  // 0x4159f5: mov edx, dword ptr [esi + 8]
  edx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x4159f8: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x4159fa: sar ecx, 3
  { uint32_t n=0x3u, a=ecx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4159fd: lea edi, [ecx + edx]
  edi=(uint32_t)((uint32_t)(ecx+edx));
  // 0x415a00: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x415a02: and ecx, 7
  { uint32_t r=ecx&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x415a05: mov dl, 1
  edx=(edx&0xffffff00u)|((uint32_t)(0x1u)&0xffu);
  // 0x415a07: shl dl, cl
  { uint32_t n=((ecx&0xffu)&31u), a=(edx&0xffu), r; if (n) { r=(a<<n)&0xffu; cf=(a>>(8u-n))&1u; of=((r>>7)&1u)^cf; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); edx=(edx&0xffffff00u)|((uint32_t)(r)&0xffu); } }
  // 0x415a09: or byte ptr [edi], dl
  { uint32_t r=R8((uint32_t)(edi))|(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(edi),r); }
L_00415a0b:;
  // 0x415a0b: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x415a0c: cmp eax, 7
  { uint32_t a=eax, b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x415a0f: jl 0x4159e0
  if (((int32_t)fa<(int32_t)fb)) goto L_004159e0;
  // 0x415a11: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x415a12: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x415a13: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x415a14: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00415a20(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x415a20: mov eax, dword ptr [ecx + 0x40]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x40u)));
  // 0x415a23: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x415a25: push 0x69da8c
  { uint32_t v=0x69da8cu; esp-=4; W32(esp,v); }
  // 0x415a2a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x415a2b: call dword ptr [ecx + 0x2c]
  { uint32_t t=R32((uint32_t)(ecx+0x2cu)); esp-=4; W32(esp,0x415a2eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x415a2e: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x415a30: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x415a32: setl dl
  edx=(edx&0xffffff00u)|((uint32_t)(((((fr>>31)&1u))?1u:0u))&0xffu);
  // 0x415a35: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x415a37: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00415a40(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x415a40: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x415a41: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x415a42: mov ebx, ecx
  ebx=(uint32_t)(ecx);
  // 0x415a44: mov eax, dword ptr [ebx + 0x78]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x78u)));
  // 0x415a47: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x415a48: and eax, 1
  { uint32_t r=eax&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x415a4b: mov dword ptr [ebx + 0x78], eax
  W32((uint32_t)(ebx+0x78u),eax);
  // 0x415a4e: mov dword ptr [0x72c1f4], 0
  W32((uint32_t)(0x72c1f4u),0x0u);
  // 0x415a58: mov dword ptr [0x72c1f8], 0
  W32((uint32_t)(0x72c1f8u),0x0u);
  // 0x415a62: mov edx, dword ptr [ebx + 0x78]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x78u)));
  // 0x415a65: mov eax, dword ptr [ebx + 0x40]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x40u)));
  // 0x415a68: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x415a6a: shl edx, 4
  { uint32_t n=0x4u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x415a6d: lea edx, [edx + ebx + 0x58]
  edx=(uint32_t)((uint32_t)(edx+ebx+0x58u));
  // 0x415a71: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x415a72: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x415a74: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x415a75: call dword ptr [ecx + 0x24]
  { uint32_t t=R32((uint32_t)(ecx+0x24u)); esp-=4; W32(esp,0x415a78u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x415a78: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x415a7a: jne 0x415ace
  if ((fr!=0)) goto L_00415ace;
  // 0x415a7c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x415a7d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x415a7e: mov ecx, 4
  ecx=(uint32_t)(0x4u);
  // 0x415a83: lea edi, [ebx + 0x68]
  edi=(uint32_t)((uint32_t)(ebx+0x68u));
  // 0x415a86: lea esi, [ebx + 0x58]
  esi=(uint32_t)((uint32_t)(ebx+0x58u));
  // 0x415a89: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x415a8b: repe cmpsd dword ptr [esi], dword ptr es:[edi]
  { int32_t st=c->df?-4:4; while (ecx) { uint32_t a=R32(esi), b=R32(edi); esi+=st; edi+=st; ecx--; uint64_t t=(uint64_t)a-b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); if (!zf) break; } }
  // 0x415a8d: je 0x415aca
  if (zf) goto L_00415aca;
  // 0x415a8f: mov eax, dword ptr [ebx + 0x34]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x34u)));
  // 0x415a92: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x415a94: je 0x415aca
  if ((fr==0)) goto L_00415aca;
  // 0x415a96: mov ecx, dword ptr [ebx + 0x78]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x78u)));
  // 0x415a99: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x415a9c: mov edx, dword ptr [ecx + ebx + 0x5c]
  edx=(uint32_t)(R32((uint32_t)(ecx+ebx+0x5cu)));
  // 0x415aa0: lea esi, [ecx + ebx]
  esi=(uint32_t)((uint32_t)(ecx+ebx));
  // 0x415aa3: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x415aa4: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x415aa6: call 0x415900
  esp-=4; W32(esp,0x415aabu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00415900(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x415aab: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x415aaf: mov eax, dword ptr [esi + 0x58]
  eax=(uint32_t)(R32((uint32_t)(esi+0x58u)));
  // 0x415ab2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x415ab3: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x415ab5: call 0x415900
  esp-=4; W32(esp,0x415abau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00415900(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x415aba: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x415abe: fstp dword ptr [0x72c1f4]
  W32((uint32_t)(0x72c1f4u), rt_u32f((float)y1)); (void)0;
  // 0x415ac4: mov dword ptr [0x72c1f8], ecx
  W32((uint32_t)(0x72c1f8u),ecx);
L_00415aca:;
  // 0x415aca: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x415acb: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x415acd: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_00415ace:;
  // 0x415ace: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x415acf: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x415ad0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00415ae0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x415ae0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x415ae1: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x415ae3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x415ae4: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x415ae5: lea edx, [eax + 0xfc]
  edx=(uint32_t)((uint32_t)(eax+0xfcu));
  // 0x415aeb: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x415aed: mov dword ptr [edx], ecx
  W32((uint32_t)(edx),ecx);
  // 0x415aef: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x415af0: mov word ptr [edx + 4], cx
  W16((uint32_t)(edx+0x4u),(ecx&0xffffu));
  // 0x415af4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x415af5: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x415af9: mov edx, 3
  edx=(uint32_t)(0x3u);
  // 0x415afe: mov ebp, 2
  ebp=(uint32_t)(0x2u);
  // 0x415b03: mov esi, 1
  esi=(uint32_t)(0x1u);
  // 0x415b08: jmp 0x415b10
  goto L_00415b10;
L_00415b10:;
  // 0x415b10: movzx edi, byte ptr [esi + 0x68e7cf]
  edi=(uint32_t)(R8((uint32_t)(esi+0x68e7cfu)));
  // 0x415b17: add edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x415b19: cmp esi, 8
  { uint32_t a=esi, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x415b1c: jg 0x415b29
  if (((int32_t)fa>(int32_t)fb)) goto L_00415b29;
  // 0x415b1e: mov ebx, dword ptr [edi + 0x58]
  ebx=(uint32_t)(R32((uint32_t)(edi+0x58u)));
  // 0x415b21: cmp ebx, dword ptr [edi + 0xa8]
  { uint32_t a=ebx, b=R32((uint32_t)(edi+0xa8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x415b27: jmp 0x415b42
  goto L_00415b42;
L_00415b29:;
  // 0x415b29: cmp esi, 0xc
  { uint32_t a=esi, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x415b2c: jg 0x415b39
  if (((int32_t)fa>(int32_t)fb)) goto L_00415b39;
  // 0x415b2e: mov ebx, dword ptr [edi + 0x58]
  ebx=(uint32_t)(R32((uint32_t)(edi+0x58u)));
  // 0x415b31: cmp ebx, dword ptr [edi + 0xa8]
  { uint32_t a=ebx, b=R32((uint32_t)(edi+0xa8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x415b37: jmp 0x415b42
  goto L_00415b42;
L_00415b39:;
  // 0x415b39: mov bl, byte ptr [edi + 0x58]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+0x58u)))&0xffu);
  // 0x415b3c: cmp bl, byte ptr [edi + 0xa8]
  { uint32_t a=(ebx&0xffu), b=R8((uint32_t)(edi+0xa8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
L_00415b42:;
  // 0x415b42: je 0x415b57
  if (zf) goto L_00415b57;
  // 0x415b44: mov ebx, dword ptr [eax + 8]
  ebx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x415b47: mov edi, ecx
  edi=(uint32_t)(ecx);
  // 0x415b49: sar edi, 3
  { uint32_t n=0x3u, a=edi, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x415b4c: add edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x415b4e: and ecx, 7
  { uint32_t r=ecx&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x415b51: mov bl, 1
  ebx=(ebx&0xffffff00u)|((uint32_t)(0x1u)&0xffu);
  // 0x415b53: shl bl, cl
  { uint32_t n=((ecx&0xffu)&31u), a=(ebx&0xffu), r; if (n) { r=(a<<n)&0xffu; cf=(a>>(8u-n))&1u; of=((r>>7)&1u)^cf; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ebx=(ebx&0xffffff00u)|((uint32_t)(r)&0xffu); } }
  // 0x415b55: or byte ptr [edi], bl
  { uint32_t r=R8((uint32_t)(edi))|(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(edi),r); }
L_00415b57:;
  // 0x415b57: cmp esi, 7
  { uint32_t a=esi, b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x415b5a: movzx ecx, byte ptr [esi + 0x68e7d0]
  ecx=(uint32_t)(R8((uint32_t)(esi+0x68e7d0u)));
  // 0x415b61: lea edi, [ecx + eax]
  edi=(uint32_t)((uint32_t)(ecx+eax));
  // 0x415b64: jg 0x415b71
  if (((int32_t)fa>(int32_t)fb)) goto L_00415b71;
  // 0x415b66: mov ecx, dword ptr [edi + 0x58]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x58u)));
  // 0x415b69: cmp ecx, dword ptr [edi + 0xa8]
  { uint32_t a=ecx, b=R32((uint32_t)(edi+0xa8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x415b6f: jmp 0x415b8a
  goto L_00415b8a;
L_00415b71:;
  // 0x415b71: cmp esi, 0xb
  { uint32_t a=esi, b=0xbu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x415b74: jg 0x415b81
  if (((int32_t)fa>(int32_t)fb)) goto L_00415b81;
  // 0x415b76: mov ecx, dword ptr [edi + 0x58]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x58u)));
  // 0x415b79: cmp ecx, dword ptr [edi + 0xa8]
  { uint32_t a=ecx, b=R32((uint32_t)(edi+0xa8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x415b7f: jmp 0x415b8a
  goto L_00415b8a;
L_00415b81:;
  // 0x415b81: mov cl, byte ptr [edi + 0x58]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+0x58u)))&0xffu);
  // 0x415b84: cmp cl, byte ptr [edi + 0xa8]
  { uint32_t a=(ecx&0xffu), b=R8((uint32_t)(edi+0xa8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
L_00415b8a:;
  // 0x415b8a: je 0x415ba1
  if (zf) goto L_00415ba1;
  // 0x415b8c: mov edi, dword ptr [eax + 8]
  edi=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x415b8f: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x415b91: sar ecx, 3
  { uint32_t n=0x3u, a=ecx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x415b94: add edi, ecx
  { uint32_t a=edi, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x415b96: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x415b98: and ecx, 7
  { uint32_t r=ecx&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x415b9b: mov bl, 1
  ebx=(ebx&0xffffff00u)|((uint32_t)(0x1u)&0xffu);
  // 0x415b9d: shl bl, cl
  { uint32_t n=((ecx&0xffu)&31u), a=(ebx&0xffu), r; if (n) { r=(a<<n)&0xffu; cf=(a>>(8u-n))&1u; of=((r>>7)&1u)^cf; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ebx=(ebx&0xffffff00u)|((uint32_t)(r)&0xffu); } }
  // 0x415b9f: or byte ptr [edi], bl
  { uint32_t r=R8((uint32_t)(edi))|(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(edi),r); }
L_00415ba1:;
  // 0x415ba1: cmp ebp, 7
  { uint32_t a=ebp, b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x415ba4: movzx ecx, byte ptr [ebp + 0x68e7d0]
  ecx=(uint32_t)(R8((uint32_t)(ebp+0x68e7d0u)));
  // 0x415bab: lea edi, [ecx + eax]
  edi=(uint32_t)((uint32_t)(ecx+eax));
  // 0x415bae: jg 0x415bbb
  if (((int32_t)fa>(int32_t)fb)) goto L_00415bbb;
  // 0x415bb0: mov ecx, dword ptr [edi + 0x58]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x58u)));
  // 0x415bb3: cmp ecx, dword ptr [edi + 0xa8]
  { uint32_t a=ecx, b=R32((uint32_t)(edi+0xa8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x415bb9: jmp 0x415bd4
  goto L_00415bd4;
L_00415bbb:;
  // 0x415bbb: cmp ebp, 0xb
  { uint32_t a=ebp, b=0xbu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x415bbe: jg 0x415bcb
  if (((int32_t)fa>(int32_t)fb)) goto L_00415bcb;
  // 0x415bc0: mov ecx, dword ptr [edi + 0x58]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x58u)));
  // 0x415bc3: cmp ecx, dword ptr [edi + 0xa8]
  { uint32_t a=ecx, b=R32((uint32_t)(edi+0xa8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x415bc9: jmp 0x415bd4
  goto L_00415bd4;
L_00415bcb:;
  // 0x415bcb: mov cl, byte ptr [edi + 0x58]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+0x58u)))&0xffu);
  // 0x415bce: cmp cl, byte ptr [edi + 0xa8]
  { uint32_t a=(ecx&0xffu), b=R8((uint32_t)(edi+0xa8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
L_00415bd4:;
  // 0x415bd4: je 0x415beb
  if (zf) goto L_00415beb;
  // 0x415bd6: mov edi, dword ptr [eax + 8]
  edi=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x415bd9: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x415bdb: sar ecx, 3
  { uint32_t n=0x3u, a=ecx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x415bde: add edi, ecx
  { uint32_t a=edi, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x415be0: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x415be2: and ecx, 7
  { uint32_t r=ecx&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x415be5: mov bl, 1
  ebx=(ebx&0xffffff00u)|((uint32_t)(0x1u)&0xffu);
  // 0x415be7: shl bl, cl
  { uint32_t n=((ecx&0xffu)&31u), a=(ebx&0xffu), r; if (n) { r=(a<<n)&0xffu; cf=(a>>(8u-n))&1u; of=((r>>7)&1u)^cf; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ebx=(ebx&0xffffff00u)|((uint32_t)(r)&0xffu); } }
  // 0x415be9: or byte ptr [edi], bl
  { uint32_t r=R8((uint32_t)(edi))|(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(edi),r); }
L_00415beb:;
  // 0x415beb: cmp edx, 7
  { uint32_t a=edx, b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x415bee: movzx ecx, byte ptr [edx + 0x68e7d0]
  ecx=(uint32_t)(R8((uint32_t)(edx+0x68e7d0u)));
  // 0x415bf5: lea edi, [ecx + eax]
  edi=(uint32_t)((uint32_t)(ecx+eax));
  // 0x415bf8: jg 0x415c05
  if (((int32_t)fa>(int32_t)fb)) goto L_00415c05;
  // 0x415bfa: mov ecx, dword ptr [edi + 0x58]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x58u)));
  // 0x415bfd: cmp ecx, dword ptr [edi + 0xa8]
  { uint32_t a=ecx, b=R32((uint32_t)(edi+0xa8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x415c03: jmp 0x415c1e
  goto L_00415c1e;
L_00415c05:;
  // 0x415c05: cmp edx, 0xb
  { uint32_t a=edx, b=0xbu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x415c08: jg 0x415c15
  if (((int32_t)fa>(int32_t)fb)) goto L_00415c15;
  // 0x415c0a: mov ecx, dword ptr [edi + 0x58]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x58u)));
  // 0x415c0d: cmp ecx, dword ptr [edi + 0xa8]
  { uint32_t a=ecx, b=R32((uint32_t)(edi+0xa8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x415c13: jmp 0x415c1e
  goto L_00415c1e;
L_00415c15:;
  // 0x415c15: mov cl, byte ptr [edi + 0x58]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+0x58u)))&0xffu);
  // 0x415c18: cmp cl, byte ptr [edi + 0xa8]
  { uint32_t a=(ecx&0xffu), b=R8((uint32_t)(edi+0xa8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
L_00415c1e:;
  // 0x415c1e: je 0x415c35
  if (zf) goto L_00415c35;
  // 0x415c20: mov edi, dword ptr [eax + 8]
  edi=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x415c23: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x415c25: sar ecx, 3
  { uint32_t n=0x3u, a=ecx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x415c28: add edi, ecx
  { uint32_t a=edi, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x415c2a: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x415c2c: and ecx, 7
  { uint32_t r=ecx&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x415c2f: mov bl, 1
  ebx=(ebx&0xffffff00u)|((uint32_t)(0x1u)&0xffu);
  // 0x415c31: shl bl, cl
  { uint32_t n=((ecx&0xffu)&31u), a=(ebx&0xffu), r; if (n) { r=(a<<n)&0xffu; cf=(a>>(8u-n))&1u; of=((r>>7)&1u)^cf; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ebx=(ebx&0xffffff00u)|((uint32_t)(r)&0xffu); } }
  // 0x415c33: or byte ptr [edi], bl
  { uint32_t r=R8((uint32_t)(edi))|(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(edi),r); }
L_00415c35:;
  // 0x415c35: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x415c39: add ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x415c3c: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x415c3f: add ebp, 4
  { uint32_t a=ebp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x415c42: add edx, 4
  { uint32_t a=edx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x415c45: cmp esi, 0x2d
  { uint32_t a=esi, b=0x2du; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x415c48: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x415c4c: jb 0x415b10
  if ((fa<fb)) goto L_00415b10;
  // 0x415c52: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x415c53: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x415c54: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x415c55: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x415c56: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x415c57: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00415c60(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x415c60: mov eax, dword ptr [ecx + 0x40]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x40u)));
  // 0x415c63: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x415c65: push 0x69dc94
  { uint32_t v=0x69dc94u; esp-=4; W32(esp,v); }
  // 0x415c6a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x415c6b: call dword ptr [ecx + 0x2c]
  { uint32_t t=R32((uint32_t)(ecx+0x2cu)); esp-=4; W32(esp,0x415c6eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x415c6e: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x415c70: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x415c72: setl dl
  edx=(edx&0xffffff00u)|((uint32_t)(((((fr>>31)&1u))?1u:0u))&0xffu);
  // 0x415c75: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x415c77: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00415c80(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x415c80: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x415c84: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x415c87: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x415c88: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x415c89: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x415c8a: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x415c8c: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x415c8e: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x415c90: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x415c92: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x415c93: mov edi, dword ptr [esp + 0x1c]
  edi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x415c97: jle 0x415cbf
  if (((fr==0||((fr>>31)&1u)))) goto L_00415cbf;
  // 0x415c99: lea edx, [edi + 1]
  edx=(uint32_t)((uint32_t)(edi+0x1u));
  // 0x415c9c: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
L_00415ca0:;
  // 0x415ca0: mov al, byte ptr [edx]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edx)))&0xffu);
  // 0x415ca2: cmp al, 7
  { uint32_t a=(eax&0xffu), b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x415ca4: ja 0x415ca9
  if ((fa>fb)) goto L_00415ca9;
  // 0x415ca6: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x415ca7: jmp 0x415cb1
  goto L_00415cb1;
L_00415ca9:;
  // 0x415ca9: cmp al, 0xb
  { uint32_t a=(eax&0xffu), b=0xbu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x415cab: ja 0x415cb0
  if ((fa>fb)) goto L_00415cb0;
  // 0x415cad: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x415cae: jmp 0x415cb1
  goto L_00415cb1;
L_00415cb0:;
  // 0x415cb0: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_00415cb1:;
  // 0x415cb1: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x415cb5: add edx, 2
  { uint32_t a=edx, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x415cb8: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x415cb9: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x415cbd: jne 0x415ca0
  if (!zf) goto L_00415ca0;
L_00415cbf:;
  // 0x415cbf: lea eax, [ecx + 0x10]
  eax=(uint32_t)((uint32_t)(ecx+0x10u));
  // 0x415cc2: lea edx, [ecx + 0x1c]
  edx=(uint32_t)((uint32_t)(ecx+0x1cu));
  // 0x415cc5: add ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x415cc8: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x415cc9: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x415ccd: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x415cd1: mov dword ptr [esp + 0x20], ecx
  W32((uint32_t)(esp+0x20u),ecx);
  // 0x415cd5: call 0x414a30
  esp-=4; W32(esp,0x415cdau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00414a30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x415cda: mov ebp, dword ptr [esp + 0x14]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x415cde: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x415cdf: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x415ce1: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x415ce5: call 0x414a30
  esp-=4; W32(esp,0x415ceau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00414a30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x415cea: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x415cee: mov esi, dword ptr [esp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x415cf2: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x415cf4: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
  // 0x415cf8: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x415cf9: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x415cfb: call 0x414a30
  esp-=4; W32(esp,0x415d00u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00414a30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x415d00: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x415d04: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x415d06: je 0x415d2f
  if ((fr==0)) goto L_00415d2f;
  // 0x415d08: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x415d0c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x415d0e: call 0x414a30
  esp-=4; W32(esp,0x415d13u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00414a30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x415d13: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x415d15: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x415d17: call 0x414a30
  esp-=4; W32(esp,0x415d1cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00414a30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x415d1c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x415d1e: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x415d20: call 0x414a30
  esp-=4; W32(esp,0x415d25u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00414a30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x415d25: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x415d26: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x415d27: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x415d28: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x415d29: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x415d2c: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00415d2f:;
  // 0x415d2f: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x415d33: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x415d35: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x415d37: jle 0x415dca
  if (((fr==0||((fr>>31)&1u)))) goto L_00415dca;
  // 0x415d3d: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_00415d40:;
  // 0x415d40: movzx eax, byte ptr [edi + esi*2 + 1]
  eax=(uint32_t)(R8((uint32_t)(edi+esi*2u+0x1u)));
  // 0x415d45: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x415d46: call 0x415fa0
  esp-=4; W32(esp,0x415d4bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00415fa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x415d4b: movzx ecx, byte ptr [edi + esi*2]
  ecx=(uint32_t)(R8((uint32_t)(edi+esi*2u)));
  // 0x415d4f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x415d50: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x415d52: call 0x415fd0
  esp-=4; W32(esp,0x415d57u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00415fd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x415d57: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x415d5a: cmp ebx, 3
  { uint32_t a=ebx, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x415d5d: ja 0x415dbd
  if ((fa>fb)) goto L_00415dbd;
  // 0x415d5f: jmp dword ptr [ebx*4 + 0x415dd4]
  { uint32_t t=R32((uint32_t)(ebx*4u+0x415dd4u)); switch (t) { case 0x415d66u: goto L_00415d66; case 0x415d82u: goto L_00415d82; case 0x415d9fu: goto L_00415d9f; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_00415d66:;
  // 0x415d66: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x415d68: jne 0x415dbd
  if ((fr!=0)) goto L_00415dbd;
  // 0x415d6a: movzx edx, byte ptr [edi + esi*2 + 1]
  edx=(uint32_t)(R8((uint32_t)(edi+esi*2u+0x1u)));
  // 0x415d6f: movzx eax, byte ptr [edx + 0x68e7d0]
  eax=(uint32_t)(R8((uint32_t)(edx+0x68e7d0u)));
  // 0x415d76: movzx ecx, byte ptr [edi + esi*2]
  ecx=(uint32_t)(R8((uint32_t)(edi+esi*2u)));
  // 0x415d7a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x415d7b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x415d7c: mov ecx, dword ptr [esp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x415d80: jmp 0x415db8
  goto L_00415db8;
L_00415d82:;
  // 0x415d82: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x415d85: jne 0x415dbd
  if ((fa!=fb)) goto L_00415dbd;
  // 0x415d87: movzx edx, byte ptr [edi + esi*2 + 1]
  edx=(uint32_t)(R8((uint32_t)(edi+esi*2u+0x1u)));
  // 0x415d8c: movzx eax, byte ptr [edx + 0x68e7d0]
  eax=(uint32_t)(R8((uint32_t)(edx+0x68e7d0u)));
  // 0x415d93: movzx ecx, byte ptr [edi + esi*2]
  ecx=(uint32_t)(R8((uint32_t)(edi+esi*2u)));
  // 0x415d97: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x415d98: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x415d99: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x415d9d: jmp 0x415db8
  goto L_00415db8;
L_00415d9f:;
  // 0x415d9f: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x415da2: jne 0x415dbd
  if ((fa!=fb)) goto L_00415dbd;
  // 0x415da4: movzx edx, byte ptr [edi + esi*2 + 1]
  edx=(uint32_t)(R8((uint32_t)(edi+esi*2u+0x1u)));
  // 0x415da9: movzx eax, byte ptr [edx + 0x68e7d0]
  eax=(uint32_t)(R8((uint32_t)(edx+0x68e7d0u)));
  // 0x415db0: movzx ecx, byte ptr [edi + esi*2]
  ecx=(uint32_t)(R8((uint32_t)(edi+esi*2u)));
  // 0x415db4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x415db5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x415db6: mov ecx, ebp
  ecx=(uint32_t)(ebp);
L_00415db8:;
  // 0x415db8: call 0x414a80
  esp-=4; W32(esp,0x415dbdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00414a80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00415dbd:;
  // 0x415dbd: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x415dc1: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x415dc2: cmp esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x415dc4: jl 0x415d40
  if (((int32_t)fa<(int32_t)fb)) goto L_00415d40;
L_00415dca:;
  // 0x415dca: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x415dcb: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x415dcc: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x415dcd: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x415dce: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x415dd1: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00415df0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x415df0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x415df1: mov ebx, ecx
  ebx=(uint32_t)(ecx);
  // 0x415df3: mov eax, dword ptr [ebx + 0xf8]
  eax=(uint32_t)(R32((uint32_t)(ebx+0xf8u)));
  // 0x415df9: mov ecx, dword ptr [ebx + 0x40]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x40u)));
  // 0x415dfc: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x415dfd: and eax, 1
  { uint32_t r=eax&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x415e00: mov dword ptr [ebx + 0xf8], eax
  W32((uint32_t)(ebx+0xf8u),eax);
  // 0x415e06: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x415e08: lea eax, [eax + eax*4]
  eax=(uint32_t)((uint32_t)(eax+eax*4u));
  // 0x415e0b: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x415e0e: lea eax, [eax + ebx + 0x58]
  eax=(uint32_t)((uint32_t)(eax+ebx+0x58u));
  // 0x415e12: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x415e13: push 0x50
  { uint32_t v=0x50u; esp-=4; W32(esp,v); }
  // 0x415e15: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x415e16: call dword ptr [edx + 0x24]
  { uint32_t t=R32((uint32_t)(edx+0x24u)); esp-=4; W32(esp,0x415e19u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x415e19: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x415e1b: jne 0x415f47
  if ((fr!=0)) goto L_00415f47;
  // 0x415e21: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x415e22: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x415e23: mov ecx, 0x14
  ecx=(uint32_t)(0x14u);
  // 0x415e28: lea edi, [ebx + 0xa8]
  edi=(uint32_t)((uint32_t)(ebx+0xa8u));
  // 0x415e2e: lea esi, [ebx + 0x58]
  esi=(uint32_t)((uint32_t)(ebx+0x58u));
  // 0x415e31: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x415e33: repe cmpsd dword ptr [esi], dword ptr es:[edi]
  { int32_t st=c->df?-4:4; while (ecx) { uint32_t a=R32(esi), b=R32(edi); esi+=st; edi+=st; ecx--; uint64_t t=(uint64_t)a-b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); if (!zf) break; } }
  // 0x415e35: je 0x415f43
  if (zf) goto L_00415f43;
  // 0x415e3b: mov edi, dword ptr [ebx + 0x34]
  edi=(uint32_t)(R32((uint32_t)(ebx+0x34u)));
  // 0x415e3e: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x415e40: je 0x415f43
  if ((fr==0)) goto L_00415f43;
  // 0x415e46: mov eax, dword ptr [edi + 8]
  eax=(uint32_t)(R32((uint32_t)(edi+0x8u)));
  // 0x415e49: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x415e4a: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x415e4c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x415e4e: jle 0x415e98
  if (((fr==0||((fr>>31)&1u)))) goto L_00415e98;
L_00415e50:;
  // 0x415e50: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x415e53: lea ecx, [eax + ebp*2]
  ecx=(uint32_t)((uint32_t)(eax+ebp*2u));
  // 0x415e56: movzx eax, byte ptr [ecx]
  eax=(uint32_t)(R8((uint32_t)(ecx)));
  // 0x415e59: mov edx, dword ptr [eax + ebx + 0x58]
  edx=(uint32_t)(R32((uint32_t)(eax+ebx+0x58u)));
  // 0x415e5d: cmp edx, dword ptr [eax + ebx + 0xa8]
  { uint32_t a=edx, b=R32((uint32_t)(eax+ebx+0xa8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x415e64: je 0x415e90
  if ((fa==fb)) goto L_00415e90;
  // 0x415e66: movzx esi, byte ptr [ecx + 1]
  esi=(uint32_t)(R8((uint32_t)(ecx+0x1u)));
  // 0x415e6a: mov ecx, dword ptr [ebx + 0xf8]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0xf8u)));
  // 0x415e70: lea ecx, [ecx + ecx*4]
  ecx=(uint32_t)((uint32_t)(ecx+ecx*4u));
  // 0x415e73: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x415e76: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x415e78: mov edx, dword ptr [ecx + ebx + 0x58]
  edx=(uint32_t)(R32((uint32_t)(ecx+ebx+0x58u)));
  // 0x415e7c: lea eax, [ecx + ebx + 0x58]
  eax=(uint32_t)((uint32_t)(ecx+ebx+0x58u));
  // 0x415e80: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x415e81: sub esi, 0x20
  { uint32_t a=esi, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x415e84: call 0x415f50
  esp-=4; W32(esp,0x415e89u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00415f50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x415e89: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x415e8c: fstp dword ptr [ebx + esi*4 + 0x20]
  W32((uint32_t)(ebx+esi*4u+0x20u), rt_u32f((float)y1)); (void)0;
L_00415e90:;
  // 0x415e90: mov eax, dword ptr [edi + 8]
  eax=(uint32_t)(R32((uint32_t)(edi+0x8u)));
  // 0x415e93: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x415e94: cmp ebp, eax
  { uint32_t a=ebp, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x415e96: jl 0x415e50
  if (((int32_t)fa<(int32_t)fb)) goto L_00415e50;
L_00415e98:;
  // 0x415e98: mov edi, dword ptr [ebx + 0x34]
  edi=(uint32_t)(R32((uint32_t)(ebx+0x34u)));
  // 0x415e9b: mov eax, dword ptr [edi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x415e9e: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x415ea0: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x415ea2: jle 0x415ef9
  if (((fr==0||((fr>>31)&1u)))) goto L_00415ef9;
L_00415ea4:;
  // 0x415ea4: mov eax, dword ptr [edi + 0x10]
  eax=(uint32_t)(R32((uint32_t)(edi+0x10u)));
  // 0x415ea7: lea esi, [eax + ebp*2]
  esi=(uint32_t)((uint32_t)(eax+ebp*2u));
  // 0x415eaa: movzx eax, byte ptr [esi]
  eax=(uint32_t)(R8((uint32_t)(esi)));
  // 0x415ead: mov cl, byte ptr [eax + ebx + 0x58]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+ebx+0x58u)))&0xffu);
  // 0x415eb1: cmp cl, byte ptr [eax + ebx + 0xa8]
  { uint32_t a=(ecx&0xffu), b=R8((uint32_t)(eax+ebx+0xa8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x415eb8: je 0x415ef1
  if ((fa==fb)) goto L_00415ef1;
  // 0x415eba: mov edx, dword ptr [ebx + 0xf8]
  edx=(uint32_t)(R32((uint32_t)(ebx+0xf8u)));
  // 0x415ec0: movzx ecx, byte ptr [esi + 1]
  ecx=(uint32_t)(R8((uint32_t)(esi+0x1u)));
  // 0x415ec4: lea edx, [edx + edx*4]
  edx=(uint32_t)((uint32_t)(edx+edx*4u));
  // 0x415ec7: shl edx, 4
  { uint32_t n=0x4u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x415eca: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x415ecc: mov al, byte ptr [edx + ebx + 0x58]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edx+ebx+0x58u)))&0xffu);
  // 0x415ed0: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x415ed2: je 0x415ee0
  if ((fr==0)) goto L_00415ee0;
  // 0x415ed4: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x415ed9: shl eax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=eax, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x415edb: or dword ptr [ebx + 0x30], eax
  { uint32_t r=R32((uint32_t)(ebx+0x30u))|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebx+0x30u),r); }
  // 0x415ede: jmp 0x415ef1
  goto L_00415ef1;
L_00415ee0:;
  // 0x415ee0: mov eax, dword ptr [ebx + 0x30]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x30u)));
  // 0x415ee3: mov edx, 1
  edx=(uint32_t)(0x1u);
  // 0x415ee8: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x415eea: not edx
  edx=(uint32_t)(~edx);
  // 0x415eec: and eax, edx
  { uint32_t r=eax&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x415eee: mov dword ptr [ebx + 0x30], eax
  W32((uint32_t)(ebx+0x30u),eax);
L_00415ef1:;
  // 0x415ef1: mov eax, dword ptr [edi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x415ef4: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x415ef5: cmp ebp, eax
  { uint32_t a=ebp, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x415ef7: jl 0x415ea4
  if (((int32_t)fa<(int32_t)fb)) goto L_00415ea4;
L_00415ef9:;
  // 0x415ef9: mov eax, dword ptr [edi + 0x20]
  eax=(uint32_t)(R32((uint32_t)(edi+0x20u)));
  // 0x415efc: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x415efe: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x415f00: jle 0x415f42
  if (((fr==0||((fr>>31)&1u)))) goto L_00415f42;
L_00415f02:;
  // 0x415f02: mov eax, dword ptr [edi + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(edi+0x1cu)));
  // 0x415f05: lea edx, [eax + esi*2]
  edx=(uint32_t)((uint32_t)(eax+esi*2u));
  // 0x415f08: movzx eax, byte ptr [edx]
  eax=(uint32_t)(R8((uint32_t)(edx)));
  // 0x415f0b: mov ecx, dword ptr [eax + ebx + 0x58]
  ecx=(uint32_t)(R32((uint32_t)(eax+ebx+0x58u)));
  // 0x415f0f: cmp ecx, dword ptr [eax + ebx + 0xa8]
  { uint32_t a=ecx, b=R32((uint32_t)(eax+ebx+0xa8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x415f16: je 0x415f3a
  if ((fa==fb)) goto L_00415f3a;
  // 0x415f18: mov ecx, dword ptr [ebx + 0xf8]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0xf8u)));
  // 0x415f1e: lea ecx, [ecx + ecx*4]
  ecx=(uint32_t)((uint32_t)(ecx+ecx*4u));
  // 0x415f21: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x415f24: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x415f26: mov eax, dword ptr [ecx + ebx + 0x58]
  eax=(uint32_t)(R32((uint32_t)(ecx+ebx+0x58u)));
  // 0x415f2a: movzx ecx, byte ptr [edx + 1]
  ecx=(uint32_t)(R8((uint32_t)(edx+0x1u)));
  // 0x415f2e: sub ecx, 0x24
  { uint32_t a=ecx, b=0x24u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x415f31: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x415f32: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x415f33: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x415f35: call 0x415130
  esp-=4; W32(esp,0x415f3au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00415130(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_00415f3a:;
  // 0x415f3a: mov eax, dword ptr [edi + 0x20]
  eax=(uint32_t)(R32((uint32_t)(edi+0x20u)));
  // 0x415f3d: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x415f3e: cmp esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x415f40: jl 0x415f02
  if (((int32_t)fa<(int32_t)fb)) goto L_00415f02;
L_00415f42:;
  // 0x415f42: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
L_00415f43:;
  // 0x415f43: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x415f44: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x415f46: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_00415f47:;
  // 0x415f47: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x415f48: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00415f50(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x415f50: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x415f54: sub eax, 0x8000
  { uint32_t a=eax, b=0x8000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x415f59: mov dword ptr [esp + 4], eax
  W32((uint32_t)(esp+0x4u),eax);
  // 0x415f5d: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x415f5e: xor eax, edx
  { uint32_t r=eax^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x415f60: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x415f62: cmp eax, 0x2000
  { uint32_t a=eax, b=0x2000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x415f67: jge 0x415f70
  if (((int32_t)fa>=(int32_t)fb)) goto L_00415f70;
  // 0x415f69: fld dword ptr [0x68a868]
  y1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x415f6f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
L_00415f70:;
  // 0x415f70: fild dword ptr [esp + 4]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x4u)));
  // 0x415f74: fmul dword ptr [0x68e8a0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e8a0u))); y1=y1*v; }
  // 0x415f7a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
}

void F_00415f80(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x415f80: mov dword ptr [ecx + 0x30], 0
  W32((uint32_t)(ecx+0x30u),0x0u);
  // 0x415f87: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x415f89: add ecx, 0x20
  { uint32_t a=ecx, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x415f8c: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x415f8e: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x415f91: mov dword ptr [ecx + 8], eax
  W32((uint32_t)(ecx+0x8u),eax);
  // 0x415f94: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x415f97: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00415fa0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x415fa0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x415fa4: cmp eax, 5
  { uint32_t a=eax, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x415fa7: jg 0x415fac
  if (((int32_t)fa>(int32_t)fb)) goto L_00415fac;
  // 0x415fa9: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x415fab: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00415fac:;
  // 0x415fac: cmp eax, 7
  { uint32_t a=eax, b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x415faf: jg 0x415fb7
  if (((int32_t)fa>(int32_t)fb)) goto L_00415fb7;
  // 0x415fb1: mov eax, 3
  eax=(uint32_t)(0x3u);
  // 0x415fb6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00415fb7:;
  // 0x415fb7: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x415fb9: cmp eax, 0xb
  { uint32_t a=eax, b=0xbu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x415fbc: setg cl
  ecx=(ecx&0xffffff00u)|((uint32_t)((((int32_t)fa>(int32_t)fb)?1u:0u))&0xffu);
  // 0x415fbf: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x415fc0: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x415fc2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00415fd0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x415fd0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x415fd4: cmp eax, 0x1f
  { uint32_t a=eax, b=0x1fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x415fd7: jg 0x415fdf
  if (((int32_t)fa>(int32_t)fb)) goto L_00415fdf;
  // 0x415fd9: mov eax, 2
  eax=(uint32_t)(0x2u);
  // 0x415fde: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00415fdf:;
  // 0x415fdf: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x415fe1: cmp eax, 0x23
  { uint32_t a=eax, b=0x23u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x415fe4: setg cl
  ecx=(ecx&0xffffff00u)|((uint32_t)((((int32_t)fa>(int32_t)fb)?1u:0u))&0xffu);
  // 0x415fe7: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x415fe9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00415ff0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x415ff0: push 0x437f0000
  { uint32_t v=0x437f0000u; esp-=4; W32(esp,v); }
  // 0x415ff5: mov byte ptr [0x72c5b2], 1
  W8((uint32_t)(0x72c5b2u),0x1u);
  // 0x415ffc: call 0x413ef0
  esp-=4; W32(esp,0x416001u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00413ef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x416001: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x416003: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x416005: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x416007: call 0x413e40
  esp-=4; W32(esp,0x41600cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00413e40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41600c: push 0x48435000
  { uint32_t v=0x48435000u; esp-=4; W32(esp,v); }
  // 0x416011: push 0x47c35000
  { uint32_t v=0x47c35000u; esp-=4; W32(esp,v); }
  // 0x416016: call 0x413ed0
  esp-=4; W32(esp,0x41601bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00413ed0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41601b: push 0x44000000
  { uint32_t v=0x44000000u; esp-=4; W32(esp,v); }
  // 0x416020: call 0x413f30
  esp-=4; W32(esp,0x416025u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00413f30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x416025: push 0x1e0
  { uint32_t v=0x1e0u; esp-=4; W32(esp,v); }
  // 0x41602a: push 0x280
  { uint32_t v=0x280u; esp-=4; W32(esp,v); }
  // 0x41602f: call 0x413f50
  esp-=4; W32(esp,0x416034u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00413f50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x416034: push 0x43f00000
  { uint32_t v=0x43f00000u; esp-=4; W32(esp,v); }
  // 0x416039: push 0x44200000
  { uint32_t v=0x44200000u; esp-=4; W32(esp,v); }
  // 0x41603e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x416040: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x416042: call 0x414040
  esp-=4; W32(esp,0x416047u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00414040(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x416047: push 0x1e0
  { uint32_t v=0x1e0u; esp-=4; W32(esp,v); }
  // 0x41604c: push 0x280
  { uint32_t v=0x280u; esp-=4; W32(esp,v); }
  // 0x416051: call 0x414000
  esp-=4; W32(esp,0x416056u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00414000(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x416056: push 0x43000000
  { uint32_t v=0x43000000u; esp-=4; W32(esp,v); }
  // 0x41605b: call 0x413f70
  esp-=4; W32(esp,0x416060u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00413f70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x416060: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x416063: push 0x48435000
  { uint32_t v=0x48435000u; esp-=4; W32(esp,v); }
  // 0x416068: call 0x413f90
  esp-=4; W32(esp,0x41606du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00413f90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41606d: push 0x3e99999a
  { uint32_t v=0x3e99999au; esp-=4; W32(esp,v); }
  // 0x416072: push 0x3e99999a
  { uint32_t v=0x3e99999au; esp-=4; W32(esp,v); }
  // 0x416077: push 0x3e99999a
  { uint32_t v=0x3e99999au; esp-=4; W32(esp,v); }
  // 0x41607c: call 0x413fd0
  esp-=4; W32(esp,0x416081u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00413fd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x416081: push 0x3faaaaab
  { uint32_t v=0x3faaaaabu; esp-=4; W32(esp,v); }
  // 0x416086: call 0x414020
  esp-=4; W32(esp,0x41608bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00414020(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41608b: push 0x6b0980
  { uint32_t v=0x6b0980u; esp-=4; W32(esp,v); }
  // 0x416090: call 0x4162a0
  esp-=4; W32(esp,0x416095u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004162a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x416095: push 0xffffff
  { uint32_t v=0xffffffu; esp-=4; W32(esp,v); }
  // 0x41609a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41609c: call 0x413fb0
  esp-=4; W32(esp,0x4160a1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00413fb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4160a1: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4160a4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004160b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4160b0: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4160b2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004160c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4160c0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4160c1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4160c2: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4160c4: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x4160c6: call 0x4144f0
  esp-=4; W32(esp,0x4160cbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004144f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4160cb: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4160cd: lea edi, [esi + 0x58]
  edi=(uint32_t)((uint32_t)(esi+0x58u));
  // 0x4160d0: mov dword ptr [esi], 0x68e8c4
  W32((uint32_t)(esi),0x68e8c4u);
  // 0x4160d6: mov ecx, 8
  ecx=(uint32_t)(0x8u);
  // 0x4160db: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x4160dd: mov dword ptr [esi + 0x78], eax
  W32((uint32_t)(esi+0x78u),eax);
  // 0x4160e0: lea eax, [esi + 0x7c]
  eax=(uint32_t)((uint32_t)(esi+0x7cu));
  // 0x4160e3: lea ecx, [esi + 0x7d]
  ecx=(uint32_t)((uint32_t)(esi+0x7du));
  // 0x4160e6: mov dword ptr [esi + 8], eax
  W32((uint32_t)(esi+0x8u),eax);
  // 0x4160e9: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4160ea: mov dword ptr [esi + 0xc], ecx
  W32((uint32_t)(esi+0xcu),ecx);
  // 0x4160ed: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x4160ef: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4160f0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00416100(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x416100: sub esp, 0x13c
  { uint32_t a=esp, b=0x13cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x416106: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x416107: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x416108: mov edi, ecx
  edi=(uint32_t)(ecx);
  // 0x41610a: lea eax, [edi + 0x7d]
  eax=(uint32_t)((uint32_t)(edi+0x7du));
  // 0x41610d: mov byte ptr [eax], 0
  W8((uint32_t)(eax),0x0u);
  // 0x416110: mov dword ptr [esp + 8], 0x13c
  W32((uint32_t)(esp+0x8u),0x13cu);
  // 0x416118: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x41611a: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_00416120:;
  // 0x416120: movzx edx, byte ptr [esi + 0x6b096c]
  edx=(uint32_t)(R8((uint32_t)(esi+0x6b096cu)));
  // 0x416127: mov eax, dword ptr [edi + 0x40]
  eax=(uint32_t)(R32((uint32_t)(edi+0x40u)));
  // 0x41612a: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41612c: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41612e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x41612f: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x416133: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x416134: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x416135: call dword ptr [ecx + 0x38]
  { uint32_t t=R32((uint32_t)(ecx+0x38u)); esp-=4; W32(esp,0x416138u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x416138: cmp eax, 0x80070002
  { uint32_t a=eax, b=0x80070002u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x41613d: je 0x416154
  if ((fa==fb)) goto L_00416154;
  // 0x41613f: mov ecx, dword ptr [edi + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(edi+0xcu)));
  // 0x416142: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x416144: sar eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x416147: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x416149: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x41614b: and ecx, 7
  { uint32_t r=ecx&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x41614e: mov dl, 1
  edx=(edx&0xffffff00u)|((uint32_t)(0x1u)&0xffu);
  // 0x416150: shl dl, cl
  { uint32_t n=((ecx&0xffu)&31u), a=(edx&0xffu), r; if (n) { r=(a<<n)&0xffu; cf=(a>>(8u-n))&1u; of=((r>>7)&1u)^cf; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); edx=(edx&0xffffff00u)|((uint32_t)(r)&0xffu); } }
  // 0x416152: or byte ptr [eax], dl
  { uint32_t r=R8((uint32_t)(eax))|(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(eax),r); }
L_00416154:;
  // 0x416154: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x416155: cmp esi, 7
  { uint32_t a=esi, b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x416158: jl 0x416120
  if (((int32_t)fa<(int32_t)fb)) goto L_00416120;
  // 0x41615a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x41615b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x41615c: add esp, 0x13c
  { uint32_t a=esp, b=0x13cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x416162: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00416170(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x416170: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x416175: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00416180(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x416180: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x416181: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x416183: call 0x4161a0
  esp-=4; W32(esp,0x416188u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004161a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x416188: test byte ptr [esp + 8], 1
  { uint32_t r=R8((uint32_t)(esp+0x8u))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x41618d: je 0x416198
  if ((fr==0)) goto L_00416198;
  // 0x41618f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x416190: call 0x66205d
  esp-=4; W32(esp,0x416195u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x416195: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00416198:;
  // 0x416198: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x41619a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x41619b: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004161b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4161b0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4161b1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4161b2: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4161b4: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x4161b6: call 0x4144f0
  esp-=4; W32(esp,0x4161bbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004144f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4161bb: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4161bd: lea edi, [esi + 0x58]
  edi=(uint32_t)((uint32_t)(esi+0x58u));
  // 0x4161c0: mov dword ptr [esi], 0x68e8fc
  W32((uint32_t)(esi),0x68e8fcu);
  // 0x4161c6: mov ecx, 0x80
  ecx=(uint32_t)(0x80u);
  // 0x4161cb: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x4161cd: mov dword ptr [esi + 0x258], eax
  W32((uint32_t)(esi+0x258u),eax);
  // 0x4161d3: lea eax, [esi + 0x25c]
  eax=(uint32_t)((uint32_t)(esi+0x25cu));
  // 0x4161d9: lea ecx, [esi + 0x35c]
  ecx=(uint32_t)((uint32_t)(esi+0x35cu));
  // 0x4161df: mov dword ptr [esi + 8], eax
  W32((uint32_t)(esi+0x8u),eax);
  // 0x4161e2: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4161e3: mov dword ptr [esi + 0xc], ecx
  W32((uint32_t)(esi+0xcu),ecx);
  // 0x4161e6: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x4161e8: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4161e9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004161f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4161f0: sub esp, 0x13c
  { uint32_t a=esp, b=0x13cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4161f6: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4161f7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4161f8: mov ebp, ecx
  ebp=(uint32_t)(ecx);
  // 0x4161fa: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4161fb: mov edi, dword ptr [ebp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x4161fe: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x416200: mov ecx, 0x40
  ecx=(uint32_t)(0x40u);
  // 0x416205: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x416207: mov dword ptr [esp + 0xc], 0x13c
  W32((uint32_t)(esp+0xcu),0x13cu);
  // 0x41620f: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_00416211:;
  // 0x416211: mov eax, dword ptr [ebp + 0x40]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x40u)));
  // 0x416214: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x416216: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x416218: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x416219: lea edx, [esp + 0x14]
  edx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x41621d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x41621e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41621f: call dword ptr [ecx + 0x38]
  { uint32_t t=R32((uint32_t)(ecx+0x38u)); esp-=4; W32(esp,0x416222u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x416222: cmp eax, 0x80070002
  { uint32_t a=eax, b=0x80070002u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x416227: je 0x41623e
  if ((fa==fb)) goto L_0041623e;
  // 0x416229: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x41622c: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x41622e: sar eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x416231: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x416233: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x416235: and ecx, 7
  { uint32_t r=ecx&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x416238: mov dl, 1
  edx=(edx&0xffffff00u)|((uint32_t)(0x1u)&0xffu);
  // 0x41623a: shl dl, cl
  { uint32_t n=((ecx&0xffu)&31u), a=(edx&0xffu), r; if (n) { r=(a<<n)&0xffu; cf=(a>>(8u-n))&1u; of=((r>>7)&1u)^cf; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); edx=(edx&0xffffff00u)|((uint32_t)(r)&0xffu); } }
  // 0x41623c: or byte ptr [eax], dl
  { uint32_t r=R8((uint32_t)(eax))|(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(eax),r); }
L_0041623e:;
  // 0x41623e: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x41623f: cmp esi, 0x100
  { uint32_t a=esi, b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x416245: jl 0x416211
  if (((int32_t)fa<(int32_t)fb)) goto L_00416211;
  // 0x416247: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x416248: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x416249: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x41624a: add esp, 0x13c
  { uint32_t a=esp, b=0x13cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x416250: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00416260(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x416260: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x416265: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00416270(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x416270: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x416271: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x416273: call 0x416290
  esp-=4; W32(esp,0x416278u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00416290(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x416278: test byte ptr [esp + 8], 1
  { uint32_t r=R8((uint32_t)(esp+0x8u))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x41627d: je 0x416288
  if ((fr==0)) goto L_00416288;
  // 0x41627f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x416280: call 0x66205d
  esp-=4; W32(esp,0x416285u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x416285: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00416288:;
  // 0x416288: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x41628a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x41628b: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004162a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4162a0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4162a1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x4162a3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4162a4: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4162a7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4162a8: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x4162ad: mov edi, 0x72c3a0
  edi=(uint32_t)(0x72c3a0u);
  // 0x4162b2: mov byte ptr [0x72c5b2], 1
  W8((uint32_t)(0x72c5b2u),0x1u);
  // 0x4162b9: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x4162bb: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4162bc: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4162bd: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4162be: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004162f0(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4162f0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4162f1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x4162f3: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x4162f6: sub esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4162f9: fld dword ptr [ebp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x2cu))));
  // 0x4162fc: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4162ff: fsub dword ptr [ebp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x28u))); y1=y1-v; }
  // 0x416302: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x416303: fld dword ptr [ebp + 0x24]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0x24u))));
  // 0x416306: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x416307: fsub dword ptr [ebp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x20u))); y2=y2-v; }
  // 0x41630a: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x41630c: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x416311: mov esi, 0x6b0980
  esi=(uint32_t)(0x6b0980u);
  // 0x416316: fmul dword ptr [ebp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x28u))); y2=y2*v; }
  // 0x416319: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x41631b: fmul dword ptr [ebp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x2cu))); y2=y2*v; }
  // 0x41631e: fdiv st(1)
  { double v=y1; y2=y2/v; }
  // 0x416320: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x416323: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x416325: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x416327: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x416329: mov dword ptr [eax + 0x28], ecx
  W32((uint32_t)(eax+0x28u),ecx);
  // 0x41632c: mov dword ptr [eax + 0x3c], ecx
  W32((uint32_t)(eax+0x3cu),ecx);
  // 0x41632f: mov ecx, 0x3f800000
  ecx=(uint32_t)(0x3f800000u);
  // 0x416334: mov dword ptr [eax + 0x38], ecx
  W32((uint32_t)(eax+0x38u),ecx);
  // 0x416337: mov dword ptr [eax + 0x2c], ecx
  W32((uint32_t)(eax+0x2cu),ecx);
  // 0x41633a: mov dword ptr [eax + 0x14], edx
  W32((uint32_t)(eax+0x14u),edx);
  // 0x41633d: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x416342: mov esi, 0x6b0980
  esi=(uint32_t)(0x6b0980u);
  // 0x416347: lea edi, [esp + 0x10]
  edi=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x41634b: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x41634d: mov ecx, dword ptr [ebp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x416350: mov edx, dword ptr [ebp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x416353: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x416357: mov ecx, dword ptr [ebp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x41635a: mov dword ptr [esp + 0x40], ecx
  W32((uint32_t)(esp+0x40u),ecx);
  // 0x41635e: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y2)); (void)0;
  // 0x416362: fld dword ptr [ebp + 0x20]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0x20u))));
  // 0x416365: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x416369: fmul dword ptr [ebp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x2cu))); y2=y2*v; }
  // 0x41636c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x41636d: fld dword ptr [ebp + 0x24]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0x24u))));
  // 0x416370: mov dword ptr [esp + 0x28], edx
  W32((uint32_t)(esp+0x28u),edx);
  // 0x416374: fmul dword ptr [ebp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x28u))); y3=y3*v; }
  // 0x416377: mov edx, dword ptr [ebp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x1cu)));
  // 0x41637a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41637b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41637c: mov dword ptr [esp + 0x50], edx
  W32((uint32_t)(esp+0x50u),edx);
  // 0x416380: fsubp st(1)
  y2=y2-y3; (void)0;
  // 0x416382: fdiv st(1)
  { double v=y1; y2=y2/v; }
  // 0x416384: fstp dword ptr [esp + 0x54]
  W32((uint32_t)(esp+0x54u), rt_u32f((float)y2)); (void)0;
  // 0x416388: fstp st(0)
  y1=y1; (void)0;
  // 0x41638a: call 0x62af9c
  esp-=4; W32(esp,0x41638fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x41638f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x416390: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x416391: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x416393: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x416394: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004163a0(CPU *c) {
  uint32_t ft0=c->ftop; double y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4163a0: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4163a4: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4163a6: sub esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4163a9: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4163ab: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4163af: fld dword ptr [eax]
  y1=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x4163b1: fld dword ptr [eax + 4]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x4163b4: fld st(1)
  { double v=y1; y3=(v); }
  // 0x4163b6: fmul dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y3=y3*v; }
  // 0x4163ba: fld st(1)
  { double v=y2; y4=(v); }
  // 0x4163bc: fmul dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y4=y4*v; }
  // 0x4163c0: jne 0x416504
  if ((fa!=fb)) goto L_00416504;
  // 0x4163c6: mov eax, dword ptr [eax + 8]
  eax=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4163c9: mov dword ptr [esp + 4], eax
  W32((uint32_t)(esp+0x4u),eax);
  // 0x4163cd: fld dword ptr [esp + 4]
  y5=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x4163d1: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4163d5: fmul dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); y5=y5*v; }
  // 0x4163d9: mov dword ptr [ecx + 0xc], edx
  W32((uint32_t)(ecx+0xcu),edx);
  // 0x4163dc: mov dword ptr [ecx + 0x1c], edx
  W32((uint32_t)(ecx+0x1cu),edx);
  // 0x4163df: mov dword ptr [ecx + 0x2c], edx
  W32((uint32_t)(ecx+0x2cu),edx);
  // 0x4163e2: fst dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y5));
  // 0x4163e6: fadd st(1)
  { double v=y4; y5=y5+v; }
  // 0x4163e8: fadd st(2)
  { double v=y3; y5=y5+v; }
  // 0x4163ea: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y5)); (void)0;
  // 0x4163ee: fld dword ptr [0x68e858]
  y5=((double)rt_f32(R32((uint32_t)(0x68e858u))));
  // 0x4163f4: fdiv dword ptr [esp]
  { double v=(double)rt_f32(R32((uint32_t)(esp))); y5=y5/v; }
  // 0x4163f8: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y5)); (void)0;
  // 0x4163fc: fxch st(1)
  { double v=y4; y4=y3; y3=v; }
  // 0x4163fe: fsub dword ptr [esp]
  { double v=(double)rt_f32(R32((uint32_t)(esp))); y4=y4-v; }
  // 0x416402: fmul dword ptr [esp + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x30u))); y4=y4*v; }
  // 0x416406: fstp dword ptr [ecx]
  W32((uint32_t)(ecx), rt_u32f((float)y4)); (void)0;
  // 0x416408: fld st(2)
  { double v=y1; y4=(v); }
  // 0x41640a: fmul dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y4=y4*v; }
  // 0x41640e: fmul dword ptr [esp + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x30u))); y4=y4*v; }
  // 0x416412: fstp dword ptr [ecx + 0x10]
  W32((uint32_t)(ecx+0x10u), rt_u32f((float)y4)); (void)0;
  // 0x416415: fld st(2)
  { double v=y1; y4=(v); }
  // 0x416417: fmul dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); y4=y4*v; }
  // 0x41641b: fmul dword ptr [esp + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x30u))); y4=y4*v; }
  // 0x41641f: fstp dword ptr [ecx + 0x20]
  W32((uint32_t)(ecx+0x20u), rt_u32f((float)y4)); (void)0;
  // 0x416422: fxch st(2)
  { double v=y3; y3=y1; y1=v; }
  // 0x416424: fchs 
  y3=-y3;
  // 0x416426: fmul dword ptr [esp + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x30u))); y3=y3*v; }
  // 0x41642a: fstp dword ptr [ecx + 0x30]
  W32((uint32_t)(ecx+0x30u), rt_u32f((float)y3)); (void)0;
  // 0x41642d: fld st(0)
  { double v=y2; y3=(v); }
  // 0x41642f: fmul dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y3=y3*v; }
  // 0x416433: fmul dword ptr [esp + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x30u))); y3=y3*v; }
  // 0x416437: fst dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y3));
  // 0x41643b: fstp dword ptr [ecx + 4]
  W32((uint32_t)(ecx+0x4u), rt_u32f((float)y3)); (void)0;
  // 0x41643e: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x416440: fsub dword ptr [esp]
  { double v=(double)rt_f32(R32((uint32_t)(esp))); y2=y2-v; }
  // 0x416444: fmul dword ptr [esp + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x30u))); y2=y2*v; }
  // 0x416448: fst dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y2));
  // 0x41644c: fstp dword ptr [ecx + 0x14]
  W32((uint32_t)(ecx+0x14u), rt_u32f((float)y2)); (void)0;
  // 0x41644f: fld dword ptr [esp + 0x2c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x416453: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x416455: fmul dword ptr [esp + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x30u))); y2=y2*v; }
  // 0x416459: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y2)); (void)0;
  // 0x41645d: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x416461: fchs 
  y1=-y1;
  // 0x416463: mov dword ptr [ecx + 0x24], eax
  W32((uint32_t)(ecx+0x24u),eax);
  // 0x416466: fmul dword ptr [esp + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x30u))); y1=y1*v; }
  // 0x41646a: fstp dword ptr [ecx + 0x34]
  W32((uint32_t)(ecx+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x41646d: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x416471: fmul dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y1=y1*v; }
  // 0x416475: fmul dword ptr [esp + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x30u))); y1=y1*v; }
  // 0x416479: fstp dword ptr [ecx + 8]
  W32((uint32_t)(ecx+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x41647c: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x416480: fmul dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y1=y1*v; }
  // 0x416484: fmul dword ptr [esp + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x30u))); y1=y1*v; }
  // 0x416488: fstp dword ptr [ecx + 0x18]
  W32((uint32_t)(ecx+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x41648b: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x41648f: fsub dword ptr [esp]
  { double v=(double)rt_f32(R32((uint32_t)(esp))); y1=y1-v; }
  // 0x416493: fmul dword ptr [esp + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x30u))); y1=y1*v; }
  // 0x416497: fstp dword ptr [ecx + 0x28]
  W32((uint32_t)(ecx+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x41649a: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x41649e: fchs 
  y1=-y1;
  // 0x4164a0: fmul dword ptr [esp + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x30u))); y1=y1*v; }
  // 0x4164a4: fstp dword ptr [ecx + 0x38]
  W32((uint32_t)(ecx+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x4164a7: fld dword ptr [esp]
  y1=((double)rt_f32(R32((uint32_t)(esp))));
  // 0x4164ab: fchs 
  y1=-y1;
  // 0x4164ad: fmul dword ptr [esp + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x30u))); y1=y1*v; }
  // 0x4164b1: fstp dword ptr [ecx + 0x3c]
  W32((uint32_t)(ecx+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x4164b4: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4164b8: fabs 
  y1=fabs(y1);
  // 0x4164ba: fcomp dword ptr [0x68e914]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e914u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4164c0: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4164c2: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4164c5: jp 0x4165b6
  if (pf) goto L_004165b6;
  // 0x4164cb: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x4164cf: fabs 
  y1=fabs(y1);
  // 0x4164d1: fcomp dword ptr [0x68e914]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e914u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4164d7: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4164d9: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4164dc: jp 0x4165b6
  if (pf) goto L_004165b6;
  // 0x4164e2: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x4164e6: fabs 
  y1=fabs(y1);
  // 0x4164e8: fcomp dword ptr [0x68e914]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e914u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4164ee: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4164f0: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4164f3: jp 0x4165b6
  if (pf) goto L_004165b6;
  // 0x4164f9: mov dword ptr [ecx + 0x14], 0x322bcc77
  W32((uint32_t)(ecx+0x14u),0x322bcc77u);
  // 0x416500: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x416503: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00416504:;
  // 0x416504: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x416507: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x41650b: mov dword ptr [esp + 0x30], ecx
  W32((uint32_t)(esp+0x30u),ecx);
  // 0x41650f: fld dword ptr [esp + 0x30]
  y5=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x416513: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x416517: fmul dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); y5=y5*v; }
  // 0x41651b: mov ecx, dword ptr [esp + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x41651f: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x416522: mov edx, dword ptr [esp + 0x2c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x416526: fst dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y5));
  // 0x41652a: mov dword ptr [eax + 0x1c], ecx
  W32((uint32_t)(eax+0x1cu),ecx);
  // 0x41652d: fadd st(1)
  { double v=y4; y5=y5+v; }
  // 0x41652f: mov dword ptr [eax + 0x2c], edx
  W32((uint32_t)(eax+0x2cu),edx);
  // 0x416532: fadd st(2)
  { double v=y3; y5=y5+v; }
  // 0x416534: fsubr dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y5=v-y5; }
  // 0x41653a: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y5)); (void)0;
  // 0x41653e: fxch st(1)
  { double v=y4; y4=y3; y3=v; }
  // 0x416540: fadd dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); y4=y4+v; }
  // 0x416544: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y4)); (void)0;
  // 0x416546: fld st(2)
  { double v=y1; y4=(v); }
  // 0x416548: fmul dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y4=y4*v; }
  // 0x41654c: fstp dword ptr [eax + 0x10]
  W32((uint32_t)(eax+0x10u), rt_u32f((float)y4)); (void)0;
  // 0x41654f: fld st(2)
  { double v=y1; y4=(v); }
  // 0x416551: fmul dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); y4=y4*v; }
  // 0x416555: fstp dword ptr [eax + 0x20]
  W32((uint32_t)(eax+0x20u), rt_u32f((float)y4)); (void)0;
  // 0x416558: fxch st(2)
  { double v=y3; y3=y1; y1=v; }
  // 0x41655a: fchs 
  y3=-y3;
  // 0x41655c: fstp dword ptr [eax + 0x30]
  W32((uint32_t)(eax+0x30u), rt_u32f((float)y3)); (void)0;
  // 0x41655f: fld st(0)
  { double v=y2; y3=(v); }
  // 0x416561: fmul dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y3=y3*v; }
  // 0x416565: fstp dword ptr [eax + 4]
  W32((uint32_t)(eax+0x4u), rt_u32f((float)y3)); (void)0;
  // 0x416568: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x41656a: fadd dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); y2=y2+v; }
  // 0x41656e: fstp dword ptr [eax + 0x14]
  W32((uint32_t)(eax+0x14u), rt_u32f((float)y2)); (void)0;
  // 0x416571: fld dword ptr [esp + 0x2c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x416575: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x416577: fstp dword ptr [eax + 0x24]
  W32((uint32_t)(eax+0x24u), rt_u32f((float)y2)); (void)0;
  // 0x41657a: fchs 
  y1=-y1;
  // 0x41657c: fstp dword ptr [eax + 0x34]
  W32((uint32_t)(eax+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x41657f: fld dword ptr [esp + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x416583: fmul dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y1=y1*v; }
  // 0x416587: fstp dword ptr [eax + 8]
  W32((uint32_t)(eax+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x41658a: fld dword ptr [esp + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x41658e: fmul dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y1=y1*v; }
  // 0x416592: fstp dword ptr [eax + 0x18]
  W32((uint32_t)(eax+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x416595: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x416599: fadd dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); y1=y1+v; }
  // 0x41659d: fstp dword ptr [eax + 0x28]
  W32((uint32_t)(eax+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x4165a0: fld dword ptr [esp + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x4165a4: fchs 
  y1=-y1;
  // 0x4165a6: fstp dword ptr [eax + 0x38]
  W32((uint32_t)(eax+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x4165a9: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x4165ad: fsub dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1-v; }
  // 0x4165b3: fstp dword ptr [eax + 0x3c]
  W32((uint32_t)(eax+0x3cu), rt_u32f((float)y1)); (void)0;
L_004165b6:;
  // 0x4165b6: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4165b9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0041656c(CPU *c) {
  uint32_t ft0=c->ftop; double x0=0.0,x1=0.0; x0=c->st[(ft0+0)&7u];x1=c->st[(ft0+1)&7u];
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x41656c: and al, 4
  { uint32_t r=(eax&0xffu)&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x41656e: fstp dword ptr [eax + 0x14]
  W32((uint32_t)(eax+0x14u), rt_u32f((float)x0)); (void)0;
  // 0x416571: fld dword ptr [esp + 0x2c]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x416575: fmul st(1)
  { double v=x1; x0=x0*v; }
  // 0x416577: fstp dword ptr [eax + 0x24]
  W32((uint32_t)(eax+0x24u), rt_u32f((float)x0)); (void)0;
  // 0x41657a: fchs 
  x1=-x1;
  // 0x41657c: fstp dword ptr [eax + 0x34]
  W32((uint32_t)(eax+0x34u), rt_u32f((float)x1)); (void)0;
  // 0x41657f: fld dword ptr [esp + 0x30]
  x1=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x416583: fmul dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); x1=x1*v; }
  // 0x416587: fstp dword ptr [eax + 8]
  W32((uint32_t)(eax+0x8u), rt_u32f((float)x1)); (void)0;
  // 0x41658a: fld dword ptr [esp + 0x30]
  x1=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x41658e: fmul dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); x1=x1*v; }
  // 0x416592: fstp dword ptr [eax + 0x18]
  W32((uint32_t)(eax+0x18u), rt_u32f((float)x1)); (void)0;
  // 0x416595: fld dword ptr [esp + 0xc]
  x1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x416599: fadd dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); x1=x1+v; }
  // 0x41659d: fstp dword ptr [eax + 0x28]
  W32((uint32_t)(eax+0x28u), rt_u32f((float)x1)); (void)0;
  // 0x4165a0: fld dword ptr [esp + 0x30]
  x1=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x4165a4: fchs 
  x1=-x1;
  // 0x4165a6: fstp dword ptr [eax + 0x38]
  W32((uint32_t)(eax+0x38u), rt_u32f((float)x1)); (void)0;
  // 0x4165a9: fld dword ptr [esp + 4]
  x1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x4165ad: fsub dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); x1=x1-v; }
  // 0x4165b3: fstp dword ptr [eax + 0x3c]
  W32((uint32_t)(eax+0x3cu), rt_u32f((float)x1)); (void)0;
  // 0x4165b6: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4165b9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-2))&7u; return;
}

void F_00416570(CPU *c) {
  uint32_t ft0=c->ftop; double x0=0.0,x1=0.0; x0=c->st[(ft0+0)&7u];x1=c->st[(ft0+1)&7u];
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x416570: adc al, 0xd9
  { uint32_t a=(eax&0xffu), b=0xd9u; uint64_t t=(uint64_t)a+b+cf; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x416572: inc esp
  { uint32_t r=(esp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x416573: and al, 0x2c
  { uint32_t r=(eax&0xffu)&0x2cu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x416575: fmul st(1)
  { double v=x1; x0=x0*v; }
  // 0x416577: fstp dword ptr [eax + 0x24]
  W32((uint32_t)(eax+0x24u), rt_u32f((float)x0)); (void)0;
  // 0x41657a: fchs 
  x1=-x1;
  // 0x41657c: fstp dword ptr [eax + 0x34]
  W32((uint32_t)(eax+0x34u), rt_u32f((float)x1)); (void)0;
  // 0x41657f: fld dword ptr [esp + 0x30]
  x1=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x416583: fmul dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); x1=x1*v; }
  // 0x416587: fstp dword ptr [eax + 8]
  W32((uint32_t)(eax+0x8u), rt_u32f((float)x1)); (void)0;
  // 0x41658a: fld dword ptr [esp + 0x30]
  x1=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x41658e: fmul dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); x1=x1*v; }
  // 0x416592: fstp dword ptr [eax + 0x18]
  W32((uint32_t)(eax+0x18u), rt_u32f((float)x1)); (void)0;
  // 0x416595: fld dword ptr [esp + 0xc]
  x1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x416599: fadd dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); x1=x1+v; }
  // 0x41659d: fstp dword ptr [eax + 0x28]
  W32((uint32_t)(eax+0x28u), rt_u32f((float)x1)); (void)0;
  // 0x4165a0: fld dword ptr [esp + 0x30]
  x1=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x4165a4: fchs 
  x1=-x1;
  // 0x4165a6: fstp dword ptr [eax + 0x38]
  W32((uint32_t)(eax+0x38u), rt_u32f((float)x1)); (void)0;
  // 0x4165a9: fld dword ptr [esp + 4]
  x1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x4165ad: fsub dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); x1=x1-v; }
  // 0x4165b3: fstp dword ptr [eax + 0x3c]
  W32((uint32_t)(eax+0x3cu), rt_u32f((float)x1)); (void)0;
  // 0x4165b6: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4165b9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-2))&7u; return;
}

void F_00416600(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x416600: sub esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x416603: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x416605: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x416606: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x416607: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x416608: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x41660a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x41660b: mov edi, dword ptr [edx + 8]
  edi=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x41660e: mov ecx, 0x40
  ecx=(uint32_t)(0x40u);
  // 0x416613: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x416615: mov ecx, 0xffffffaa
  ecx=(uint32_t)(0xffffffaau);
  // 0x41661a: sub ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x41661c: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x416620: mov ecx, 0xffffffab
  ecx=(uint32_t)(0xffffffabu);
  // 0x416625: sub ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x416627: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
  // 0x41662b: mov ecx, 0xffffffa4
  ecx=(uint32_t)(0xffffffa4u);
  // 0x416630: sub ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x416632: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
  // 0x416636: mov ecx, 0xffffffac
  ecx=(uint32_t)(0xffffffacu);
  // 0x41663b: sub ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x41663d: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x416641: mov ecx, 0xffffffa5
  ecx=(uint32_t)(0xffffffa5u);
  // 0x416646: sub ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x416648: mov dword ptr [esp + 0x24], ecx
  W32((uint32_t)(esp+0x24u),ecx);
  // 0x41664c: mov ecx, 0xffffffad
  ecx=(uint32_t)(0xffffffadu);
  // 0x416651: sub ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x416653: mov dword ptr [esp + 0x20], ecx
  W32((uint32_t)(esp+0x20u),ecx);
  // 0x416657: mov ecx, 0xffffffa6
  ecx=(uint32_t)(0xffffffa6u);
  // 0x41665c: sub ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x41665e: mov dword ptr [esp + 0x2c], ecx
  W32((uint32_t)(esp+0x2cu),ecx);
  // 0x416662: mov ecx, 0xffffffae
  ecx=(uint32_t)(0xffffffaeu);
  // 0x416667: sub ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x416669: mov dword ptr [esp + 0x28], ecx
  W32((uint32_t)(esp+0x28u),ecx);
  // 0x41666d: mov ecx, 0xffffffa7
  ecx=(uint32_t)(0xffffffa7u);
  // 0x416672: sub ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x416674: mov dword ptr [esp + 0x34], ecx
  W32((uint32_t)(esp+0x34u),ecx);
  // 0x416678: mov ecx, 0xffffffaf
  ecx=(uint32_t)(0xffffffafu);
  // 0x41667d: mov eax, 0xffffffa9
  eax=(uint32_t)(0xffffffa9u);
  // 0x416682: sub ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x416684: mov ebp, 0xffffffa8
  ebp=(uint32_t)(0xffffffa8u);
  // 0x416689: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x41668b: lea esi, [edx + 0x58]
  esi=(uint32_t)((uint32_t)(edx+0x58u));
  // 0x41668e: mov dword ptr [esp + 0x30], ecx
  W32((uint32_t)(esp+0x30u),ecx);
  // 0x416692: sub ebp, edx
  { uint32_t a=ebp, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
L_00416694:;
  // 0x416694: mov cl, byte ptr [esi + 0x100]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x100u)))&0xffu);
  // 0x41669a: xor cl, byte ptr [esi]
  { uint32_t r=(ecx&0xffu)^R8((uint32_t)(esi)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x41669c: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x41669e: jns 0x4166b6
  if ((!((fr>>7)&1u))) goto L_004166b6;
  // 0x4166a0: mov ebx, dword ptr [edx + 8]
  ebx=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x4166a3: lea ecx, [esi + ebp]
  ecx=(uint32_t)((uint32_t)(esi+ebp));
  // 0x4166a6: mov edi, ecx
  edi=(uint32_t)(ecx);
  // 0x4166a8: sar edi, 3
  { uint32_t n=0x3u, a=edi, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x4166ab: add edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4166ad: and ecx, 7
  { uint32_t r=ecx&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4166b0: mov bl, 1
  ebx=(ebx&0xffffff00u)|((uint32_t)(0x1u)&0xffu);
  // 0x4166b2: shl bl, cl
  { uint32_t n=((ecx&0xffu)&31u), a=(ebx&0xffu), r; if (n) { r=(a<<n)&0xffu; cf=(a>>(8u-n))&1u; of=((r>>7)&1u)^cf; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ebx=(ebx&0xffffff00u)|((uint32_t)(r)&0xffu); } }
  // 0x4166b4: or byte ptr [edi], bl
  { uint32_t r=R8((uint32_t)(edi))|(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(edi),r); }
L_004166b6:;
  // 0x4166b6: mov cl, byte ptr [esi + 0x101]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x101u)))&0xffu);
  // 0x4166bc: xor cl, byte ptr [esi + 1]
  { uint32_t r=(ecx&0xffu)^R8((uint32_t)(esi+0x1u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x4166bf: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4166c1: jns 0x4166d9
  if ((!((fr>>7)&1u))) goto L_004166d9;
  // 0x4166c3: mov ebx, dword ptr [edx + 8]
  ebx=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x4166c6: lea ecx, [eax + esi]
  ecx=(uint32_t)((uint32_t)(eax+esi));
  // 0x4166c9: mov edi, ecx
  edi=(uint32_t)(ecx);
  // 0x4166cb: sar edi, 3
  { uint32_t n=0x3u, a=edi, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x4166ce: add edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4166d0: and ecx, 7
  { uint32_t r=ecx&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4166d3: mov bl, 1
  ebx=(ebx&0xffffff00u)|((uint32_t)(0x1u)&0xffu);
  // 0x4166d5: shl bl, cl
  { uint32_t n=((ecx&0xffu)&31u), a=(ebx&0xffu), r; if (n) { r=(a<<n)&0xffu; cf=(a>>(8u-n))&1u; of=((r>>7)&1u)^cf; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ebx=(ebx&0xffffff00u)|((uint32_t)(r)&0xffu); } }
  // 0x4166d7: or byte ptr [edi], bl
  { uint32_t r=R8((uint32_t)(edi))|(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(edi),r); }
L_004166d9:;
  // 0x4166d9: mov cl, byte ptr [esi + 0x102]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x102u)))&0xffu);
  // 0x4166df: xor cl, byte ptr [esi + 2]
  { uint32_t r=(ecx&0xffu)^R8((uint32_t)(esi+0x2u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x4166e2: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4166e4: jns 0x4166ff
  if ((!((fr>>7)&1u))) goto L_004166ff;
  // 0x4166e6: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4166ea: mov ebx, dword ptr [edx + 8]
  ebx=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x4166ed: add ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4166ef: mov edi, ecx
  edi=(uint32_t)(ecx);
  // 0x4166f1: sar edi, 3
  { uint32_t n=0x3u, a=edi, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x4166f4: add edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4166f6: and ecx, 7
  { uint32_t r=ecx&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4166f9: mov bl, 1
  ebx=(ebx&0xffffff00u)|((uint32_t)(0x1u)&0xffu);
  // 0x4166fb: shl bl, cl
  { uint32_t n=((ecx&0xffu)&31u), a=(ebx&0xffu), r; if (n) { r=(a<<n)&0xffu; cf=(a>>(8u-n))&1u; of=((r>>7)&1u)^cf; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ebx=(ebx&0xffffff00u)|((uint32_t)(r)&0xffu); } }
  // 0x4166fd: or byte ptr [edi], bl
  { uint32_t r=R8((uint32_t)(edi))|(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(edi),r); }
L_004166ff:;
  // 0x4166ff: mov cl, byte ptr [esi + 0x103]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x103u)))&0xffu);
  // 0x416705: xor cl, byte ptr [esi + 3]
  { uint32_t r=(ecx&0xffu)^R8((uint32_t)(esi+0x3u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x416708: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x41670a: jns 0x416725
  if ((!((fr>>7)&1u))) goto L_00416725;
  // 0x41670c: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x416710: mov ebx, dword ptr [edx + 8]
  ebx=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x416713: add ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x416715: mov edi, ecx
  edi=(uint32_t)(ecx);
  // 0x416717: sar edi, 3
  { uint32_t n=0x3u, a=edi, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x41671a: add edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x41671c: and ecx, 7
  { uint32_t r=ecx&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x41671f: mov bl, 1
  ebx=(ebx&0xffffff00u)|((uint32_t)(0x1u)&0xffu);
  // 0x416721: shl bl, cl
  { uint32_t n=((ecx&0xffu)&31u), a=(ebx&0xffu), r; if (n) { r=(a<<n)&0xffu; cf=(a>>(8u-n))&1u; of=((r>>7)&1u)^cf; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ebx=(ebx&0xffffff00u)|((uint32_t)(r)&0xffu); } }
  // 0x416723: or byte ptr [edi], bl
  { uint32_t r=R8((uint32_t)(edi))|(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(edi),r); }
L_00416725:;
  // 0x416725: mov cl, byte ptr [esi + 0x104]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x104u)))&0xffu);
  // 0x41672b: xor cl, byte ptr [esi + 4]
  { uint32_t r=(ecx&0xffu)^R8((uint32_t)(esi+0x4u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x41672e: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x416730: jns 0x41674f
  if ((!((fr>>7)&1u))) goto L_0041674f;
  // 0x416732: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x416736: mov edi, dword ptr [edx + 8]
  edi=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x416739: add ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x41673b: sar ecx, 3
  { uint32_t n=0x3u, a=ecx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x41673e: add edi, ecx
  { uint32_t a=edi, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x416740: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x416744: add ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x416746: and ecx, 7
  { uint32_t r=ecx&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x416749: mov bl, 1
  ebx=(ebx&0xffffff00u)|((uint32_t)(0x1u)&0xffu);
  // 0x41674b: shl bl, cl
  { uint32_t n=((ecx&0xffu)&31u), a=(ebx&0xffu), r; if (n) { r=(a<<n)&0xffu; cf=(a>>(8u-n))&1u; of=((r>>7)&1u)^cf; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ebx=(ebx&0xffffff00u)|((uint32_t)(r)&0xffu); } }
  // 0x41674d: or byte ptr [edi], bl
  { uint32_t r=R8((uint32_t)(edi))|(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(edi),r); }
L_0041674f:;
  // 0x41674f: mov cl, byte ptr [esi + 0x105]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x105u)))&0xffu);
  // 0x416755: xor cl, byte ptr [esi + 5]
  { uint32_t r=(ecx&0xffu)^R8((uint32_t)(esi+0x5u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x416758: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x41675a: jns 0x416779
  if ((!((fr>>7)&1u))) goto L_00416779;
  // 0x41675c: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x416760: mov edi, dword ptr [edx + 8]
  edi=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x416763: add ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x416765: sar ecx, 3
  { uint32_t n=0x3u, a=ecx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x416768: add edi, ecx
  { uint32_t a=edi, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x41676a: mov ecx, dword ptr [esp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x41676e: add ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x416770: and ecx, 7
  { uint32_t r=ecx&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x416773: mov bl, 1
  ebx=(ebx&0xffffff00u)|((uint32_t)(0x1u)&0xffu);
  // 0x416775: shl bl, cl
  { uint32_t n=((ecx&0xffu)&31u), a=(ebx&0xffu), r; if (n) { r=(a<<n)&0xffu; cf=(a>>(8u-n))&1u; of=((r>>7)&1u)^cf; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ebx=(ebx&0xffffff00u)|((uint32_t)(r)&0xffu); } }
  // 0x416777: or byte ptr [edi], bl
  { uint32_t r=R8((uint32_t)(edi))|(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(edi),r); }
L_00416779:;
  // 0x416779: mov cl, byte ptr [esi + 0x106]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x106u)))&0xffu);
  // 0x41677f: xor cl, byte ptr [esi + 6]
  { uint32_t r=(ecx&0xffu)^R8((uint32_t)(esi+0x6u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x416782: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x416784: jns 0x4167a3
  if ((!((fr>>7)&1u))) goto L_004167a3;
  // 0x416786: mov ecx, dword ptr [esp + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x41678a: mov edi, dword ptr [edx + 8]
  edi=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x41678d: add ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x41678f: sar ecx, 3
  { uint32_t n=0x3u, a=ecx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x416792: add edi, ecx
  { uint32_t a=edi, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x416794: mov ecx, dword ptr [esp + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x416798: add ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x41679a: and ecx, 7
  { uint32_t r=ecx&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x41679d: mov bl, 1
  ebx=(ebx&0xffffff00u)|((uint32_t)(0x1u)&0xffu);
  // 0x41679f: shl bl, cl
  { uint32_t n=((ecx&0xffu)&31u), a=(ebx&0xffu), r; if (n) { r=(a<<n)&0xffu; cf=(a>>(8u-n))&1u; of=((r>>7)&1u)^cf; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ebx=(ebx&0xffffff00u)|((uint32_t)(r)&0xffu); } }
  // 0x4167a1: or byte ptr [edi], bl
  { uint32_t r=R8((uint32_t)(edi))|(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(edi),r); }
L_004167a3:;
  // 0x4167a3: mov cl, byte ptr [esi + 0x107]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x107u)))&0xffu);
  // 0x4167a9: xor cl, byte ptr [esi + 7]
  { uint32_t r=(ecx&0xffu)^R8((uint32_t)(esi+0x7u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x4167ac: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4167ae: jns 0x4167cd
  if ((!((fr>>7)&1u))) goto L_004167cd;
  // 0x4167b0: mov ecx, dword ptr [esp + 0x30]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x4167b4: mov edi, dword ptr [edx + 8]
  edi=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x4167b7: add ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4167b9: sar ecx, 3
  { uint32_t n=0x3u, a=ecx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4167bc: add edi, ecx
  { uint32_t a=edi, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4167be: mov ecx, dword ptr [esp + 0x34]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x4167c2: add ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4167c4: and ecx, 7
  { uint32_t r=ecx&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4167c7: mov bl, 1
  ebx=(ebx&0xffffff00u)|((uint32_t)(0x1u)&0xffu);
  // 0x4167c9: shl bl, cl
  { uint32_t n=((ecx&0xffu)&31u), a=(ebx&0xffu), r; if (n) { r=(a<<n)&0xffu; cf=(a>>(8u-n))&1u; of=((r>>7)&1u)^cf; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ebx=(ebx&0xffffff00u)|((uint32_t)(r)&0xffu); } }
  // 0x4167cb: or byte ptr [edi], bl
  { uint32_t r=R8((uint32_t)(edi))|(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(edi),r); }
L_004167cd:;
  // 0x4167cd: add esi, 8
  { uint32_t a=esi, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4167d0: lea ecx, [esi + ebp]
  ecx=(uint32_t)((uint32_t)(esi+ebp));
  // 0x4167d3: cmp ecx, 0x100
  { uint32_t a=ecx, b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4167d9: jl 0x416694
  if (((int32_t)fa<(int32_t)fb)) goto L_00416694;
  // 0x4167df: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4167e0: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4167e1: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4167e2: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4167e3: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4167e6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004167f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4167f0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4167f1: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x4167f3: mov eax, dword ptr [esi + 0x40]
  eax=(uint32_t)(R32((uint32_t)(esi+0x40u)));
  // 0x4167f6: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4167f8: push 0x69de9c
  { uint32_t v=0x69de9cu; esp-=4; W32(esp,v); }
  // 0x4167fd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4167fe: call dword ptr [ecx + 0x2c]
  { uint32_t t=R32((uint32_t)(ecx+0x2cu)); esp-=4; W32(esp,0x416801u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x416801: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x416803: jge 0x41680c
  if ((!((fr>>31)&1u))) goto L_0041680c;
  // 0x416805: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x41680a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x41680b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0041680c:;
  // 0x41680c: mov eax, dword ptr [esi + 0x40]
  eax=(uint32_t)(R32((uint32_t)(esi+0x40u)));
  // 0x41680f: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x416811: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x416812: call dword ptr [edx + 0x20]
  { uint32_t t=R32((uint32_t)(edx+0x20u)); esp-=4; W32(esp,0x416815u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x416815: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x416817: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x416818: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00416820(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x416820: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x416821: mov ebx, ecx
  ebx=(uint32_t)(ecx);
  // 0x416823: mov eax, dword ptr [ebx + 0x258]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x258u)));
  // 0x416829: mov ecx, dword ptr [ebx + 0x40]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x40u)));
  // 0x41682c: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x41682d: and eax, 1
  { uint32_t r=eax&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x416830: mov dword ptr [ebx + 0x258], eax
  W32((uint32_t)(ebx+0x258u),eax);
  // 0x416836: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x416838: shl eax, 8
  { uint32_t n=0x8u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x41683b: lea eax, [eax + ebx + 0x58]
  eax=(uint32_t)((uint32_t)(eax+ebx+0x58u));
  // 0x41683f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x416840: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x416845: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x416846: call dword ptr [edx + 0x24]
  { uint32_t t=R32((uint32_t)(edx+0x24u)); esp-=4; W32(esp,0x416849u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x416849: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x41684b: jne 0x4168d5
  if ((fr!=0)) goto L_004168d5;
  // 0x416851: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x416852: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x416853: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x416854: lea ebp, [ebx + 0x158]
  ebp=(uint32_t)((uint32_t)(ebx+0x158u));
  // 0x41685a: lea edx, [ebx + 0x58]
  edx=(uint32_t)((uint32_t)(ebx+0x58u));
  // 0x41685d: mov ecx, 0x40
  ecx=(uint32_t)(0x40u);
  // 0x416862: mov edi, ebp
  edi=(uint32_t)(ebp);
  // 0x416864: mov esi, edx
  esi=(uint32_t)(edx);
  // 0x416866: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x416868: repe cmpsd dword ptr [esi], dword ptr es:[edi]
  { int32_t st=c->df?-4:4; while (ecx) { uint32_t a=R32(esi), b=R32(edi); esi+=st; edi+=st; ecx--; uint64_t t=(uint64_t)a-b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); if (!zf) break; } }
  // 0x41686a: je 0x4168d0
  if (zf) goto L_004168d0;
  // 0x41686c: mov eax, dword ptr [ebx + 0x34]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x34u)));
  // 0x41686f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x416871: je 0x4168d0
  if ((fr==0)) goto L_004168d0;
  // 0x416873: mov eax, dword ptr [0x72c164]
  eax=(uint32_t)(R32((uint32_t)(0x72c164u)));
  // 0x416878: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x41687a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x41687c: jle 0x4168d0
  if (((fr==0||((fr>>31)&1u)))) goto L_004168d0;
  // 0x41687e: mov edi, edi
  edi=(uint32_t)(edi);
L_00416880:;
  // 0x416880: mov edi, dword ptr [0x72c160]
  edi=(uint32_t)(R32((uint32_t)(0x72c160u)));
  // 0x416886: movzx eax, byte ptr [edi + esi*2]
  eax=(uint32_t)(R8((uint32_t)(edi+esi*2u)));
  // 0x41688a: mov cl, byte ptr [edx + eax]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edx+eax)))&0xffu);
  // 0x41688d: xor cl, byte ptr [eax + ebp]
  { uint32_t r=(ecx&0xffu)^R8((uint32_t)(eax+ebp)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x416890: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x416892: jns 0x4168c6
  if ((!((fr>>7)&1u))) goto L_004168c6;
  // 0x416894: movzx ecx, byte ptr [edi + esi*2 + 1]
  ecx=(uint32_t)(R8((uint32_t)(edi+esi*2u+0x1u)));
  // 0x416899: mov edi, dword ptr [ebx + 0x258]
  edi=(uint32_t)(R32((uint32_t)(ebx+0x258u)));
  // 0x41689f: shl edi, 8
  { uint32_t n=0x8u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x4168a2: add edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4168a4: mov al, byte ptr [edi + ebx + 0x58]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+ebx+0x58u)))&0xffu);
  // 0x4168a8: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4168aa: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4168af: jns 0x4168ba
  if ((!((fr>>7)&1u))) goto L_004168ba;
  // 0x4168b1: shl eax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=eax, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4168b3: mov ecx, dword ptr [ebx + 0x30]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x30u)));
  // 0x4168b6: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4168b8: jmp 0x4168c3
  goto L_004168c3;
L_004168ba:;
  // 0x4168ba: shl eax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=eax, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4168bc: mov ecx, dword ptr [ebx + 0x30]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x30u)));
  // 0x4168bf: not eax
  eax=(uint32_t)(~eax);
  // 0x4168c1: and ecx, eax
  { uint32_t r=ecx&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_004168c3:;
  // 0x4168c3: mov dword ptr [ebx + 0x30], ecx
  W32((uint32_t)(ebx+0x30u),ecx);
L_004168c6:;
  // 0x4168c6: mov eax, dword ptr [0x72c164]
  eax=(uint32_t)(R32((uint32_t)(0x72c164u)));
  // 0x4168cb: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4168cc: cmp esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4168ce: jl 0x416880
  if (((int32_t)fa<(int32_t)fb)) goto L_00416880;
L_004168d0:;
  // 0x4168d0: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4168d1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4168d2: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4168d4: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
L_004168d5:;
  // 0x4168d5: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4168d6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004168e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4168e0: mov eax, dword ptr [0x72c780]
  eax=(uint32_t)(R32((uint32_t)(0x72c780u)));
  // 0x4168e5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004168f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4168f0: mov eax, dword ptr [0x72c784]
  eax=(uint32_t)(R32((uint32_t)(0x72c784u)));
  // 0x4168f5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00416900(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x416900: mov eax, dword ptr [0x72c788]
  eax=(uint32_t)(R32((uint32_t)(0x72c788u)));
  // 0x416905: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00416910(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x416910: mov eax, dword ptr [0x72c78c]
  eax=(uint32_t)(R32((uint32_t)(0x72c78cu)));
  // 0x416915: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00416920(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x416920: mov eax, dword ptr [0x72c778]
  eax=(uint32_t)(R32((uint32_t)(0x72c778u)));
  // 0x416925: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00416930(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x416930: mov eax, dword ptr [0x72c77c]
  eax=(uint32_t)(R32((uint32_t)(0x72c77cu)));
  // 0x416935: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00416940(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x416940: mov eax, dword ptr [0x72c660]
  eax=(uint32_t)(R32((uint32_t)(0x72c660u)));
  // 0x416945: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00416950(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x416950: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x416955: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00416960(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x416960: mov eax, 0x72c698
  eax=(uint32_t)(0x72c698u);
  // 0x416965: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00416970(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x416970: mov eax, dword ptr [0x72c770]
  eax=(uint32_t)(R32((uint32_t)(0x72c770u)));
  // 0x416975: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004169b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4169b0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4169b1: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4169b2: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4169b3: mov ebp, dword ptr [esp + 0x10]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4169b7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4169b8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4169b9: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4169bb: call dword ptr [0x68a330]
  esp-=4; W32(esp,0x4169c1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_USER32_GetForegroundWindow(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4169c1: mov edi, dword ptr [0x68a33c]
  edi=(uint32_t)(R32((uint32_t)(0x68a33cu)));
  // 0x4169c7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4169c8: call edi
  { uint32_t t=edi; esp-=4; W32(esp,0x4169cau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4169ca: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4169cc: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4169cd: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4169cf: call edi
  { uint32_t t=edi; esp-=4; W32(esp,0x4169d1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4169d1: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4169d3: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x4169d5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4169d6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4169d7: call dword ptr [0x68a338]
  esp-=4; W32(esp,0x4169ddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_USER32_AttachThreadInput(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4169dd: mov ebx, dword ptr [0x68a334]
  ebx=(uint32_t)(R32((uint32_t)(0x68a334u)));
  // 0x4169e3: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4169e5: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x4169e9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4169ea: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4169ec: push 0x2000
  { uint32_t v=0x2000u; esp-=4; W32(esp,v); }
  // 0x4169f1: call ebx
  { uint32_t t=ebx; esp-=4; W32(esp,0x4169f3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4169f3: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4169f5: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4169f7: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4169f9: push 0x2001
  { uint32_t v=0x2001u; esp-=4; W32(esp,v); }
  // 0x4169fe: call ebx
  { uint32_t t=ebx; esp-=4; W32(esp,0x416a00u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x416a00: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x416a01: call dword ptr [0x68a2d0]
  esp-=4; W32(esp,0x416a07u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_USER32_SetForegroundWindow(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x416a07: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x416a0b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x416a0d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x416a0e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x416a10: push 0x2001
  { uint32_t v=0x2001u; esp-=4; W32(esp,v); }
  // 0x416a15: call ebx
  { uint32_t t=ebx; esp-=4; W32(esp,0x416a17u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x416a17: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x416a19: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x416a1a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x416a1b: call dword ptr [0x68a338]
  esp-=4; W32(esp,0x416a21u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_USER32_AttachThreadInput(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x416a21: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x416a22: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x416a23: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x416a24: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x416a25: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x416a26: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00416a30(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x416a30: mov al, byte ptr [0x72c64f]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x72c64fu)))&0xffu);
  // 0x416a35: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x416a38: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x416a3a: jne 0x416ab6
  if ((fr!=0)) goto L_00416ab6;
  // 0x416a3c: mov ecx, dword ptr [0x72c778]
  ecx=(uint32_t)(R32((uint32_t)(0x72c778u)));
  // 0x416a42: lea eax, [esp]
  eax=(uint32_t)((uint32_t)(esp));
  // 0x416a46: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x416a47: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x416a48: call dword ptr [0x68a348]
  esp-=4; W32(esp,0x416a4eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_USER32_GetWindowRect(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x416a4e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x416a50: je 0x416a67
  if ((fr==0)) goto L_00416a67;
  // 0x416a52: mov edx, dword ptr [esp]
  edx=(uint32_t)(R32((uint32_t)(esp)));
  // 0x416a56: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x416a5a: mov dword ptr [0x72c624], edx
  W32((uint32_t)(0x72c624u),edx);
  // 0x416a60: mov dword ptr [0x72c628], eax
  W32((uint32_t)(0x72c628u),eax);
  // 0x416a65: jmp 0x416a7b
  goto L_00416a7b;
L_00416a67:;
  // 0x416a67: mov dword ptr [0x72c624], 0
  W32((uint32_t)(0x72c624u),0x0u);
  // 0x416a71: mov dword ptr [0x72c628], 0
  W32((uint32_t)(0x72c628u),0x0u);
L_00416a7b:;
  // 0x416a7b: mov ecx, dword ptr [0x72c778]
  ecx=(uint32_t)(R32((uint32_t)(0x72c778u)));
  // 0x416a81: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x416a82: mov esi, dword ptr [0x68a344]
  esi=(uint32_t)(R32((uint32_t)(0x68a344u)));
  // 0x416a88: push -0x10
  { uint32_t v=0xfffffff0u; esp-=4; W32(esp,v); }
  // 0x416a8a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x416a8b: call esi
  { uint32_t t=esi; esp-=4; W32(esp,0x416a8du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x416a8d: mov edx, dword ptr [0x72c778]
  edx=(uint32_t)(R32((uint32_t)(0x72c778u)));
  // 0x416a93: push -0x14
  { uint32_t v=0xffffffecu; esp-=4; W32(esp,v); }
  // 0x416a95: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x416a96: mov dword ptr [0x72c618], eax
  W32((uint32_t)(0x72c618u),eax);
  // 0x416a9b: call esi
  { uint32_t t=esi; esp-=4; W32(esp,0x416a9du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x416a9d: mov dword ptr [0x72c61c], eax
  W32((uint32_t)(0x72c61cu),eax);
  // 0x416aa2: mov eax, dword ptr [0x72c778]
  eax=(uint32_t)(R32((uint32_t)(0x72c778u)));
  // 0x416aa7: push -0x1a
  { uint32_t v=0xffffffe6u; esp-=4; W32(esp,v); }
  // 0x416aa9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x416aaa: call dword ptr [0x68a340]
  esp-=4; W32(esp,0x416ab0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_USER32_GetClassLongA(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x416ab0: mov dword ptr [0x72c620], eax
  W32((uint32_t)(0x72c620u),eax);
  // 0x416ab5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_00416ab6:;
  // 0x416ab6: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x416ab8: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x416abb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00416ac0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x416ac0: mov byte ptr [0x72c64e], 0
  W8((uint32_t)(0x72c64eu),0x0u);
  // 0x416ac7: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x416ac9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00416ad0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x416ad0: mov byte ptr [0x72c64e], 1
  W8((uint32_t)(0x72c64eu),0x1u);
  // 0x416ad7: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x416ad9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00416ae0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x416ae0: mov ecx, dword ptr [0x72c780]
  ecx=(uint32_t)(R32((uint32_t)(0x72c780u)));
  // 0x416ae6: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x416aea: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x416aec: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x416af0: jne 0x416afa
  if ((fa!=fb)) goto L_00416afa;
  // 0x416af2: cmp dword ptr [0x72c784], ecx
  { uint32_t a=R32((uint32_t)(0x72c784u)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x416af8: je 0x416b17
  if ((fa==fb)) goto L_00416b17;
L_00416afa:;
  // 0x416afa: mov dword ptr [0x72c780], eax
  W32((uint32_t)(0x72c780u),eax);
  // 0x416aff: mov dword ptr [0x72c784], ecx
  W32((uint32_t)(0x72c784u),ecx);
  // 0x416b05: mov dword ptr [0x72c788], eax
  W32((uint32_t)(0x72c788u),eax);
  // 0x416b0a: mov dword ptr [0x72c78c], ecx
  W32((uint32_t)(0x72c78cu),ecx);
  // 0x416b10: mov byte ptr [0x72c655], 1
  W8((uint32_t)(0x72c655u),0x1u);
L_00416b17:;
  // 0x416b17: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x416b19: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00416b70(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x416b70: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x416b74: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x416b78: mov dword ptr [0x72c788], eax
  W32((uint32_t)(0x72c788u),eax);
  // 0x416b7d: mov dword ptr [0x72c78c], ecx
  W32((uint32_t)(0x72c78cu),ecx);
  // 0x416b83: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x416b85: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00416b90(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x416b90: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x416b94: mov dword ptr [0x72c790], eax
  W32((uint32_t)(0x72c790u),eax);
  // 0x416b99: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x416b9b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00416ba0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x416ba0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x416ba4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x416ba5: mov dword ptr [0x72c798], eax
  W32((uint32_t)(0x72c798u),eax);
  // 0x416baa: call 0x41b260
  esp-=4; W32(esp,0x416bafu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x416baf: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x416bb2: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x416bb4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00416bc0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x416bc0: mov cl, byte ptr [0x72c651]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x72c651u)))&0xffu);
  // 0x416bc6: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x416bc8: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x416bca: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x416bce: jne 0x416bdb
  if ((fr!=0)) goto L_00416bdb;
  // 0x416bd0: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x416bd2: je 0x416bdb
  if ((fr==0)) goto L_00416bdb;
  // 0x416bd4: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x416bd9: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_00416bdb:;
  // 0x416bdb: mov dl, byte ptr [0x72c650]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x72c650u)))&0xffu);
  // 0x416be1: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x416be3: jne 0x416bf4
  if ((fr!=0)) goto L_00416bf4;
  // 0x416be5: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x416be7: jne 0x416bf8
  if ((fr!=0)) goto L_00416bf8;
  // 0x416be9: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x416bee: mov byte ptr [0x72c652], al
  W8((uint32_t)(0x72c652u),(eax&0xffu));
  // 0x416bf3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00416bf4:;
  // 0x416bf4: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x416bf6: je 0x416c00
  if ((fr==0)) goto L_00416c00;
L_00416bf8:;
  // 0x416bf8: mov byte ptr [0x72c652], 1
  W8((uint32_t)(0x72c652u),0x1u);
  // 0x416bff: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00416c00:;
  // 0x416c00: mov byte ptr [0x72c652], 0
  W8((uint32_t)(0x72c652u),0x0u);
  // 0x416c07: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00416c10(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x416c10: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x416c14: mov dword ptr [0x72c794], eax
  W32((uint32_t)(0x72c794u),eax);
  // 0x416c19: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x416c1b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00416c20(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x416c20: mov edx, dword ptr [0x72c76c]
  edx=(uint32_t)(R32((uint32_t)(0x72c76cu)));
  // 0x416c26: mov eax, dword ptr [0x72c660]
  eax=(uint32_t)(R32((uint32_t)(0x72c660u)));
  // 0x416c2b: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x416c2d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x416c2e: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x416c32: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x416c34: push 0x16
  { uint32_t v=0x16u; esp-=4; W32(esp,v); }
  // 0x416c36: push 0x16
  { uint32_t v=0x16u; esp-=4; W32(esp,v); }
  // 0x416c38: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x416c39: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x416c3a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x416c3b: call dword ptr [ecx + 0x24]
  { uint32_t t=R32((uint32_t)(ecx+0x24u)); esp-=4; W32(esp,0x416c3eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x416c3e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x416c40: jl 0x416c4c
  if ((((fr>>31)&1u))) goto L_00416c4c;
  // 0x416c42: mov dword ptr [0x72c770], esi
  W32((uint32_t)(0x72c770u),esi);
  // 0x416c48: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x416c4a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x416c4b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00416c4c:;
  // 0x416c4c: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x416c51: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x416c52: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00416c60(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x416c60: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x416c64: mov dword ptr [0x72c774], eax
  W32((uint32_t)(0x72c774u),eax);
  // 0x416c69: mov byte ptr [0x72c64c], 1
  W8((uint32_t)(0x72c64cu),0x1u);
  // 0x416c70: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x416c72: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00416c80(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x416c80: mov byte ptr [0x72c656], 1
  W8((uint32_t)(0x72c656u),0x1u);
  // 0x416c87: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00416c90(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x416c90: movsx eax, byte ptr [0x72c64f]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0x72c64fu)));
  // 0x416c97: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00416ca0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x416ca0: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x416ca5: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x416ca7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x416ca8: call dword ptr [ecx + 0xc]
  { uint32_t t=R32((uint32_t)(ecx+0xcu)); esp-=4; W32(esp,0x416cabu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x416cab: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x416cad: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x416caf: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x416cb0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00416cc0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x416cc0: movsx eax, byte ptr [0x72c64e]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0x72c64eu)));
  // 0x416cc7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00416ce0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x416ce0: movsx eax, byte ptr [0x72c656]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0x72c656u)));
  // 0x416ce7: mov byte ptr [0x72c656], 0
  W8((uint32_t)(0x72c656u),0x0u);
  // 0x416cee: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00416d00(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x416d00: mov eax, dword ptr [0x72c630]
  eax=(uint32_t)(R32((uint32_t)(0x72c630u)));
  // 0x416d05: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00416d10(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x416d10: mov eax, dword ptr [0x72c634]
  eax=(uint32_t)(R32((uint32_t)(0x72c634u)));
  // 0x416d15: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00416d30(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x416d30: movsx eax, byte ptr [0x72c659]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0x72c659u)));
  // 0x416d37: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00416d40(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x416d40: movsx eax, byte ptr [0x72c651]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0x72c651u)));
  // 0x416d47: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00416d50(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x416d50: movsx eax, byte ptr [0x72c650]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0x72c650u)));
  // 0x416d57: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00416d60(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x416d60: mov ecx, dword ptr [eax + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x416d63: mov dword ptr [0x72c794], ecx
  W32((uint32_t)(0x72c794u),ecx);
  // 0x416d69: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x416d6c: mov dword ptr [0x72c634], ecx
  W32((uint32_t)(0x72c634u),ecx);
  // 0x416d72: mov edx, dword ptr [eax + 0x24]
  edx=(uint32_t)(R32((uint32_t)(eax+0x24u)));
  // 0x416d75: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x416d76: mov dword ptr [0x72c638], edx
  W32((uint32_t)(0x72c638u),edx);
  // 0x416d7c: call 0x41b670
  esp-=4; W32(esp,0x416d81u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b670(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x416d81: mov dword ptr [0x72c630], eax
  W32((uint32_t)(0x72c630u),eax);
  // 0x416d86: mov eax, dword ptr [0x72c638]
  eax=(uint32_t)(R32((uint32_t)(0x72c638u)));
  // 0x416d8b: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x416d8e: cmp eax, 0x4b
  { uint32_t a=eax, b=0x4bu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x416d91: je 0x416da4
  if ((fa==fb)) goto L_00416da4;
  // 0x416d93: cmp eax, 0x4f
  { uint32_t a=eax, b=0x4fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x416d96: je 0x416da4
  if ((fa==fb)) goto L_00416da4;
  // 0x416d98: cmp eax, 0x49
  { uint32_t a=eax, b=0x49u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x416d9b: mov byte ptr [0x72c659], 0
  W8((uint32_t)(0x72c659u),0x0u);
  // 0x416da2: jne 0x416dab
  if ((fa!=fb)) goto L_00416dab;
L_00416da4:;
  // 0x416da4: mov byte ptr [0x72c659], 1
  W8((uint32_t)(0x72c659u),0x1u);
L_00416dab:;
  // 0x416dab: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00416db0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x416db0: mov eax, dword ptr [0x72c648]
  eax=(uint32_t)(R32((uint32_t)(0x72c648u)));
  // 0x416db5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x416db7: je 0x416dcc
  if ((fr==0)) goto L_00416dcc;
  // 0x416db9: call 0x416950
  esp-=4; W32(esp,0x416dbeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00416950(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x416dbe: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x416dc0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x416dc1: call dword ptr [ecx + 0x88]
  { uint32_t t=R32((uint32_t)(ecx+0x88u)); esp-=4; W32(esp,0x416dc7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x416dc7: mov dword ptr [0x72c648], eax
  W32((uint32_t)(0x72c648u),eax);
L_00416dcc:;
  // 0x416dcc: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x416dce: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00416e00(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x416e00: call 0x416950
  esp-=4; W32(esp,0x416e05u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00416950(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x416e05: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x416e07: je 0x416e61
  if ((fr==0)) goto L_00416e61;
  // 0x416e09: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x416e0e: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x416e10: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x416e12: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x416e14: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x416e15: call dword ptr [ecx + 0xf4]
  { uint32_t t=R32((uint32_t)(ecx+0xf4u)); esp-=4; W32(esp,0x416e1bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x416e1b: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x416e20: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x416e22: push 0x12
  { uint32_t v=0x12u; esp-=4; W32(esp,v); }
  // 0x416e24: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x416e25: call dword ptr [edx + 0x130]
  { uint32_t t=R32((uint32_t)(edx+0x130u)); esp-=4; W32(esp,0x416e2bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x416e2b: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x416e30: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x416e32: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x416e34: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x416e35: call dword ptr [ecx + 0x160]
  { uint32_t t=R32((uint32_t)(ecx+0x160u)); esp-=4; W32(esp,0x416e3bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x416e3b: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x416e40: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x416e42: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x416e44: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x416e46: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x416e47: call dword ptr [edx + 0x154]
  { uint32_t t=R32((uint32_t)(edx+0x154u)); esp-=4; W32(esp,0x416e4du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x416e4d: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x416e52: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x416e54: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x416e56: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x416e58: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x416e5a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x416e5b: call dword ptr [ecx + 0x14c]
  { uint32_t t=R32((uint32_t)(ecx+0x14cu)); esp-=4; W32(esp,0x416e61u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_00416e61:;
  // 0x416e61: call 0x41a4e0
  esp-=4; W32(esp,0x416e66u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041a4e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x416e66: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x416e6b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x416e6d: je 0x416e7f
  if ((fr==0)) goto L_00416e7f;
  // 0x416e6f: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x416e71: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x416e72: call dword ptr [edx + 8]
  { uint32_t t=R32((uint32_t)(edx+0x8u)); esp-=4; W32(esp,0x416e75u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x416e75: mov dword ptr [0x72c610], 0
  W32((uint32_t)(0x72c610u),0x0u);
L_00416e7f:;
  // 0x416e7f: mov eax, dword ptr [0x72c660]
  eax=(uint32_t)(R32((uint32_t)(0x72c660u)));
  // 0x416e84: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x416e86: je 0x416e8e
  if ((fr==0)) goto L_00416e8e;
  // 0x416e88: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x416e8a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x416e8b: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x416e8eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_00416e8e:;
  // 0x416e8e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x416e8f: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x416e91: mov ecx, 0x11
  ecx=(uint32_t)(0x11u);
  // 0x416e96: mov edi, 0x72c618
  edi=(uint32_t)(0x72c618u);
  // 0x416e9b: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x416e9d: mov ecx, 0x4f
  ecx=(uint32_t)(0x4fu);
  // 0x416ea2: mov edi, 0x72c660
  edi=(uint32_t)(0x72c660u);
  // 0x416ea7: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x416ea9: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x416eaa: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00416eb0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x416eb0: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x416eb5: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x416eb7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x416eb8: call dword ptr [ecx + 0xc]
  { uint32_t t=R32((uint32_t)(ecx+0xcu)); esp-=4; W32(esp,0x416ebbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x416ebb: cmp eax, 0x88760868
  { uint32_t a=eax, b=0x88760868u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x416ec0: je 0x416f1a
  if ((fa==fb)) goto L_00416f1a;
  // 0x416ec2: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x416ec7: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x416ec9: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x416ecb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x416ecc: call dword ptr [edx + 0x160]
  { uint32_t t=R32((uint32_t)(edx+0x160u)); esp-=4; W32(esp,0x416ed2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x416ed2: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x416ed7: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x416ed9: push 0x12
  { uint32_t v=0x12u; esp-=4; W32(esp,v); }
  // 0x416edb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x416edc: call dword ptr [ecx + 0x130]
  { uint32_t t=R32((uint32_t)(ecx+0x130u)); esp-=4; W32(esp,0x416ee2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x416ee2: call 0x416950
  esp-=4; W32(esp,0x416ee7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00416950(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x416ee7: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x416ee9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x416eea: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x416eeb: call dword ptr [edx + 0x38]
  { uint32_t t=R32((uint32_t)(edx+0x38u)); esp-=4; W32(esp,0x416eeeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x416eee: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x416ef0: jge 0x416f20
  if ((!((fr>>31)&1u))) goto L_00416f20;
  // 0x416ef2: call 0x416950
  esp-=4; W32(esp,0x416ef7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00416950(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x416ef7: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x416ef9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x416efa: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x416efb: call dword ptr [ecx + 0x38]
  { uint32_t t=R32((uint32_t)(ecx+0x38u)); esp-=4; W32(esp,0x416efeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x416efe: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x416f00: jge 0x416f20
  if ((!((fr>>31)&1u))) goto L_00416f20;
  // 0x416f02: mov al, byte ptr [0x72c65b]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x72c65bu)))&0xffu);
  // 0x416f07: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x416f09: jne 0x416f1a
  if ((fr!=0)) goto L_00416f1a;
  // 0x416f0b: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x416f0d: call dword ptr [0x68a14c]
  esp-=4; W32(esp,0x416f13u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_GetCurrentProcess(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x416f13: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x416f14: call dword ptr [0x68a188]
  esp-=4; W32(esp,0x416f1au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_SetPriorityClass(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00416f1a:;
  // 0x416f1a: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x416f1f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00416f20:;
  // 0x416f20: mov eax, 0x72c664
  eax=(uint32_t)(0x72c664u);
  // 0x416f25: call 0x416d60
  esp-=4; W32(esp,0x416f2au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00416d60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x416f2a: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x416f2f: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x416f31: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x416f33: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x416f38: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x416f3a: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x416f3c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x416f3e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x416f40: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x416f41: call dword ptr [edx + 0x90]
  { uint32_t t=R32((uint32_t)(edx+0x90u)); esp-=4; W32(esp,0x416f47u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x416f47: mov eax, dword ptr [esi + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x1cu)));
  // 0x416f4a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x416f4c: mov al, byte ptr [0x72c65b]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x72c65bu)))&0xffu);
  // 0x416f51: je 0x416f69
  if ((fr==0)) goto L_00416f69;
  // 0x416f53: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x416f55: jne 0x416f8f
  if ((fr!=0)) goto L_00416f8f;
  // 0x416f57: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x416f59: call dword ptr [0x68a14c]
  esp-=4; W32(esp,0x416f5fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_GetCurrentProcess(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x416f5f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x416f60: call dword ptr [0x68a188]
  esp-=4; W32(esp,0x416f66u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_SetPriorityClass(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x416f66: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x416f68: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00416f69:;
  // 0x416f69: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x416f6b: jne 0x416f7f
  if ((fr!=0)) goto L_00416f7f;
  // 0x416f6d: push 0x80
  { uint32_t v=0x80u; esp-=4; W32(esp,v); }
  // 0x416f72: call dword ptr [0x68a14c]
  esp-=4; W32(esp,0x416f78u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_GetCurrentProcess(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x416f78: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x416f79: call dword ptr [0x68a188]
  esp-=4; W32(esp,0x416f7fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_SetPriorityClass(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00416f7f:;
  // 0x416f7f: mov al, byte ptr [0x72c64f]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x72c64fu)))&0xffu);
  // 0x416f84: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x416f86: jne 0x416f8f
  if ((fr!=0)) goto L_00416f8f;
  // 0x416f88: mov byte ptr [0x72c65a], 2
  W8((uint32_t)(0x72c65au),0x2u);
L_00416f8f:;
  // 0x416f8f: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x416f91: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00416ff0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x416ff0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x416ff1: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x416ff3: mov al, byte ptr [0x72c654]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x72c654u)))&0xffu);
  // 0x416ff8: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x416ffa: jne 0x417008
  if ((fr!=0)) goto L_00417008;
  // 0x416ffc: mov byte ptr [0x72c654], 1
  W8((uint32_t)(0x72c654u),0x1u);
  // 0x417003: call 0x419f80
  esp-=4; W32(esp,0x417008u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00419f80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00417008:;
  // 0x417008: mov eax, dword ptr [0x72c648]
  eax=(uint32_t)(R32((uint32_t)(0x72c648u)));
  // 0x41700d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x41700f: jne 0x417029
  if ((fr!=0)) goto L_00417029;
  // 0x417011: call 0x416950
  esp-=4; W32(esp,0x417016u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00416950(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x417016: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x417018: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x417019: call dword ptr [ecx + 0x8c]
  { uint32_t t=R32((uint32_t)(ecx+0x8cu)); esp-=4; W32(esp,0x41701fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x41701f: mov dword ptr [0x72c648], 0x8876086c
  W32((uint32_t)(0x72c648u),0x8876086cu);
L_00417029:;
  // 0x417029: call 0x416eb0
  esp-=4; W32(esp,0x41702eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00416eb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41702e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x417030: je 0x417056
  if ((fr==0)) goto L_00417056;
  // 0x417032: mov dword ptr [esi + 0x2c], 0
  W32((uint32_t)(esi+0x2cu),0x0u);
  // 0x417039: call 0x416eb0
  esp-=4; W32(esp,0x41703eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00416eb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41703e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x417040: je 0x417056
  if ((fr==0)) goto L_00417056;
  // 0x417042: mov dword ptr [esi + 0x2c], 0x7fffffff
  W32((uint32_t)(esi+0x2cu),0x7fffffffu);
  // 0x417049: call 0x416eb0
  esp-=4; W32(esp,0x41704eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00416eb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41704e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x417050: je 0x417056
  if ((fr==0)) goto L_00417056;
  // 0x417052: xor al, al
  { uint32_t r=(eax&0xffu)^(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x417054: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x417055: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00417056:;
  // 0x417056: mov eax, dword ptr [esi + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x1cu)));
  // 0x417059: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x41705b: jne 0x417065
  if ((fr!=0)) goto L_00417065;
  // 0x41705d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41705f: call dword ptr [0x68a34c]
  esp-=4; W32(esp,0x417065u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_USER32_SetCursor(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00417065:;
  // 0x417065: mov al, byte ptr [0x72c654]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x72c654u)))&0xffu);
  // 0x41706a: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x41706c: je 0x41707a
  if ((fr==0)) goto L_0041707a;
  // 0x41706e: call 0x419fc0
  esp-=4; W32(esp,0x417073u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00419fc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x417073: mov byte ptr [0x72c654], 0
  W8((uint32_t)(0x72c654u),0x0u);
L_0041707a:;
  // 0x41707a: mov eax, dword ptr [0x72c648]
  eax=(uint32_t)(R32((uint32_t)(0x72c648u)));
  // 0x41707f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x417081: je 0x417096
  if ((fr==0)) goto L_00417096;
  // 0x417083: call 0x416950
  esp-=4; W32(esp,0x417088u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00416950(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x417088: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41708a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41708b: call dword ptr [edx + 0x88]
  { uint32_t t=R32((uint32_t)(edx+0x88u)); esp-=4; W32(esp,0x417091u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x417091: mov dword ptr [0x72c648], eax
  W32((uint32_t)(0x72c648u),eax);
L_00417096:;
  // 0x417096: mov al, 1
  eax=(eax&0xffffff00u)|((uint32_t)(0x1u)&0xffu);
  // 0x417098: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x417099: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004170e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4170e0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4170e1: mov ebp, dword ptr [esp + 8]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4170e5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4170e6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4170e7: mov edi, dword ptr [0x68a350]
  edi=(uint32_t)(R32((uint32_t)(0x68a350u)));
  // 0x4170ed: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4170ef: call edi
  { uint32_t t=edi; esp-=4; W32(esp,0x4170f1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4170f1: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4170f3: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4170f5: call edi
  { uint32_t t=edi; esp-=4; W32(esp,0x4170f7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4170f7: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4170fb: cmp edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4170fd: mov edi, dword ptr [ebx]
  edi=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4170ff: mov ecx, dword ptr [ebp]
  ecx=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x417102: mov dword ptr [esp + 0x10], edi
  W32((uint32_t)(esp+0x10u),edi);
  // 0x417106: jge 0x41711d
  if (((int32_t)fa>=(int32_t)fb)) goto L_0041711d;
  // 0x417108: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x41710a: jle 0x41711d
  if (((fr==0||((fr>>31)&1u)))) goto L_0041711d;
  // 0x41710c: lea edi, [ecx + edx]
  edi=(uint32_t)((uint32_t)(ecx+edx));
  // 0x41710f: cmp edi, esi
  { uint32_t a=edi, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x417111: mov edi, dword ptr [esp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x417115: jle 0x41711f
  if (((int32_t)fa<=(int32_t)fb)) goto L_0041711f;
  // 0x417117: sub esi, edx
  { uint32_t a=esi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x417119: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x41711b: jmp 0x41711f
  goto L_0041711f;
L_0041711d:;
  // 0x41711d: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_0041711f:;
  // 0x41711f: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x417123: cmp edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x417125: jge 0x41713d
  if (((int32_t)fa>=(int32_t)fb)) goto L_0041713d;
  // 0x417127: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x417129: jle 0x41713d
  if (((fr==0||((fr>>31)&1u)))) goto L_0041713d;
  // 0x41712b: lea esi, [edi + edx]
  esi=(uint32_t)((uint32_t)(edi+edx));
  // 0x41712e: cmp esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x417130: mov dword ptr [ebp], ecx
  W32((uint32_t)(ebp),ecx);
  // 0x417133: jle 0x417148
  if (((int32_t)fa<=(int32_t)fb)) goto L_00417148;
  // 0x417135: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x417136: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x417138: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x417139: mov dword ptr [ebx], eax
  W32((uint32_t)(ebx),eax);
  // 0x41713b: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x41713c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0041713d:;
  // 0x41713d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x41713e: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x417140: mov dword ptr [ebp], ecx
  W32((uint32_t)(ebp),ecx);
  // 0x417143: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x417144: mov dword ptr [ebx], eax
  W32((uint32_t)(ebx),eax);
  // 0x417146: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x417147: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00417148:;
  // 0x417148: mov dword ptr [ebx], edi
  W32((uint32_t)(ebx),edi);
  // 0x41714a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x41714b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x41714c: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x41714d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00417180(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x417180: mov al, byte ptr [0x72c653]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x72c653u)))&0xffu);
  // 0x417185: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x417187: jne 0x417190
  if ((fr!=0)) goto L_00417190;
  // 0x417189: mov byte ptr [0x72c655], 1
  W8((uint32_t)(0x72c655u),0x1u);
L_00417190:;
  // 0x417190: mov eax, dword ptr [0x72c778]
  eax=(uint32_t)(R32((uint32_t)(0x72c778u)));
  // 0x417195: push 0x401
  { uint32_t v=0x401u; esp-=4; W32(esp,v); }
  // 0x41719a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41719c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41719e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41719f: call dword ptr [0x68a354]
  esp-=4; W32(esp,0x4171a5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_USER32_RedrawWindow(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4171a5: mov al, byte ptr [0x72c653]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x72c653u)))&0xffu);
  // 0x4171aa: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4171ac: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4171ae: sete cl
  ecx=(ecx&0xffffff00u)|((uint32_t)(((fr==0)?1u:0u))&0xffu);
  // 0x4171b1: mov byte ptr [0x72c64f], al
  W8((uint32_t)(0x72c64fu),(eax&0xffu));
  // 0x4171b6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4171b7: call 0x41a000
  esp-=4; W32(esp,0x4171bcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041a000(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4171bc: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4171bd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00417367(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x417367: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004173f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4173f0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4173f4: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4173f7: mov dl, byte ptr [ecx + 0x11]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x11u)))&0xffu);
  // 0x4173fa: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4173fc: jne 0x41740c
  if ((fr!=0)) goto L_0041740c;
  // 0x4173fe: mov edi, edi
  edi=(uint32_t)(edi);
L_00417400:;
  // 0x417400: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x417402: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x417405: mov dl, byte ptr [ecx + 0x11]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x11u)))&0xffu);
  // 0x417408: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x41740a: je 0x417400
  if ((fr==0)) goto L_00417400;
L_0041740c:;
  // 0x41740c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00417450(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x417450: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x417454: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x417456: mov dl, byte ptr [ecx + 0x11]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x11u)))&0xffu);
  // 0x417459: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x41745b: jne 0x41746b
  if ((fr!=0)) goto L_0041746b;
  // 0x41745d: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_00417460:;
  // 0x417460: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x417462: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x417464: mov dl, byte ptr [ecx + 0x11]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x11u)))&0xffu);
  // 0x417467: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x417469: je 0x417460
  if ((fr==0)) goto L_00417460;
L_0041746b:;
  // 0x41746b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00417480(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x417480: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x417482: mov dl, byte ptr [eax + 0x11]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x11u)))&0xffu);
  // 0x417485: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x417487: jne 0x4174d6
  if ((fr!=0)) goto L_004174d6;
  // 0x417489: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x41748c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x41748d: mov bl, byte ptr [edx + 0x11]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edx+0x11u)))&0xffu);
  // 0x417490: test bl, bl
  { uint32_t r=(ebx&0xffu)&(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x417492: jne 0x4174af
  if ((fr!=0)) goto L_004174af;
  // 0x417494: mov eax, dword ptr [edx]
  eax=(uint32_t)(R32((uint32_t)(edx)));
  // 0x417496: mov bl, byte ptr [eax + 0x11]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x11u)))&0xffu);
  // 0x417499: test bl, bl
  { uint32_t r=(ebx&0xffu)&(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x41749b: jne 0x4174ab
  if ((fr!=0)) goto L_004174ab;
  // 0x41749d: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_004174a0:;
  // 0x4174a0: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x4174a2: mov eax, dword ptr [edx]
  eax=(uint32_t)(R32((uint32_t)(edx)));
  // 0x4174a4: mov bl, byte ptr [eax + 0x11]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x11u)))&0xffu);
  // 0x4174a7: test bl, bl
  { uint32_t r=(ebx&0xffu)&(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4174a9: je 0x4174a0
  if ((fr==0)) goto L_004174a0;
L_004174ab:;
  // 0x4174ab: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x4174ad: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4174ae: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004174af:;
  // 0x4174af: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4174b2: mov dl, byte ptr [eax + 0x11]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x11u)))&0xffu);
  // 0x4174b5: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4174b7: jne 0x4174d3
  if ((fr!=0)) goto L_004174d3;
  // 0x4174b9: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_004174c0:;
  // 0x4174c0: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4174c2: cmp edx, dword ptr [eax + 8]
  { uint32_t a=edx, b=R32((uint32_t)(eax+0x8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4174c5: jne 0x4174d3
  if ((fa!=fb)) goto L_004174d3;
  // 0x4174c7: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x4174c9: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4174cc: mov dl, byte ptr [eax + 0x11]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x11u)))&0xffu);
  // 0x4174cf: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4174d1: je 0x4174c0
  if ((fr==0)) goto L_004174c0;
L_004174d3:;
  // 0x4174d3: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x4174d5: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_004174d6:;
  // 0x4174d6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0041776f(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x41776f: and al, 0
  { uint32_t r=(eax&0xffu)&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x417771: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x417774: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004177d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4177d0: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4177d4: mov eax, dword ptr [edx + 8]
  eax=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x4177d7: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4177d8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4177d9: mov esi, dword ptr [eax]
  esi=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4177db: mov dword ptr [edx + 8], esi
  W32((uint32_t)(edx+0x8u),esi);
  // 0x4177de: mov esi, dword ptr [eax]
  esi=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4177e0: mov bl, byte ptr [esi + 0x11]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x11u)))&0xffu);
  // 0x4177e3: test bl, bl
  { uint32_t r=(ebx&0xffu)&(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4177e5: jne 0x4177ea
  if ((fr!=0)) goto L_004177ea;
  // 0x4177e7: mov dword ptr [esi + 4], edx
  W32((uint32_t)(esi+0x4u),edx);
L_004177ea:;
  // 0x4177ea: mov esi, dword ptr [edx + 4]
  esi=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x4177ed: mov dword ptr [eax + 4], esi
  W32((uint32_t)(eax+0x4u),esi);
  // 0x4177f0: mov ecx, dword ptr [ecx + 4]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x4177f3: cmp edx, dword ptr [ecx + 4]
  { uint32_t a=edx, b=R32((uint32_t)(ecx+0x4u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4177f6: jne 0x417805
  if ((fa!=fb)) goto L_00417805;
  // 0x4177f8: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x4177fb: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4177fc: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x4177fe: mov dword ptr [edx + 4], eax
  W32((uint32_t)(edx+0x4u),eax);
  // 0x417801: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x417802: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00417805:;
  // 0x417805: mov ecx, dword ptr [edx + 4]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x417808: cmp edx, dword ptr [ecx]
  { uint32_t a=edx, b=R32((uint32_t)(ecx)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x41780a: jne 0x417818
  if ((fa!=fb)) goto L_00417818;
  // 0x41780c: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x41780e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x41780f: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x417811: mov dword ptr [edx + 4], eax
  W32((uint32_t)(edx+0x4u),eax);
  // 0x417814: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x417815: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00417818:;
  // 0x417818: mov dword ptr [ecx + 8], eax
  W32((uint32_t)(ecx+0x8u),eax);
  // 0x41781b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x41781c: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x41781e: mov dword ptr [edx + 4], eax
  W32((uint32_t)(edx+0x4u),eax);
  // 0x417821: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x417822: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00417830(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x417830: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x417834: mov eax, dword ptr [edx]
  eax=(uint32_t)(R32((uint32_t)(edx)));
  // 0x417836: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x417837: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x417838: mov esi, dword ptr [eax + 8]
  esi=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x41783b: mov dword ptr [edx], esi
  W32((uint32_t)(edx),esi);
  // 0x41783d: mov esi, dword ptr [eax + 8]
  esi=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x417840: mov bl, byte ptr [esi + 0x11]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x11u)))&0xffu);
  // 0x417843: test bl, bl
  { uint32_t r=(ebx&0xffu)&(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x417845: jne 0x41784a
  if ((fr!=0)) goto L_0041784a;
  // 0x417847: mov dword ptr [esi + 4], edx
  W32((uint32_t)(esi+0x4u),edx);
L_0041784a:;
  // 0x41784a: mov esi, dword ptr [edx + 4]
  esi=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x41784d: mov dword ptr [eax + 4], esi
  W32((uint32_t)(eax+0x4u),esi);
  // 0x417850: mov ecx, dword ptr [ecx + 4]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x417853: cmp edx, dword ptr [ecx + 4]
  { uint32_t a=edx, b=R32((uint32_t)(ecx+0x4u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x417856: jne 0x417866
  if ((fa!=fb)) goto L_00417866;
  // 0x417858: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x41785b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x41785c: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x41785f: mov dword ptr [edx + 4], eax
  W32((uint32_t)(edx+0x4u),eax);
  // 0x417862: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x417863: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00417866:;
  // 0x417866: mov ecx, dword ptr [edx + 4]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x417869: cmp edx, dword ptr [ecx + 8]
  { uint32_t a=edx, b=R32((uint32_t)(ecx+0x8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x41786c: jne 0x41787c
  if ((fa!=fb)) goto L_0041787c;
  // 0x41786e: mov dword ptr [ecx + 8], eax
  W32((uint32_t)(ecx+0x8u),eax);
  // 0x417871: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x417872: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x417875: mov dword ptr [edx + 4], eax
  W32((uint32_t)(edx+0x4u),eax);
  // 0x417878: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x417879: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0041787c:;
  // 0x41787c: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x41787e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x41787f: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x417882: mov dword ptr [edx + 4], eax
  W32((uint32_t)(edx+0x4u),eax);
  // 0x417885: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x417886: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0041786f(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x41786f: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x417870: or byte ptr [esi - 0x77], bl
  { uint32_t r=R8((uint32_t)(esi+0xffffff89u))|(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(esi+0xffffff89u),r); }
  // 0x417873: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x417874: or byte ptr [ecx - 0x3da4fbbe], cl
  { uint32_t r=R8((uint32_t)(ecx+0xc25b0442u))|(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ecx+0xc25b0442u),r); }
  // 0x41787a: add al, 0
  { uint32_t a=(eax&0xffu), b=0x0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x41787c: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x41787e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x41787f: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x417882: mov dword ptr [edx + 4], eax
  W32((uint32_t)(edx+0x4u),eax);
  // 0x417885: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x417886: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004178a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4178a0: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4178a2: mov dl, byte ptr [eax + 0x11]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x11u)))&0xffu);
  // 0x4178a5: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4178a7: je 0x4178af
  if ((fr==0)) goto L_004178af;
  // 0x4178a9: mov eax, dword ptr [eax + 8]
  eax=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4178ac: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x4178ae: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004178af:;
  // 0x4178af: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4178b1: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4178b2: mov bl, byte ptr [edx + 0x11]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edx+0x11u)))&0xffu);
  // 0x4178b5: test bl, bl
  { uint32_t r=(ebx&0xffu)&(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4178b7: jne 0x4178d3
  if ((fr!=0)) goto L_004178d3;
  // 0x4178b9: mov eax, dword ptr [edx + 8]
  eax=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x4178bc: mov bl, byte ptr [eax + 0x11]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x11u)))&0xffu);
  // 0x4178bf: test bl, bl
  { uint32_t r=(ebx&0xffu)&(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4178c1: jne 0x4178cf
  if ((fr!=0)) goto L_004178cf;
L_004178c3:;
  // 0x4178c3: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x4178c5: mov eax, dword ptr [edx + 8]
  eax=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x4178c8: mov bl, byte ptr [eax + 0x11]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x11u)))&0xffu);
  // 0x4178cb: test bl, bl
  { uint32_t r=(ebx&0xffu)&(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4178cd: je 0x4178c3
  if ((fr==0)) goto L_004178c3;
L_004178cf:;
  // 0x4178cf: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x4178d1: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4178d2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004178d3:;
  // 0x4178d3: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4178d6: mov dl, byte ptr [eax + 0x11]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x11u)))&0xffu);
  // 0x4178d9: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4178db: jne 0x4178fb
  if ((fr!=0)) goto L_004178fb;
  // 0x4178dd: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_004178e0:;
  // 0x4178e0: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4178e2: cmp edx, dword ptr [eax]
  { uint32_t a=edx, b=R32((uint32_t)(eax)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4178e4: jne 0x4178f2
  if ((fa!=fb)) goto L_004178f2;
  // 0x4178e6: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x4178e8: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4178eb: mov dl, byte ptr [eax + 0x11]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x11u)))&0xffu);
  // 0x4178ee: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4178f0: je 0x4178e0
  if ((fr==0)) goto L_004178e0;
L_004178f2:;
  // 0x4178f2: mov dl, byte ptr [eax + 0x11]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x11u)))&0xffu);
  // 0x4178f5: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4178f7: jne 0x4178fb
  if ((fr!=0)) goto L_004178fb;
  // 0x4178f9: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
L_004178fb:;
  // 0x4178fb: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4178fc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00417940(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x417940: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x417941: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x417943: call 0x417480
  esp-=4; W32(esp,0x417948u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00417480(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x417948: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x41794a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x41794b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00417980(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x417980: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x417984: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x417988: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x41798a: je 0x41799d
  if ((fa==fb)) goto L_0041799d;
  // 0x41798c: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x417990: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
L_00417991:;
  // 0x417991: mov esi, dword ptr [edx]
  esi=(uint32_t)(R32((uint32_t)(edx)));
  // 0x417993: mov dword ptr [eax], esi
  W32((uint32_t)(eax),esi);
  // 0x417995: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x417998: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x41799a: jne 0x417991
  if ((fa!=fb)) goto L_00417991;
  // 0x41799c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_0041799d:;
  // 0x41799d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00417a80(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x417a80: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x417a81: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x417a83: call 0x4178a0
  esp-=4; W32(esp,0x417a88u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004178a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x417a88: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x417a8a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x417a8b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00417a90(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x417a90: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x417a92: call 0x662062
  esp-=4; W32(esp,0x417a97u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x417a97: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x417a9a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x417a9c: je 0x417ac6
  if ((fr==0)) goto L_00417ac6;
  // 0x417a9e: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x417aa2: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x417aa6: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x417aa8: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x417aac: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x417aaf: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x417ab3: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x417ab6: mov ecx, dword ptr [edx]
  ecx=(uint32_t)(R32((uint32_t)(edx)));
  // 0x417ab8: mov dl, byte ptr [esp + 0x14]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x14u)))&0xffu);
  // 0x417abc: mov dword ptr [eax + 0xc], ecx
  W32((uint32_t)(eax+0xcu),ecx);
  // 0x417abf: mov byte ptr [eax + 0x10], dl
  W8((uint32_t)(eax+0x10u),(edx&0xffu));
  // 0x417ac2: mov byte ptr [eax + 0x11], 0
  W8((uint32_t)(eax+0x11u),0x0u);
L_00417ac6:;
  // 0x417ac6: ret 0x14
  esp+=24u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00417b00(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x417b00: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x417b01: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x417b02: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x417b03: mov edi, dword ptr [esp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x417b07: mov al, byte ptr [edi + 0x11]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+0x11u)))&0xffu);
  // 0x417b0a: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x417b0c: mov ebx, ecx
  ebx=(uint32_t)(ecx);
  // 0x417b0e: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x417b10: jne 0x417b31
  if ((fr!=0)) goto L_00417b31;
L_00417b12:;
  // 0x417b12: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x417b15: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x417b16: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x417b18: call 0x417b00
  esp-=4; W32(esp,0x417b1du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00417b00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x417b1d: mov esi, dword ptr [esi]
  esi=(uint32_t)(R32((uint32_t)(esi)));
  // 0x417b1f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x417b20: call 0x66205d
  esp-=4; W32(esp,0x417b25u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x417b25: mov al, byte ptr [esi + 0x11]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x11u)))&0xffu);
  // 0x417b28: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x417b2b: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x417b2d: mov edi, esi
  edi=(uint32_t)(esi);
  // 0x417b2f: je 0x417b12
  if ((fr==0)) goto L_00417b12;
L_00417b31:;
  // 0x417b31: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x417b32: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x417b33: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x417b34: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00417b60(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x417b60: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x417b64: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x417b68: cmp edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x417b6a: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x417b6e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x417b6f: je 0x417b80
  if ((fa==fb)) goto L_00417b80;
L_00417b71:;
  // 0x417b71: mov esi, dword ptr [eax - 4]
  esi=(uint32_t)(R32((uint32_t)(eax+0xfffffffcu)));
  // 0x417b74: sub eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x417b77: sub ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x417b7a: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x417b7c: mov dword ptr [ecx], esi
  W32((uint32_t)(ecx),esi);
  // 0x417b7e: jne 0x417b71
  if ((fa!=fb)) goto L_00417b71;
L_00417b80:;
  // 0x417b80: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x417b84: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x417b86: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x417b87: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00417bc0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x417bc0: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x417bc4: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x417bc8: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x417bca: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x417bce: je 0x417be4
  if ((fa==fb)) goto L_00417be4;
  // 0x417bd0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
L_00417bd1:;
  // 0x417bd1: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x417bd3: je 0x417bd9
  if ((fr==0)) goto L_00417bd9;
  // 0x417bd5: mov esi, dword ptr [ecx]
  esi=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x417bd7: mov dword ptr [eax], esi
  W32((uint32_t)(eax),esi);
L_00417bd9:;
  // 0x417bd9: add ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x417bdc: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x417bdf: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x417be1: jne 0x417bd1
  if ((fa!=fb)) goto L_00417bd1;
  // 0x417be3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_00417be4:;
  // 0x417be4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00417bf0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x417bf0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x417bf1: mov ecx, dword ptr [ecx + 4]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x417bf4: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x417bf7: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x417bf8: mov bl, byte ptr [eax + 0x11]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x11u)))&0xffu);
  // 0x417bfb: test bl, bl
  { uint32_t r=(ebx&0xffu)&(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x417bfd: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x417bfe: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x417bff: mov edi, dword ptr [esp + 0x18]
  edi=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x417c03: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x417c05: jne 0x417c25
  if ((fr!=0)) goto L_00417c25;
  // 0x417c07: mov esi, dword ptr [edi]
  esi=(uint32_t)(R32((uint32_t)(edi)));
  // 0x417c09: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_00417c10:;
  // 0x417c10: cmp dword ptr [eax + 0xc], esi
  { uint32_t a=R32((uint32_t)(eax+0xcu)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x417c13: jge 0x417c1a
  if (((int32_t)fa>=(int32_t)fb)) goto L_00417c1a;
  // 0x417c15: mov eax, dword ptr [eax + 8]
  eax=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x417c18: jmp 0x417c1e
  goto L_00417c1e;
L_00417c1a:;
  // 0x417c1a: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x417c1c: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
L_00417c1e:;
  // 0x417c1e: mov bl, byte ptr [eax + 0x11]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x11u)))&0xffu);
  // 0x417c21: test bl, bl
  { uint32_t r=(ebx&0xffu)&(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x417c23: je 0x417c10
  if ((fr==0)) goto L_00417c10;
L_00417c25:;
  // 0x417c25: cmp edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x417c27: mov dword ptr [esp + 0x18], edx
  W32((uint32_t)(esp+0x18u),edx);
  // 0x417c2b: je 0x417c47
  if ((fa==fb)) goto L_00417c47;
  // 0x417c2d: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x417c2f: cmp eax, dword ptr [edx + 0xc]
  { uint32_t a=eax, b=R32((uint32_t)(edx+0xcu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x417c32: jl 0x417c47
  if (((int32_t)fa<(int32_t)fb)) goto L_00417c47;
  // 0x417c34: lea eax, [esp + 0x18]
  eax=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x417c38: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x417c3a: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x417c3e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x417c3f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x417c40: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x417c42: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x417c43: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x417c44: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00417c47:;
  // 0x417c47: lea eax, [esp + 0xc]
  eax=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x417c4b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x417c4c: mov dword ptr [esp + 8], ecx
  W32((uint32_t)(esp+0x8u),ecx);
  // 0x417c50: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x417c52: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x417c56: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x417c57: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x417c59: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x417c5a: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x417c5b: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00417c70(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x417c70: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x417c71: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x417c73: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x417c76: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x417c79: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x417c7a: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x417c7c: call 0x417b00
  esp-=4; W32(esp,0x417c81u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00417b00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x417c81: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x417c84: mov dword ptr [eax + 4], eax
  W32((uint32_t)(eax+0x4u),eax);
  // 0x417c87: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x417c8a: mov dword ptr [esi + 8], 0
  W32((uint32_t)(esi+0x8u),0x0u);
  // 0x417c91: mov dword ptr [eax], eax
  W32((uint32_t)(eax),eax);
  // 0x417c93: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x417c96: mov dword ptr [esi + 8], esi
  W32((uint32_t)(esi+0x8u),esi);
  // 0x417c99: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x417c9a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00417ca0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x417ca0: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x417ca2: call 0x662062
  esp-=4; W32(esp,0x417ca7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x417ca7: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x417caa: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x417cac: je 0x417cb4
  if ((fr==0)) goto L_00417cb4;
  // 0x417cae: mov dword ptr [eax], 0
  W32((uint32_t)(eax),0x0u);
L_00417cb4:;
  // 0x417cb4: lea ecx, [eax + 4]
  ecx=(uint32_t)((uint32_t)(eax+0x4u));
  // 0x417cb7: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x417cb9: je 0x417cc1
  if ((fr==0)) goto L_00417cc1;
  // 0x417cbb: mov dword ptr [ecx], 0
  W32((uint32_t)(ecx),0x0u);
L_00417cc1:;
  // 0x417cc1: lea ecx, [eax + 8]
  ecx=(uint32_t)((uint32_t)(eax+0x8u));
  // 0x417cc4: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x417cc6: je 0x417cce
  if ((fr==0)) goto L_00417cce;
  // 0x417cc8: mov dword ptr [ecx], 0
  W32((uint32_t)(ecx),0x0u);
L_00417cce:;
  // 0x417cce: mov byte ptr [eax + 0x10], 1
  W8((uint32_t)(eax+0x10u),0x1u);
  // 0x417cd2: mov byte ptr [eax + 0x11], 0
  W8((uint32_t)(eax+0x11u),0x0u);
  // 0x417cd6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00417cf0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x417cf0: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x417cf4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x417cf6: jbe 0x417d12
  if ((fr==0)) goto L_00417d12;
  // 0x417cf8: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x417cfc: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x417cfe: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x417d02: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
L_00417d03:;
  // 0x417d03: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x417d05: je 0x417d0b
  if ((fr==0)) goto L_00417d0b;
  // 0x417d07: mov esi, dword ptr [edx]
  esi=(uint32_t)(R32((uint32_t)(edx)));
  // 0x417d09: mov dword ptr [eax], esi
  W32((uint32_t)(eax),esi);
L_00417d0b:;
  // 0x417d0b: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x417d0e: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x417d0f: jne 0x417d03
  if (!zf) goto L_00417d03;
  // 0x417d11: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_00417d12:;
  // 0x417d12: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00417d60(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x417d60: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x417d61: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x417d63: call 0x417ca0
  esp-=4; W32(esp,0x417d68u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00417ca0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x417d68: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x417d6b: mov byte ptr [eax + 0x11], 1
  W8((uint32_t)(eax+0x11u),0x1u);
  // 0x417d6f: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x417d72: mov dword ptr [eax + 4], eax
  W32((uint32_t)(eax+0x4u),eax);
  // 0x417d75: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x417d78: mov dword ptr [eax], eax
  W32((uint32_t)(eax),eax);
  // 0x417d7a: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x417d7d: mov dword ptr [eax + 8], eax
  W32((uint32_t)(eax+0x8u),eax);
  // 0x417d80: mov dword ptr [esi + 8], 0
  W32((uint32_t)(esi+0x8u),0x0u);
  // 0x417d87: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x417d88: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00417dc0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x417dc0: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x417dc4: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x417dc8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x417dc9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x417dca: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x417dce: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x417dcf: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x417dd0: mov eax, esp
  eax=(uint32_t)(esp);
  // 0x417dd2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x417dd3: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x417dd7: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x417dd9: mov eax, esp
  eax=(uint32_t)(esp);
  // 0x417ddb: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x417ddd: call 0x417bc0
  esp-=4; W32(esp,0x417de2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00417bc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x417de2: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x417de5: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00417df0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x417df0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x417df1: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x417df3: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x417df6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x417df8: je 0x417e03
  if ((fr==0)) goto L_00417e03;
  // 0x417dfa: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x417dfb: call 0x66205d
  esp-=4; W32(esp,0x417e00u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x417e00: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00417e03:;
  // 0x417e03: mov dword ptr [esi + 4], 0
  W32((uint32_t)(esi+0x4u),0x0u);
  // 0x417e0a: mov dword ptr [esi + 8], 0
  W32((uint32_t)(esi+0x8u),0x0u);
  // 0x417e11: mov dword ptr [esi + 0xc], 0
  W32((uint32_t)(esi+0xcu),0x0u);
  // 0x417e18: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x417e19: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00417e20(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x417e20: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x417e24: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x417e25: mov esi, dword ptr [esp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x417e29: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x417e2a: mov edi, dword ptr [esp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x417e2e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x417e2f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x417e30: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x417e34: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x417e35: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x417e36: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x417e37: call 0x417cf0
  esp-=4; W32(esp,0x417e3cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00417cf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x417e3c: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x417e3f: lea eax, [edi + esi*4]
  eax=(uint32_t)((uint32_t)(edi+esi*4u));
  // 0x417e42: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x417e43: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x417e44: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00417e90(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x417e90: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x417e91: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x417e93: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x417e96: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x417e98: je 0x417ea3
  if ((fr==0)) goto L_00417ea3;
  // 0x417e9a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x417e9b: call 0x66205d
  esp-=4; W32(esp,0x417ea0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x417ea0: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00417ea3:;
  // 0x417ea3: mov dword ptr [esi + 4], 0
  W32((uint32_t)(esi+0x4u),0x0u);
  // 0x417eaa: mov dword ptr [esi + 8], 0
  W32((uint32_t)(esi+0x8u),0x0u);
  // 0x417eb1: mov dword ptr [esi + 0xc], 0
  W32((uint32_t)(esi+0xcu),0x0u);
  // 0x417eb8: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x417eb9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00417ee0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x417ee0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x417ee1: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x417ee3: call 0x417f00
  esp-=4; W32(esp,0x417ee8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00417f00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x417ee8: test byte ptr [esp + 8], 1
  { uint32_t r=R8((uint32_t)(esp+0x8u))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x417eed: je 0x417ef8
  if ((fr==0)) goto L_00417ef8;
  // 0x417eef: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x417ef0: call 0x66205d
  esp-=4; W32(esp,0x417ef5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x417ef5: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00417ef8:;
  // 0x417ef8: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x417efa: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x417efb: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00417f00(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x417f00: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x417f01: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x417f03: mov dword ptr [esi], 0x6aa258
  W32((uint32_t)(esi),0x6aa258u);
  // 0x417f09: cmp dword ptr [esi + 0x24], 0x10
  { uint32_t a=R32((uint32_t)(esi+0x24u)), b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x417f0d: jb 0x417f1b
  if ((fa<fb)) goto L_00417f1b;
  // 0x417f0f: mov eax, dword ptr [esi + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esi+0x10u)));
  // 0x417f12: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x417f13: call 0x66205d
  esp-=4; W32(esp,0x417f18u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x417f18: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00417f1b:;
  // 0x417f1b: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x417f1d: mov dword ptr [esi + 0x24], 0xf
  W32((uint32_t)(esi+0x24u),0xfu);
  // 0x417f24: mov dword ptr [esi + 0x20], eax
  W32((uint32_t)(esi+0x20u),eax);
  // 0x417f27: mov byte ptr [esi + 0x10], al
  W8((uint32_t)(esi+0x10u),(eax&0xffu));
  // 0x417f2a: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x417f2c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x417f2d: jmp 0x6625be
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006625be(c); return;
}

void F_00417f40(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x417f40: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x417f41: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x417f42: mov edi, dword ptr [0x72c640]
  edi=(uint32_t)(R32((uint32_t)(0x72c640u)));
  // 0x417f48: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x417f4b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x417f4d: lea esi, [edi + 4]
  esi=(uint32_t)((uint32_t)(edi+0x4u));
  // 0x417f50: je 0x417f5b
  if ((fr==0)) goto L_00417f5b;
  // 0x417f52: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x417f53: call 0x66205d
  esp-=4; W32(esp,0x417f58u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x417f58: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00417f5b:;
  // 0x417f5b: mov dword ptr [edi + 8], 0
  W32((uint32_t)(edi+0x8u),0x0u);
  // 0x417f62: mov dword ptr [edi + 0xc], 0
  W32((uint32_t)(edi+0xcu),0x0u);
  // 0x417f69: mov dword ptr [esi], 0
  W32((uint32_t)(esi),0x0u);
  // 0x417f6f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x417f70: mov byte ptr [0x72c657], 1
  W8((uint32_t)(0x72c657u),0x1u);
  // 0x417f77: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x417f78: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00417fc0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x417fc0: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x417fc2: push 0x688fd8
  { uint32_t v=0x688fd8u; esp-=4; W32(esp,v); }
  // 0x417fc7: mov eax, dword ptr fs:[0]
  eax=(uint32_t)(R32((c->fs_base+(uint32_t)(0x0u))));
  // 0x417fcd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x417fce: mov dword ptr fs:[0], esp
  W32((c->fs_base+(uint32_t)(0x0u)),esp);
  // 0x417fd5: sub esp, 0x44
  { uint32_t a=esp, b=0x44u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x417fd8: mov eax, 0x68e978
  eax=(uint32_t)(0x68e978u);
  // 0x417fdd: mov dword ptr [esp + 0x18], 0xf
  W32((uint32_t)(esp+0x18u),0xfu);
  // 0x417fe5: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
  // 0x417fed: mov byte ptr [esp + 4], 0
  W8((uint32_t)(esp+0x4u),0x0u);
  // 0x417ff2: lea edx, [eax + 1]
  edx=(uint32_t)((uint32_t)(eax+0x1u));
L_00417ff5:;
  // 0x417ff5: mov cl, byte ptr [eax]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x417ff7: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x417ff8: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x417ffa: jne 0x417ff5
  if ((fr!=0)) goto L_00417ff5;
  // 0x417ffc: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x417ffe: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x417fff: push 0x68e978
  { uint32_t v=0x68e978u; esp-=4; W32(esp,v); }
  // 0x418004: lea ecx, [esp + 8]
  ecx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x418008: call 0x401a70
  esp-=4; W32(esp,0x41800du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00401a70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41800d: lea eax, [esp]
  eax=(uint32_t)((uint32_t)(esp));
  // 0x418011: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x418012: lea ecx, [esp + 0x20]
  ecx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x418016: mov dword ptr [esp + 0x50], 0
  W32((uint32_t)(esp+0x50u),0x0u);
  // 0x41801e: call 0x401b70
  esp-=4; W32(esp,0x418023u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00401b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x418023: push 0x6ad944
  { uint32_t v=0x6ad944u; esp-=4; W32(esp,v); }
  // 0x418028: lea ecx, [esp + 0x20]
  ecx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x41802c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x41802d: mov dword ptr [esp + 0x24], 0x6aa270
  W32((uint32_t)(esp+0x24u),0x6aa270u);
  // 0x418035: call 0x662070
  esp-=4; W32(esp,0x41803au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662070(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41803a: int3 
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x41803au, "int3");
}

void F_00418040(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x418040: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x418044: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x418045: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x418046: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x418048: call 0x401d40
  esp-=4; W32(esp,0x41804du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00401d40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41804d: mov dword ptr [esi], 0x6aa270
  W32((uint32_t)(esi),0x6aa270u);
  // 0x418053: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x418055: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x418056: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00418060(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x418060: mov eax, dword ptr fs:[0]
  eax=(uint32_t)(R32((c->fs_base+(uint32_t)(0x0u))));
  // 0x418066: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x418068: push 0x688ff8
  { uint32_t v=0x688ff8u; esp-=4; W32(esp,v); }
  // 0x41806d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41806e: mov dword ptr fs:[0], esp
  W32((c->fs_base+(uint32_t)(0x0u)),esp);
  // 0x418075: sub esp, 0x44
  { uint32_t a=esp, b=0x44u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x418078: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x418079: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x41807a: mov edi, ecx
  edi=(uint32_t)(ecx);
  // 0x41807c: cmp dword ptr [edi + 8], 0x3ffffffe
  { uint32_t a=R32((uint32_t)(edi+0x8u)), b=0x3ffffffeu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x418083: jb 0x4180e1
  if ((fa<fb)) goto L_004180e1;
  // 0x418085: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x418087: mov eax, 0x68e994
  eax=(uint32_t)(0x68e994u);
  // 0x41808c: mov dword ptr [esp + 0x20], 0xf
  W32((uint32_t)(esp+0x20u),0xfu);
  // 0x418094: mov dword ptr [esp + 0x1c], esi
  W32((uint32_t)(esp+0x1cu),esi);
  // 0x418098: mov byte ptr [esp + 0xc], 0
  W8((uint32_t)(esp+0xcu),0x0u);
  // 0x41809d: lea edx, [eax + 1]
  edx=(uint32_t)((uint32_t)(eax+0x1u));
L_004180a0:;
  // 0x4180a0: mov cl, byte ptr [eax]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x4180a2: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4180a3: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4180a5: jne 0x4180a0
  if ((fr!=0)) goto L_004180a0;
  // 0x4180a7: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4180a9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4180aa: push 0x68e994
  { uint32_t v=0x68e994u; esp-=4; W32(esp,v); }
  // 0x4180af: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x4180b3: call 0x401a70
  esp-=4; W32(esp,0x4180b8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00401a70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4180b8: lea eax, [esp + 8]
  eax=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x4180bc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4180bd: lea ecx, [esp + 0x28]
  ecx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x4180c1: mov dword ptr [esp + 0x58], esi
  W32((uint32_t)(esp+0x58u),esi);
  // 0x4180c5: call 0x401b70
  esp-=4; W32(esp,0x4180cau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00401b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4180ca: push 0x6acaac
  { uint32_t v=0x6acaacu; esp-=4; W32(esp,v); }
  // 0x4180cf: lea ecx, [esp + 0x28]
  ecx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x4180d3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4180d4: mov dword ptr [esp + 0x2c], 0x6aa264
  W32((uint32_t)(esp+0x2cu),0x6aa264u);
  // 0x4180dc: call 0x662070
  esp-=4; W32(esp,0x4180e1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662070(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_004180e1:;
  // 0x4180e1: mov edx, dword ptr [esp + 0x68]
  edx=(uint32_t)(R32((uint32_t)(esp+0x68u)));
  // 0x4180e5: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x4180e8: mov esi, dword ptr [esp + 0x64]
  esi=(uint32_t)(R32((uint32_t)(esp+0x64u)));
  // 0x4180ec: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4180ed: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4180ef: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4180f0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4180f1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4180f2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4180f3: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4180f5: call 0x417a90
  esp-=4; W32(esp,0x4180fau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00417a90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4180fa: mov ebx, dword ptr [edi + 8]
  ebx=(uint32_t)(R32((uint32_t)(edi+0x8u)));
  // 0x4180fd: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x4180ff: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x418102: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x418103: cmp esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x418105: mov dword ptr [esp + 0x6c], ecx
  W32((uint32_t)(esp+0x6cu),ecx);
  // 0x418109: mov dword ptr [edi + 8], ebx
  W32((uint32_t)(edi+0x8u),ebx);
  // 0x41810c: jne 0x41811e
  if ((fa!=fb)) goto L_0041811e;
  // 0x41810e: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
  // 0x418111: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x418114: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x418116: mov edx, dword ptr [edi + 4]
  edx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x418119: mov dword ptr [edx + 8], ecx
  W32((uint32_t)(edx+0x8u),ecx);
  // 0x41811c: jmp 0x418141
  goto L_00418141;
L_0041811e:;
  // 0x41811e: mov al, byte ptr [esp + 0x64]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x64u)))&0xffu);
  // 0x418122: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x418124: je 0x418133
  if ((fr==0)) goto L_00418133;
  // 0x418126: mov dword ptr [esi], ecx
  W32((uint32_t)(esi),ecx);
  // 0x418128: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x41812b: cmp esi, dword ptr [eax]
  { uint32_t a=esi, b=R32((uint32_t)(eax)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x41812d: jne 0x418141
  if ((fa!=fb)) goto L_00418141;
  // 0x41812f: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x418131: jmp 0x418141
  goto L_00418141;
L_00418133:;
  // 0x418133: mov dword ptr [esi + 8], ecx
  W32((uint32_t)(esi+0x8u),ecx);
  // 0x418136: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x418139: cmp esi, dword ptr [eax + 8]
  { uint32_t a=esi, b=R32((uint32_t)(eax+0x8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x41813c: jne 0x418141
  if ((fa!=fb)) goto L_00418141;
  // 0x41813e: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
L_00418141:;
  // 0x418141: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x418144: cmp byte ptr [edx + 0x10], 0
  { uint32_t a=R8((uint32_t)(edx+0x10u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x418148: lea eax, [ecx + 4]
  eax=(uint32_t)((uint32_t)(ecx+0x4u));
  // 0x41814b: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x41814d: mov bl, 1
  ebx=(ebx&0xffffff00u)|((uint32_t)(0x1u)&0xffu);
  // 0x41814f: jne 0x41820e
  if ((fa!=fb)) goto L_0041820e;
  // 0x418155: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
L_00418156:;
  // 0x418156: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x418158: mov ebp, dword ptr [ecx + 4]
  ebp=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x41815b: mov edx, dword ptr [ebp]
  edx=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x41815e: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x418160: jne 0x4181b0
  if ((fa!=fb)) goto L_004181b0;
  // 0x418162: mov edx, dword ptr [ebp + 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x418165: cmp byte ptr [edx + 0x10], 0
  { uint32_t a=R8((uint32_t)(edx+0x10u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x418169: jne 0x418181
  if ((fa!=fb)) goto L_00418181;
  // 0x41816b: mov byte ptr [ecx + 0x10], bl
  W8((uint32_t)(ecx+0x10u),(ebx&0xffu));
  // 0x41816e: mov byte ptr [edx + 0x10], bl
  W8((uint32_t)(edx+0x10u),(ebx&0xffu));
  // 0x418171: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x418173: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x418176: mov byte ptr [edx + 0x10], 0
  W8((uint32_t)(edx+0x10u),0x0u);
  // 0x41817a: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41817c: mov esi, dword ptr [eax + 4]
  esi=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x41817f: jmp 0x4181f8
  goto L_004181f8;
L_00418181:;
  // 0x418181: cmp esi, dword ptr [ecx + 8]
  { uint32_t a=esi, b=R32((uint32_t)(ecx+0x8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x418184: jne 0x418190
  if ((fa!=fb)) goto L_00418190;
  // 0x418186: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x418188: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x418189: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x41818b: call 0x4177d0
  esp-=4; W32(esp,0x418190u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004177d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00418190:;
  // 0x418190: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x418193: mov byte ptr [ecx + 0x10], bl
  W8((uint32_t)(ecx+0x10u),(ebx&0xffu));
  // 0x418196: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x418199: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x41819c: mov byte ptr [eax + 0x10], 0
  W8((uint32_t)(eax+0x10u),0x0u);
  // 0x4181a0: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4181a3: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x4181a6: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4181a7: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4181a9: call 0x417830
  esp-=4; W32(esp,0x4181aeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00417830(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4181ae: jmp 0x4181f8
  goto L_004181f8;
L_004181b0:;
  // 0x4181b0: cmp byte ptr [edx + 0x10], 0
  { uint32_t a=R8((uint32_t)(edx+0x10u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4181b4: jne 0x4181cc
  if ((fa!=fb)) goto L_004181cc;
  // 0x4181b6: mov byte ptr [ecx + 0x10], bl
  W8((uint32_t)(ecx+0x10u),(ebx&0xffu));
  // 0x4181b9: mov byte ptr [edx + 0x10], bl
  W8((uint32_t)(edx+0x10u),(ebx&0xffu));
  // 0x4181bc: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4181be: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x4181c1: mov byte ptr [edx + 0x10], 0
  W8((uint32_t)(edx+0x10u),0x0u);
  // 0x4181c5: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4181c7: mov esi, dword ptr [eax + 4]
  esi=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4181ca: jmp 0x4181f8
  goto L_004181f8;
L_004181cc:;
  // 0x4181cc: cmp esi, dword ptr [ecx]
  { uint32_t a=esi, b=R32((uint32_t)(ecx)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4181ce: jne 0x4181da
  if ((fa!=fb)) goto L_004181da;
  // 0x4181d0: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x4181d2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4181d3: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4181d5: call 0x417830
  esp-=4; W32(esp,0x4181dau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00417830(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_004181da:;
  // 0x4181da: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4181dd: mov byte ptr [ecx + 0x10], bl
  W8((uint32_t)(ecx+0x10u),(ebx&0xffu));
  // 0x4181e0: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4181e3: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x4181e6: mov byte ptr [eax + 0x10], 0
  W8((uint32_t)(eax+0x10u),0x0u);
  // 0x4181ea: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4181ed: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x4181f0: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4181f1: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4181f3: call 0x4177d0
  esp-=4; W32(esp,0x4181f8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004177d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_004181f8:;
  // 0x4181f8: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4181fb: mov dl, byte ptr [ecx + 0x10]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x10u)))&0xffu);
  // 0x4181fe: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x418200: lea eax, [esi + 4]
  eax=(uint32_t)((uint32_t)(esi+0x4u));
  // 0x418203: je 0x418156
  if ((fr==0)) goto L_00418156;
  // 0x418209: mov ecx, dword ptr [esp + 0x70]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x70u)));
  // 0x41820d: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
L_0041820e:;
  // 0x41820e: mov edx, dword ptr [edi + 4]
  edx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x418211: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x418214: mov byte ptr [eax + 0x10], bl
  W8((uint32_t)(eax+0x10u),(ebx&0xffu));
  // 0x418217: mov eax, dword ptr [esp + 0x60]
  eax=(uint32_t)(R32((uint32_t)(esp+0x60u)));
  // 0x41821b: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x41821c: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x41821e: mov ecx, dword ptr [esp + 0x4c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x418222: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x418223: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x418224: mov dword ptr fs:[0], ecx
  W32((c->fs_base+(uint32_t)(0x0u)),ecx);
  // 0x41822b: add esp, 0x50
  { uint32_t a=esp, b=0x50u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x41822e: ret 0x10
  esp+=20u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}
