#include "x86rt.h"
#include "x86_funcs.h"

void F_00464350(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x464350: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x464351: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x464355: mov eax, dword ptr [esi + 0x4c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4cu)));
  // 0x464358: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46435a: je 0x464386
  if ((fr==0)) goto L_00464386;
  // 0x46435c: call 0x44ada0
  esp-=4; W32(esp,0x464361u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0044ada0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x464361: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x464363: je 0x464386
  if ((fr==0)) goto L_00464386;
  // 0x464365: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x464366: mov edi, dword ptr [esp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x46436a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x46436b: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x46436d: call 0x463b20
  esp-=4; W32(esp,0x464372u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00463b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x464372: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x464373: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x464375: call 0x463bd0
  esp-=4; W32(esp,0x46437au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00463bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46437a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x46437b: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x46437d: call 0x464160
  esp-=4; W32(esp,0x464382u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00464160(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x464382: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x464385: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_00464386:;
  // 0x464386: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x464387: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00464390(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x464390: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x464394: mov eax, dword ptr [edx + 0x40]
  eax=(uint32_t)(R32((uint32_t)(edx+0x40u)));
  // 0x464397: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x464398: mov ebx, dword ptr [edx + 0x14]
  ebx=(uint32_t)(R32((uint32_t)(edx+0x14u)));
  // 0x46439b: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x46439d: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46439f: je 0x464451
  if ((fr==0)) goto L_00464451;
  // 0x4643a5: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4643a9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4643aa: cmp dword ptr [ecx + 0xc], 1
  { uint32_t a=R32((uint32_t)(ecx+0xcu)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4643ae: je 0x464450
  if ((fa==fb)) goto L_00464450;
  // 0x4643b4: mov ecx, dword ptr [edx + 0x44]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x44u)));
  // 0x4643b7: lea ecx, [ecx + ecx*2]
  ecx=(uint32_t)((uint32_t)(ecx+ecx*2u));
  // 0x4643ba: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4643bd: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4643bf: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x4643c1: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4643c4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4643c5: mov edi, 0x88fe28
  edi=(uint32_t)(0x88fe28u);
  // 0x4643ca: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x4643cc: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x4643ce: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4643d1: rep movsb byte ptr es:[edi], byte ptr [esi]
  { int32_t st=c->df?-1:1; if (!c->df && (uint32_t)(edi-esi) >= ecx*1u) { memmove(mb+edi, mb+esi, ecx*1u); esi+=ecx*1u; edi+=ecx*1u; ecx=0; } else for (; ecx; ecx--) { W8(edi,R8(esi)); esi+=st; edi+=st; } }
  // 0x4643d3: mov eax, dword ptr [edx + 0x18]
  eax=(uint32_t)(R32((uint32_t)(edx+0x18u)));
  // 0x4643d6: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4643d8: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4643da: jle 0x46444a
  if (((fr==0||((fr>>31)&1u)))) goto L_0046444a;
  // 0x4643dc: lea esi, [eax + 4]
  esi=(uint32_t)((uint32_t)(eax+0x4u));
  // 0x4643df: mov dword ptr [esp + 0x18], ebx
  W32((uint32_t)(esp+0x18u),ebx);
  // 0x4643e3: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
L_004643e4:;
  // 0x4643e4: movzx edx, word ptr [esi]
  edx=(uint32_t)(R16((uint32_t)(esi)));
  // 0x4643e7: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4643e9: movzx ecx, word ptr [esi - 4]
  ecx=(uint32_t)(R16((uint32_t)(esi+0xfffffffcu)));
  // 0x4643ed: movzx eax, word ptr [esi - 2]
  eax=(uint32_t)(R16((uint32_t)(esi+0xfffffffeu)));
  // 0x4643f1: jle 0x46443b
  if (((fr==0||((fr>>31)&1u)))) goto L_0046443b;
  // 0x4643f3: lea eax, [eax + eax*2]
  eax=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x4643f6: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4643f9: lea ecx, [ecx + ecx*2]
  ecx=(uint32_t)((uint32_t)(ecx+ecx*2u));
  // 0x4643fc: add eax, 0x88fe28
  { uint32_t a=eax, b=0x88fe28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x464401: lea ecx, [ecx*8 + 0x886e34]
  ecx=(uint32_t)((uint32_t)(ecx*8u+0x886e34u));
L_00464408:;
  // 0x464408: lea edi, [ecx - 0xc]
  edi=(uint32_t)((uint32_t)(ecx+0xfffffff4u));
  // 0x46440b: mov ebp, dword ptr [edi]
  ebp=(uint32_t)(R32((uint32_t)(edi)));
  // 0x46440d: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x46440f: mov dword ptr [ebx], ebp
  W32((uint32_t)(ebx),ebp);
  // 0x464411: mov ebp, dword ptr [edi + 4]
  ebp=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x464414: mov dword ptr [ebx + 4], ebp
  W32((uint32_t)(ebx+0x4u),ebp);
  // 0x464417: mov edi, dword ptr [edi + 8]
  edi=(uint32_t)(R32((uint32_t)(edi+0x8u)));
  // 0x46441a: mov dword ptr [ebx + 8], edi
  W32((uint32_t)(ebx+0x8u),edi);
  // 0x46441d: mov ebx, ecx
  ebx=(uint32_t)(ecx);
  // 0x46441f: mov ebp, dword ptr [ebx]
  ebp=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x464421: lea edi, [eax + 0x1c]
  edi=(uint32_t)((uint32_t)(eax+0x1cu));
  // 0x464424: mov dword ptr [edi], ebp
  W32((uint32_t)(edi),ebp);
  // 0x464426: mov ebp, dword ptr [ebx + 4]
  ebp=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x464429: mov dword ptr [edi + 4], ebp
  W32((uint32_t)(edi+0x4u),ebp);
  // 0x46442c: mov ebx, dword ptr [ebx + 8]
  ebx=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x46442f: add ecx, 0x18
  { uint32_t a=ecx, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x464432: add eax, 0x30
  { uint32_t a=eax, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x464435: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x464436: mov dword ptr [edi + 8], ebx
  W32((uint32_t)(edi+0x8u),ebx);
  // 0x464439: jne 0x464408
  if (!zf) goto L_00464408;
L_0046443b:;
  // 0x46443b: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x46443f: add esi, 6
  { uint32_t a=esi, b=0x6u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x464442: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x464443: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x464447: jne 0x4643e4
  if (!zf) goto L_004643e4;
  // 0x464449: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
L_0046444a:;
  // 0x46444a: mov eax, 0x88fe28
  eax=(uint32_t)(0x88fe28u);
  // 0x46444f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_00464450:;
  // 0x464450: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_00464451:;
  // 0x464451: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x464452: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00464480(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x464480: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x464484: movsx eax, byte ptr [eax + 0x897e3c]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(eax+0x897e3cu)));
  // 0x46448b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00464490(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x464490: fld dword ptr [0x897e2c]
  y1=((double)rt_f32(R32((uint32_t)(0x897e2cu))));
  // 0x464496: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
}

void F_004644a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4644a0: mov byte ptr [0x897e30], 1
  W8((uint32_t)(0x897e30u),0x1u);
  // 0x4644a7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004644d0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4644d0: mov al, byte ptr [0x897e38]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x897e38u)))&0xffu);
  // 0x4644d5: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4644d9: movsx ecx, al
  ecx=(uint32_t)((uint32_t)(int32_t)(int8_t)(eax&0xffu));
  // 0x4644dc: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4644de: je 0x464643
  if ((fa==fb)) goto L_00464643;
  // 0x4644e4: lea ecx, [edx + edx*2]
  ecx=(uint32_t)((uint32_t)(edx+edx*2u));
  // 0x4644e7: shl ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4644ea: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4644eb: mov bl, byte ptr [ecx + 0x6b6eb8]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x6b6eb8u)))&0xffu);
  // 0x4644f1: cmp bl, 1
  { uint32_t a=(ebx&0xffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4644f4: jne 0x4644fa
  if ((fa!=fb)) goto L_004644fa;
  // 0x4644f6: cmp al, bl
  { uint32_t a=(eax&0xffu), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4644f8: jmp 0x464539
  goto L_00464539;
L_004644fa:;
  // 0x4644fa: mov al, byte ptr [ecx + 0x6b6eb9]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x6b6eb9u)))&0xffu);
  // 0x464500: cmp al, 1
  { uint32_t a=(eax&0xffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x464502: mov byte ptr [esp + 8], al
  W8((uint32_t)(esp+0x8u),(eax&0xffu));
  // 0x464506: jne 0x464519
  if ((fa!=fb)) goto L_00464519;
  // 0x464508: cmp byte ptr [0x897e38], 2
  { uint32_t a=R8((uint32_t)(0x897e38u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46450f: je 0x464642
  if ((fa==fb)) goto L_00464642;
  // 0x464515: mov al, byte ptr [esp + 8]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x8u)))&0xffu);
L_00464519:;
  // 0x464519: cmp al, 2
  { uint32_t a=(eax&0xffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46451b: jne 0x46452e
  if ((fa!=fb)) goto L_0046452e;
  // 0x46451d: cmp byte ptr [0x897e38], 6
  { uint32_t a=R8((uint32_t)(0x897e38u)), b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x464524: je 0x464642
  if ((fa==fb)) goto L_00464642;
  // 0x46452a: mov al, byte ptr [esp + 8]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x8u)))&0xffu);
L_0046452e:;
  // 0x46452e: cmp al, 3
  { uint32_t a=(eax&0xffu), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x464530: jne 0x46453f
  if ((fa!=fb)) goto L_0046453f;
  // 0x464532: cmp byte ptr [0x897e38], 0xa
  { uint32_t a=R8((uint32_t)(0x897e38u)), b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
L_00464539:;
  // 0x464539: je 0x464642
  if (zf) goto L_00464642;
L_0046453f:;
  // 0x46453f: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x464543: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x464549: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x46454b: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x46454e: jp 0x46458d
  if (pf) goto L_0046458d;
  // 0x464550: cmp byte ptr [ecx + 0x6b6eba], 1
  { uint32_t a=R8((uint32_t)(ecx+0x6b6ebau)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x464557: jne 0x46458d
  if ((fa!=fb)) goto L_0046458d;
  // 0x464559: cmp bl, 1
  { uint32_t a=(ebx&0xffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46455c: jne 0x464565
  if ((fa!=fb)) goto L_00464565;
  // 0x46455e: mov edx, 1
  edx=(uint32_t)(0x1u);
  // 0x464563: jmp 0x46458d
  goto L_0046458d;
L_00464565:;
  // 0x464565: mov cl, byte ptr [ecx + 0x6b6eb9]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x6b6eb9u)))&0xffu);
  // 0x46456b: cmp cl, 1
  { uint32_t a=(ecx&0xffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46456e: jne 0x464577
  if ((fa!=fb)) goto L_00464577;
  // 0x464570: mov edx, 2
  edx=(uint32_t)(0x2u);
  // 0x464575: jmp 0x46458d
  goto L_0046458d;
L_00464577:;
  // 0x464577: cmp cl, 2
  { uint32_t a=(ecx&0xffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46457a: jne 0x464583
  if ((fa!=fb)) goto L_00464583;
  // 0x46457c: mov edx, 6
  edx=(uint32_t)(0x6u);
  // 0x464581: jmp 0x46458d
  goto L_0046458d;
L_00464583:;
  // 0x464583: cmp cl, 3
  { uint32_t a=(ecx&0xffu), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x464586: jne 0x46458d
  if ((fa!=fb)) goto L_0046458d;
  // 0x464588: mov edx, 0xa
  edx=(uint32_t)(0xau);
L_0046458d:;
  // 0x46458d: lea eax, [edx + edx*2]
  eax=(uint32_t)((uint32_t)(edx+edx*2u));
  // 0x464590: shl eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x464593: mov cl, byte ptr [eax + 0x6b6ebb]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x6b6ebbu)))&0xffu);
  // 0x464599: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x46459b: mov dword ptr [0x897e2c], 0x3f800000
  W32((uint32_t)(0x897e2cu),0x3f800000u);
  // 0x4645a5: jne 0x4645b1
  if ((fr!=0)) goto L_004645b1;
  // 0x4645a7: mov dword ptr [0x897e2c], 0
  W32((uint32_t)(0x897e2cu),0x0u);
L_004645b1:;
  // 0x4645b1: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4645b3: mov dword ptr [0x897e3c], ecx
  W32((uint32_t)(0x897e3cu),ecx);
  // 0x4645b9: mov byte ptr [0x897e38], dl
  W8((uint32_t)(0x897e38u),(edx&0xffu));
  // 0x4645bf: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4645c3: mov dword ptr [0x897e40], ecx
  W32((uint32_t)(0x897e40u),ecx);
  // 0x4645c9: mov byte ptr [0x897e44], cl
  W8((uint32_t)(0x897e44u),(ecx&0xffu));
  // 0x4645cf: mov cl, byte ptr [eax + 0x6b6ebd]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x6b6ebdu)))&0xffu);
  // 0x4645d5: mov dword ptr [0x897e34], edx
  W32((uint32_t)(0x897e34u),edx);
  // 0x4645db: mov dl, byte ptr [eax + 0x6b6ebc]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x6b6ebcu)))&0xffu);
  // 0x4645e1: mov byte ptr [0x897e3c], dl
  W8((uint32_t)(0x897e3cu),(edx&0xffu));
  // 0x4645e7: mov dl, byte ptr [eax + 0x6b6ebe]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x6b6ebeu)))&0xffu);
  // 0x4645ed: mov byte ptr [0x897e3d], cl
  W8((uint32_t)(0x897e3du),(ecx&0xffu));
  // 0x4645f3: mov cl, byte ptr [eax + 0x6b6ebf]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x6b6ebfu)))&0xffu);
  // 0x4645f9: mov byte ptr [0x897e3e], dl
  W8((uint32_t)(0x897e3eu),(edx&0xffu));
  // 0x4645ff: mov dl, byte ptr [eax + 0x6b6ec0]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x6b6ec0u)))&0xffu);
  // 0x464605: mov byte ptr [0x897e3f], cl
  W8((uint32_t)(0x897e3fu),(ecx&0xffu));
  // 0x46460b: mov cl, byte ptr [eax + 0x6b6ec1]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x6b6ec1u)))&0xffu);
  // 0x464611: mov al, byte ptr [eax + 0x6b6eb9]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x6b6eb9u)))&0xffu);
  // 0x464617: cmp al, 1
  { uint32_t a=(eax&0xffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x464619: mov byte ptr [0x897e40], dl
  W8((uint32_t)(0x897e40u),(edx&0xffu));
  // 0x46461f: mov byte ptr [0x897e44], cl
  W8((uint32_t)(0x897e44u),(ecx&0xffu));
  // 0x464625: jne 0x46462c
  if ((fa!=fb)) goto L_0046462c;
  // 0x464627: mov byte ptr [0x897e41], al
  W8((uint32_t)(0x897e41u),(eax&0xffu));
L_0046462c:;
  // 0x46462c: cmp al, 2
  { uint32_t a=(eax&0xffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46462e: jne 0x464637
  if ((fa!=fb)) goto L_00464637;
  // 0x464630: mov byte ptr [0x897e42], 1
  W8((uint32_t)(0x897e42u),0x1u);
L_00464637:;
  // 0x464637: cmp al, 3
  { uint32_t a=(eax&0xffu), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x464639: jne 0x464642
  if ((fa!=fb)) goto L_00464642;
  // 0x46463b: mov byte ptr [0x897e43], 1
  W8((uint32_t)(0x897e43u),0x1u);
L_00464642:;
  // 0x464642: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_00464643:;
  // 0x464643: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00464650(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x464650: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x464651: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x464652: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x464653: movsx esi, byte ptr [0x897e38]
  esi=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0x897e38u)));
  // 0x46465a: lea eax, [esi - 1]
  eax=(uint32_t)((uint32_t)(esi+0xffffffffu));
  // 0x46465d: xor bl, bl
  { uint32_t r=(ebx&0xffu)^(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ebx=(ebx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x46465f: cmp eax, 0xd
  { uint32_t a=eax, b=0xdu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x464662: ja 0x46470f
  if ((fa>fb)) goto L_0046470f;
  // 0x464668: movzx eax, byte ptr [eax + 0x46489c]
  eax=(uint32_t)(R8((uint32_t)(eax+0x46489cu)));
  // 0x46466f: jmp dword ptr [eax*4 + 0x464880]
  { uint32_t t=R32((uint32_t)(eax*4u+0x464880u)); switch (t) { case 0x464676u: goto L_00464676; case 0x464680u: goto L_00464680; case 0x4646e0u: goto L_004646e0; case 0x4646eau: goto L_004646ea; case 0x4646f4u: goto L_004646f4; case 0x4646feu: goto L_004646fe; case 0x46470fu: goto L_0046470f; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_00464676:;
  // 0x464676: mov esi, 5
  esi=(uint32_t)(0x5u);
  // 0x46467b: jmp 0x46477e
  goto L_0046477e;
L_00464680:;
  // 0x464680: call 0x60d8e0
  esp-=4; W32(esp,0x464685u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x464685: fdiv dword ptr [0x897e34]
  { double v=(double)rt_f32(R32((uint32_t)(0x897e34u))); y1=y1/v; }
  // 0x46468b: fsubr dword ptr [0x897e2c]
  { double v=(double)rt_f32(R32((uint32_t)(0x897e2cu))); y1=v-y1; }
  // 0x464691: fst dword ptr [0x897e2c]
  W32((uint32_t)(0x897e2cu), rt_u32f((float)y1));
  // 0x464697: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x46469d: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x46469f: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4646a2: jp 0x46477e
  if (pf) goto L_0046477e;
  // 0x4646a8: mov al, 1
  eax=(eax&0xffffff00u)|((uint32_t)(0x1u)&0xffu);
  // 0x4646aa: mov dword ptr [0x897e2c], 0
  W32((uint32_t)(0x897e2cu),0x0u);
  // 0x4646b4: mov byte ptr [0x897e3f], bl
  W8((uint32_t)(0x897e3fu),(ebx&0xffu));
  // 0x4646ba: mov byte ptr [0x897e40], al
  W8((uint32_t)(0x897e40u),(eax&0xffu));
  // 0x4646bf: mov byte ptr [0x897e3c], al
  W8((uint32_t)(0x897e3cu),(eax&0xffu));
  // 0x4646c4: mov byte ptr [0x897e41], bl
  W8((uint32_t)(0x897e41u),(ebx&0xffu));
  // 0x4646ca: mov byte ptr [0x897e42], bl
  W8((uint32_t)(0x897e42u),(ebx&0xffu));
  // 0x4646d0: mov byte ptr [0x897e43], bl
  W8((uint32_t)(0x897e43u),(ebx&0xffu));
  // 0x4646d6: mov byte ptr [0x897e38], al
  W8((uint32_t)(0x897e38u),(eax&0xffu));
  // 0x4646db: jmp 0x46477e
  goto L_0046477e;
L_004646e0:;
  // 0x4646e0: mov esi, 4
  esi=(uint32_t)(0x4u);
  // 0x4646e5: jmp 0x46477e
  goto L_0046477e;
L_004646ea:;
  // 0x4646ea: mov esi, 8
  esi=(uint32_t)(0x8u);
  // 0x4646ef: jmp 0x46477e
  goto L_0046477e;
L_004646f4:;
  // 0x4646f4: mov esi, 0xc
  esi=(uint32_t)(0xcu);
  // 0x4646f9: jmp 0x46477e
  goto L_0046477e;
L_004646fe:;
  // 0x4646fe: mov esi, 3
  esi=(uint32_t)(0x3u);
  // 0x464703: mov dword ptr [0x897e2c], 0x38d1b717
  W32((uint32_t)(0x897e2cu),0x38d1b717u);
  // 0x46470d: jmp 0x46477e
  goto L_0046477e;
L_0046470f:;
  // 0x46470f: call 0x60d8e0
  esp-=4; W32(esp,0x464714u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x464714: fdiv dword ptr [0x897e34]
  { double v=(double)rt_f32(R32((uint32_t)(0x897e34u))); y1=y1/v; }
  // 0x46471a: fadd dword ptr [0x897e2c]
  { double v=(double)rt_f32(R32((uint32_t)(0x897e2cu))); y1=y1+v; }
  // 0x464720: fst dword ptr [0x897e2c]
  W32((uint32_t)(0x897e2cu), rt_u32f((float)y1));
  // 0x464726: fcomp dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); rt_fcom(c, y1, v); (void)0; }
  // 0x46472c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x46472e: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x464731: jne 0x46477e
  if ((fr!=0)) goto L_0046477e;
  // 0x464733: mov al, 1
  eax=(eax&0xffffff00u)|((uint32_t)(0x1u)&0xffu);
  // 0x464735: mov byte ptr [0x897e3e], al
  W8((uint32_t)(0x897e3eu),(eax&0xffu));
  // 0x46473a: mov byte ptr [0x897e3c], al
  W8((uint32_t)(0x897e3cu),(eax&0xffu));
  // 0x46473f: movsx eax, byte ptr [0x897e38]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0x897e38u)));
  // 0x464746: add eax, -3
  { uint32_t a=eax, b=0xfffffffdu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x464749: cmp eax, 5
  { uint32_t a=eax, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46474c: mov dword ptr [0x897e2c], 0x3f800000
  W32((uint32_t)(0x897e2cu),0x3f800000u);
  // 0x464756: mov byte ptr [0x897e3d], bl
  W8((uint32_t)(0x897e3du),(ebx&0xffu));
  // 0x46475c: ja 0x464777
  if ((fa>fb)) goto L_00464777;
  // 0x46475e: jmp dword ptr [eax*4 + 0x4648ac]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4648acu)); switch (t) { case 0x464765u: goto L_00464765; case 0x46476eu: goto L_0046476e; case 0x464777u: goto L_00464777; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_00464765:;
  // 0x464765: mov byte ptr [0x897e38], 2
  W8((uint32_t)(0x897e38u),0x2u);
  // 0x46476c: jmp 0x46477e
  goto L_0046477e;
L_0046476e:;
  // 0x46476e: mov byte ptr [0x897e38], 6
  W8((uint32_t)(0x897e38u),0x6u);
  // 0x464775: jmp 0x46477e
  goto L_0046477e;
L_00464777:;
  // 0x464777: mov byte ptr [0x897e38], 0xa
  W8((uint32_t)(0x897e38u),0xau);
L_0046477e:;
  // 0x46477e: mov ecx, dword ptr [0x897e2c]
  ecx=(uint32_t)(R32((uint32_t)(0x897e2cu)));
  // 0x464784: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x464786: mov dword ptr [esp + 0xc], ecx
  W32((uint32_t)(esp+0xcu),ecx);
  // 0x46478a: call 0x60b330
  esp-=4; W32(esp,0x46478fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b330(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46478f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x464792: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x464794: jne 0x464868
  if ((fr!=0)) goto L_00464868;
  // 0x46479a: cmp byte ptr [0x897e30], bl
  { uint32_t a=R8((uint32_t)(0x897e30u)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4647a0: je 0x464808
  if ((fa==fb)) goto L_00464808;
  // 0x4647a2: call 0x60d8e0
  esp-=4; W32(esp,0x4647a7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4647a7: fadd st(0), st(0)
  y1=y1+y1; 
  // 0x4647a9: fadd dword ptr [0x897e28]
  { double v=(double)rt_f32(R32((uint32_t)(0x897e28u))); y1=y1+v; }
  // 0x4647af: fst dword ptr [0x897e28]
  W32((uint32_t)(0x897e28u), rt_u32f((float)y1));
  // 0x4647b5: fcomp dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4647bb: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4647bd: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4647c0: jne 0x4647cc
  if ((fr!=0)) goto L_004647cc;
  // 0x4647c2: mov dword ptr [0x897e28], 0x3f800000
  W32((uint32_t)(0x897e28u),0x3f800000u);
L_004647cc:;
  // 0x4647cc: cmp esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4647cf: je 0x4647da
  if ((fa==fb)) goto L_004647da;
  // 0x4647d1: cmp esi, 5
  { uint32_t a=esi, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4647d4: jne 0x464868
  if ((fa!=fb)) goto L_00464868;
L_004647da:;
  // 0x4647da: fld dword ptr [0x897e28]
  y1=((double)rt_f32(R32((uint32_t)(0x897e28u))));
  // 0x4647e0: mov esi, 4
  esi=(uint32_t)(0x4u);
  // 0x4647e5: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x4647eb: fld dword ptr [0x897e2c]
  y2=((double)rt_f32(R32((uint32_t)(0x897e2cu))));
  // 0x4647f1: fcomp st(1)
  rt_fcom(c, y2, y1); (void)0;
  // 0x4647f3: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4647f5: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4647f8: jne 0x464864
  if ((fr!=0)) goto L_00464864;
  // 0x4647fa: mov edx, dword ptr [0x897e2c]
  edx=(uint32_t)(R32((uint32_t)(0x897e2cu)));
  // 0x464800: fstp st(0)
  y1=y1; (void)0;
  // 0x464802: mov dword ptr [esp + 8], edx
  W32((uint32_t)(esp+0x8u),edx);
  // 0x464806: jmp 0x464868
  goto L_00464868;
L_00464808:;
  // 0x464808: call 0x60d8e0
  esp-=4; W32(esp,0x46480du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x46480d: fadd st(0), st(0)
  y1=y1+y1; 
  // 0x46480f: fsubr dword ptr [0x897e28]
  { double v=(double)rt_f32(R32((uint32_t)(0x897e28u))); y1=v-y1; }
  // 0x464815: fst dword ptr [0x897e28]
  W32((uint32_t)(0x897e28u), rt_u32f((float)y1));
  // 0x46481b: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x464821: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x464823: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x464826: jp 0x464832
  if (pf) goto L_00464832;
  // 0x464828: mov dword ptr [0x897e28], 0
  W32((uint32_t)(0x897e28u),0x0u);
L_00464832:;
  // 0x464832: cmp esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x464835: je 0x46483c
  if ((fa==fb)) goto L_0046483c;
  // 0x464837: cmp esi, 5
  { uint32_t a=esi, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46483a: jne 0x464868
  if ((fa!=fb)) goto L_00464868;
L_0046483c:;
  // 0x46483c: fld dword ptr [0x897e28]
  y1=((double)rt_f32(R32((uint32_t)(0x897e28u))));
  // 0x464842: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x464848: fld dword ptr [0x897e2c]
  y2=((double)rt_f32(R32((uint32_t)(0x897e2cu))));
  // 0x46484e: fcomp st(1)
  rt_fcom(c, y2, y1); (void)0;
  // 0x464850: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x464852: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x464855: jne 0x464864
  if ((fr!=0)) goto L_00464864;
  // 0x464857: mov eax, dword ptr [0x897e2c]
  eax=(uint32_t)(R32((uint32_t)(0x897e2cu)));
  // 0x46485c: fstp st(0)
  y1=y1; (void)0;
  // 0x46485e: mov dword ptr [esp + 8], eax
  W32((uint32_t)(esp+0x8u),eax);
  // 0x464862: jmp 0x464868
  goto L_00464868;
L_00464864:;
  // 0x464864: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y1)); (void)0;
L_00464868:;
  // 0x464868: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x46486c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x46486d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x46486e: mov byte ptr [0x897e30], bl
  W8((uint32_t)(0x897e30u),(ebx&0xffu));
  // 0x464874: call 0x426ca0
  esp-=4; W32(esp,0x464879u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00426ca0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x464879: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46487c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46487d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x46487e: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x46487f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004648d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4648d0: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4648d2: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4648d4: call 0x4644d0
  esp-=4; W32(esp,0x4648d9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4648d9: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4648dc: mov dword ptr [0x897e28], 0
  W32((uint32_t)(0x897e28u),0x0u);
  // 0x4648e6: mov byte ptr [0x897e30], 0
  W8((uint32_t)(0x897e30u),0x0u);
  // 0x4648ed: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00464900(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x464900: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x464904: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x464906: jmp 0x464910
  goto L_00464910;
L_00464910:;
  // 0x464910: movsx edx, word ptr [eax*2 + 0x6b7082]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax*2u+0x6b7082u)));
  // 0x464918: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46491a: jl 0x464924
  if (((int32_t)fa<(int32_t)fb)) goto L_00464924;
  // 0x46491c: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46491d: cmp eax, 0x27
  { uint32_t a=eax, b=0x27u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x464920: jle 0x464910
  if (((int32_t)fa<=(int32_t)fb)) goto L_00464910;
  // 0x464922: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00464924:;
  // 0x464924: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00464930(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x464930: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x464934: movzx eax, byte ptr [eax + 0x6b6f70]
  eax=(uint32_t)(R8((uint32_t)(eax+0x6b6f70u)));
  // 0x46493b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00464940(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x464940: call 0x60c590
  esp-=4; W32(esp,0x464945u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x464945: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x464948: movsx eax, byte ptr [eax + 0x6b7100]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(eax+0x6b7100u)));
  // 0x46494f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00464950(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x464950: mov eax, dword ptr [0x897e48]
  eax=(uint32_t)(R32((uint32_t)(0x897e48u)));
  // 0x464955: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00464960(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x464960: mov eax, dword ptr [0x897e48]
  eax=(uint32_t)(R32((uint32_t)(0x897e48u)));
  // 0x464965: movzx eax, byte ptr [eax + 0x6b6f70]
  eax=(uint32_t)(R8((uint32_t)(eax+0x6b6f70u)));
  // 0x46496c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00464970(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x464970: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x464974: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x464976: jne 0x464987
  if ((fr!=0)) goto L_00464987;
  // 0x464978: call 0x60c590
  esp-=4; W32(esp,0x46497du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46497d: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x464980: movsx eax, byte ptr [eax + 0x6b7100]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(eax+0x6b7100u)));
L_00464987:;
  // 0x464987: mov eax, dword ptr [eax*4 + 0x6b7128]
  eax=(uint32_t)(R32((uint32_t)(eax*4u+0x6b7128u)));
  // 0x46498e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004649f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4649f0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4649f4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4649f6: jne 0x464a07
  if ((fr!=0)) goto L_00464a07;
  // 0x4649f8: call 0x60c590
  esp-=4; W32(esp,0x4649fdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4649fd: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x464a00: movsx eax, byte ptr [eax + 0x6b7100]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(eax+0x6b7100u)));
L_00464a07:;
  // 0x464a07: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x464a09: cmp eax, 0xc
  { uint32_t a=eax, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x464a0c: sete cl
  ecx=(ecx&0xffffff00u)|((uint32_t)(((fa==fb)?1u:0u))&0xffu);
  // 0x464a0f: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x464a11: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00464a20(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x464a20: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x464a24: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x464a26: jne 0x464a2d
  if ((fr!=0)) goto L_00464a2d;
  // 0x464a28: mov eax, dword ptr [0x897e48]
  eax=(uint32_t)(R32((uint32_t)(0x897e48u)));
L_00464a2d:;
  // 0x464a2d: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x464a30: je 0x464a3c
  if ((fa==fb)) goto L_00464a3c;
  // 0x464a32: cmp eax, 0xcd
  { uint32_t a=eax, b=0xcdu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x464a37: je 0x464a3c
  if ((fa==fb)) goto L_00464a3c;
  // 0x464a39: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x464a3b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00464a3c:;
  // 0x464a3c: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x464a41: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00464a60(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x464a60: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x464a62: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x464a67: call 0x46a8f0
  esp-=4; W32(esp,0x464a6cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046a8f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x464a6c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x464a6e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x464a6f: call 0x445510
  esp-=4; W32(esp,0x464a74u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00445510(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x464a74: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x464a77: mov dword ptr [0x897e50], eax
  W32((uint32_t)(0x897e50u),eax);
  // 0x464a7c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00464ae0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x464ae0: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x464ae4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x464ae5: fmul dword ptr [0x69000c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69000cu))); y1=y1*v; }
  // 0x464aeb: call 0x662c40
  esp-=4; W32(esp,0x464af0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x464af0: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x464af4: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x464afa: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x464afc: shl esi, 4
  { uint32_t n=0x4u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x464aff: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x464b01: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x464b04: jne 0x464b0b
  if ((fr!=0)) goto L_00464b0b;
  // 0x464b06: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x464b09: jmp 0x464b11
  goto L_00464b11;
L_00464b0b:;
  // 0x464b0b: add esi, 0xf0
  { uint32_t a=esi, b=0xf0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
L_00464b11:;
  // 0x464b11: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x464b15: fmul dword ptr [0x69000c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69000cu))); y1=y1*v; }
  // 0x464b1b: call 0x662c40
  esp-=4; W32(esp,0x464b20u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x464b20: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x464b24: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x464b2a: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x464b2c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x464b2e: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x464b31: lea eax, [ecx + esi + 1]
  eax=(uint32_t)((uint32_t)(ecx+esi+0x1u));
  // 0x464b35: je 0x464b3b
  if ((fr==0)) goto L_00464b3b;
  // 0x464b37: lea eax, [ecx + esi + 0xf]
  eax=(uint32_t)((uint32_t)(ecx+esi+0xfu));
L_00464b3b:;
  // 0x464b3b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x464b3c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00464b40(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x464b40: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x464b44: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x464b46: jmp 0x464b50
  goto L_00464b50;
L_00464b50:;
  // 0x464b50: movsx edx, word ptr [eax*2 + 0x6b7082]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax*2u+0x6b7082u)));
  // 0x464b58: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x464b5a: jl 0x464b64
  if (((int32_t)fa<(int32_t)fb)) goto L_00464b64;
  // 0x464b5c: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x464b5d: cmp eax, 0x27
  { uint32_t a=eax, b=0x27u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x464b60: jle 0x464b50
  if (((int32_t)fa<=(int32_t)fb)) goto L_00464b50;
  // 0x464b62: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00464b64:;
  // 0x464b64: movsx eax, byte ptr [eax + 0x6b7100]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(eax+0x6b7100u)));
  // 0x464b6b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00464b70(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x464b70: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x464b74: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x464b76: sar eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x464b79: cmp eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x464b7c: mov dword ptr [esp + 8], eax
  W32((uint32_t)(esp+0x8u),eax);
  // 0x464b80: jle 0x464b89
  if (((int32_t)fa<=(int32_t)fb)) goto L_00464b89;
  // 0x464b82: sub eax, 0xf
  { uint32_t a=eax, b=0xfu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x464b85: mov dword ptr [esp + 8], eax
  W32((uint32_t)(esp+0x8u),eax);
L_00464b89:;
  // 0x464b89: fild dword ptr [esp + 8]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x8u)));
  // 0x464b8d: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x464b91: and ecx, 0xf
  { uint32_t r=ecx&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x464b94: cmp ecx, 8
  { uint32_t a=ecx, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x464b97: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x464b9d: mov dword ptr [esp + 8], ecx
  W32((uint32_t)(esp+0x8u),ecx);
  // 0x464ba1: fmul dword ptr [0x690010]
  { double v=(double)rt_f32(R32((uint32_t)(0x690010u))); y1=y1*v; }
  // 0x464ba7: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y1)); (void)0;
  // 0x464ba9: jle 0x464bb2
  if (((int32_t)fa<=(int32_t)fb)) goto L_00464bb2;
  // 0x464bab: sub ecx, 0xf
  { uint32_t a=ecx, b=0xfu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x464bae: mov dword ptr [esp + 8], ecx
  W32((uint32_t)(esp+0x8u),ecx);
L_00464bb2:;
  // 0x464bb2: fild dword ptr [esp + 8]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x8u)));
  // 0x464bb6: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x464bbc: fmul dword ptr [0x690010]
  { double v=(double)rt_f32(R32((uint32_t)(0x690010u))); y1=y1*v; }
  // 0x464bc2: fstp dword ptr [eax + 8]
  W32((uint32_t)(eax+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x464bc5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00464bd0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x464bd0: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x464bd4: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x464bd6: jne 0x464be7
  if ((fr!=0)) goto L_00464be7;
  // 0x464bd8: call 0x60c590
  esp-=4; W32(esp,0x464bddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x464bdd: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x464be0: movsx ecx, byte ptr [eax + 0x6b7100]
  ecx=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(eax+0x6b7100u)));
L_00464be7:;
  // 0x464be7: movsx eax, word ptr [ecx*2 + 0x6b70d4]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ecx*2u+0x6b70d4u)));
  // 0x464bef: movsx ecx, word ptr [ecx*2 + 0x6b70d6]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ecx*2u+0x6b70d6u)));
  // 0x464bf7: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x464bf9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x464bfa: jge 0x464c10
  if (((int32_t)fa>=(int32_t)fb)) goto L_00464c10;
  // 0x464bfc: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
L_00464c00:;
  // 0x464c00: movzx esi, byte ptr [eax + 0x6b6f70]
  esi=(uint32_t)(R8((uint32_t)(eax+0x6b6f70u)));
  // 0x464c07: cmp esi, edx
  { uint32_t a=esi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x464c09: je 0x464c12
  if ((fa==fb)) goto L_00464c12;
  // 0x464c0b: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x464c0c: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x464c0e: jl 0x464c00
  if (((int32_t)fa<(int32_t)fb)) goto L_00464c00;
L_00464c10:;
  // 0x464c10: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00464c12:;
  // 0x464c12: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x464c13: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00464c20(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x464c20: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x464c24: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x464c28: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x464c29: mov esi, dword ptr [ecx]
  esi=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x464c2b: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x464c2d: mov dword ptr [edx], esi
  W32((uint32_t)(edx),esi);
  // 0x464c2f: mov esi, dword ptr [ecx + 4]
  esi=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x464c32: mov dword ptr [edx + 4], esi
  W32((uint32_t)(edx+0x4u),esi);
  // 0x464c35: mov esi, dword ptr [ecx + 8]
  esi=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x464c38: mov dword ptr [edx + 8], esi
  W32((uint32_t)(edx+0x8u),esi);
  // 0x464c3b: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x464c3e: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x464c41: mov ecx, dword ptr [0x897e48]
  ecx=(uint32_t)(R32((uint32_t)(0x897e48u)));
  // 0x464c47: cmp ecx, 3
  { uint32_t a=ecx, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x464c4a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x464c4b: jne 0x464c58
  if ((fa!=fb)) goto L_00464c58;
  // 0x464c4d: fld dword ptr [0x68f1ec]
  y1=((double)rt_f32(R32((uint32_t)(0x68f1ecu))));
  // 0x464c53: fsub dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y1=y1-v; }
  // 0x464c55: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y1)); (void)0;
  // 0x464c57: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00464c58:;
  // 0x464c58: cmp ecx, 0xcd
  { uint32_t a=ecx, b=0xcdu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x464c5e: jne 0x464c6c
  if ((fa!=fb)) goto L_00464c6c;
  // 0x464c60: fld dword ptr [0x690014]
  y1=((double)rt_f32(R32((uint32_t)(0x690014u))));
  // 0x464c66: fsub dword ptr [eax + 8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x8u))); y1=y1-v; }
  // 0x464c69: fstp dword ptr [eax + 8]
  W32((uint32_t)(eax+0x8u), rt_u32f((float)y1)); (void)0;
L_00464c6c:;
  // 0x464c6c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00464c70(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x464c70: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x464c74: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x464c75: fmul dword ptr [0x690018]
  { double v=(double)rt_f32(R32((uint32_t)(0x690018u))); y1=y1*v; }
  // 0x464c7b: call 0x662c40
  esp-=4; W32(esp,0x464c80u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x464c80: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x464c84: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x464c8a: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x464c8c: shl esi, 4
  { uint32_t n=0x4u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x464c8f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x464c91: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x464c94: jne 0x464c9b
  if ((fr!=0)) goto L_00464c9b;
  // 0x464c96: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x464c99: jmp 0x464ca1
  goto L_00464ca1;
L_00464c9b:;
  // 0x464c9b: add esi, 0xf0
  { uint32_t a=esi, b=0xf0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
L_00464ca1:;
  // 0x464ca1: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x464ca5: fmul dword ptr [0x690018]
  { double v=(double)rt_f32(R32((uint32_t)(0x690018u))); y1=y1*v; }
  // 0x464cab: call 0x662c40
  esp-=4; W32(esp,0x464cb0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x464cb0: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x464cb4: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x464cba: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x464cbc: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x464cbe: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x464cc1: jne 0x464cc6
  if ((fr!=0)) goto L_00464cc6;
  // 0x464cc3: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x464cc4: jmp 0x464cc9
  goto L_00464cc9;
L_00464cc6:;
  // 0x464cc6: add ecx, 0xf
  { uint32_t a=ecx, b=0xfu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
L_00464cc9:;
  // 0x464cc9: lea eax, [ecx + esi - 0x13]
  eax=(uint32_t)((uint32_t)(ecx+esi+0xffffffedu));
  // 0x464ccd: cmp eax, 0xe1
  { uint32_t a=eax, b=0xe1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x464cd2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x464cd3: ja 0x464d71
  if ((fa>fb)) goto L_00464d71;
  // 0x464cd9: movzx eax, byte ptr [eax + 0x464dd4]
  eax=(uint32_t)(R8((uint32_t)(eax+0x464dd4u)));
  // 0x464ce0: jmp dword ptr [eax*4 + 0x464d74]
  { uint32_t t=R32((uint32_t)(eax*4u+0x464d74u)); switch (t) { case 0x464ce7u: goto L_00464ce7; case 0x464cedu: goto L_00464ced; case 0x464cf3u: goto L_00464cf3; case 0x464cf9u: goto L_00464cf9; case 0x464cffu: goto L_00464cff; case 0x464d05u: goto L_00464d05; case 0x464d0bu: goto L_00464d0b; case 0x464d11u: goto L_00464d11; case 0x464d17u: goto L_00464d17; case 0x464d1du: goto L_00464d1d; case 0x464d23u: goto L_00464d23; case 0x464d29u: goto L_00464d29; case 0x464d2fu: goto L_00464d2f; case 0x464d35u: goto L_00464d35; case 0x464d3bu: goto L_00464d3b; case 0x464d41u: goto L_00464d41; case 0x464d47u: goto L_00464d47; case 0x464d4du: goto L_00464d4d; case 0x464d53u: goto L_00464d53; case 0x464d59u: goto L_00464d59; case 0x464d5fu: goto L_00464d5f; case 0x464d65u: goto L_00464d65; case 0x464d6bu: goto L_00464d6b; case 0x464d71u: goto L_00464d71; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_00464ce7:;
  // 0x464ce7: mov eax, 9
  eax=(uint32_t)(0x9u);
  // 0x464cec: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00464ced:;
  // 0x464ced: mov eax, 0xa
  eax=(uint32_t)(0xau);
  // 0x464cf2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00464cf3:;
  // 0x464cf3: mov eax, 0x13
  eax=(uint32_t)(0x13u);
  // 0x464cf8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00464cf9:;
  // 0x464cf9: mov eax, 0x14
  eax=(uint32_t)(0x14u);
  // 0x464cfe: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00464cff:;
  // 0x464cff: mov eax, 0x1d
  eax=(uint32_t)(0x1du);
  // 0x464d04: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00464d05:;
  // 0x464d05: mov eax, 0x1e
  eax=(uint32_t)(0x1eu);
  // 0x464d0a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00464d0b:;
  // 0x464d0b: mov eax, 0x23
  eax=(uint32_t)(0x23u);
  // 0x464d10: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00464d11:;
  // 0x464d11: mov eax, 0x24
  eax=(uint32_t)(0x24u);
  // 0x464d16: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00464d17:;
  // 0x464d17: mov eax, 0x29
  eax=(uint32_t)(0x29u);
  // 0x464d1c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00464d1d:;
  // 0x464d1d: mov eax, 0x2a
  eax=(uint32_t)(0x2au);
  // 0x464d22: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00464d23:;
  // 0x464d23: mov eax, 0x2b
  eax=(uint32_t)(0x2bu);
  // 0x464d28: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00464d29:;
  // 0x464d29: mov eax, 0x2c
  eax=(uint32_t)(0x2cu);
  // 0x464d2e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00464d2f:;
  // 0x464d2f: mov eax, 0x2d
  eax=(uint32_t)(0x2du);
  // 0x464d34: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00464d35:;
  // 0x464d35: mov eax, 0x2e
  eax=(uint32_t)(0x2eu);
  // 0x464d3a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00464d3b:;
  // 0x464d3b: mov eax, 0x30
  eax=(uint32_t)(0x30u);
  // 0x464d40: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00464d41:;
  // 0x464d41: mov eax, 0x31
  eax=(uint32_t)(0x31u);
  // 0x464d46: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00464d47:;
  // 0x464d47: mov eax, 0x32
  eax=(uint32_t)(0x32u);
  // 0x464d4c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00464d4d:;
  // 0x464d4d: mov eax, 0x33
  eax=(uint32_t)(0x33u);
  // 0x464d52: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00464d53:;
  // 0x464d53: mov eax, 0x34
  eax=(uint32_t)(0x34u);
  // 0x464d58: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00464d59:;
  // 0x464d59: mov eax, 0x35
  eax=(uint32_t)(0x35u);
  // 0x464d5e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00464d5f:;
  // 0x464d5f: mov eax, 0x36
  eax=(uint32_t)(0x36u);
  // 0x464d64: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00464d65:;
  // 0x464d65: mov eax, 0x38
  eax=(uint32_t)(0x38u);
  // 0x464d6a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00464d6b:;
  // 0x464d6b: mov eax, 0x39
  eax=(uint32_t)(0x39u);
  // 0x464d70: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00464d71:;
  // 0x464d71: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x464d73: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00464f53(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x464f53: mov eax, 0xb4
  eax=(uint32_t)(0xb4u);
  // 0x464f58: jmp 0x464f89
  goto L_00464f89;
L_00464f89:;
  // 0x464f89: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x464f8b: sar ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x464f8e: cmp ecx, 8
  { uint32_t a=ecx, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x464f91: mov dword ptr [esp + 8], ecx
  W32((uint32_t)(esp+0x8u),ecx);
  // 0x464f95: jle 0x464f9e
  if (((int32_t)fa<=(int32_t)fb)) goto L_00464f9e;
  // 0x464f97: sub ecx, 0xf
  { uint32_t a=ecx, b=0xfu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x464f9a: mov dword ptr [esp + 8], ecx
  W32((uint32_t)(esp+0x8u),ecx);
L_00464f9e:;
  // 0x464f9e: fild dword ptr [esp + 8]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x8u)));
  // 0x464fa2: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x464fa6: and eax, 0xf
  { uint32_t r=eax&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x464fa9: cmp eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x464fac: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x464fb2: mov dword ptr [esp + 8], eax
  W32((uint32_t)(esp+0x8u),eax);
  // 0x464fb6: fmul dword ptr [0x68f130]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f130u))); y1=y1*v; }
  // 0x464fbc: fstp dword ptr [ecx]
  W32((uint32_t)(ecx), rt_u32f((float)y1)); (void)0;
  // 0x464fbe: jle 0x464fc7
  if (((int32_t)fa<=(int32_t)fb)) goto L_00464fc7;
  // 0x464fc0: sub eax, 0xf
  { uint32_t a=eax, b=0xfu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x464fc3: mov dword ptr [esp + 8], eax
  W32((uint32_t)(esp+0x8u),eax);
L_00464fc7:;
  // 0x464fc7: fild dword ptr [esp + 8]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x8u)));
  // 0x464fcb: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x464fd1: fmul dword ptr [0x68f130]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f130u))); y1=y1*v; }
  // 0x464fd7: fstp dword ptr [ecx + 8]
  W32((uint32_t)(ecx+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x464fda: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00465090(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x465090: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x465094: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x465096: jne 0x46509e
  if ((fr!=0)) goto L_0046509e;
  // 0x465098: mov ecx, dword ptr [0x897e48]
  ecx=(uint32_t)(R32((uint32_t)(0x897e48u)));
L_0046509e:;
  // 0x46509e: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_004650a0:;
  // 0x4650a0: movsx edx, word ptr [eax*2 + 0x6b7082]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax*2u+0x6b7082u)));
  // 0x4650a8: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4650aa: jl 0x4650b4
  if (((int32_t)fa<(int32_t)fb)) goto L_004650b4;
  // 0x4650ac: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4650ad: cmp eax, 0x27
  { uint32_t a=eax, b=0x27u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4650b0: jle 0x4650a0
  if (((int32_t)fa<=(int32_t)fb)) goto L_004650a0;
  // 0x4650b2: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_004650b4:;
  // 0x4650b4: movsx eax, byte ptr [eax + 0x6b7100]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(eax+0x6b7100u)));
  // 0x4650bb: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4650bc: cmp eax, 0x11
  { uint32_t a=eax, b=0x11u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4650bf: ja 0x4650e7
  if ((fa>fb)) goto L_004650e7;
  // 0x4650c1: movzx eax, byte ptr [eax + 0x46510c]
  eax=(uint32_t)(R8((uint32_t)(eax+0x46510cu)));
  // 0x4650c8: jmp dword ptr [eax*4 + 0x465100]
  { uint32_t t=R32((uint32_t)(eax*4u+0x465100u)); switch (t) { case 0x4650cfu: goto L_004650cf; case 0x4650e7u: goto L_004650e7; case 0x4650fau: goto L_004650fa; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_004650cf:;
  // 0x4650cf: cmp ecx, 0x13
  { uint32_t a=ecx, b=0x13u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4650d2: je 0x4650e7
  if ((fa==fb)) goto L_004650e7;
  // 0x4650d4: cmp ecx, 0x12
  { uint32_t a=ecx, b=0x12u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4650d7: je 0x4650e7
  if ((fa==fb)) goto L_004650e7;
  // 0x4650d9: test byte ptr [0x715d078], 0x20
  { uint32_t r=R8((uint32_t)(0x715d078u))&0x20u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4650e0: je 0x4650fa
  if ((fr==0)) goto L_004650fa;
  // 0x4650e2: cmp ecx, 0xe
  { uint32_t a=ecx, b=0xeu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4650e5: jne 0x4650fa
  if ((fa!=fb)) goto L_004650fa;
L_004650e7:;
  // 0x4650e7: cmp ecx, 0x14
  { uint32_t a=ecx, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4650ea: je 0x4650fa
  if ((fa==fb)) goto L_004650fa;
  // 0x4650ec: cmp ecx, 0x100
  { uint32_t a=ecx, b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4650f2: je 0x4650fa
  if ((fa==fb)) goto L_004650fa;
  // 0x4650f4: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4650f9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004650fa:;
  // 0x4650fa: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4650fc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00465120(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x465120: mov eax, dword ptr [0x897e50]
  eax=(uint32_t)(R32((uint32_t)(0x897e50u)));
  // 0x465125: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x465127: je 0x46512f
  if ((fr==0)) goto L_0046512f;
L_00465129:;
  // 0x465129: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x46512e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046512f:;
  // 0x46512f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x465131: call 0x465090
  esp-=4; W32(esp,0x465136u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00465090(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x465136: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x465139: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46513b: je 0x465129
  if ((fr==0)) goto L_00465129;
  // 0x46513d: mov ecx, dword ptr [0x897e48]
  ecx=(uint32_t)(R32((uint32_t)(0x897e48u)));
  // 0x465143: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x465145: cmp ecx, 0x9e
  { uint32_t a=ecx, b=0x9eu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46514b: sete al
  eax=(eax&0xffffff00u)|((uint32_t)(((fa==fb)?1u:0u))&0xffu);
  // 0x46514e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00465150(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x465150: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x465154: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x465156: jne 0x46515e
  if ((fr!=0)) goto L_0046515e;
  // 0x465158: mov ecx, dword ptr [0x897e48]
  ecx=(uint32_t)(R32((uint32_t)(0x897e48u)));
L_0046515e:;
  // 0x46515e: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00465160:;
  // 0x465160: movsx edx, word ptr [eax*2 + 0x6b7082]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax*2u+0x6b7082u)));
  // 0x465168: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46516a: jl 0x465174
  if (((int32_t)fa<(int32_t)fb)) goto L_00465174;
  // 0x46516c: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46516d: cmp eax, 0x27
  { uint32_t a=eax, b=0x27u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x465170: jle 0x465160
  if (((int32_t)fa<=(int32_t)fb)) goto L_00465160;
  // 0x465172: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00465174:;
  // 0x465174: movsx eax, byte ptr [eax + 0x6b7100]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(eax+0x6b7100u)));
  // 0x46517b: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46517c: cmp eax, 0x11
  { uint32_t a=eax, b=0x11u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46517f: ja 0x46519e
  if ((fa>fb)) goto L_0046519e;
  // 0x465181: movzx eax, byte ptr [eax + 0x4651b4]
  eax=(uint32_t)(R8((uint32_t)(eax+0x4651b4u)));
  // 0x465188: jmp dword ptr [eax*4 + 0x4651a4]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4651a4u)); switch (t) { case 0x46518fu: goto L_0046518f; case 0x465192u: goto L_00465192; case 0x465198u: goto L_00465198; case 0x46519eu: goto L_0046519e; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_0046518f:;
  // 0x46518f: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x465191: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00465192:;
  // 0x465192: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x465197: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00465198:;
  // 0x465198: mov eax, 2
  eax=(uint32_t)(0x2u);
  // 0x46519d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046519e:;
  // 0x46519e: mov eax, 3
  eax=(uint32_t)(0x3u);
  // 0x4651a3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004651d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4651d0: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4651d4: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4651d6: jne 0x4651de
  if ((fr!=0)) goto L_004651de;
  // 0x4651d8: mov ecx, dword ptr [0x897e48]
  ecx=(uint32_t)(R32((uint32_t)(0x897e48u)));
L_004651de:;
  // 0x4651de: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_004651e0:;
  // 0x4651e0: movsx edx, word ptr [eax*2 + 0x6b7082]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax*2u+0x6b7082u)));
  // 0x4651e8: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4651ea: jl 0x4651f4
  if (((int32_t)fa<(int32_t)fb)) goto L_004651f4;
  // 0x4651ec: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4651ed: cmp eax, 0x27
  { uint32_t a=eax, b=0x27u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4651f0: jle 0x4651e0
  if (((int32_t)fa<=(int32_t)fb)) goto L_004651e0;
  // 0x4651f2: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_004651f4:;
  // 0x4651f4: movsx eax, byte ptr [eax + 0x6b7100]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(eax+0x6b7100u)));
  // 0x4651fb: cmp eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4651fe: je 0x465251
  if ((fa==fb)) goto L_00465251;
  // 0x465200: cmp eax, 0xc
  { uint32_t a=eax, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x465203: je 0x465251
  if ((fa==fb)) goto L_00465251;
  // 0x465205: cmp eax, 0x11
  { uint32_t a=eax, b=0x11u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x465208: je 0x465235
  if ((fa==fb)) goto L_00465235;
  // 0x46520a: cmp ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46520d: je 0x465251
  if ((fa==fb)) goto L_00465251;
  // 0x46520f: cmp ecx, 0x63
  { uint32_t a=ecx, b=0x63u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x465212: je 0x465251
  if ((fa==fb)) goto L_00465251;
  // 0x465214: cmp ecx, 0x67
  { uint32_t a=ecx, b=0x67u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x465217: je 0x465251
  if ((fa==fb)) goto L_00465251;
  // 0x465219: cmp ecx, 0x97
  { uint32_t a=ecx, b=0x97u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46521f: je 0x465251
  if ((fa==fb)) goto L_00465251;
  // 0x465221: cmp ecx, 0x9a
  { uint32_t a=ecx, b=0x9au; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x465227: je 0x465251
  if ((fa==fb)) goto L_00465251;
  // 0x465229: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46522b: cmp ecx, 0xb7
  { uint32_t a=ecx, b=0xb7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x465231: sete al
  eax=(eax&0xffffff00u)|((uint32_t)(((fa==fb)?1u:0u))&0xffu);
  // 0x465234: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00465235:;
  // 0x465235: lea eax, [ecx - 0xd4]
  eax=(uint32_t)((uint32_t)(ecx+0xffffff2cu));
  // 0x46523b: cmp eax, 0x1b
  { uint32_t a=eax, b=0x1bu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46523e: ja 0x465251
  if ((fa>fb)) goto L_00465251;
  // 0x465240: movzx eax, byte ptr [eax + 0x465260]
  eax=(uint32_t)(R8((uint32_t)(eax+0x465260u)));
  // 0x465247: jmp dword ptr [eax*4 + 0x465258]
  { uint32_t t=R32((uint32_t)(eax*4u+0x465258u)); switch (t) { case 0x46524eu: goto L_0046524e; case 0x465251u: goto L_00465251; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_0046524e:;
  // 0x46524e: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x465250: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00465251:;
  // 0x465251: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x465256: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00465280(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x465280: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x465284: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x465286: jne 0x46528e
  if ((fr!=0)) goto L_0046528e;
  // 0x465288: mov ecx, dword ptr [0x897e48]
  ecx=(uint32_t)(R32((uint32_t)(0x897e48u)));
L_0046528e:;
  // 0x46528e: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00465290:;
  // 0x465290: movsx edx, word ptr [eax*2 + 0x6b7082]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax*2u+0x6b7082u)));
  // 0x465298: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46529a: jl 0x4652a4
  if (((int32_t)fa<(int32_t)fb)) goto L_004652a4;
  // 0x46529c: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46529d: cmp eax, 0x27
  { uint32_t a=eax, b=0x27u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4652a0: jle 0x465290
  if (((int32_t)fa<=(int32_t)fb)) goto L_00465290;
  // 0x4652a2: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_004652a4:;
  // 0x4652a4: mov dl, byte ptr [eax + 0x6b7100]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x6b7100u)))&0xffu);
  // 0x4652aa: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4652ac: cmp dl, 0xc
  { uint32_t a=(edx&0xffu), b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4652af: sete cl
  ecx=(ecx&0xffffff00u)|((uint32_t)(((fa==fb)?1u:0u))&0xffu);
  // 0x4652b2: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x4652b4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004652c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4652c0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4652c1: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4652c5: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4652c7: jne 0x4652d8
  if ((fr!=0)) goto L_004652d8;
  // 0x4652c9: call 0x60c590
  esp-=4; W32(esp,0x4652ceu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4652ce: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x4652d1: movsx esi, byte ptr [eax + 0x6b7100]
  esi=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(eax+0x6b7100u)));
L_004652d8:;
  // 0x4652d8: cmp esi, 0xc
  { uint32_t a=esi, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4652db: jne 0x4652e4
  if ((fa!=fb)) goto L_004652e4;
  // 0x4652dd: mov eax, 0x9d
  eax=(uint32_t)(0x9du);
  // 0x4652e2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4652e3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004652e4:;
  // 0x4652e4: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4652e8: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4652ec: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4652ed: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4652ee: call 0x464ae0
  esp-=4; W32(esp,0x4652f3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00464ae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4652f3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4652f4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4652f5: call 0x464bd0
  esp-=4; W32(esp,0x4652fau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00464bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4652fa: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4652fd: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4652fe: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00465300(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x465300: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x465304: movzx ecx, byte ptr [eax + 0x6b6f70]
  ecx=(uint32_t)(R8((uint32_t)(eax+0x6b6f70u)));
  // 0x46530b: mov dword ptr [esp + 8], ecx
  W32((uint32_t)(esp+0x8u),ecx);
  // 0x46530f: jmp 0x464b70
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00464b70(c); return;
}

void F_00465345(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x465345: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x465347: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x465349: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_00465350:;
  // 0x465350: movsx edx, word ptr [eax*2 + 0x6b7082]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax*2u+0x6b7082u)));
  // 0x465358: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46535a: jl 0x465364
  if (((int32_t)fa<(int32_t)fb)) goto L_00465364;
  // 0x46535c: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46535d: cmp eax, 0x27
  { uint32_t a=eax, b=0x27u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x465360: jle 0x465350
  if (((int32_t)fa<=(int32_t)fb)) goto L_00465350;
  // 0x465362: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00465364:;
  // 0x465364: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00465370(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x465370: sub esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x465373: lea eax, [esp + 8]
  eax=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x465377: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x465378: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x465379: call 0x472fe0
  esp-=4; W32(esp,0x46537eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46537e: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x465381: call 0x60c590
  esp-=4; W32(esp,0x465386u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x465386: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x46538a: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x46538e: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x465391: movsx esi, byte ptr [eax + 0x6b7100]
  esi=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(eax+0x6b7100u)));
  // 0x465398: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46539a: mov dword ptr [esp + 4], ecx
  W32((uint32_t)(esp+0x4u),ecx);
  // 0x46539e: mov dword ptr [esp + 8], edx
  W32((uint32_t)(esp+0x8u),edx);
  // 0x4653a2: jne 0x4653b3
  if ((fr!=0)) goto L_004653b3;
  // 0x4653a4: call 0x60c590
  esp-=4; W32(esp,0x4653a9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4653a9: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x4653ac: movsx esi, byte ptr [eax + 0x6b7100]
  esi=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(eax+0x6b7100u)));
L_004653b3:;
  // 0x4653b3: cmp esi, 0xc
  { uint32_t a=esi, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4653b6: jne 0x4653c7
  if ((fa!=fb)) goto L_004653c7;
  // 0x4653b8: mov eax, 0x9d
  eax=(uint32_t)(0x9du);
  // 0x4653bd: mov dword ptr [0x897e48], eax
  W32((uint32_t)(0x897e48u),eax);
  // 0x4653c2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4653c3: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4653c6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004653c7:;
  // 0x4653c7: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4653cb: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4653cf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4653d0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4653d1: call 0x464ae0
  esp-=4; W32(esp,0x4653d6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00464ae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4653d6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4653d7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4653d8: call 0x464bd0
  esp-=4; W32(esp,0x4653ddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00464bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4653dd: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4653e0: mov dword ptr [0x897e48], eax
  W32((uint32_t)(0x897e48u),eax);
  // 0x4653e5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4653e6: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4653e9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004655d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4655d0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004655e0(CPU *c) {
  uint32_t ft0=c->ftop; double y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4655e0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4655e1: call 0x43a950
  esp-=4; W32(esp,0x4655e6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043a950(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4655e6: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4655ea: call 0x43a960
  esp-=4; W32(esp,0x4655efu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043a960(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4655ef: fmul dword ptr [0x68eff0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eff0u))); y1=y1*v; }
  // 0x4655f5: fld dword ptr [esp]
  y2=((double)rt_f32(R32((uint32_t)(esp))));
  // 0x4655f9: fld st(1)
  { double v=y1; y3=(v); }
  // 0x4655fb: fcomp st(1)
  rt_fcom(c, y3, y2); (void)0;
  // 0x4655fd: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x4655ff: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x465602: jp 0x46560e
  if (pf) goto L_0046560e;
  // 0x465604: fstp st(0)
  y2=y2; (void)0;
  // 0x465606: fld dword ptr [0x68ebe4]
  y2=((double)rt_f32(R32((uint32_t)(0x68ebe4u))));
  // 0x46560c: jmp 0x465627
  goto L_00465627;
L_0046560e:;
  // 0x46560e: fld st(1)
  { double v=y1; y3=(v); }
  // 0x465610: fsub st(1)
  { double v=y2; y3=y3-v; }
  // 0x465612: fcomp dword ptr [0x69001c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69001cu))); rt_fcom(c, y3, v); (void)0; }
  // 0x465618: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x46561a: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x46561d: jne 0x465629
  if ((fr!=0)) goto L_00465629;
  // 0x46561f: fstp st(0)
  y2=y2; (void)0;
  // 0x465621: fld dword ptr [0x68f12c]
  y2=((double)rt_f32(R32((uint32_t)(0x68f12cu))));
L_00465627:;
  // 0x465627: fsubr st(1)
  { double v=y1; y2=v-y2; }
L_00465629:;
  // 0x465629: fld st(1)
  { double v=y1; y3=(v); }
  // 0x46562b: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x46562f: fsub st(1)
  { double v=y2; y3=y3-v; }
  // 0x465631: fdivr dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y3=v/y3; }
  // 0x465637: fst dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y3));
  // 0x46563a: fld dword ptr [eax + 0xc]
  y4=((double)rt_f32(R32((uint32_t)(eax+0xcu))));
  // 0x46563d: fst dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y4));
  // 0x465640: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x465642: fmul st(2)
  { double v=y2; y4=y4*v; }
  // 0x465644: fchs 
  y4=-y4;
  // 0x465646: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y4)); (void)0;
  // 0x465648: fxch st(2)
  { double v=y3; y3=y1; y1=v; }
  // 0x46564a: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x46564c: fmul dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y3=y3*v; }
  // 0x46564f: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x465651: fstp dword ptr [esi + 0xc]
  W32((uint32_t)(esi+0xcu), rt_u32f((float)y3)); (void)0;
  // 0x465654: fstp st(1)
  y1=y2; (void)0;
  // 0x465656: fstp st(0)
  y1=y1; (void)0;
  // 0x465658: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x465659: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00465653(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x465653: or al, 0xdd
  { uint32_t r=(eax&0xffu)|0xddu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x465655: fstpnce st(5), st(0)
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x465655u, "fstpnce");
  // 0x465657: fcomp dword ptr [ecx - 0x3d]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xffffffc3u))); rt_fcom(c, ST(0), v); FPOP(); }
  // 0x46565a: nop 
  // 0x46565b: nop 
  // 0x46565c: nop 
  // 0x46565d: nop 
  // 0x46565e: nop 
  // 0x46565f: nop 
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00465660(c); return;
}

void F_00465660(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x465660: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x465661: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x465663: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x465664: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x465666: mov dword ptr [esi + 0xc], edi
  W32((uint32_t)(esi+0xcu),edi);
  // 0x465669: mov dword ptr [esi + 8], 0xe
  W32((uint32_t)(esi+0x8u),0xeu);
  // 0x465670: mov dword ptr [esi + 4], 0x10000000
  W32((uint32_t)(esi+0x4u),0x10000000u);
  // 0x465677: mov dword ptr [esi], 0x8004
  W32((uint32_t)(esi),0x8004u);
  // 0x46567d: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x465680: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x465682: mov dword ptr [esi + 4], edi
  W32((uint32_t)(esi+0x4u),edi);
  // 0x465685: mov dword ptr [esi + 0xc], edi
  W32((uint32_t)(esi+0xcu),edi);
  // 0x465688: mov dword ptr [esi + 8], 0x47
  W32((uint32_t)(esi+0x8u),0x47u);
  // 0x46568f: je 0x465699
  if ((fa==fb)) goto L_00465699;
  // 0x465691: mov dword ptr [esi], 0x58002
  W32((uint32_t)(esi),0x58002u);
  // 0x465697: jmp 0x46569f
  goto L_0046569f;
L_00465699:;
  // 0x465699: mov dword ptr [esi], 0x38002
  W32((uint32_t)(esi),0x38002u);
L_0046569f:;
  // 0x46569f: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4656a2: mov dword ptr [esi + 8], 0x4e
  W32((uint32_t)(esi+0x8u),0x4eu);
  // 0x4656a9: mov dword ptr [esi + 0xc], edi
  W32((uint32_t)(esi+0xcu),edi);
  // 0x4656ac: call 0x445a50
  esp-=4; W32(esp,0x4656b1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00445a50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4656b1: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4656b2: or eax, 0x3a000000
  { uint32_t r=eax|0x3a000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4656b7: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x4656b9: or edx, 1
  { uint32_t r=edx|0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4656bc: mov dword ptr [esi + 4], edx
  W32((uint32_t)(esi+0x4u),edx);
  // 0x4656bf: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4656c2: mov dword ptr [esi + 8], 0x42
  W32((uint32_t)(esi+0x8u),0x42u);
  // 0x4656c9: mov dword ptr [esi + 0xc], edi
  W32((uint32_t)(esi+0xcu),edi);
  // 0x4656cc: mov dword ptr [esi], 0x48
  W32((uint32_t)(esi),0x48u);
  // 0x4656d2: mov dword ptr [esi + 4], 0x40
  W32((uint32_t)(esi+0x4u),0x40u);
  // 0x4656d9: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4656dc: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4656dd: call 0x5f6680
  esp-=4; W32(esp,0x4656e2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f6680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4656e2: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4656e5: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4656e6: lea eax, [esi + 0x10]
  eax=(uint32_t)((uint32_t)(esi+0x10u));
  // 0x4656e9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4656ea: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00465720(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x465720: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x465721: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x465723: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x465726: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x465729: fld dword ptr [eax]
  y1=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x46572b: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y1=y1*v; }
  // 0x465731: fld dword ptr [eax + 4]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x465734: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y2=y2*v; }
  // 0x46573a: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y2)); (void)0;
  // 0x46573e: fld dword ptr [eax + 8]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x465741: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y2=y2*v; }
  // 0x465747: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x46574b: fld dword ptr [eax + 0xc]
  y2=((double)rt_f32(R32((uint32_t)(eax+0xcu))));
  // 0x46574e: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y2=y2*v; }
  // 0x465754: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y2)); (void)0;
  // 0x465758: call 0x662c40
  esp-=4; W32(esp,0x46575du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46575d: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x465761: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x465763: call 0x662c40
  esp-=4; W32(esp,0x465768u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x465768: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x46576c: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x46576f: call 0x662c40
  esp-=4; W32(esp,0x465774u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x465774: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x465778: mov dword ptr [esi + 8], eax
  W32((uint32_t)(esi+0x8u),eax);
  // 0x46577b: call 0x662c40
  esp-=4; W32(esp,0x465780u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x465780: mov dword ptr [esi + 0xc], eax
  W32((uint32_t)(esi+0xcu),eax);
  // 0x465783: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x465785: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x465786: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00465820(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x465820: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x465821: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x465823: mov dword ptr [esi + 8], 0xe
  W32((uint32_t)(esi+0x8u),0xeu);
  // 0x46582a: mov dword ptr [esi + 4], 0x10000000
  W32((uint32_t)(esi+0x4u),0x10000000u);
  // 0x465831: mov dword ptr [esi], 0x8005
  W32((uint32_t)(esi),0x8005u);
  // 0x465837: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x465838: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x46583a: mov dword ptr [esi + 0xc], edi
  W32((uint32_t)(esi+0xcu),edi);
  // 0x46583d: mov dword ptr [esi + 0x18], 0x3f
  W32((uint32_t)(esi+0x18u),0x3fu);
  // 0x465844: mov dword ptr [esi + 0x1c], edi
  W32((uint32_t)(esi+0x1cu),edi);
  // 0x465847: mov dword ptr [esi + 0x10], edi
  W32((uint32_t)(esi+0x10u),edi);
  // 0x46584a: mov dword ptr [esi + 0x14], edi
  W32((uint32_t)(esi+0x14u),edi);
  // 0x46584d: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x465850: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x465853: mov dword ptr [esi + 8], 0x47
  W32((uint32_t)(esi+0x8u),0x47u);
  // 0x46585a: mov dword ptr [esi + 0xc], edi
  W32((uint32_t)(esi+0xcu),edi);
  // 0x46585d: mov dword ptr [esi], 0x5801b
  W32((uint32_t)(esi),0x5801bu);
  // 0x465863: mov dword ptr [esi + 4], edi
  W32((uint32_t)(esi+0x4u),edi);
  // 0x465866: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x465869: mov dword ptr [esi + 8], 0x4e
  W32((uint32_t)(esi+0x8u),0x4eu);
  // 0x465870: mov dword ptr [esi + 0xc], edi
  W32((uint32_t)(esi+0xcu),edi);
  // 0x465873: call 0x445a50
  esp-=4; W32(esp,0x465878u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00445a50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x465878: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x465879: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x46587c: or eax, 0x3a000000
  { uint32_t r=eax|0x3a000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x465881: mov dword ptr [esi - 0x10], eax
  W32((uint32_t)(esi+0xfffffff0u),eax);
  // 0x465884: or edx, 1
  { uint32_t r=edx|0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x465887: mov dword ptr [esi - 0xc], edx
  W32((uint32_t)(esi+0xfffffff4u),edx);
  // 0x46588a: mov dword ptr [esi + 8], 0x42
  W32((uint32_t)(esi+0x8u),0x42u);
  // 0x465891: mov dword ptr [esi + 0xc], edi
  W32((uint32_t)(esi+0xcu),edi);
  // 0x465894: mov dword ptr [esi], 0x48
  W32((uint32_t)(esi),0x48u);
  // 0x46589a: mov dword ptr [esi + 4], 0x40
  W32((uint32_t)(esi+0x4u),0x40u);
  // 0x4658a1: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4658a4: cmp ebx, edi
  { uint32_t a=ebx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4658a6: jge 0x4658b7
  if (((int32_t)fa>=(int32_t)fb)) goto L_004658b7;
  // 0x4658a8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4658a9: call 0x5f6680
  esp-=4; W32(esp,0x4658aeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f6680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4658ae: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4658b1: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4658b2: lea eax, [esi + 0x10]
  eax=(uint32_t)((uint32_t)(esi+0x10u));
  // 0x4658b5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4658b6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004658b7:;
  // 0x4658b7: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4658b8: push 0x6b87b0
  { uint32_t v=0x6b87b0u; esp-=4; W32(esp,v); }
  // 0x4658bd: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4658be: call 0x5f66a0
  esp-=4; W32(esp,0x4658c3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f66a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4658c3: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4658c6: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4658c7: lea eax, [esi + 0x10]
  eax=(uint32_t)((uint32_t)(esi+0x10u));
  // 0x4658ca: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4658cb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004658d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4658d0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4658d1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4658d2: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4658d4: call 0x5f65b0
  esp-=4; W32(esp,0x4658d9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f65b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4658d9: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x4658db: mov esi, dword ptr [edi]
  esi=(uint32_t)(R32((uint32_t)(edi)));
  // 0x4658dd: mov eax, dword ptr [0x897e58]
  eax=(uint32_t)(R32((uint32_t)(0x897e58u)));
  // 0x4658e2: mov dword ptr [esi], 1
  W32((uint32_t)(esi),0x1u);
  // 0x4658e8: mov dword ptr [esi + 4], 0x10000000
  W32((uint32_t)(esi+0x4u),0x10000000u);
  // 0x4658ef: mov dword ptr [esi + 8], 0xe
  W32((uint32_t)(esi+0x8u),0xeu);
  // 0x4658f6: mov dword ptr [esi + 0xc], 0
  W32((uint32_t)(esi+0xcu),0x0u);
  // 0x4658fd: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x465900: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x465903: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x465905: jne 0x46591e
  if ((fr!=0)) goto L_0046591e;
  // 0x465907: push 0x6b87b0
  { uint32_t v=0x6b87b0u; esp-=4; W32(esp,v); }
  // 0x46590c: mov dword ptr [0x897e58], 1
  W32((uint32_t)(0x897e58u),0x1u);
  // 0x465916: call 0x4948d0
  esp-=4; W32(esp,0x46591bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004948d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46591b: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0046591e:;
  // 0x46591e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x465920: push 0x6b87b0
  { uint32_t v=0x6b87b0u; esp-=4; W32(esp,v); }
  // 0x465925: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x465926: call 0x5f66a0
  esp-=4; W32(esp,0x46592bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f66a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46592b: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x46592e: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x465931: mov dword ptr [edi], esi
  W32((uint32_t)(edi),esi);
  // 0x465933: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x465934: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x465935: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00465980(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x465980: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x465981: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x465982: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x465983: call 0x5f65b0
  esp-=4; W32(esp,0x465988u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f65b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x465988: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x46598a: mov esi, dword ptr [edi]
  esi=(uint32_t)(R32((uint32_t)(edi)));
  // 0x46598c: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x465990: mov dword ptr [esi + 0xc], 0
  W32((uint32_t)(esi+0xcu),0x0u);
  // 0x465997: mov dword ptr [esi + 8], 0xe
  W32((uint32_t)(esi+0x8u),0xeu);
  // 0x46599e: mov dword ptr [esi + 4], 0x10000000
  W32((uint32_t)(esi+0x4u),0x10000000u);
  // 0x4659a5: mov dword ptr [esi], 0x8001
  W32((uint32_t)(esi),0x8001u);
  // 0x4659ab: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4659ae: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4659b1: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4659b3: je 0x4659bc
  if ((fr==0)) goto L_004659bc;
  // 0x4659b5: call 0x445b20
  esp-=4; W32(esp,0x4659bau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00445b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4659ba: jmp 0x4659c1
  goto L_004659c1;
L_004659bc:;
  // 0x4659bc: call 0x445b60
  esp-=4; W32(esp,0x4659c1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00445b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_004659c1:;
  // 0x4659c1: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4659c3: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x4659c5: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x4659c7: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4659ca: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x4659cd: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4659d0: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x4659d3: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x4659d6: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4659d9: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x4659dc: mov dword ptr [edi], esi
  W32((uint32_t)(edi),esi);
  // 0x4659de: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4659df: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4659e0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004659f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4659f0: sub esp, 0x98
  { uint32_t a=esp, b=0x98u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4659f6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4659f7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4659f8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4659f9: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x4659fb: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4659fd: call 0x5f65b0
  esp-=4; W32(esp,0x465a02u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f65b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x465a02: mov edi, dword ptr [eax]
  edi=(uint32_t)(R32((uint32_t)(eax)));
  // 0x465a04: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x465a07: cmp esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x465a0a: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x465a0e: jae 0x465a15
  if ((fa>=fb)) goto L_00465a15;
  // 0x465a10: lea ebx, [esi + 1]
  ebx=(uint32_t)((uint32_t)(esi+0x1u));
  // 0x465a13: jmp 0x465a1d
  goto L_00465a1d;
L_00465a15:;
  // 0x465a15: and esi, 0xf
  { uint32_t r=esi&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x465a18: mov ebx, 0x10
  ebx=(uint32_t)(0x10u);
L_00465a1d:;
  // 0x465a1d: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x465a1e: mov dword ptr [esp + 0x10], esi
  W32((uint32_t)(esp+0x10u),esi);
  // 0x465a22: call 0x46e3a0
  esp-=4; W32(esp,0x465a27u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046e3a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x465a27: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x465a29: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x465a2b: jne 0x465a3f
  if ((fr!=0)) goto L_00465a3f;
  // 0x465a2d: cmp ebx, ebp
  { uint32_t a=ebx, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x465a2f: jge 0x465a35
  if (((int32_t)fa>=(int32_t)fb)) goto L_00465a35;
  // 0x465a31: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x465a33: jmp 0x465a3f
  goto L_00465a3f;
L_00465a35:;
  // 0x465a35: cmp ebx, 4
  { uint32_t a=ebx, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x465a38: jle 0x465a3f
  if (((int32_t)fa<=(int32_t)fb)) goto L_00465a3f;
  // 0x465a3a: mov ebx, 4
  ebx=(uint32_t)(0x4u);
L_00465a3f:;
  // 0x465a3f: push 0x6b75b0
  { uint32_t v=0x6b75b0u; esp-=4; W32(esp,v); }
  // 0x465a44: lea esi, [esp + 0x1c]
  esi=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x465a48: call 0x4655e0
  esp-=4; W32(esp,0x465a4du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004655e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x465a4d: lea eax, [esp + 0x2c]
  eax=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x465a51: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x465a52: call 0x43ae70
  esp-=4; W32(esp,0x465a57u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0043ae70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x465a57: lea ecx, [esp + 0x70]
  ecx=(uint32_t)((uint32_t)(esp+0x70u));
  // 0x465a5b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x465a5c: call 0x43add0
  esp-=4; W32(esp,0x465a61u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0043add0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x465a61: lea edx, [esp + 0x34]
  edx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x465a65: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x465a66: lea eax, [esp + 0x78]
  eax=(uint32_t)((uint32_t)(esp+0x78u));
  // 0x465a6a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x465a6b: call 0x43cb10
  esp-=4; W32(esp,0x465a70u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0043cb10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x465a70: mov dword ptr [edi + 0xc], ebp
  W32((uint32_t)(edi+0xcu),ebp);
  // 0x465a73: mov dword ptr [edi + 8], 0xe
  W32((uint32_t)(edi+0x8u),0xeu);
  // 0x465a7a: mov dword ptr [edi + 4], 0x10000000
  W32((uint32_t)(edi+0x4u),0x10000000u);
  // 0x465a81: mov dword ptr [edi], 0x8005
  W32((uint32_t)(edi),0x8005u);
  // 0x465a87: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x465a8a: mov dword ptr [edi + 8], 0x47
  W32((uint32_t)(edi+0x8u),0x47u);
  // 0x465a91: mov dword ptr [edi + 0xc], ebp
  W32((uint32_t)(edi+0xcu),ebp);
  // 0x465a94: mov dword ptr [edi], 0x50002
  W32((uint32_t)(edi),0x50002u);
  // 0x465a9a: mov dword ptr [edi + 4], ebp
  W32((uint32_t)(edi+0x4u),ebp);
  // 0x465a9d: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x465aa0: mov dword ptr [edi + 8], 0x4e
  W32((uint32_t)(edi+0x8u),0x4eu);
  // 0x465aa7: mov dword ptr [edi + 0xc], ebp
  W32((uint32_t)(edi+0xcu),ebp);
  // 0x465aaa: call 0x445a50
  esp-=4; W32(esp,0x465aafu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00445a50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x465aaf: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x465ab0: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x465ab3: or eax, 0x3a000000
  { uint32_t r=eax|0x3a000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x465ab8: mov dword ptr [edi - 0x10], eax
  W32((uint32_t)(edi+0xfffffff0u),eax);
  // 0x465abb: or edx, 1
  { uint32_t r=edx|0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x465abe: mov dword ptr [edi - 0xc], edx
  W32((uint32_t)(edi+0xfffffff4u),edx);
  // 0x465ac1: mov dword ptr [edi + 8], 0x42
  W32((uint32_t)(edi+0x8u),0x42u);
  // 0x465ac8: mov dword ptr [edi + 0xc], ebp
  W32((uint32_t)(edi+0xcu),ebp);
  // 0x465acb: mov dword ptr [edi], 0x48
  W32((uint32_t)(edi),0x48u);
  // 0x465ad1: mov dword ptr [edi + 4], 0x40
  W32((uint32_t)(edi+0x4u),0x40u);
  // 0x465ad8: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x465adb: mov dword ptr [edi + 8], 0x4a
  W32((uint32_t)(edi+0x8u),0x4au);
  // 0x465ae2: mov dword ptr [edi + 0xc], ebp
  W32((uint32_t)(edi+0xcu),ebp);
  // 0x465ae5: mov dword ptr [edi], 1
  W32((uint32_t)(edi),0x1u);
  // 0x465aeb: mov dword ptr [edi + 4], ebp
  W32((uint32_t)(edi+0x4u),ebp);
  // 0x465aee: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x465af1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x465af2: call 0x5f6680
  esp-=4; W32(esp,0x465af7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f6680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x465af7: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x465afb: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x465afe: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x465b00: lea ecx, [ebx + ebx]
  ecx=(uint32_t)((uint32_t)(ebx+ebx));
  // 0x465b03: or ecx, 0x8000
  { uint32_t r=ecx|0x8000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x465b09: or edx, 0x302e4000
  { uint32_t r=edx|0x302e4000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x465b0f: mov dword ptr [edi + 0xc], ebp
  W32((uint32_t)(edi+0xcu),ebp);
  // 0x465b12: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x465b15: mov dword ptr [edi], ecx
  W32((uint32_t)(edi),ecx);
  // 0x465b17: mov dword ptr [edi + 4], edx
  W32((uint32_t)(edi+0x4u),edx);
  // 0x465b1a: mov dword ptr [edi + 8], 0x412
  W32((uint32_t)(edi+0x8u),0x412u);
  // 0x465b21: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x465b24: cmp ebx, ebp
  { uint32_t a=ebx, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x465b26: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x465b2a: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x465b2b: jbe 0x465bdc
  if ((fa<=fb)) goto L_00465bdc;
L_00465b31:;
  // 0x465b31: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x465b35: mov edx, dword ptr [esp + 0xa8]
  edx=(uint32_t)(R32((uint32_t)(esp+0xa8u)));
  // 0x465b3c: shl ecx, 5
  { uint32_t n=0x5u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x465b3f: lea eax, [ecx + edx]
  eax=(uint32_t)((uint32_t)(ecx+edx));
  // 0x465b42: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x465b44: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x465b46: mov dword ptr [0x6b7590], edx
  W32((uint32_t)(0x6b7590u),edx);
  // 0x465b4c: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x465b4f: mov dword ptr [0x6b7594], edx
  W32((uint32_t)(0x6b7594u),edx);
  // 0x465b55: mov edx, dword ptr [ecx + 8]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x465b58: mov dword ptr [0x6b7598], edx
  W32((uint32_t)(0x6b7598u),edx);
  // 0x465b5e: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x465b61: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x465b64: mov dword ptr [0x6b759c], ecx
  W32((uint32_t)(0x6b759cu),ecx);
  // 0x465b6a: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x465b6c: mov dword ptr [0x6b75c0], edx
  W32((uint32_t)(0x6b75c0u),edx);
  // 0x465b72: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x465b75: mov dword ptr [0x6b75c4], ecx
  W32((uint32_t)(0x6b75c4u),ecx);
  // 0x465b7b: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x465b7e: mov dword ptr [0x6b75c8], edx
  W32((uint32_t)(0x6b75c8u),edx);
  // 0x465b84: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x465b87: mov dword ptr [0x6b75cc], eax
  W32((uint32_t)(0x6b75ccu),eax);
  // 0x465b8c: mov esi, 0x6b7590
  esi=(uint32_t)(0x6b7590u);
L_00465b91:;
  // 0x465b91: lea ecx, [esp + 0x14]
  ecx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x465b95: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x465b96: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x465b97: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x465b98: call 0x43d9a0
  esp-=4; W32(esp,0x465b9du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0043d9a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x465b9d: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x465ba0: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x465ba2: je 0x465bab
  if ((fr==0)) goto L_00465bab;
  // 0x465ba4: or dword ptr [edi + 0x2c], 0x8000
  { uint32_t r=R32((uint32_t)(edi+0x2cu))|0x8000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(edi+0x2cu),r); }
L_00465bab:;
  // 0x465bab: add esi, 0x30
  { uint32_t a=esi, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x465bae: add edi, 0x30
  { uint32_t a=edi, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x465bb1: cmp esi, 0x6b75f0
  { uint32_t a=esi, b=0x6b75f0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x465bb7: jl 0x465b91
  if (((int32_t)fa<(int32_t)fb)) goto L_00465b91;
  // 0x465bb9: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x465bbd: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x465bbe: and edx, 0xf
  { uint32_t r=edx&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x465bc1: dec ebx
  { uint32_t a=ebx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x465bc2: mov dword ptr [esp + 0xc], edx
  W32((uint32_t)(esp+0xcu),edx);
  // 0x465bc6: jne 0x465b31
  if (!zf) goto L_00465b31;
  // 0x465bcc: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x465bd0: mov dword ptr [eax], edi
  W32((uint32_t)(eax),edi);
  // 0x465bd2: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x465bd3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x465bd4: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x465bd5: add esp, 0x98
  { uint32_t a=esp, b=0x98u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x465bdb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00465bdc:;
  // 0x465bdc: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x465be0: mov dword ptr [ecx], edi
  W32((uint32_t)(ecx),edi);
  // 0x465be2: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x465be3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x465be4: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x465be5: add esp, 0x98
  { uint32_t a=esp, b=0x98u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x465beb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00465bf0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x465bf0: mov byte ptr [0x8982e4], 1
  W8((uint32_t)(0x8982e4u),0x1u);
  // 0x465bf7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00465c00(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x465c00: movzx eax, byte ptr [0x8982e5]
  eax=(uint32_t)(R8((uint32_t)(0x8982e5u)));
  // 0x465c07: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00465d10(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x465d10: sub esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x465d13: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x465d14: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x465d16: lea eax, [esp + 8]
  eax=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x465d1a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x465d1b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x465d1c: call 0x678050
  esp-=4; W32(esp,0x465d21u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x465d21: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x465d24: push 0x898260
  { uint32_t v=0x898260u; esp-=4; W32(esp,v); }
  // 0x465d29: lea ecx, [esp + 0xc]
  ecx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x465d2d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x465d2e: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x465d32: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x465d33: mov dword ptr [esp + 0x20], 0x3f800000
  W32((uint32_t)(esp+0x20u),0x3f800000u);
  // 0x465d3b: call 0x62ade0
  esp-=4; W32(esp,0x465d40u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x465d40: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x465d44: mov eax, dword ptr [0x8982e0]
  eax=(uint32_t)(R32((uint32_t)(0x8982e0u)));
  // 0x465d49: fcomp dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); rt_fcom(c, y1, v); (void)0; }
  // 0x465d4d: shl eax, 6
  { uint32_t n=0x6u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x465d50: mov dword ptr [0x8982e0], eax
  W32((uint32_t)(0x8982e0u),eax);
  // 0x465d55: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x465d57: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x465d5a: jne 0x465d63
  if ((fr!=0)) goto L_00465d63;
  // 0x465d5c: or dword ptr [0x8982e0], 1
  { uint32_t r=R32((uint32_t)(0x8982e0u))|0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x8982e0u),r); }
L_00465d63:;
  // 0x465d63: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x465d67: fchs 
  y1=-y1;
  // 0x465d69: fld dword ptr [esp + 8]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x465d6d: fcomp st(1)
  rt_fcom(c, y2, y1); (void)0;
  // 0x465d6f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x465d71: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x465d74: jp 0x465d7d
  if (pf) goto L_00465d7d;
  // 0x465d76: or dword ptr [0x8982e0], 2
  { uint32_t r=R32((uint32_t)(0x8982e0u))|0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x8982e0u),r); }
L_00465d7d:;
  // 0x465d7d: fld dword ptr [esp + 0xc]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x465d81: fcomp dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); rt_fcom(c, y2, v); (void)0; }
  // 0x465d85: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x465d87: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x465d8a: jne 0x465d93
  if ((fr!=0)) goto L_00465d93;
  // 0x465d8c: or dword ptr [0x8982e0], 4
  { uint32_t r=R32((uint32_t)(0x8982e0u))|0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x8982e0u),r); }
L_00465d93:;
  // 0x465d93: fld dword ptr [esp + 0xc]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x465d97: fcomp st(1)
  rt_fcom(c, y2, y1); (void)0;
  // 0x465d99: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x465d9b: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x465d9e: jp 0x465da7
  if (pf) goto L_00465da7;
  // 0x465da0: or dword ptr [0x8982e0], 8
  { uint32_t r=R32((uint32_t)(0x8982e0u))|0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x8982e0u),r); }
L_00465da7:;
  // 0x465da7: fld dword ptr [esp + 0x10]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x465dab: fcomp dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); rt_fcom(c, y2, v); (void)0; }
  // 0x465daf: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x465db1: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x465db4: jne 0x465dbd
  if ((fr!=0)) goto L_00465dbd;
  // 0x465db6: or dword ptr [0x8982e0], 0x10
  { uint32_t r=R32((uint32_t)(0x8982e0u))|0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x8982e0u),r); }
L_00465dbd:;
  // 0x465dbd: fld dword ptr [esp + 0x10]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x465dc1: fcomp st(1)
  rt_fcom(c, y2, y1); (void)0;
  // 0x465dc3: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x465dc5: fstp st(0)
  y1=y1; (void)0;
  // 0x465dc7: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x465dca: jp 0x465dd3
  if (pf) goto L_00465dd3;
  // 0x465dcc: or dword ptr [0x8982e0], 0x20
  { uint32_t r=R32((uint32_t)(0x8982e0u))|0x20u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x8982e0u),r); }
L_00465dd3:;
  // 0x465dd3: lea eax, [esp + 8]
  eax=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x465dd7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x465dd8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x465dd9: call 0x678050
  esp-=4; W32(esp,0x465ddeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x465dde: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x465de1: push 0x8982a0
  { uint32_t v=0x8982a0u; esp-=4; W32(esp,v); }
  // 0x465de6: lea ecx, [esp + 0xc]
  ecx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x465dea: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x465deb: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x465def: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x465df0: mov dword ptr [esp + 0x20], 0x3f800000
  W32((uint32_t)(esp+0x20u),0x3f800000u);
  // 0x465df8: call 0x62ade0
  esp-=4; W32(esp,0x465dfdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x465dfd: lea eax, [esi + 0x10]
  eax=(uint32_t)((uint32_t)(esi+0x10u));
  // 0x465e00: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x465e01: lea ecx, [esp + 0x2c]
  ecx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x465e05: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x465e06: call 0x678050
  esp-=4; W32(esp,0x465e0bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x465e0b: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x465e11: fdiv dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1/v; }
  // 0x465e15: lea eax, [esp + 0x30]
  eax=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x465e19: lea ecx, [esp + 0x30]
  ecx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x465e1d: fst dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1));
  // 0x465e21: fmul dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=y1*v; }
  // 0x465e25: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x465e29: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x465e2a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x465e2b: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x465e2f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x465e30: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x465e34: fmul dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1*v; }
  // 0x465e38: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x465e3c: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x465e40: fmul dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y1=y1*v; }
  // 0x465e44: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x465e48: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x465e4c: fmul dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y1=y1*v; }
  // 0x465e50: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x465e54: call 0x6780d0
  esp-=4; W32(esp,0x465e59u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006780d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x465e59: add esi, 0x20
  { uint32_t a=esi, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x465e5c: lea edx, [esp + 0x2c]
  edx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x465e60: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x465e61: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x465e62: call 0x678050
  esp-=4; W32(esp,0x465e67u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x465e67: lea esi, [edi + 0x20]
  esi=(uint32_t)((uint32_t)(edi+0x20u));
  // 0x465e6a: lea eax, [esp + 0x24]
  eax=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x465e6e: call 0x465720
  esp-=4; W32(esp,0x465e73u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00465720(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x465e73: fld dword ptr [esp + 0x34]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x465e77: call 0x662c40
  esp-=4; W32(esp,0x465e7cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x465e7c: fld dword ptr [esp + 0x38]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x38u))));
  // 0x465e80: mov dword ptr [edi + 0x10], eax
  W32((uint32_t)(edi+0x10u),eax);
  // 0x465e83: call 0x662c40
  esp-=4; W32(esp,0x465e88u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x465e88: fld dword ptr [esp + 0x3c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x3cu))));
  // 0x465e8c: mov dword ptr [edi + 0x14], eax
  W32((uint32_t)(edi+0x14u),eax);
  // 0x465e8f: call 0x662c40
  esp-=4; W32(esp,0x465e94u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x465e94: fld dword ptr [esp + 0x40]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x40u))));
  // 0x465e98: mov dword ptr [edi + 0x18], eax
  W32((uint32_t)(edi+0x18u),eax);
  // 0x465e9b: call 0x662c40
  esp-=4; W32(esp,0x465ea0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x465ea0: mov dword ptr [edi + 0x1c], eax
  W32((uint32_t)(edi+0x1cu),eax);
  // 0x465ea3: lea eax, [esp + 0x44]
  eax=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x465ea7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x465ea8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x465ea9: call 0x678050
  esp-=4; W32(esp,0x465eaeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x465eae: mov eax, dword ptr [0x8982e0]
  eax=(uint32_t)(R32((uint32_t)(0x8982e0u)));
  // 0x465eb3: and eax, 0x3fffff
  { uint32_t r=eax&0x3fffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x465eb8: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x465ebb: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x465ebd: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x465ebf: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x465ec1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x465ec2: add esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x465ec5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00465ed0(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x465ed0: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x465ed3: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x465ed7: fld dword ptr [0x6b71a0]
  y1=((double)rt_f32(R32((uint32_t)(0x6b71a0u))));
  // 0x465edd: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x465ee1: mov dword ptr [eax + 0xc], 0x3f800000
  W32((uint32_t)(eax+0xcu),0x3f800000u);
  // 0x465ee8: fmul dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y1=y1*v; }
  // 0x465eea: fld dword ptr [0x6b71a0]
  y2=((double)rt_f32(R32((uint32_t)(0x6b71a0u))));
  // 0x465ef0: mov dword ptr [ecx + 0xc], 0
  W32((uint32_t)(ecx+0xcu),0x0u);
  // 0x465ef7: fmul dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); y2=y2*v; }
  // 0x465efa: push 0x400
  { uint32_t v=0x400u; esp-=4; W32(esp,v); }
  // 0x465eff: fld dword ptr [0x6b71a0]
  y3=((double)rt_f32(R32((uint32_t)(0x6b71a0u))));
  // 0x465f05: mov dword ptr [esp + 0x10], 0x3f800000
  W32((uint32_t)(esp+0x10u),0x3f800000u);
  // 0x465f0d: fmul dword ptr [ecx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x8u))); y3=y3*v; }
  // 0x465f10: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y3)); (void)0;
  // 0x465f14: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x465f16: fadd dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y2=y2+v; }
  // 0x465f18: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y2)); (void)0;
  // 0x465f1c: fadd dword ptr [eax + 4]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x4u))); y1=y1+v; }
  // 0x465f1f: fld dword ptr [esp + 0xc]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x465f23: fadd dword ptr [eax + 8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x8u))); y2=y2+v; }
  // 0x465f26: lea eax, [esp + 4]
  eax=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x465f2a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x465f2b: push 0x6b7190
  { uint32_t v=0x6b7190u; esp-=4; W32(esp,v); }
  // 0x465f30: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y2)); (void)0;
  // 0x465f34: push 0x6b7180
  { uint32_t v=0x6b7180u; esp-=4; W32(esp,v); }
  // 0x465f39: fsub dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1-v; }
  // 0x465f3f: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x465f43: call 0x443b40
  esp-=4; W32(esp,0x465f48u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00443b40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x465f48: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x465f4b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00465f50(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x465f50: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x465f54: sub esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x465f57: fcomp dword ptr [0x68ee8c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee8cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x465f5d: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x465f5f: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x465f62: jnp 0x466018
  if (!pf) goto L_00466018;
  // 0x465f68: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x465f6c: fld dword ptr [0x6b71a0]
  y1=((double)rt_f32(R32((uint32_t)(0x6b71a0u))));
  // 0x465f72: mov ecx, dword ptr [esp + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x465f76: mov dword ptr [eax + 0xc], 0x3f800000
  W32((uint32_t)(eax+0xcu),0x3f800000u);
  // 0x465f7d: fmul dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y1=y1*v; }
  // 0x465f7f: fld dword ptr [0x6b71a0]
  y2=((double)rt_f32(R32((uint32_t)(0x6b71a0u))));
  // 0x465f85: mov dword ptr [ecx + 0xc], 0
  W32((uint32_t)(ecx+0xcu),0x0u);
  // 0x465f8c: fmul dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); y2=y2*v; }
  // 0x465f8f: push 0x400
  { uint32_t v=0x400u; esp-=4; W32(esp,v); }
  // 0x465f94: fld dword ptr [0x6b71a0]
  y3=((double)rt_f32(R32((uint32_t)(0x6b71a0u))));
  // 0x465f9a: mov dword ptr [esp + 0x10], 0x3f800000
  W32((uint32_t)(esp+0x10u),0x3f800000u);
  // 0x465fa2: fmul dword ptr [ecx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x8u))); y3=y3*v; }
  // 0x465fa5: lea ecx, [esp + 0x14]
  ecx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x465fa9: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y3)); (void)0;
  // 0x465fad: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x465faf: fadd dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y2=y2+v; }
  // 0x465fb1: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y2)); (void)0;
  // 0x465fb5: fadd dword ptr [eax + 4]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x4u))); y1=y1+v; }
  // 0x465fb8: fld dword ptr [esp + 0xc]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x465fbc: fadd dword ptr [eax + 8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x8u))); y2=y2+v; }
  // 0x465fbf: lea eax, [esp + 4]
  eax=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x465fc3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x465fc4: push 0x6b7190
  { uint32_t v=0x6b7190u; esp-=4; W32(esp,v); }
  // 0x465fc9: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y2)); (void)0;
  // 0x465fcd: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x465fce: fsub dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1-v; }
  // 0x465fd4: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x465fd8: fld dword ptr [0x6b7180]
  y1=((double)rt_f32(R32((uint32_t)(0x6b7180u))));
  // 0x465fde: fmul dword ptr [esp + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x3cu))); y1=y1*v; }
  // 0x465fe2: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x465fe6: fld dword ptr [0x6b7184]
  y1=((double)rt_f32(R32((uint32_t)(0x6b7184u))));
  // 0x465fec: fmul dword ptr [esp + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x3cu))); y1=y1*v; }
  // 0x465ff0: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x465ff4: fld dword ptr [0x6b7188]
  y1=((double)rt_f32(R32((uint32_t)(0x6b7188u))));
  // 0x465ffa: fmul dword ptr [esp + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x3cu))); y1=y1*v; }
  // 0x465ffe: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x466002: fld dword ptr [0x6b718c]
  y1=((double)rt_f32(R32((uint32_t)(0x6b718cu))));
  // 0x466008: fmul dword ptr [esp + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x3cu))); y1=y1*v; }
  // 0x46600c: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x466010: call 0x443b40
  esp-=4; W32(esp,0x466015u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00443b40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x466015: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00466018:;
  // 0x466018: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46601b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00466020(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x466020: sub esp, 0x164
  { uint32_t a=esp, b=0x164u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x466026: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x466027: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x466028: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x46602a: call 0x5f65b0
  esp-=4; W32(esp,0x46602fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f65b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46602f: fld dword ptr [esp + 0x17c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x17cu))));
  // 0x466036: fcomp dword ptr [0x690028]
  { double v=(double)rt_f32(R32((uint32_t)(0x690028u))); rt_fcom(c, y1, v); (void)0; }
  // 0x46603c: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x46603e: mov ecx, dword ptr [edi]
  ecx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x466040: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x466043: mov dword ptr [esp + 0x28], edi
  W32((uint32_t)(esp+0x28u),edi);
  // 0x466047: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x466049: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x46604c: jp 0x466055
  if (pf) goto L_00466055;
  // 0x46604e: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x466053: jmp 0x466057
  goto L_00466057;
L_00466055:;
  // 0x466055: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00466057:;
  // 0x466057: call 0x465660
  esp-=4; W32(esp,0x46605cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00465660(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46605c: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x46605e: mov eax, dword ptr [esp + 0x180]
  eax=(uint32_t)(R32((uint32_t)(esp+0x180u)));
  // 0x466065: cmp eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x466068: jge 0x466080
  if (((int32_t)fa>=(int32_t)fb)) goto L_00466080;
  // 0x46606a: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46606d: jl 0x466080
  if (((int32_t)fa<(int32_t)fb)) goto L_00466080;
  // 0x46606f: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x466070: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x466071: lea eax, [esp + 0x30]
  eax=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x466075: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x466076: call 0x43dc30
  esp-=4; W32(esp,0x46607bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043dc30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46607b: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46607e: jmp 0x4660b4
  goto L_004660b4;
L_00466080:;
  // 0x466080: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x466082: jne 0x466093
  if ((fr!=0)) goto L_00466093;
  // 0x466084: lea ecx, [esp + 0x2c]
  ecx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x466088: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x466089: call 0x43dda0
  esp-=4; W32(esp,0x46608eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043dda0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46608e: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x466091: jmp 0x4660b4
  goto L_004660b4;
L_00466093:;
  // 0x466093: lea edx, [esp + 0x2c]
  edx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x466097: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x466098: call 0x43dda0
  esp-=4; W32(esp,0x46609du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043dda0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46609d: push 0x8981e0
  { uint32_t v=0x8981e0u; esp-=4; W32(esp,v); }
  // 0x4660a2: lea eax, [esp + 0x34]
  eax=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x4660a6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4660a7: lea ecx, [esp + 0x38]
  ecx=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x4660ab: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4660ac: call 0x60bc80
  esp-=4; W32(esp,0x4660b1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4660b1: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004660b4:;
  // 0x4660b4: lea edx, [esp + 0x6c]
  edx=(uint32_t)((uint32_t)(esp+0x6cu));
  // 0x4660b8: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4660b9: call 0x43ae70
  esp-=4; W32(esp,0x4660beu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043ae70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4660be: mov eax, dword ptr [esp + 0x17c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x17cu)));
  // 0x4660c5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4660c6: lea ecx, [esp + 0xf4]
  ecx=(uint32_t)((uint32_t)(esp+0xf4u));
  // 0x4660cd: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4660ce: call 0x43cbf0
  esp-=4; W32(esp,0x4660d3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043cbf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4660d3: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4660d6: call 0x43a950
  esp-=4; W32(esp,0x4660dbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043a950(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4660db: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x4660df: call 0x43a960
  esp-=4; W32(esp,0x4660e4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043a960(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4660e4: fmul dword ptr [0x68eff0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eff0u))); y1=y1*v; }
  // 0x4660ea: fcom dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); rt_fcom(c, y1, v);  }
  // 0x4660ee: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4660f0: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4660f3: jp 0x4660fd
  if (pf) goto L_004660fd;
  // 0x4660f5: fld dword ptr [0x68ebe4]
  y2=((double)rt_f32(R32((uint32_t)(0x68ebe4u))));
  // 0x4660fb: jmp 0x466116
  goto L_00466116;
L_004660fd:;
  // 0x4660fd: fld dword ptr [esp + 8]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x466101: fsubr st(1)
  { double v=y1; y2=v-y2; }
  // 0x466103: fcomp dword ptr [0x69001c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69001cu))); rt_fcom(c, y2, v); (void)0; }
  // 0x466109: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x46610b: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x46610e: jne 0x46611c
  if ((fr!=0)) goto L_0046611c;
  // 0x466110: fld dword ptr [0x68f12c]
  y2=((double)rt_f32(R32((uint32_t)(0x68f12cu))));
L_00466116:;
  // 0x466116: fsubr st(1)
  { double v=y1; y2=v-y2; }
  // 0x466118: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y2)); (void)0;
L_0046611c:;
  // 0x46611c: fld dword ptr [esp + 8]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x466120: mov eax, dword ptr [esp + 0x17c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x17cu)));
  // 0x466127: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x466129: fsubr st(1)
  { double v=y1; y2=v-y2; }
  // 0x46612b: fdivr dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y2=v/y2; }
  // 0x466131: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y2)); (void)0;
  // 0x466135: jle 0x466266
  if (((fr==0||((fr>>31)&1u)))) goto L_00466266;
  // 0x46613b: fmul dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); y1=y1*v; }
  // 0x46613f: mov edx, dword ptr [esp + 0x170]
  edx=(uint32_t)(R32((uint32_t)(esp+0x170u)));
  // 0x466146: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x466147: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x466148: mov ebp, dword ptr [esp + 0x17c]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x17cu)));
  // 0x46614f: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x466153: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x466157: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x46615b: jmp 0x466160
  goto L_00466160;
L_00466160:;
  // 0x466160: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x466164: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x466165: lea ecx, [esp + 0x68]
  ecx=(uint32_t)((uint32_t)(esp+0x68u));
  // 0x466169: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x46616a: call 0x678050
  esp-=4; W32(esp,0x46616fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46616f: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x466172: lea edx, [esp + 0x74]
  edx=(uint32_t)((uint32_t)(esp+0x74u));
  // 0x466176: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x466177: lea eax, [esp + 0x38]
  eax=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x46617b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46617c: lea ecx, [esp + 0xbc]
  ecx=(uint32_t)((uint32_t)(esp+0xbcu));
  // 0x466183: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x466184: call 0x62af9c
  esp-=4; W32(esp,0x466189u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x466189: lea edx, [esp + 0xf4]
  edx=(uint32_t)((uint32_t)(esp+0xf4u));
  // 0x466190: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x466191: lea eax, [esp + 0x38]
  eax=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x466195: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x466196: lea ecx, [esp + 0x13c]
  ecx=(uint32_t)((uint32_t)(esp+0x13cu));
  // 0x46619d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x46619e: call 0x62af9c
  esp-=4; W32(esp,0x4661a3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4661a3: lea edx, [esp + 0xb4]
  edx=(uint32_t)((uint32_t)(esp+0xb4u));
  // 0x4661aa: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4661ab: lea eax, [esp + 0x138]
  eax=(uint32_t)((uint32_t)(esp+0x138u));
  // 0x4661b2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4661b3: call 0x43cb10
  esp-=4; W32(esp,0x4661b8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043cb10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4661b8: mov ecx, dword ptr [ebp + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x2cu)));
  // 0x4661bb: mov eax, dword ptr [0x6b7460]
  eax=(uint32_t)(R32((uint32_t)(0x6b7460u)));
  // 0x4661c0: mov dword ptr [esp + 0x28], ecx
  W32((uint32_t)(esp+0x28u),ecx);
  // 0x4661c4: fld dword ptr [esp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x4661c8: fmul dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); y1=y1*v; }
  // 0x4661cc: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4661cd: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4661cf: shl eax, 0x15
  { uint32_t n=0x15u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4661d2: fmul dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1*v; }
  // 0x4661d6: or edx, 0x8004
  { uint32_t r=edx|0x8004u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4661dc: or eax, 0x300e4000
  { uint32_t r=eax|0x300e4000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4661e1: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4661e4: fchs 
  y1=-y1;
  // 0x4661e6: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4661e9: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x4661ed: mov edi, ebp
  edi=(uint32_t)(ebp);
  // 0x4661ef: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x4661f3: mov ebx, 4
  ebx=(uint32_t)(0x4u);
  // 0x4661f8: fmul dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1*v; }
  // 0x4661fc: fmul dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y1=y1*v; }
  // 0x466200: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x466204: mov dword ptr [esi - 0x10], edx
  W32((uint32_t)(esi+0xfffffff0u),edx);
  // 0x466207: mov dword ptr [esi - 0xc], eax
  W32((uint32_t)(esi+0xfffffff4u),eax);
  // 0x46620a: mov dword ptr [esi - 8], 0x412
  W32((uint32_t)(esi+0xfffffff8u),0x412u);
  // 0x466211: mov dword ptr [esi - 4], 0
  W32((uint32_t)(esi+0xfffffffcu),0x0u);
L_00466218:;
  // 0x466218: lea eax, [esp + 0x1c]
  eax=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x46621c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46621d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x46621e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x46621f: call 0x43d9a0
  esp-=4; W32(esp,0x466224u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043d9a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x466224: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x466227: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x466229: je 0x466232
  if ((fr==0)) goto L_00466232;
  // 0x46622b: or dword ptr [esi + 0x2c], 0x8000
  { uint32_t r=R32((uint32_t)(esi+0x2cu))|0x8000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi+0x2cu),r); }
L_00466232:;
  // 0x466232: add edi, 0x30
  { uint32_t a=edi, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x466235: add esi, 0x30
  { uint32_t a=esi, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x466238: dec ebx
  { uint32_t a=ebx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x466239: jne 0x466218
  if (!zf) goto L_00466218;
  // 0x46623b: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x46623f: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x466243: add ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x466246: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x466247: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
  // 0x46624b: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x46624f: jne 0x466160
  if (!zf) goto L_00466160;
  // 0x466255: mov ecx, dword ptr [esp + 0x30]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x466259: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x46625a: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x46625b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x46625c: mov dword ptr [ecx], esi
  W32((uint32_t)(ecx),esi);
  // 0x46625e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46625f: add esp, 0x164
  { uint32_t a=esp, b=0x164u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x466265: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00466266:;
  // 0x466266: mov dword ptr [edi], esi
  W32((uint32_t)(edi),esi);
  // 0x466268: fstp st(0)
  y1=y1; (void)0;
  // 0x46626a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x46626b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46626c: add esp, 0x164
  { uint32_t a=esp, b=0x164u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x466272: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00466290(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x466290: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x466292: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x466294: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x466296: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x466299: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x46629e: mov dword ptr [esp + 0x34], esi
  W32((uint32_t)(esp+0x34u),esi);
  // 0x4662a2: mov dword ptr [esp + 0x10], ebx
  W32((uint32_t)(esp+0x10u),ebx);
  // 0x4662a6: call 0x465660
  esp-=4; W32(esp,0x4662abu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00465660(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4662ab: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x4662ad: mov eax, dword ptr [0x6b7464]
  eax=(uint32_t)(R32((uint32_t)(0x6b7464u)));
  // 0x4662b2: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4662b3: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4662b5: shl eax, 0x15
  { uint32_t n=0x15u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4662b8: or ecx, 0x8006
  { uint32_t r=ecx|0x8006u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4662be: or eax, 0x300e4000
  { uint32_t r=eax|0x300e4000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4662c3: mov dword ptr [edi], ecx
  W32((uint32_t)(edi),ecx);
  // 0x4662c5: mov dword ptr [edi + 4], eax
  W32((uint32_t)(edi+0x4u),eax);
  // 0x4662c8: mov dword ptr [edi + 8], 0x412
  W32((uint32_t)(edi+0x8u),0x412u);
  // 0x4662cf: mov dword ptr [edi + 0xc], ebx
  W32((uint32_t)(edi+0xcu),ebx);
  // 0x4662d2: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4662d5: call 0x43a950
  esp-=4; W32(esp,0x4662dau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043a950(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4662da: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x4662de: call 0x43a960
  esp-=4; W32(esp,0x4662e3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043a960(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4662e3: fmul dword ptr [0x68eff0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eff0u))); y1=y1*v; }
  // 0x4662e9: fcom dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); rt_fcom(c, y1, v);  }
  // 0x4662ed: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4662ef: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4662f2: jp 0x4662fc
  if (pf) goto L_004662fc;
  // 0x4662f4: fld dword ptr [0x68ebe4]
  y2=((double)rt_f32(R32((uint32_t)(0x68ebe4u))));
  // 0x4662fa: jmp 0x466315
  goto L_00466315;
L_004662fc:;
  // 0x4662fc: fld dword ptr [esp + 0xc]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x466300: fsubr st(1)
  { double v=y1; y2=v-y2; }
  // 0x466302: fcomp dword ptr [0x69001c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69001cu))); rt_fcom(c, y2, v); (void)0; }
  // 0x466308: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x46630a: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x46630d: jne 0x46631b
  if ((fr!=0)) goto L_0046631b;
  // 0x46630f: fld dword ptr [0x68f12c]
  y2=((double)rt_f32(R32((uint32_t)(0x68f12cu))));
L_00466315:;
  // 0x466315: fsubr st(1)
  { double v=y1; y2=v-y2; }
  // 0x466317: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y2)); (void)0;
L_0046631b:;
  // 0x46631b: fld dword ptr [esp + 0xc]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x46631f: mov eax, dword ptr [esp + 0x190]
  eax=(uint32_t)(R32((uint32_t)(esp+0x190u)));
  // 0x466326: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x466328: fsubr st(1)
  { double v=y1; y2=v-y2; }
  // 0x46632a: fdivr dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y2=v/y2; }
  // 0x466330: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y2)); (void)0;
  // 0x466334: jle 0x4664f0
  if (((int32_t)fa<=(int32_t)fb)) goto L_004664f0;
  // 0x46633a: fmul dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y1=y1*v; }
  // 0x46633e: mov ebx, dword ptr [esp + 0x184]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x184u)));
  // 0x466345: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x466349: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x46634a: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x46634e: mov edi, edi
  edi=(uint32_t)(edi);
L_00466350:;
  // 0x466350: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x466352: lea edx, [esp + 0x48]
  edx=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x466356: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x466357: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x466358: call 0x43ddd0
  esp-=4; W32(esp,0x46635du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043ddd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x46635d: fstp st(0)
  y1=y1; (void)0;
  // 0x46635f: lea eax, [esp + 0x110]
  eax=(uint32_t)((uint32_t)(esp+0x110u));
  // 0x466366: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x466367: call 0x43ae70
  esp-=4; W32(esp,0x46636cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043ae70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46636c: mov ecx, dword ptr [esp + 0x1a0]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1a0u)));
  // 0x466373: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x466374: lea edx, [esp + 0x98]
  edx=(uint32_t)((uint32_t)(esp+0x98u));
  // 0x46637b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x46637c: call 0x43cbf0
  esp-=4; W32(esp,0x466381u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043cbf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x466381: mov eax, dword ptr [esp + 0x1a4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1a4u)));
  // 0x466388: mov ebp, ebx
  ebp=(uint32_t)(ebx);
  // 0x46638a: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46638d: mov dword ptr [esp + 0x34], edi
  W32((uint32_t)(esp+0x34u),edi);
  // 0x466391: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x466393: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x466397: mov dword ptr [esp + 0x1c], ebp
  W32((uint32_t)(esp+0x1cu),ebp);
  // 0x46639b: jmp 0x4663a0
  goto L_004663a0;
L_004663a0:;
  // 0x4663a0: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x4663a2: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4663a4: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x4663a7: mov dword ptr [esp + 0x74], edx
  W32((uint32_t)(esp+0x74u),edx);
  // 0x4663ab: mov edx, dword ptr [ecx + 8]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x4663ae: mov dword ptr [esp + 0x78], eax
  W32((uint32_t)(esp+0x78u),eax);
  // 0x4663b2: mov eax, dword ptr [ecx + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x4663b5: lea ecx, [esp + 0x104]
  ecx=(uint32_t)((uint32_t)(esp+0x104u));
  // 0x4663bc: mov dword ptr [esp + 0x7c], edx
  W32((uint32_t)(esp+0x7cu),edx);
  // 0x4663c0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4663c1: lea edx, [esp + 0x48]
  edx=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x4663c5: mov dword ptr [esp + 0x84], eax
  W32((uint32_t)(esp+0x84u),eax);
  // 0x4663cc: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4663cd: lea eax, [esp + 0xcc]
  eax=(uint32_t)((uint32_t)(esp+0xccu));
  // 0x4663d4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4663d5: call 0x62af9c
  esp-=4; W32(esp,0x4663dau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4663da: lea ecx, [esp + 0x84]
  ecx=(uint32_t)((uint32_t)(esp+0x84u));
  // 0x4663e1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4663e2: lea edx, [esp + 0x48]
  edx=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x4663e6: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4663e7: lea eax, [esp + 0x14c]
  eax=(uint32_t)((uint32_t)(esp+0x14cu));
  // 0x4663ee: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4663ef: call 0x62af9c
  esp-=4; W32(esp,0x4663f4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4663f4: lea ecx, [esp + 0xc4]
  ecx=(uint32_t)((uint32_t)(esp+0xc4u));
  // 0x4663fb: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4663fc: lea edx, [esp + 0x148]
  edx=(uint32_t)((uint32_t)(esp+0x148u));
  // 0x466403: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x466404: call 0x43cb10
  esp-=4; W32(esp,0x466409u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043cb10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x466409: mov eax, dword ptr [esp + 0x194]
  eax=(uint32_t)(R32((uint32_t)(esp+0x194u)));
  // 0x466410: mov ecx, dword ptr [eax + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x2cu)));
  // 0x466413: mov dword ptr [esp + 0x30], ecx
  W32((uint32_t)(esp+0x30u),ecx);
  // 0x466417: fld dword ptr [esp + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x46641b: fmul dword ptr [esp + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x34u))); y1=y1*v; }
  // 0x46641f: lea ebx, [esi + 3]
  ebx=(uint32_t)((uint32_t)(esi+0x3u));
  // 0x466422: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x466425: cmp esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x466427: fmul dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=y1*v; }
  // 0x46642b: mov dword ptr [esp + 0x40], ebx
  W32((uint32_t)(esp+0x40u),ebx);
  // 0x46642f: fchs 
  y1=-y1;
  // 0x466431: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x466435: fld dword ptr [esp + 0x3c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x3cu))));
  // 0x466439: fmul dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y1=y1*v; }
  // 0x46643d: fmul dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); y1=y1*v; }
  // 0x466441: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x466445: jge 0x46647b
  if (((int32_t)fa>=(int32_t)fb)) goto L_0046647b;
  // 0x466447: mov ebp, dword ptr [esp + 0x18]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x46644b: sub ebx, esi
  { uint32_t a=ebx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x46644d: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_00466450:;
  // 0x466450: lea edx, [esp + 0x24]
  edx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x466454: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x466455: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x466456: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x466457: call 0x43d9a0
  esp-=4; W32(esp,0x46645cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043d9a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46645c: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46645f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x466461: je 0x46646a
  if ((fr==0)) goto L_0046646a;
  // 0x466463: or dword ptr [edi + 0x2c], 0x8000
  { uint32_t r=R32((uint32_t)(edi+0x2cu))|0x8000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(edi+0x2cu),r); }
L_0046646a:;
  // 0x46646a: add ebp, 0x30
  { uint32_t a=ebp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x46646d: add edi, 0x30
  { uint32_t a=edi, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x466470: dec ebx
  { uint32_t a=ebx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x466471: jne 0x466450
  if (!zf) goto L_00466450;
  // 0x466473: mov ebx, dword ptr [esp + 0x40]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x466477: mov ebp, dword ptr [esp + 0x1c]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
L_0046647b:;
  // 0x46647b: mov eax, dword ptr [edi - 8]
  eax=(uint32_t)(R32((uint32_t)(edi+0xfffffff8u)));
  // 0x46647e: cmp dword ptr [esp + 0x14], eax
  { uint32_t a=R32((uint32_t)(esp+0x14u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x466482: jae 0x466488
  if ((fa>=fb)) goto L_00466488;
  // 0x466484: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
L_00466488:;
  // 0x466488: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x46648c: add ebp, 0x10
  { uint32_t a=ebp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x46648f: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x466491: add ecx, 0x90
  { uint32_t a=ecx, b=0x90u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x466497: cmp esi, 6
  { uint32_t a=esi, b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46649a: mov dword ptr [esp + 0x1c], ebp
  W32((uint32_t)(esp+0x1cu),ebp);
  // 0x46649e: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x4664a2: jl 0x4663a0
  if (((int32_t)fa<(int32_t)fb)) goto L_004663a0;
  // 0x4664a8: mov eax, dword ptr [esp + 0x198]
  eax=(uint32_t)(R32((uint32_t)(esp+0x198u)));
  // 0x4664af: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4664b1: je 0x4664ce
  if ((fr==0)) goto L_004664ce;
  // 0x4664b3: mov eax, dword ptr [esp + 0x34]
  eax=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x4664b7: add eax, 0x20
  { uint32_t a=eax, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4664ba: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4664bc: jae 0x4664ce
  if ((fa>=fb)) goto L_004664ce;
  // 0x4664be: mov edi, edi
  edi=(uint32_t)(edi);
L_004664c0:;
  // 0x4664c0: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4664c4: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x4664c7: add eax, 0x30
  { uint32_t a=eax, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4664ca: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4664cc: jb 0x4664c0
  if ((fa<fb)) goto L_004664c0;
L_004664ce:;
  // 0x4664ce: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4664d2: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4664d3: mov ebx, ebp
  ebx=(uint32_t)(ebp);
  // 0x4664d5: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x4664d9: jne 0x466350
  if (!zf) goto L_00466350;
  // 0x4664df: mov edx, dword ptr [esp + 0x38]
  edx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x4664e3: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4664e4: mov dword ptr [edx], edi
  W32((uint32_t)(edx),edi);
  // 0x4664e6: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4664e7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4664e8: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4664e9: add esp, 0x174
  { uint32_t a=esp, b=0x174u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4664ef: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004664f0:;
  // 0x4664f0: mov dword ptr [esi], edi
  W32((uint32_t)(esi),edi);
  // 0x4664f2: fstp st(0)
  y1=y1; (void)0;
  // 0x4664f4: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4664f5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4664f6: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4664f7: add esp, 0x174
  { uint32_t a=esp, b=0x174u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4664fd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00466500(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x466500: sub esp, 0x164
  { uint32_t a=esp, b=0x164u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x466506: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x466507: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x466508: mov ebp, dword ptr [esp + 0x170]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x170u)));
  // 0x46650f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x466510: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x466511: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x466513: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x466515: call 0x5f65b0
  esp-=4; W32(esp,0x46651au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f65b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46651a: mov ecx, dword ptr [ebp + 0x50]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x50u)));
  // 0x46651d: mov esi, dword ptr [ebp + 0x54]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x54u)));
  // 0x466520: movsx ebx, word ptr [ebp + 0x48]
  ebx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ebp+0x48u)));
  // 0x466524: mov dword ptr [esp + 0x24], eax
  W32((uint32_t)(esp+0x24u),eax);
  // 0x466528: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x46652a: add ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x46652c: add esi, edi
  { uint32_t a=esi, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x46652e: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
  // 0x466532: mov dword ptr [esp + 0x1c], esi
  W32((uint32_t)(esp+0x1cu),esi);
  // 0x466536: call 0x465820
  esp-=4; W32(esp,0x46653bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00465820(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46653b: add esi, 0x20
  { uint32_t a=esi, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x46653e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x46653f: lea esi, [esp + 0x2c]
  esi=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x466543: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x466545: call 0x4655e0
  esp-=4; W32(esp,0x46654au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004655e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46654a: lea eax, [esp + 0xbc]
  eax=(uint32_t)((uint32_t)(esp+0xbcu));
  // 0x466551: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x466552: call 0x43ae70
  esp-=4; W32(esp,0x466557u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043ae70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x466557: mov al, byte ptr [ebp + 0x44]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0x44u)))&0xffu);
  // 0x46655a: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46655d: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x46655f: je 0x46657f
  if ((fr==0)) goto L_0046657f;
  // 0x466561: fld dword ptr [0x6b7468]
  y1=((double)rt_f32(R32((uint32_t)(0x6b7468u))));
  // 0x466567: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x466568: fmul dword ptr [ebp + 0x5c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x5cu))); y1=y1*v; }
  // 0x46656b: lea ecx, [esp + 0x78]
  ecx=(uint32_t)((uint32_t)(esp+0x78u));
  // 0x46656f: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x466572: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x466573: call 0x43cbf0
  esp-=4; W32(esp,0x466578u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043cbf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x466578: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46657b: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x46657d: jmp 0x46658f
  goto L_0046658f;
L_0046657f:;
  // 0x46657f: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x466581: lea edx, [esp + 0x74]
  edx=(uint32_t)((uint32_t)(esp+0x74u));
  // 0x466585: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x466586: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x466587: call 0x43cbf0
  esp-=4; W32(esp,0x46658cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043cbf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46658c: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0046658f:;
  // 0x46658f: movzx eax, byte ptr [ebp + 0x45]
  eax=(uint32_t)(R8((uint32_t)(ebp+0x45u)));
  // 0x466593: sub eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x466595: je 0x4665aa
  if ((fa==fb)) goto L_004665aa;
  // 0x466597: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x466598: jne 0x4665b7
  if (!zf) goto L_004665b7;
  // 0x46659a: lea eax, [esp + 0x34]
  eax=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x46659e: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x46659f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4665a0: call 0x43dcb0
  esp-=4; W32(esp,0x4665a5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043dcb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4665a5: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4665a8: jmp 0x4665b7
  goto L_004665b7;
L_004665aa:;
  // 0x4665aa: lea ecx, [esp + 0x34]
  ecx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x4665ae: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4665af: call 0x43dda0
  esp-=4; W32(esp,0x4665b4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043dda0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4665b4: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004665b7:;
  // 0x4665b7: movsx eax, word ptr [ebp + 0x42]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ebp+0x42u)));
  // 0x4665bb: movsx ecx, word ptr [ebp + 0x40]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ebp+0x40u)));
  // 0x4665bf: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x4665c3: imul eax, ecx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)ecx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x4665c6: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4665c7: or eax, 0x8000
  { uint32_t r=eax|0x8000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4665cc: or edx, 0x302e4000
  { uint32_t r=edx|0x302e4000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4665d2: mov dword ptr [edi], eax
  W32((uint32_t)(edi),eax);
  // 0x4665d4: mov dword ptr [edi + 4], edx
  W32((uint32_t)(edi+0x4u),edx);
  // 0x4665d7: mov dword ptr [edi + 8], 0x412
  W32((uint32_t)(edi+0x8u),0x412u);
  // 0x4665de: mov dword ptr [edi + 0xc], esi
  W32((uint32_t)(edi+0xcu),esi);
  // 0x4665e1: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4665e4: cmp ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4665e6: jle 0x4666df
  if (((int32_t)fa<=(int32_t)fb)) goto L_004666df;
  // 0x4665ec: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4665f0: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x4665f4: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x4665f8: jmp 0x466600
  goto L_00466600;
L_00466600:;
  // 0x466600: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x466604: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x466605: lea ecx, [esp + 0x68]
  ecx=(uint32_t)((uint32_t)(esp+0x68u));
  // 0x466609: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x46660a: call 0x678050
  esp-=4; W32(esp,0x46660fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46660f: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x466612: lea edx, [esp + 0xb4]
  edx=(uint32_t)((uint32_t)(esp+0xb4u));
  // 0x466619: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x46661a: lea eax, [esp + 0x38]
  eax=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x46661e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46661f: lea ecx, [esp + 0xfc]
  ecx=(uint32_t)((uint32_t)(esp+0xfcu));
  // 0x466626: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x466627: call 0x62af9c
  esp-=4; W32(esp,0x46662cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46662c: lea edx, [esp + 0x74]
  edx=(uint32_t)((uint32_t)(esp+0x74u));
  // 0x466630: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x466631: lea eax, [esp + 0x38]
  eax=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x466635: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x466636: lea ecx, [esp + 0x13c]
  ecx=(uint32_t)((uint32_t)(esp+0x13cu));
  // 0x46663d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x46663e: call 0x62af9c
  esp-=4; W32(esp,0x466643u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x466643: lea edx, [esp + 0xf4]
  edx=(uint32_t)((uint32_t)(esp+0xf4u));
  // 0x46664a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x46664b: lea eax, [esp + 0x138]
  eax=(uint32_t)((uint32_t)(esp+0x138u));
  // 0x466652: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x466653: call 0x43cb10
  esp-=4; W32(esp,0x466658u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043cb10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x466658: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46665b: call 0x43cb00
  esp-=4; W32(esp,0x466660u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043cb00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x466660: mov ebx, dword ptr [esp + 0x18]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x466664: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x466666: mov ebp, 2
  ebp=(uint32_t)(0x2u);
  // 0x46666b: jmp 0x466670
  goto L_00466670;
L_00466670:;
  // 0x466670: lea ecx, [esp + 0x24]
  ecx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x466674: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x466675: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x466676: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x466677: call 0x43d9a0
  esp-=4; W32(esp,0x46667cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043d9a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46667c: or dword ptr [edi + 0x2c], 0x8000
  { uint32_t r=R32((uint32_t)(edi+0x2cu))|0x8000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(edi+0x2cu),r); }
  // 0x466683: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x466686: add esi, 0x30
  { uint32_t a=esi, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x466689: add edi, 0x30
  { uint32_t a=edi, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x46668c: dec ebp
  { uint32_t a=ebp; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x46668d: jne 0x466670
  if (!zf) goto L_00466670;
  // 0x46668f: mov ebp, dword ptr [esp + 0x1c]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x466693: cmp ebp, 2
  { uint32_t a=ebp, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x466696: jle 0x4666c3
  if (((int32_t)fa<=(int32_t)fb)) goto L_004666c3;
  // 0x466698: lea esi, [ebx + 0x60]
  esi=(uint32_t)((uint32_t)(ebx+0x60u));
  // 0x46669b: add ebp, -2
  { uint32_t a=ebp, b=0xfffffffeu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x46669e: mov edi, edi
  edi=(uint32_t)(edi);
L_004666a0:;
  // 0x4666a0: lea edx, [esp + 0x24]
  edx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x4666a4: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4666a5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4666a6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4666a7: call 0x43d9a0
  esp-=4; W32(esp,0x4666acu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043d9a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4666ac: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4666af: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4666b1: je 0x4666ba
  if ((fr==0)) goto L_004666ba;
  // 0x4666b3: or dword ptr [edi + 0x2c], 0x8000
  { uint32_t r=R32((uint32_t)(edi+0x2cu))|0x8000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(edi+0x2cu),r); }
L_004666ba:;
  // 0x4666ba: add esi, 0x30
  { uint32_t a=esi, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4666bd: add edi, 0x30
  { uint32_t a=edi, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4666c0: dec ebp
  { uint32_t a=ebp; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x4666c1: jne 0x4666a0
  if (!zf) goto L_004666a0;
L_004666c3:;
  // 0x4666c3: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4666c7: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4666cb: add ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4666ce: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4666cf: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
  // 0x4666d3: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x4666d7: jne 0x466600
  if (!zf) goto L_00466600;
  // 0x4666dd: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_004666df:;
  // 0x4666df: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4666e3: mov dword ptr [edi + 0xc], esi
  W32((uint32_t)(edi+0xcu),esi);
  // 0x4666e6: mov dword ptr [edi + 8], 0xe
  W32((uint32_t)(edi+0x8u),0xeu);
  // 0x4666ed: mov dword ptr [edi + 4], 0x10000000
  W32((uint32_t)(edi+0x4u),0x10000000u);
  // 0x4666f4: mov dword ptr [edi], 0x8001
  W32((uint32_t)(edi),0x8001u);
  // 0x4666fa: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4666fd: mov dword ptr [edi + 0xc], esi
  W32((uint32_t)(edi+0xcu),esi);
  // 0x466700: mov dword ptr [edi], esi
  W32((uint32_t)(edi),esi);
  // 0x466702: mov dword ptr [edi + 4], esi
  W32((uint32_t)(edi+0x4u),esi);
  // 0x466705: mov dword ptr [edi + 8], 0x4a
  W32((uint32_t)(edi+0x8u),0x4au);
  // 0x46670c: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x46670f: mov dword ptr [eax], edi
  W32((uint32_t)(eax),edi);
  // 0x466711: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x466712: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x466713: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x466714: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x466715: add esp, 0x164
  { uint32_t a=esp, b=0x164u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46671b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00466720(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x466720: sub esp, 0xa4
  { uint32_t a=esp, b=0xa4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x466726: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x466727: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x466729: call 0x5f65b0
  esp-=4; W32(esp,0x46672eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f65b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46672e: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x466730: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x466733: mov dword ptr [esp + 4], esi
  W32((uint32_t)(esp+0x4u),esi);
  // 0x466737: call 0x42d420
  esp-=4; W32(esp,0x46673cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0042d420(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46673c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46673e: je 0x46696d
  if ((fr==0)) goto L_0046696d;
  // 0x466744: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x466745: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x466746: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x466747: mov edi, dword ptr [esi]
  edi=(uint32_t)(R32((uint32_t)(esi)));
  // 0x466749: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x46674b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x46674c: call 0x42d170
  esp-=4; W32(esp,0x466751u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0042d170(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x466751: lea eax, [esp + 0x28]
  eax=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x466755: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x466756: call 0x42d2e0
  esp-=4; W32(esp,0x46675bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0042d2e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46675b: lea ecx, [esp + 0x1c]
  ecx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x46675f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x466760: call 0x42d280
  esp-=4; W32(esp,0x466765u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0042d280(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x466765: mov dword ptr [edi + 0xc], esi
  W32((uint32_t)(edi+0xcu),esi);
  // 0x466768: mov dword ptr [edi], 0x8005
  W32((uint32_t)(edi),0x8005u);
  // 0x46676e: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x466771: mov ebx, 0xe
  ebx=(uint32_t)(0xeu);
  // 0x466776: mov dword ptr [edi - 8], ebx
  W32((uint32_t)(edi+0xfffffff8u),ebx);
  // 0x466779: mov ebp, 0x10000000
  ebp=(uint32_t)(0x10000000u);
  // 0x46677e: mov dword ptr [edi - 0xc], ebp
  W32((uint32_t)(edi+0xfffffff4u),ebp);
  // 0x466781: mov dword ptr [edi + 8], 0x47
  W32((uint32_t)(edi+0x8u),0x47u);
  // 0x466788: mov dword ptr [edi + 0xc], esi
  W32((uint32_t)(edi+0xcu),esi);
  // 0x46678b: mov dword ptr [edi], 0x50002
  W32((uint32_t)(edi),0x50002u);
  // 0x466791: mov dword ptr [edi + 4], esi
  W32((uint32_t)(edi+0x4u),esi);
  // 0x466794: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x466797: mov dword ptr [edi + 8], 0x4e
  W32((uint32_t)(edi+0x8u),0x4eu);
  // 0x46679e: mov dword ptr [edi + 0xc], esi
  W32((uint32_t)(edi+0xcu),esi);
  // 0x4667a1: call 0x445a50
  esp-=4; W32(esp,0x4667a6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00445a50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4667a6: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4667a7: or eax, 0x3a000000
  { uint32_t r=eax|0x3a000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4667ac: or edx, 1
  { uint32_t r=edx|0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4667af: mov dword ptr [edi], eax
  W32((uint32_t)(edi),eax);
  // 0x4667b1: mov dword ptr [edi + 4], edx
  W32((uint32_t)(edi+0x4u),edx);
  // 0x4667b4: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4667b7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4667b8: call 0x42d200
  esp-=4; W32(esp,0x4667bdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0042d200(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4667bd: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4667c0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4667c1: call 0x5f66c0
  esp-=4; W32(esp,0x4667c6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f66c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4667c6: mov dword ptr [edi + 0x18], 8
  W32((uint32_t)(edi+0x18u),0x8u);
  // 0x4667cd: mov dword ptr [edi + 0x1c], esi
  W32((uint32_t)(edi+0x1cu),esi);
  // 0x4667d0: mov dword ptr [edi + 0x10], esi
  W32((uint32_t)(edi+0x10u),esi);
  // 0x4667d3: mov dword ptr [edi + 0x14], esi
  W32((uint32_t)(edi+0x14u),esi);
  // 0x4667d6: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4667d9: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4667dc: mov dword ptr [edi + 0xc], esi
  W32((uint32_t)(edi+0xcu),esi);
  // 0x4667df: mov dword ptr [edi + 8], ebx
  W32((uint32_t)(edi+0x8u),ebx);
  // 0x4667e2: mov dword ptr [edi + 4], ebp
  W32((uint32_t)(edi+0x4u),ebp);
  // 0x4667e5: mov dword ptr [edi], 0x8001
  W32((uint32_t)(edi),0x8001u);
  // 0x4667eb: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4667ee: lea edx, [esp + 0x88]
  edx=(uint32_t)((uint32_t)(esp+0x88u));
  // 0x4667f5: mov dword ptr [edi], 0xa010000
  W32((uint32_t)(edi),0xa010000u);
  // 0x4667fb: mov dword ptr [edi + 4], 0xff000000
  W32((uint32_t)(edi+0x4u),0xff000000u);
  // 0x466802: mov dword ptr [edi + 8], 0x4c
  W32((uint32_t)(edi+0x8u),0x4cu);
  // 0x466809: mov dword ptr [edi + 0xc], esi
  W32((uint32_t)(edi+0xcu),esi);
  // 0x46680c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x46680d: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x466810: call 0x43ae70
  esp-=4; W32(esp,0x466815u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0043ae70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x466815: lea eax, [esp + 0x4c]
  eax=(uint32_t)((uint32_t)(esp+0x4cu));
  // 0x466819: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46681a: call 0x43add0
  esp-=4; W32(esp,0x46681fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0043add0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46681f: lea ecx, [esp + 0x50]
  ecx=(uint32_t)((uint32_t)(esp+0x50u));
  // 0x466823: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x466824: push 0x8982a0
  { uint32_t v=0x8982a0u; esp-=4; W32(esp,v); }
  // 0x466829: call 0x678070
  esp-=4; W32(esp,0x46682eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678070(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46682e: lea edx, [esp + 0x98]
  edx=(uint32_t)((uint32_t)(esp+0x98u));
  // 0x466835: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x466836: push 0x898260
  { uint32_t v=0x898260u; esp-=4; W32(esp,v); }
  // 0x46683b: call 0x678070
  esp-=4; W32(esp,0x466840u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678070(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x466840: add esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x466843: mov dword ptr [edi], 0x8006
  W32((uint32_t)(edi),0x8006u);
  // 0x466849: mov dword ptr [edi + 4], 0x302e4000
  W32((uint32_t)(edi+0x4u),0x302e4000u);
  // 0x466850: mov dword ptr [edi + 8], 0x412
  W32((uint32_t)(edi+0x8u),0x412u);
  // 0x466857: mov dword ptr [edi + 0xc], esi
  W32((uint32_t)(edi+0xcu),esi);
  // 0x46685a: mov dword ptr [0x8982e0], esi
  W32((uint32_t)(0x8982e0u),esi);
  // 0x466860: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x466863: mov ebx, 0x6b7470
  ebx=(uint32_t)(0x6b7470u);
L_00466868:;
  // 0x466868: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x46686a: call 0x465d10
  esp-=4; W32(esp,0x46686fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00465d10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46686f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x466871: je 0x46687a
  if ((fr==0)) goto L_0046687a;
  // 0x466873: or dword ptr [edi + 0x2c], 0x8000
  { uint32_t r=R32((uint32_t)(edi+0x2cu))|0x8000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(edi+0x2cu),r); }
L_0046687a:;
  // 0x46687a: add ebx, 0x30
  { uint32_t a=ebx, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x46687d: add edi, 0x30
  { uint32_t a=edi, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x466880: cmp ebx, 0x6b7590
  { uint32_t a=ebx, b=0x6b7590u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x466886: jl 0x466868
  if (((int32_t)fa<(int32_t)fb)) goto L_00466868;
  // 0x466888: mov dword ptr [edi + 0xc], esi
  W32((uint32_t)(edi+0xcu),esi);
  // 0x46688b: mov dword ptr [edi + 8], 0xe
  W32((uint32_t)(edi+0x8u),0xeu);
  // 0x466892: mov dword ptr [edi + 4], ebp
  W32((uint32_t)(edi+0x4u),ebp);
  // 0x466895: mov dword ptr [edi], 0x8003
  W32((uint32_t)(edi),0x8003u);
  // 0x46689b: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x46689e: mov dword ptr [edi], 0xa010000
  W32((uint32_t)(edi),0xa010000u);
  // 0x4668a4: mov dword ptr [edi + 4], 0xffffff
  W32((uint32_t)(edi+0x4u),0xffffffu);
  // 0x4668ab: mov dword ptr [edi + 8], 0x4c
  W32((uint32_t)(edi+0x8u),0x4cu);
  // 0x4668b2: mov dword ptr [edi + 0xc], esi
  W32((uint32_t)(edi+0xcu),esi);
  // 0x4668b5: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4668b8: mov dword ptr [edi + 8], 0x42
  W32((uint32_t)(edi+0x8u),0x42u);
  // 0x4668bf: mov dword ptr [edi + 0xc], esi
  W32((uint32_t)(edi+0xcu),esi);
  // 0x4668c2: mov dword ptr [edi], 0x2a
  W32((uint32_t)(edi),0x2au);
  // 0x4668c8: mov dword ptr [edi + 4], esi
  W32((uint32_t)(edi+0x4u),esi);
  // 0x4668cb: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4668ce: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4668cf: call 0x5f66e0
  esp-=4; W32(esp,0x4668d4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f66e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4668d4: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4668d7: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4668da: mov dword ptr [edi], 0x8006
  W32((uint32_t)(edi),0x8006u);
  // 0x4668e0: mov dword ptr [edi + 4], 0x302e4000
  W32((uint32_t)(edi+0x4u),0x302e4000u);
  // 0x4668e7: mov dword ptr [edi + 8], 0x412
  W32((uint32_t)(edi+0x8u),0x412u);
  // 0x4668ee: mov dword ptr [edi + 0xc], esi
  W32((uint32_t)(edi+0xcu),esi);
  // 0x4668f1: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4668f4: mov ebx, 0x6b7470
  ebx=(uint32_t)(0x6b7470u);
  // 0x4668f9: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_00466900:;
  // 0x466900: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x466902: call 0x465d10
  esp-=4; W32(esp,0x466907u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00465d10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x466907: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x466909: je 0x466912
  if ((fr==0)) goto L_00466912;
  // 0x46690b: or dword ptr [edi + 0x2c], 0x8000
  { uint32_t r=R32((uint32_t)(edi+0x2cu))|0x8000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(edi+0x2cu),r); }
L_00466912:;
  // 0x466912: add ebx, 0x30
  { uint32_t a=ebx, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x466915: add edi, 0x30
  { uint32_t a=edi, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x466918: cmp ebx, 0x6b7590
  { uint32_t a=ebx, b=0x6b7590u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46691e: jl 0x466900
  if (((int32_t)fa<(int32_t)fb)) goto L_00466900;
  // 0x466920: mov dword ptr [edi + 0xc], esi
  W32((uint32_t)(edi+0xcu),esi);
  // 0x466923: mov dword ptr [edi + 8], 0xe
  W32((uint32_t)(edi+0x8u),0xeu);
  // 0x46692a: mov dword ptr [edi + 4], ebp
  W32((uint32_t)(edi+0x4u),ebp);
  // 0x46692d: mov dword ptr [edi], 0x8002
  W32((uint32_t)(edi),0x8002u);
  // 0x466933: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x466936: mov dword ptr [edi], 0xa010000
  W32((uint32_t)(edi),0xa010000u);
  // 0x46693c: mov dword ptr [edi + 4], esi
  W32((uint32_t)(edi+0x4u),esi);
  // 0x46693f: mov dword ptr [edi + 8], 0x4c
  W32((uint32_t)(edi+0x8u),0x4cu);
  // 0x466946: mov dword ptr [edi + 0xc], esi
  W32((uint32_t)(edi+0xcu),esi);
  // 0x466949: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x46694c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x46694d: call 0x5f6700
  esp-=4; W32(esp,0x466952u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f6700(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x466952: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x466956: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x466959: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x46695c: mov dword ptr [eax], edi
  W32((uint32_t)(eax),edi);
  // 0x46695e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x46695f: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x466960: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x466961: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x466962: add esp, 0xa4
  { uint32_t a=esp, b=0xa4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x466968: jmp 0x42d1a0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0042d1a0(c); return;
L_0046696d:;
  // 0x46696d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46696e: add esp, 0xa4
  { uint32_t a=esp, b=0xa4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x466974: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00466740(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x466740: sub dword ptr [edx], eax
  { uint32_t a=R32((uint32_t)(edx)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(edx),r); }
  // 0x466742: add byte ptr [eax], al
  { uint32_t a=R8((uint32_t)(eax)), b=(eax&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(eax),r); }
  // 0x466744: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x466745: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x466746: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x466747: mov edi, dword ptr [esi]
  edi=(uint32_t)(R32((uint32_t)(esi)));
  // 0x466749: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x46674b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x46674c: call 0x42d170
  esp-=4; W32(esp,0x466751u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0042d170(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x466751: lea eax, [esp + 0x28]
  eax=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x466755: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x466756: call 0x42d2e0
  esp-=4; W32(esp,0x46675bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0042d2e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46675b: lea ecx, [esp + 0x1c]
  ecx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x46675f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x466760: call 0x42d280
  esp-=4; W32(esp,0x466765u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0042d280(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x466765: mov dword ptr [edi + 0xc], esi
  W32((uint32_t)(edi+0xcu),esi);
  // 0x466768: mov dword ptr [edi], 0x8005
  W32((uint32_t)(edi),0x8005u);
  // 0x46676e: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x466771: mov ebx, 0xe
  ebx=(uint32_t)(0xeu);
  // 0x466776: mov dword ptr [edi - 8], ebx
  W32((uint32_t)(edi+0xfffffff8u),ebx);
  // 0x466779: mov ebp, 0x10000000
  ebp=(uint32_t)(0x10000000u);
  // 0x46677e: mov dword ptr [edi - 0xc], ebp
  W32((uint32_t)(edi+0xfffffff4u),ebp);
  // 0x466781: mov dword ptr [edi + 8], 0x47
  W32((uint32_t)(edi+0x8u),0x47u);
  // 0x466788: mov dword ptr [edi + 0xc], esi
  W32((uint32_t)(edi+0xcu),esi);
  // 0x46678b: mov dword ptr [edi], 0x50002
  W32((uint32_t)(edi),0x50002u);
  // 0x466791: mov dword ptr [edi + 4], esi
  W32((uint32_t)(edi+0x4u),esi);
  // 0x466794: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x466797: mov dword ptr [edi + 8], 0x4e
  W32((uint32_t)(edi+0x8u),0x4eu);
  // 0x46679e: mov dword ptr [edi + 0xc], esi
  W32((uint32_t)(edi+0xcu),esi);
  // 0x4667a1: call 0x445a50
  esp-=4; W32(esp,0x4667a6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00445a50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4667a6: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4667a7: or eax, 0x3a000000
  { uint32_t r=eax|0x3a000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4667ac: or edx, 1
  { uint32_t r=edx|0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4667af: mov dword ptr [edi], eax
  W32((uint32_t)(edi),eax);
  // 0x4667b1: mov dword ptr [edi + 4], edx
  W32((uint32_t)(edi+0x4u),edx);
  // 0x4667b4: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4667b7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4667b8: call 0x42d200
  esp-=4; W32(esp,0x4667bdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0042d200(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4667bd: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4667c0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4667c1: call 0x5f66c0
  esp-=4; W32(esp,0x4667c6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f66c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4667c6: mov dword ptr [edi + 0x18], 8
  W32((uint32_t)(edi+0x18u),0x8u);
  // 0x4667cd: mov dword ptr [edi + 0x1c], esi
  W32((uint32_t)(edi+0x1cu),esi);
  // 0x4667d0: mov dword ptr [edi + 0x10], esi
  W32((uint32_t)(edi+0x10u),esi);
  // 0x4667d3: mov dword ptr [edi + 0x14], esi
  W32((uint32_t)(edi+0x14u),esi);
  // 0x4667d6: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4667d9: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4667dc: mov dword ptr [edi + 0xc], esi
  W32((uint32_t)(edi+0xcu),esi);
  // 0x4667df: mov dword ptr [edi + 8], ebx
  W32((uint32_t)(edi+0x8u),ebx);
  // 0x4667e2: mov dword ptr [edi + 4], ebp
  W32((uint32_t)(edi+0x4u),ebp);
  // 0x4667e5: mov dword ptr [edi], 0x8001
  W32((uint32_t)(edi),0x8001u);
  // 0x4667eb: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4667ee: lea edx, [esp + 0x88]
  edx=(uint32_t)((uint32_t)(esp+0x88u));
  // 0x4667f5: mov dword ptr [edi], 0xa010000
  W32((uint32_t)(edi),0xa010000u);
  // 0x4667fb: mov dword ptr [edi + 4], 0xff000000
  W32((uint32_t)(edi+0x4u),0xff000000u);
  // 0x466802: mov dword ptr [edi + 8], 0x4c
  W32((uint32_t)(edi+0x8u),0x4cu);
  // 0x466809: mov dword ptr [edi + 0xc], esi
  W32((uint32_t)(edi+0xcu),esi);
  // 0x46680c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x46680d: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x466810: call 0x43ae70
  esp-=4; W32(esp,0x466815u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0043ae70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x466815: lea eax, [esp + 0x4c]
  eax=(uint32_t)((uint32_t)(esp+0x4cu));
  // 0x466819: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46681a: call 0x43add0
  esp-=4; W32(esp,0x46681fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0043add0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46681f: lea ecx, [esp + 0x50]
  ecx=(uint32_t)((uint32_t)(esp+0x50u));
  // 0x466823: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x466824: push 0x8982a0
  { uint32_t v=0x8982a0u; esp-=4; W32(esp,v); }
  // 0x466829: call 0x678070
  esp-=4; W32(esp,0x46682eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678070(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46682e: lea edx, [esp + 0x98]
  edx=(uint32_t)((uint32_t)(esp+0x98u));
  // 0x466835: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x466836: push 0x898260
  { uint32_t v=0x898260u; esp-=4; W32(esp,v); }
  // 0x46683b: call 0x678070
  esp-=4; W32(esp,0x466840u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678070(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x466840: add esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x466843: mov dword ptr [edi], 0x8006
  W32((uint32_t)(edi),0x8006u);
  // 0x466849: mov dword ptr [edi + 4], 0x302e4000
  W32((uint32_t)(edi+0x4u),0x302e4000u);
  // 0x466850: mov dword ptr [edi + 8], 0x412
  W32((uint32_t)(edi+0x8u),0x412u);
  // 0x466857: mov dword ptr [edi + 0xc], esi
  W32((uint32_t)(edi+0xcu),esi);
  // 0x46685a: mov dword ptr [0x8982e0], esi
  W32((uint32_t)(0x8982e0u),esi);
  // 0x466860: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x466863: mov ebx, 0x6b7470
  ebx=(uint32_t)(0x6b7470u);
L_00466868:;
  // 0x466868: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x46686a: call 0x465d10
  esp-=4; W32(esp,0x46686fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00465d10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46686f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x466871: je 0x46687a
  if ((fr==0)) goto L_0046687a;
  // 0x466873: or dword ptr [edi + 0x2c], 0x8000
  { uint32_t r=R32((uint32_t)(edi+0x2cu))|0x8000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(edi+0x2cu),r); }
L_0046687a:;
  // 0x46687a: add ebx, 0x30
  { uint32_t a=ebx, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x46687d: add edi, 0x30
  { uint32_t a=edi, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x466880: cmp ebx, 0x6b7590
  { uint32_t a=ebx, b=0x6b7590u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x466886: jl 0x466868
  if (((int32_t)fa<(int32_t)fb)) goto L_00466868;
  // 0x466888: mov dword ptr [edi + 0xc], esi
  W32((uint32_t)(edi+0xcu),esi);
  // 0x46688b: mov dword ptr [edi + 8], 0xe
  W32((uint32_t)(edi+0x8u),0xeu);
  // 0x466892: mov dword ptr [edi + 4], ebp
  W32((uint32_t)(edi+0x4u),ebp);
  // 0x466895: mov dword ptr [edi], 0x8003
  W32((uint32_t)(edi),0x8003u);
  // 0x46689b: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x46689e: mov dword ptr [edi], 0xa010000
  W32((uint32_t)(edi),0xa010000u);
  // 0x4668a4: mov dword ptr [edi + 4], 0xffffff
  W32((uint32_t)(edi+0x4u),0xffffffu);
  // 0x4668ab: mov dword ptr [edi + 8], 0x4c
  W32((uint32_t)(edi+0x8u),0x4cu);
  // 0x4668b2: mov dword ptr [edi + 0xc], esi
  W32((uint32_t)(edi+0xcu),esi);
  // 0x4668b5: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4668b8: mov dword ptr [edi + 8], 0x42
  W32((uint32_t)(edi+0x8u),0x42u);
  // 0x4668bf: mov dword ptr [edi + 0xc], esi
  W32((uint32_t)(edi+0xcu),esi);
  // 0x4668c2: mov dword ptr [edi], 0x2a
  W32((uint32_t)(edi),0x2au);
  // 0x4668c8: mov dword ptr [edi + 4], esi
  W32((uint32_t)(edi+0x4u),esi);
  // 0x4668cb: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4668ce: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4668cf: call 0x5f66e0
  esp-=4; W32(esp,0x4668d4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f66e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4668d4: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4668d7: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4668da: mov dword ptr [edi], 0x8006
  W32((uint32_t)(edi),0x8006u);
  // 0x4668e0: mov dword ptr [edi + 4], 0x302e4000
  W32((uint32_t)(edi+0x4u),0x302e4000u);
  // 0x4668e7: mov dword ptr [edi + 8], 0x412
  W32((uint32_t)(edi+0x8u),0x412u);
  // 0x4668ee: mov dword ptr [edi + 0xc], esi
  W32((uint32_t)(edi+0xcu),esi);
  // 0x4668f1: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4668f4: mov ebx, 0x6b7470
  ebx=(uint32_t)(0x6b7470u);
  // 0x4668f9: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_00466900:;
  // 0x466900: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x466902: call 0x465d10
  esp-=4; W32(esp,0x466907u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00465d10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x466907: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x466909: je 0x466912
  if ((fr==0)) goto L_00466912;
  // 0x46690b: or dword ptr [edi + 0x2c], 0x8000
  { uint32_t r=R32((uint32_t)(edi+0x2cu))|0x8000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(edi+0x2cu),r); }
L_00466912:;
  // 0x466912: add ebx, 0x30
  { uint32_t a=ebx, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x466915: add edi, 0x30
  { uint32_t a=edi, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x466918: cmp ebx, 0x6b7590
  { uint32_t a=ebx, b=0x6b7590u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46691e: jl 0x466900
  if (((int32_t)fa<(int32_t)fb)) goto L_00466900;
  // 0x466920: mov dword ptr [edi + 0xc], esi
  W32((uint32_t)(edi+0xcu),esi);
  // 0x466923: mov dword ptr [edi + 8], 0xe
  W32((uint32_t)(edi+0x8u),0xeu);
  // 0x46692a: mov dword ptr [edi + 4], ebp
  W32((uint32_t)(edi+0x4u),ebp);
  // 0x46692d: mov dword ptr [edi], 0x8002
  W32((uint32_t)(edi),0x8002u);
  // 0x466933: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x466936: mov dword ptr [edi], 0xa010000
  W32((uint32_t)(edi),0xa010000u);
  // 0x46693c: mov dword ptr [edi + 4], esi
  W32((uint32_t)(edi+0x4u),esi);
  // 0x46693f: mov dword ptr [edi + 8], 0x4c
  W32((uint32_t)(edi+0x8u),0x4cu);
  // 0x466946: mov dword ptr [edi + 0xc], esi
  W32((uint32_t)(edi+0xcu),esi);
  // 0x466949: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x46694c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x46694d: call 0x5f6700
  esp-=4; W32(esp,0x466952u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f6700(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x466952: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x466956: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x466959: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x46695c: mov dword ptr [eax], edi
  W32((uint32_t)(eax),edi);
  // 0x46695e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x46695f: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x466960: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x466961: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x466962: add esp, 0xa4
  { uint32_t a=esp, b=0xa4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x466968: jmp 0x42d1a0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0042d1a0(c); return;
}

void F_00466980(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x466980: call 0x42d450
  esp-=4; W32(esp,0x466985u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0042d450(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x466985: cmp eax, 0xcb
  { uint32_t a=eax, b=0xcbu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46698a: jne 0x466a32
  if ((fa!=fb)) goto L_00466a32;
  // 0x466990: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x466991: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x466992: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x466994: call 0x5f65b0
  esp-=4; W32(esp,0x466999u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f65b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x466999: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x46699b: mov esi, dword ptr [edi]
  esi=(uint32_t)(R32((uint32_t)(edi)));
  // 0x46699d: mov dword ptr [esi + 0xc], 0
  W32((uint32_t)(esi+0xcu),0x0u);
  // 0x4669a4: mov dword ptr [esi + 8], 0xe
  W32((uint32_t)(esi+0x8u),0xeu);
  // 0x4669ab: mov dword ptr [esi + 4], 0x10000000
  W32((uint32_t)(esi+0x4u),0x10000000u);
  // 0x4669b2: mov dword ptr [esi], 0x8001
  W32((uint32_t)(esi),0x8001u);
  // 0x4669b8: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4669bb: call 0x445b60
  esp-=4; W32(esp,0x4669c0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00445b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4669c0: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4669c2: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x4669c4: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x4669c6: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4669c9: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x4669cc: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4669cf: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x4669d2: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x4669d5: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x4669d8: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4669db: mov dword ptr [edi], esi
  W32((uint32_t)(edi),esi);
  // 0x4669dd: call 0x466720
  esp-=4; W32(esp,0x4669e2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00466720(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4669e2: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4669e4: call 0x5f65b0
  esp-=4; W32(esp,0x4669e9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f65b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4669e9: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x4669eb: mov esi, dword ptr [edi]
  esi=(uint32_t)(R32((uint32_t)(edi)));
  // 0x4669ed: mov dword ptr [esi + 0xc], 0
  W32((uint32_t)(esi+0xcu),0x0u);
  // 0x4669f4: mov dword ptr [esi + 8], 0xe
  W32((uint32_t)(esi+0x8u),0xeu);
  // 0x4669fb: mov dword ptr [esi + 4], 0x10000000
  W32((uint32_t)(esi+0x4u),0x10000000u);
  // 0x466a02: mov dword ptr [esi], 0x8001
  W32((uint32_t)(esi),0x8001u);
  // 0x466a08: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x466a0b: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x466a0e: call 0x445b20
  esp-=4; W32(esp,0x466a13u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00445b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x466a13: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x466a15: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x466a17: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x466a19: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x466a1c: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x466a1f: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x466a22: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x466a25: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x466a28: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x466a2b: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x466a2e: mov dword ptr [edi], esi
  W32((uint32_t)(edi),esi);
  // 0x466a30: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x466a31: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_00466a32:;
  // 0x466a32: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00466a40(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x466a40: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x466a41: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x466a43: call 0x44efe0
  esp-=4; W32(esp,0x466a48u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0044efe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x466a48: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x466a4a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x466a4d: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x466a4f: je 0x466abb
  if ((fr==0)) goto L_00466abb;
  // 0x466a51: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x466a52: call 0x420b80
  esp-=4; W32(esp,0x466a57u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00420b80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x466a57: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x466a59: call 0x420b90
  esp-=4; W32(esp,0x466a5eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00420b90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x466a5e: cmp esi, 0x42
  { uint32_t a=esi, b=0x42u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x466a61: jne 0x466a7f
  if ((fa!=fb)) goto L_00466a7f;
  // 0x466a63: fcom dword ptr [0x690024]
  { double v=(double)rt_f32(R32((uint32_t)(0x690024u))); rt_fcom(c, y1, v);  }
  // 0x466a69: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x466a6b: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x466a6e: jne 0x466a7f
  if ((fr!=0)) goto L_00466a7f;
  // 0x466a70: fcomp dword ptr [0x690020]
  { double v=(double)rt_f32(R32((uint32_t)(0x690020u))); rt_fcom(c, y1, v); (void)0; }
  // 0x466a76: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x466a78: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x466a7b: jnp 0x466aba
  if (!pf) goto L_00466aba;
  // 0x466a7d: jmp 0x466a81
  goto L_00466a81;
L_00466a7f:;
  // 0x466a7f: fstp st(0)
  y1=y1; (void)0;
L_00466a81:;
  // 0x466a81: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x466a83: call 0x44d0e0
  esp-=4; W32(esp,0x466a88u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0044d0e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x466a88: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x466a8a: call 0x4658d0
  esp-=4; W32(esp,0x466a8fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004658d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x466a8f: mov edi, dword ptr [edi]
  edi=(uint32_t)(R32((uint32_t)(edi)));
  // 0x466a91: add edi, esi
  { uint32_t a=edi, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x466a93: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x466a94: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x466a96: call 0x466500
  esp-=4; W32(esp,0x466a9bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00466500(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x466a9b: mov eax, dword ptr [edi + 0x58]
  eax=(uint32_t)(R32((uint32_t)(edi+0x58u)));
  // 0x466a9e: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x466aa1: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x466aa3: je 0x466aba
  if ((fr==0)) goto L_00466aba;
L_00466aa5:;
  // 0x466aa5: lea edi, [eax + esi]
  edi=(uint32_t)((uint32_t)(eax+esi));
  // 0x466aa8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x466aa9: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x466aab: call 0x466500
  esp-=4; W32(esp,0x466ab0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00466500(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x466ab0: mov eax, dword ptr [edi + 0x58]
  eax=(uint32_t)(R32((uint32_t)(edi+0x58u)));
  // 0x466ab3: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x466ab6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x466ab8: jne 0x466aa5
  if ((fr!=0)) goto L_00466aa5;
L_00466aba:;
  // 0x466aba: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_00466abb:;
  // 0x466abb: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x466abc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00466ac0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x466ac0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x466ac1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x466ac2: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x466ac4: call 0x5f65b0
  esp-=4; W32(esp,0x466ac9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f65b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x466ac9: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x466acb: mov esi, dword ptr [edi]
  esi=(uint32_t)(R32((uint32_t)(edi)));
  // 0x466acd: mov dword ptr [esi + 0xc], 0
  W32((uint32_t)(esi+0xcu),0x0u);
  // 0x466ad4: mov dword ptr [esi + 8], 0xe
  W32((uint32_t)(esi+0x8u),0xeu);
  // 0x466adb: mov dword ptr [esi + 4], 0x10000000
  W32((uint32_t)(esi+0x4u),0x10000000u);
  // 0x466ae2: mov dword ptr [esi], 0x8001
  W32((uint32_t)(esi),0x8001u);
  // 0x466ae8: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x466aeb: call 0x445b20
  esp-=4; W32(esp,0x466af0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00445b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x466af0: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x466af2: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x466af4: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x466af6: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x466af9: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x466afc: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x466aff: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x466b02: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x466b05: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x466b08: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x466b0b: mov dword ptr [edi], esi
  W32((uint32_t)(edi),esi);
  // 0x466b0d: call 0x466a40
  esp-=4; W32(esp,0x466b12u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00466a40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x466b12: call 0x466980
  esp-=4; W32(esp,0x466b17u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00466980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x466b17: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x466b19: call 0x5f65b0
  esp-=4; W32(esp,0x466b1eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f65b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x466b1e: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x466b20: mov esi, dword ptr [edi]
  esi=(uint32_t)(R32((uint32_t)(edi)));
  // 0x466b22: mov dword ptr [esi + 0xc], 0
  W32((uint32_t)(esi+0xcu),0x0u);
  // 0x466b29: mov dword ptr [esi + 8], 0xe
  W32((uint32_t)(esi+0x8u),0xeu);
  // 0x466b30: mov dword ptr [esi + 4], 0x10000000
  W32((uint32_t)(esi+0x4u),0x10000000u);
  // 0x466b37: mov dword ptr [esi], 0x8001
  W32((uint32_t)(esi),0x8001u);
  // 0x466b3d: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x466b40: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x466b43: call 0x445b60
  esp-=4; W32(esp,0x466b48u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00445b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x466b48: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x466b4a: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x466b4c: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x466b4e: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x466b51: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x466b54: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x466b57: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x466b5a: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x466b5d: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x466b60: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x466b63: mov dword ptr [edi], esi
  W32((uint32_t)(edi),esi);
  // 0x466b65: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x466b66: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x466b67: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00466b70(CPU *c) {
  uint32_t ft0=c->ftop; double y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x466b70: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x466b71: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x466b73: sub esp, 0xa8
  { uint32_t a=esp, b=0xa8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x466b79: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x466b7a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x466b7b: call 0x4950a0
  esp-=4; W32(esp,0x466b80u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004950a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x466b80: fst dword ptr [ebp - 0x14]
  W32((uint32_t)(ebp+0xffffffecu), rt_u32f((float)y1));
  // 0x466b83: fmul dword ptr [0x69002c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69002cu))); y1=y1*v; }
  // 0x466b89: mov esi, 0x6b0980
  esi=(uint32_t)(0x6b0980u);
  // 0x466b8e: mov edi, 0x8981e0
  edi=(uint32_t)(0x8981e0u);
  // 0x466b93: fst dword ptr [ebp - 0x48]
  W32((uint32_t)(ebp+0xffffffb8u), rt_u32f((float)y1));
  // 0x466b96: fld dword ptr [0x6b75f0]
  y2=((double)rt_f32(R32((uint32_t)(0x6b75f0u))));
  // 0x466b9c: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x466b9e: fst dword ptr [ebp - 0x10]
  W32((uint32_t)(ebp+0xfffffff0u), rt_u32f((float)y2));
  // 0x466ba1: fld dword ptr [0x6b75f4]
  y3=((double)rt_f32(R32((uint32_t)(0x6b75f4u))));
  // 0x466ba7: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x466ba9: fst dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y3));
  // 0x466bac: mov eax, dword ptr [ebp - 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x466baf: fld dword ptr [0x6b75f8]
  y4=((double)rt_f32(R32((uint32_t)(0x6b75f8u))));
  // 0x466bb5: mov dword ptr [0x6b73b4], eax
  W32((uint32_t)(0x6b73b4u),eax);
  // 0x466bba: fmul st(3)
  { double v=y1; y4=y4*v; }
  // 0x466bbc: fstp dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y4)); (void)0;
  // 0x466bbf: mov edx, dword ptr [ebp - 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x466bc2: fld dword ptr [0x6b75fc]
  y4=((double)rt_f32(R32((uint32_t)(0x6b75fcu))));
  // 0x466bc8: mov dword ptr [0x6b7410], edx
  W32((uint32_t)(0x6b7410u),edx);
  // 0x466bce: fmul st(3)
  { double v=y1; y4=y4*v; }
  // 0x466bd0: fstp dword ptr [ebp - 4]
  W32((uint32_t)(ebp+0xfffffffcu), rt_u32f((float)y4)); (void)0;
  // 0x466bd3: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x466bd6: fld st(1)
  { double v=y2; y4=(v); }
  // 0x466bd8: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x466bda: fchs 
  y4=-y4;
  // 0x466bdc: mov dword ptr [0x6b73e4], ecx
  W32((uint32_t)(0x6b73e4u),ecx);
  // 0x466be2: fstp dword ptr [0x6b7380]
  W32((uint32_t)(0x6b7380u), rt_u32f((float)y4)); (void)0;
  // 0x466be8: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x466bed: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x466bef: fstp dword ptr [0x6b7384]
  W32((uint32_t)(0x6b7384u), rt_u32f((float)y3)); (void)0;
  // 0x466bf5: fstp dword ptr [0x6b73b0]
  W32((uint32_t)(0x6b73b0u), rt_u32f((float)y2)); (void)0;
  // 0x466bfb: fstp st(0)
  y1=y1; (void)0;
  // 0x466bfd: fld dword ptr [ebp - 8]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x466c00: fchs 
  y1=-y1;
  // 0x466c02: fstp dword ptr [0x6b73e0]
  W32((uint32_t)(0x6b73e0u), rt_u32f((float)y1)); (void)0;
  // 0x466c08: lea ecx, [ebp - 0xa8]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffff58u));
  // 0x466c0e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x466c0f: mov dword ptr [0x6b7414], eax
  W32((uint32_t)(0x6b7414u),eax);
  // 0x466c14: call 0x43ad50
  esp-=4; W32(esp,0x466c19u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043ad50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x466c19: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x466c1b: lea edx, [ebp - 0x58]
  edx=(uint32_t)((uint32_t)(ebp+0xffffffa8u));
  // 0x466c1e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x466c1f: lea eax, [ebp - 0x44]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffbcu));
  // 0x466c22: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x466c23: call 0x4954e0
  esp-=4; W32(esp,0x466c28u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004954e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x466c28: fld dword ptr [ebp - 0x58]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffa8u))));
  // 0x466c2b: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x466c2e: fmul dword ptr [ebp - 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffecu))); y1=y1*v; }
  // 0x466c31: lea ecx, [ebp - 0xa8]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffff58u));
  // 0x466c37: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x466c38: lea edx, [ebp - 0x10]
  edx=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x466c3b: fstp dword ptr [ebp - 0x10]
  W32((uint32_t)(ebp+0xfffffff0u), rt_u32f((float)y1)); (void)0;
  // 0x466c3e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x466c3f: fld dword ptr [ebp - 0x54]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffacu))));
  // 0x466c42: push 0x8981f0
  { uint32_t v=0x8981f0u; esp-=4; W32(esp,v); }
  // 0x466c47: fmul dword ptr [ebp - 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffecu))); y1=y1*v; }
  // 0x466c4a: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y1)); (void)0;
  // 0x466c4d: fld dword ptr [ebp - 0x50]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffb0u))));
  // 0x466c50: fmul dword ptr [ebp - 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffecu))); y1=y1*v; }
  // 0x466c53: fstp dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y1)); (void)0;
  // 0x466c56: fld dword ptr [ebp - 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffb4u))));
  // 0x466c59: fmul dword ptr [ebp - 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffecu))); y1=y1*v; }
  // 0x466c5c: fstp dword ptr [ebp - 4]
  W32((uint32_t)(ebp+0xfffffffcu), rt_u32f((float)y1)); (void)0;
  // 0x466c5f: fld dword ptr [ebp - 0x44]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffbcu))));
  // 0x466c62: fadd dword ptr [ebp - 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))); y1=y1+v; }
  // 0x466c65: fstp dword ptr [ebp - 0x34]
  W32((uint32_t)(ebp+0xffffffccu), rt_u32f((float)y1)); (void)0;
  // 0x466c68: fld dword ptr [ebp - 0x40]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffc0u))));
  // 0x466c6b: fadd dword ptr [ebp - 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))); y1=y1+v; }
  // 0x466c6e: fstp dword ptr [ebp - 0x30]
  W32((uint32_t)(ebp+0xffffffd0u), rt_u32f((float)y1)); (void)0;
  // 0x466c71: fld dword ptr [ebp - 0x3c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffc4u))));
  // 0x466c74: fadd dword ptr [ebp - 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))); y1=y1+v; }
  // 0x466c77: fstp dword ptr [ebp - 0x2c]
  W32((uint32_t)(ebp+0xffffffd4u), rt_u32f((float)y1)); (void)0;
  // 0x466c7a: fld dword ptr [ebp - 0x38]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffc8u))));
  // 0x466c7d: fadd dword ptr [ebp - 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))); y1=y1+v; }
  // 0x466c80: fstp dword ptr [ebp - 0x28]
  W32((uint32_t)(ebp+0xffffffd8u), rt_u32f((float)y1)); (void)0;
  // 0x466c83: call 0x62ade0
  esp-=4; W32(esp,0x466c88u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x466c88: fld dword ptr [ebp - 0x98]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffff68u))));
  // 0x466c8e: fmul dword ptr [0x8981f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x8981f0u))); y1=y1*v; }
  // 0x466c94: fld dword ptr [ebp - 0x94]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffff6cu))));
  // 0x466c9a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x466c9b: fmul dword ptr [0x8981f4]
  { double v=(double)rt_f32(R32((uint32_t)(0x8981f4u))); y2=y2*v; }
  // 0x466ca1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x466ca2: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x466ca4: fld dword ptr [ebp - 0x90]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffff70u))));
  // 0x466caa: fmul dword ptr [0x8981f8]
  { double v=(double)rt_f32(R32((uint32_t)(0x8981f8u))); y2=y2*v; }
  // 0x466cb0: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x466cb2: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x466cb8: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x466cba: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x466cbd: jp 0x466cd1
  if (pf) goto L_00466cd1;
  // 0x466cbf: fld dword ptr [0x898208]
  y1=((double)rt_f32(R32((uint32_t)(0x898208u))));
  // 0x466cc5: fmul dword ptr [0x68e858]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e858u))); y1=y1*v; }
  // 0x466ccb: fstp dword ptr [0x898208]
  W32((uint32_t)(0x898208u), rt_u32f((float)y1)); (void)0;
L_00466cd1:;
  // 0x466cd1: fld dword ptr [0x8981f4]
  y1=((double)rt_f32(R32((uint32_t)(0x8981f4u))));
  // 0x466cd7: push 0x8981e0
  { uint32_t v=0x8981e0u; esp-=4; W32(esp,v); }
  // 0x466cdc: fmul dword ptr [0x898208]
  { double v=(double)rt_f32(R32((uint32_t)(0x898208u))); y1=y1*v; }
  // 0x466ce2: push 0x8981e0
  { uint32_t v=0x8981e0u; esp-=4; W32(esp,v); }
  // 0x466ce7: fld dword ptr [0x898204]
  y2=((double)rt_f32(R32((uint32_t)(0x898204u))));
  // 0x466ced: mov dword ptr [0x8981ec], 0
  W32((uint32_t)(0x8981ecu),0x0u);
  // 0x466cf7: fmul dword ptr [0x8981f8]
  { double v=(double)rt_f32(R32((uint32_t)(0x8981f8u))); y2=y2*v; }
  // 0x466cfd: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x466cff: fstp dword ptr [ebp - 0x20]
  W32((uint32_t)(ebp+0xffffffe0u), rt_u32f((float)y1)); (void)0;
  // 0x466d02: mov eax, dword ptr [ebp - 0x20]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe0u)));
  // 0x466d05: fld dword ptr [0x898200]
  y1=((double)rt_f32(R32((uint32_t)(0x898200u))));
  // 0x466d0b: mov dword ptr [0x8981e0], eax
  W32((uint32_t)(0x8981e0u),eax);
  // 0x466d10: fmul dword ptr [0x8981f8]
  { double v=(double)rt_f32(R32((uint32_t)(0x8981f8u))); y1=y1*v; }
  // 0x466d16: fld dword ptr [0x8981f0]
  y2=((double)rt_f32(R32((uint32_t)(0x8981f0u))));
  // 0x466d1c: fmul dword ptr [0x898208]
  { double v=(double)rt_f32(R32((uint32_t)(0x898208u))); y2=y2*v; }
  // 0x466d22: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x466d24: fstp dword ptr [ebp - 0x1c]
  W32((uint32_t)(ebp+0xffffffe4u), rt_u32f((float)y1)); (void)0;
  // 0x466d27: mov ecx, dword ptr [ebp - 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
  // 0x466d2a: fld dword ptr [0x898204]
  y1=((double)rt_f32(R32((uint32_t)(0x898204u))));
  // 0x466d30: mov dword ptr [0x8981e4], ecx
  W32((uint32_t)(0x8981e4u),ecx);
  // 0x466d36: fmul dword ptr [0x8981f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x8981f0u))); y1=y1*v; }
  // 0x466d3c: fld dword ptr [0x898200]
  y2=((double)rt_f32(R32((uint32_t)(0x898200u))));
  // 0x466d42: fmul dword ptr [0x8981f4]
  { double v=(double)rt_f32(R32((uint32_t)(0x8981f4u))); y2=y2*v; }
  // 0x466d48: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x466d4a: fstp dword ptr [ebp - 0x18]
  W32((uint32_t)(ebp+0xffffffe8u), rt_u32f((float)y1)); (void)0;
  // 0x466d4d: mov edx, dword ptr [ebp - 0x18]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x466d50: mov dword ptr [0x8981e8], edx
  W32((uint32_t)(0x8981e8u),edx);
  // 0x466d56: call 0x62a5f0
  esp-=4; W32(esp,0x466d5bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x466d5b: push 0x8981f0
  { uint32_t v=0x8981f0u; esp-=4; W32(esp,v); }
  // 0x466d60: push 0x8981f0
  { uint32_t v=0x8981f0u; esp-=4; W32(esp,v); }
  // 0x466d65: call 0x62a5f0
  esp-=4; W32(esp,0x466d6au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x466d6a: fld dword ptr [ebp - 0x34]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffccu))));
  // 0x466d6d: fadd dword ptr [ebp - 0x44]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffbcu))); y1=y1+v; }
  // 0x466d70: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x466d72: fld dword ptr [ebp - 0x30]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffd0u))));
  // 0x466d75: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x466d77: fadd dword ptr [ebp - 0x40]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffc0u))); y2=y2+v; }
  // 0x466d7a: push 0x43480000
  { uint32_t v=0x43480000u; esp-=4; W32(esp,v); }
  // 0x466d7f: fld dword ptr [ebp - 0x2c]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xffffffd4u))));
  // 0x466d82: lea eax, [ebp - 0x10]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x466d85: fadd dword ptr [ebp - 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffc4u))); y3=y3+v; }
  // 0x466d88: push 0x6b7380
  { uint32_t v=0x6b7380u; esp-=4; W32(esp,v); }
  // 0x466d8d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x466d8e: fstp dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y3)); (void)0;
  // 0x466d91: fld dword ptr [ebp - 0x28]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xffffffd8u))));
  // 0x466d94: fadd dword ptr [ebp - 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffc8u))); y3=y3+v; }
  // 0x466d97: fstp dword ptr [ebp - 4]
  W32((uint32_t)(ebp+0xfffffffcu), rt_u32f((float)y3)); (void)0;
  // 0x466d9a: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x466d9c: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y2=y2*v; }
  // 0x466da2: fstp dword ptr [ebp - 0x10]
  W32((uint32_t)(ebp+0xfffffff0u), rt_u32f((float)y2)); (void)0;
  // 0x466da5: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x466dab: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y1)); (void)0;
  // 0x466dae: fld dword ptr [ebp - 8]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x466db1: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x466db7: fstp dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y1)); (void)0;
  // 0x466dba: fld dword ptr [ebp - 4]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))));
  // 0x466dbd: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x466dc3: fstp dword ptr [ebp - 4]
  W32((uint32_t)(ebp+0xfffffffcu), rt_u32f((float)y1)); (void)0;
  // 0x466dc6: call 0x466020
  esp-=4; W32(esp,0x466dcbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00466020(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x466dcb: mov edx, dword ptr [ebp - 0x34]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffccu)));
  // 0x466dce: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x466dd0: and eax, 0xf
  { uint32_t r=eax&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x466dd3: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x466dd6: shl eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x466dd9: lea ecx, [eax + 0x897fe0]
  ecx=(uint32_t)((uint32_t)(eax+0x897fe0u));
  // 0x466ddf: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x466de1: mov edx, dword ptr [ebp - 0x30]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffd0u)));
  // 0x466de4: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x466de7: mov edx, dword ptr [ebp - 0x2c]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffd4u)));
  // 0x466dea: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x466ded: mov edx, dword ptr [ebp - 0x28]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffd8u)));
  // 0x466df0: mov dword ptr [ecx + 0xc], edx
  W32((uint32_t)(ecx+0xcu),edx);
  // 0x466df3: mov ecx, dword ptr [ebp - 0x44]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffbcu)));
  // 0x466df6: mov edx, dword ptr [ebp - 0x40]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffc0u)));
  // 0x466df9: lea eax, [eax + 0x897ff0]
  eax=(uint32_t)((uint32_t)(eax+0x897ff0u));
  // 0x466dff: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x466e01: mov ecx, dword ptr [ebp - 0x3c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffc4u)));
  // 0x466e04: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x466e07: mov edx, dword ptr [ebp - 0x38]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffc8u)));
  // 0x466e0a: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x466e0d: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x466e10: fld dword ptr [ebp - 0x14]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffecu))));
  // 0x466e13: fcomp dword ptr [0x68ebfc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebfcu))); rt_fcom(c, y1, v); (void)0; }
  // 0x466e19: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x466e1b: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x466e1e: jne 0x466f14
  if ((fr!=0)) goto L_00466f14;
  // 0x466e24: push 0x897fe0
  { uint32_t v=0x897fe0u; esp-=4; W32(esp,v); }
  // 0x466e29: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x466e2b: call 0x4659f0
  esp-=4; W32(esp,0x466e30u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004659f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x466e30: mov al, byte ptr [0x8982e4]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x8982e4u)))&0xffu);
  // 0x466e35: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x466e38: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x466e3a: mov byte ptr [0x8982e5], 1
  W8((uint32_t)(0x8982e5u),0x1u);
  // 0x466e41: je 0x466ea8
  if ((fr==0)) goto L_00466ea8;
  // 0x466e43: call 0x60bc10
  esp-=4; W32(esp,0x466e48u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x466e48: fadd dword ptr [0x68f110]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f110u))); y1=y1+v; }
  // 0x466e4e: fld dword ptr [0x6b7180]
  y2=((double)rt_f32(R32((uint32_t)(0x6b7180u))));
  // 0x466e54: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x466e56: fld dword ptr [0x6b7184]
  y3=((double)rt_f32(R32((uint32_t)(0x6b7184u))));
  // 0x466e5c: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x466e5e: fstp dword ptr [ebp - 0x20]
  W32((uint32_t)(ebp+0xffffffe0u), rt_u32f((float)y3)); (void)0;
  // 0x466e61: fld dword ptr [0x6b7188]
  y3=((double)rt_f32(R32((uint32_t)(0x6b7188u))));
  // 0x466e67: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x466e69: fstp dword ptr [ebp - 0x1c]
  W32((uint32_t)(ebp+0xffffffe4u), rt_u32f((float)y3)); (void)0;
  // 0x466e6c: fld dword ptr [0x6b718c]
  y3=((double)rt_f32(R32((uint32_t)(0x6b718cu))));
  // 0x466e72: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x466e74: fstp dword ptr [ebp - 0x18]
  W32((uint32_t)(ebp+0xffffffe8u), rt_u32f((float)y3)); (void)0;
  // 0x466e77: fadd dword ptr [0x6b7600]
  { double v=(double)rt_f32(R32((uint32_t)(0x6b7600u))); y2=y2+v; }
  // 0x466e7d: fstp dword ptr [ebp - 0x24]
  W32((uint32_t)(ebp+0xffffffdcu), rt_u32f((float)y2)); (void)0;
  // 0x466e80: fstp st(0)
  y1=y1; (void)0;
  // 0x466e82: fld dword ptr [0x6b7604]
  y1=((double)rt_f32(R32((uint32_t)(0x6b7604u))));
  // 0x466e88: fadd dword ptr [ebp - 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe0u))); y1=y1+v; }
  // 0x466e8b: fstp dword ptr [ebp - 0x20]
  W32((uint32_t)(ebp+0xffffffe0u), rt_u32f((float)y1)); (void)0;
  // 0x466e8e: fld dword ptr [0x6b7608]
  y1=((double)rt_f32(R32((uint32_t)(0x6b7608u))));
  // 0x466e94: fadd dword ptr [ebp - 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe4u))); y1=y1+v; }
  // 0x466e97: fstp dword ptr [ebp - 0x1c]
  W32((uint32_t)(ebp+0xffffffe4u), rt_u32f((float)y1)); (void)0;
  // 0x466e9a: fld dword ptr [0x6b760c]
  y1=((double)rt_f32(R32((uint32_t)(0x6b760cu))));
  // 0x466ea0: fadd dword ptr [ebp - 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe8u))); y1=y1+v; }
  // 0x466ea3: fstp dword ptr [ebp - 0x18]
  W32((uint32_t)(ebp+0xffffffe8u), rt_u32f((float)y1)); (void)0;
  // 0x466ea6: jmp 0x466eca
  goto L_00466eca;
L_00466ea8:;
  // 0x466ea8: mov eax, dword ptr [0x6b7600]
  eax=(uint32_t)(R32((uint32_t)(0x6b7600u)));
  // 0x466ead: mov ecx, dword ptr [0x6b7604]
  ecx=(uint32_t)(R32((uint32_t)(0x6b7604u)));
  // 0x466eb3: mov edx, dword ptr [0x6b7608]
  edx=(uint32_t)(R32((uint32_t)(0x6b7608u)));
  // 0x466eb9: mov dword ptr [ebp - 0x24], eax
  W32((uint32_t)(ebp+0xffffffdcu),eax);
  // 0x466ebc: mov eax, dword ptr [0x6b760c]
  eax=(uint32_t)(R32((uint32_t)(0x6b760cu)));
  // 0x466ec1: mov dword ptr [ebp - 0x20], ecx
  W32((uint32_t)(ebp+0xffffffe0u),ecx);
  // 0x466ec4: mov dword ptr [ebp - 0x1c], edx
  W32((uint32_t)(ebp+0xffffffe4u),edx);
  // 0x466ec7: mov dword ptr [ebp - 0x18], eax
  W32((uint32_t)(ebp+0xffffffe8u),eax);
L_00466eca:;
  // 0x466eca: fld dword ptr [ebp - 0x48]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffb8u))));
  // 0x466ecd: push 0x400
  { uint32_t v=0x400u; esp-=4; W32(esp,v); }
  // 0x466ed2: fld dword ptr [0x6b7610]
  y2=((double)rt_f32(R32((uint32_t)(0x6b7610u))));
  // 0x466ed8: lea ecx, [ebp - 0x10]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x466edb: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x466edd: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x466ede: lea edx, [ebp - 0x68]
  edx=(uint32_t)((uint32_t)(ebp+0xffffff98u));
  // 0x466ee1: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x466ee2: fstp dword ptr [ebp - 0x68]
  W32((uint32_t)(ebp+0xffffff98u), rt_u32f((float)y2)); (void)0;
  // 0x466ee5: lea eax, [ebp - 0x24]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffdcu));
  // 0x466ee8: fld dword ptr [0x6b7614]
  y2=((double)rt_f32(R32((uint32_t)(0x6b7614u))));
  // 0x466eee: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x466eef: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x466ef1: fstp dword ptr [ebp - 0x64]
  W32((uint32_t)(ebp+0xffffff9cu), rt_u32f((float)y2)); (void)0;
  // 0x466ef4: fld dword ptr [0x6b7618]
  y2=((double)rt_f32(R32((uint32_t)(0x6b7618u))));
  // 0x466efa: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x466efc: fstp dword ptr [ebp - 0x60]
  W32((uint32_t)(ebp+0xffffffa0u), rt_u32f((float)y2)); (void)0;
  // 0x466eff: fld dword ptr [0x6b761c]
  y2=((double)rt_f32(R32((uint32_t)(0x6b761cu))));
  // 0x466f05: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x466f07: fstp dword ptr [ebp - 0x5c]
  W32((uint32_t)(ebp+0xffffffa4u), rt_u32f((float)y2)); (void)0;
  // 0x466f0a: fstp st(0)
  y1=y1; (void)0;
  // 0x466f0c: call 0x443b40
  esp-=4; W32(esp,0x466f11u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00443b40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x466f11: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00466f14:;
  // 0x466f14: mov byte ptr [0x8982e4], 0
  W8((uint32_t)(0x8982e4u),0x0u);
  // 0x466f1b: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x466f1d: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x466f1e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00466bf0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0,x0=0.0,x1=0.0; x0=c->st[(ft0+0)&7u];x1=c->st[(ft0+1)&7u];
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x466bf0: sbb eax, 0x6b7384
  { uint32_t a=eax, b=0x6b7384u; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x466bf5: fstp dword ptr [0x6b73b0]
  W32((uint32_t)(0x6b73b0u), rt_u32f((float)x0)); (void)0;
  // 0x466bfb: fstp st(0)
  x1=x1; (void)0;
  // 0x466bfd: fld dword ptr [ebp - 8]
  x1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x466c00: fchs 
  x1=-x1;
  // 0x466c02: fstp dword ptr [0x6b73e0]
  W32((uint32_t)(0x6b73e0u), rt_u32f((float)x1)); (void)0;
  // 0x466c08: lea ecx, [ebp - 0xa8]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffff58u));
  // 0x466c0e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x466c0f: mov dword ptr [0x6b7414], eax
  W32((uint32_t)(0x6b7414u),eax);
  // 0x466c14: call 0x43ad50
  esp-=4; W32(esp,0x466c19u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-2))&7u; F_0043ad50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x466c19: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x466c1b: lea edx, [ebp - 0x58]
  edx=(uint32_t)((uint32_t)(ebp+0xffffffa8u));
  // 0x466c1e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x466c1f: lea eax, [ebp - 0x44]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffbcu));
  // 0x466c22: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x466c23: call 0x4954e0
  esp-=4; W32(esp,0x466c28u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-2))&7u; F_004954e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x466c28: fld dword ptr [ebp - 0x58]
  x1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffa8u))));
  // 0x466c2b: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x466c2e: fmul dword ptr [ebp - 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffecu))); x1=x1*v; }
  // 0x466c31: lea ecx, [ebp - 0xa8]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffff58u));
  // 0x466c37: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x466c38: lea edx, [ebp - 0x10]
  edx=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x466c3b: fstp dword ptr [ebp - 0x10]
  W32((uint32_t)(ebp+0xfffffff0u), rt_u32f((float)x1)); (void)0;
  // 0x466c3e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x466c3f: fld dword ptr [ebp - 0x54]
  x1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffacu))));
  // 0x466c42: push 0x8981f0
  { uint32_t v=0x8981f0u; esp-=4; W32(esp,v); }
  // 0x466c47: fmul dword ptr [ebp - 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffecu))); x1=x1*v; }
  // 0x466c4a: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)x1)); (void)0;
  // 0x466c4d: fld dword ptr [ebp - 0x50]
  x1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffb0u))));
  // 0x466c50: fmul dword ptr [ebp - 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffecu))); x1=x1*v; }
  // 0x466c53: fstp dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)x1)); (void)0;
  // 0x466c56: fld dword ptr [ebp - 0x4c]
  x1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffb4u))));
  // 0x466c59: fmul dword ptr [ebp - 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffecu))); x1=x1*v; }
  // 0x466c5c: fstp dword ptr [ebp - 4]
  W32((uint32_t)(ebp+0xfffffffcu), rt_u32f((float)x1)); (void)0;
  // 0x466c5f: fld dword ptr [ebp - 0x44]
  x1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffbcu))));
  // 0x466c62: fadd dword ptr [ebp - 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))); x1=x1+v; }
  // 0x466c65: fstp dword ptr [ebp - 0x34]
  W32((uint32_t)(ebp+0xffffffccu), rt_u32f((float)x1)); (void)0;
  // 0x466c68: fld dword ptr [ebp - 0x40]
  x1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffc0u))));
  // 0x466c6b: fadd dword ptr [ebp - 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))); x1=x1+v; }
  // 0x466c6e: fstp dword ptr [ebp - 0x30]
  W32((uint32_t)(ebp+0xffffffd0u), rt_u32f((float)x1)); (void)0;
  // 0x466c71: fld dword ptr [ebp - 0x3c]
  x1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffc4u))));
  // 0x466c74: fadd dword ptr [ebp - 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))); x1=x1+v; }
  // 0x466c77: fstp dword ptr [ebp - 0x2c]
  W32((uint32_t)(ebp+0xffffffd4u), rt_u32f((float)x1)); (void)0;
  // 0x466c7a: fld dword ptr [ebp - 0x38]
  x1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffc8u))));
  // 0x466c7d: fadd dword ptr [ebp - 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))); x1=x1+v; }
  // 0x466c80: fstp dword ptr [ebp - 0x28]
  W32((uint32_t)(ebp+0xffffffd8u), rt_u32f((float)x1)); (void)0;
  // 0x466c83: call 0x62ade0
  esp-=4; W32(esp,0x466c88u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-2))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x466c88: fld dword ptr [ebp - 0x98]
  x1=((double)rt_f32(R32((uint32_t)(ebp+0xffffff68u))));
  // 0x466c8e: fmul dword ptr [0x8981f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x8981f0u))); x1=x1*v; }
  // 0x466c94: fld dword ptr [ebp - 0x94]
  x0=((double)rt_f32(R32((uint32_t)(ebp+0xffffff6cu))));
  // 0x466c9a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x466c9b: fmul dword ptr [0x8981f4]
  { double v=(double)rt_f32(R32((uint32_t)(0x8981f4u))); x0=x0*v; }
  // 0x466ca1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x466ca2: faddp st(1)
  x1=x1+x0; (void)0;
  // 0x466ca4: fld dword ptr [ebp - 0x90]
  x0=((double)rt_f32(R32((uint32_t)(ebp+0xffffff70u))));
  // 0x466caa: fmul dword ptr [0x8981f8]
  { double v=(double)rt_f32(R32((uint32_t)(0x8981f8u))); x0=x0*v; }
  // 0x466cb0: faddp st(1)
  x1=x1+x0; (void)0;
  // 0x466cb2: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, x1, v); (void)0; }
  // 0x466cb8: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-2)))&0xffffu);
  // 0x466cba: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x466cbd: jp 0x466cd1
  if (pf) goto L_00466cd1;
  // 0x466cbf: fld dword ptr [0x898208]
  x1=((double)rt_f32(R32((uint32_t)(0x898208u))));
  // 0x466cc5: fmul dword ptr [0x68e858]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e858u))); x1=x1*v; }
  // 0x466ccb: fstp dword ptr [0x898208]
  W32((uint32_t)(0x898208u), rt_u32f((float)x1)); (void)0;
L_00466cd1:;
  // 0x466cd1: fld dword ptr [0x8981f4]
  x1=((double)rt_f32(R32((uint32_t)(0x8981f4u))));
  // 0x466cd7: push 0x8981e0
  { uint32_t v=0x8981e0u; esp-=4; W32(esp,v); }
  // 0x466cdc: fmul dword ptr [0x898208]
  { double v=(double)rt_f32(R32((uint32_t)(0x898208u))); x1=x1*v; }
  // 0x466ce2: push 0x8981e0
  { uint32_t v=0x8981e0u; esp-=4; W32(esp,v); }
  // 0x466ce7: fld dword ptr [0x898204]
  x0=((double)rt_f32(R32((uint32_t)(0x898204u))));
  // 0x466ced: mov dword ptr [0x8981ec], 0
  W32((uint32_t)(0x8981ecu),0x0u);
  // 0x466cf7: fmul dword ptr [0x8981f8]
  { double v=(double)rt_f32(R32((uint32_t)(0x8981f8u))); x0=x0*v; }
  // 0x466cfd: fsubp st(1)
  x1=x1-x0; (void)0;
  // 0x466cff: fstp dword ptr [ebp - 0x20]
  W32((uint32_t)(ebp+0xffffffe0u), rt_u32f((float)x1)); (void)0;
  // 0x466d02: mov eax, dword ptr [ebp - 0x20]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe0u)));
  // 0x466d05: fld dword ptr [0x898200]
  x1=((double)rt_f32(R32((uint32_t)(0x898200u))));
  // 0x466d0b: mov dword ptr [0x8981e0], eax
  W32((uint32_t)(0x8981e0u),eax);
  // 0x466d10: fmul dword ptr [0x8981f8]
  { double v=(double)rt_f32(R32((uint32_t)(0x8981f8u))); x1=x1*v; }
  // 0x466d16: fld dword ptr [0x8981f0]
  x0=((double)rt_f32(R32((uint32_t)(0x8981f0u))));
  // 0x466d1c: fmul dword ptr [0x898208]
  { double v=(double)rt_f32(R32((uint32_t)(0x898208u))); x0=x0*v; }
  // 0x466d22: fsubp st(1)
  x1=x1-x0; (void)0;
  // 0x466d24: fstp dword ptr [ebp - 0x1c]
  W32((uint32_t)(ebp+0xffffffe4u), rt_u32f((float)x1)); (void)0;
  // 0x466d27: mov ecx, dword ptr [ebp - 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
  // 0x466d2a: fld dword ptr [0x898204]
  x1=((double)rt_f32(R32((uint32_t)(0x898204u))));
  // 0x466d30: mov dword ptr [0x8981e4], ecx
  W32((uint32_t)(0x8981e4u),ecx);
  // 0x466d36: fmul dword ptr [0x8981f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x8981f0u))); x1=x1*v; }
  // 0x466d3c: fld dword ptr [0x898200]
  x0=((double)rt_f32(R32((uint32_t)(0x898200u))));
  // 0x466d42: fmul dword ptr [0x8981f4]
  { double v=(double)rt_f32(R32((uint32_t)(0x8981f4u))); x0=x0*v; }
  // 0x466d48: fsubp st(1)
  x1=x1-x0; (void)0;
  // 0x466d4a: fstp dword ptr [ebp - 0x18]
  W32((uint32_t)(ebp+0xffffffe8u), rt_u32f((float)x1)); (void)0;
  // 0x466d4d: mov edx, dword ptr [ebp - 0x18]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x466d50: mov dword ptr [0x8981e8], edx
  W32((uint32_t)(0x8981e8u),edx);
  // 0x466d56: call 0x62a5f0
  esp-=4; W32(esp,0x466d5bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-2))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x466d5b: push 0x8981f0
  { uint32_t v=0x8981f0u; esp-=4; W32(esp,v); }
  // 0x466d60: push 0x8981f0
  { uint32_t v=0x8981f0u; esp-=4; W32(esp,v); }
  // 0x466d65: call 0x62a5f0
  esp-=4; W32(esp,0x466d6au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-2))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x466d6a: fld dword ptr [ebp - 0x34]
  x1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffccu))));
  // 0x466d6d: fadd dword ptr [ebp - 0x44]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffbcu))); x1=x1+v; }
  // 0x466d70: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x466d72: fld dword ptr [ebp - 0x30]
  x0=((double)rt_f32(R32((uint32_t)(ebp+0xffffffd0u))));
  // 0x466d75: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x466d77: fadd dword ptr [ebp - 0x40]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffc0u))); x0=x0+v; }
  // 0x466d7a: push 0x43480000
  { uint32_t v=0x43480000u; esp-=4; W32(esp,v); }
  // 0x466d7f: fld dword ptr [ebp - 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffd4u))));
  // 0x466d82: lea eax, [ebp - 0x10]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x466d85: fadd dword ptr [ebp - 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffc4u))); y1=y1+v; }
  // 0x466d88: push 0x6b7380
  { uint32_t v=0x6b7380u; esp-=4; W32(esp,v); }
  // 0x466d8d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x466d8e: fstp dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y1)); (void)0;
  // 0x466d91: fld dword ptr [ebp - 0x28]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffd8u))));
  // 0x466d94: fadd dword ptr [ebp - 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffc8u))); y1=y1+v; }
  // 0x466d97: fstp dword ptr [ebp - 4]
  W32((uint32_t)(ebp+0xfffffffcu), rt_u32f((float)y1)); (void)0;
  // 0x466d9a: fxch st(1)
  { double v=x0; x0=x1; x1=v; }
  // 0x466d9c: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); x0=x0*v; }
  // 0x466da2: fstp dword ptr [ebp - 0x10]
  W32((uint32_t)(ebp+0xfffffff0u), rt_u32f((float)x0)); (void)0;
  // 0x466da5: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); x1=x1*v; }
  // 0x466dab: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)x1)); (void)0;
  // 0x466dae: fld dword ptr [ebp - 8]
  x1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x466db1: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); x1=x1*v; }
  // 0x466db7: fstp dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)x1)); (void)0;
  // 0x466dba: fld dword ptr [ebp - 4]
  x1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))));
  // 0x466dbd: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); x1=x1*v; }
  // 0x466dc3: fstp dword ptr [ebp - 4]
  W32((uint32_t)(ebp+0xfffffffcu), rt_u32f((float)x1)); (void)0;
  // 0x466dc6: call 0x466020
  esp-=4; W32(esp,0x466dcbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-2))&7u; F_00466020(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x466dcb: mov edx, dword ptr [ebp - 0x34]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffccu)));
  // 0x466dce: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x466dd0: and eax, 0xf
  { uint32_t r=eax&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x466dd3: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x466dd6: shl eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x466dd9: lea ecx, [eax + 0x897fe0]
  ecx=(uint32_t)((uint32_t)(eax+0x897fe0u));
  // 0x466ddf: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x466de1: mov edx, dword ptr [ebp - 0x30]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffd0u)));
  // 0x466de4: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x466de7: mov edx, dword ptr [ebp - 0x2c]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffd4u)));
  // 0x466dea: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x466ded: mov edx, dword ptr [ebp - 0x28]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffd8u)));
  // 0x466df0: mov dword ptr [ecx + 0xc], edx
  W32((uint32_t)(ecx+0xcu),edx);
  // 0x466df3: mov ecx, dword ptr [ebp - 0x44]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffbcu)));
  // 0x466df6: mov edx, dword ptr [ebp - 0x40]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffc0u)));
  // 0x466df9: lea eax, [eax + 0x897ff0]
  eax=(uint32_t)((uint32_t)(eax+0x897ff0u));
  // 0x466dff: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x466e01: mov ecx, dword ptr [ebp - 0x3c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffc4u)));
  // 0x466e04: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x466e07: mov edx, dword ptr [ebp - 0x38]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffc8u)));
  // 0x466e0a: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x466e0d: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x466e10: fld dword ptr [ebp - 0x14]
  x1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffecu))));
  // 0x466e13: fcomp dword ptr [0x68ebfc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebfcu))); rt_fcom(c, x1, v); (void)0; }
  // 0x466e19: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-2)))&0xffffu);
  // 0x466e1b: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x466e1e: jne 0x466f14
  if ((fr!=0)) goto L_00466f14;
  // 0x466e24: push 0x897fe0
  { uint32_t v=0x897fe0u; esp-=4; W32(esp,v); }
  // 0x466e29: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x466e2b: call 0x4659f0
  esp-=4; W32(esp,0x466e30u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-2))&7u; F_004659f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x466e30: mov al, byte ptr [0x8982e4]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x8982e4u)))&0xffu);
  // 0x466e35: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x466e38: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x466e3a: mov byte ptr [0x8982e5], 1
  W8((uint32_t)(0x8982e5u),0x1u);
  // 0x466e41: je 0x466ea8
  if ((fr==0)) goto L_00466ea8;
  // 0x466e43: call 0x60bc10
  esp-=4; W32(esp,0x466e48u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-2))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;x1=c->st[(ft0+(1))&7u];
  // 0x466e48: fadd dword ptr [0x68f110]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f110u))); x1=x1+v; }
  // 0x466e4e: fld dword ptr [0x6b7180]
  x0=((double)rt_f32(R32((uint32_t)(0x6b7180u))));
  // 0x466e54: fmul st(1)
  { double v=x1; x0=x0*v; }
  // 0x466e56: fld dword ptr [0x6b7184]
  y1=((double)rt_f32(R32((uint32_t)(0x6b7184u))));
  // 0x466e5c: fmul st(2)
  { double v=x1; y1=y1*v; }
  // 0x466e5e: fstp dword ptr [ebp - 0x20]
  W32((uint32_t)(ebp+0xffffffe0u), rt_u32f((float)y1)); (void)0;
  // 0x466e61: fld dword ptr [0x6b7188]
  y1=((double)rt_f32(R32((uint32_t)(0x6b7188u))));
  // 0x466e67: fmul st(2)
  { double v=x1; y1=y1*v; }
  // 0x466e69: fstp dword ptr [ebp - 0x1c]
  W32((uint32_t)(ebp+0xffffffe4u), rt_u32f((float)y1)); (void)0;
  // 0x466e6c: fld dword ptr [0x6b718c]
  y1=((double)rt_f32(R32((uint32_t)(0x6b718cu))));
  // 0x466e72: fmul st(2)
  { double v=x1; y1=y1*v; }
  // 0x466e74: fstp dword ptr [ebp - 0x18]
  W32((uint32_t)(ebp+0xffffffe8u), rt_u32f((float)y1)); (void)0;
  // 0x466e77: fadd dword ptr [0x6b7600]
  { double v=(double)rt_f32(R32((uint32_t)(0x6b7600u))); x0=x0+v; }
  // 0x466e7d: fstp dword ptr [ebp - 0x24]
  W32((uint32_t)(ebp+0xffffffdcu), rt_u32f((float)x0)); (void)0;
  // 0x466e80: fstp st(0)
  x1=x1; (void)0;
  // 0x466e82: fld dword ptr [0x6b7604]
  x1=((double)rt_f32(R32((uint32_t)(0x6b7604u))));
  // 0x466e88: fadd dword ptr [ebp - 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe0u))); x1=x1+v; }
  // 0x466e8b: fstp dword ptr [ebp - 0x20]
  W32((uint32_t)(ebp+0xffffffe0u), rt_u32f((float)x1)); (void)0;
  // 0x466e8e: fld dword ptr [0x6b7608]
  x1=((double)rt_f32(R32((uint32_t)(0x6b7608u))));
  // 0x466e94: fadd dword ptr [ebp - 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe4u))); x1=x1+v; }
  // 0x466e97: fstp dword ptr [ebp - 0x1c]
  W32((uint32_t)(ebp+0xffffffe4u), rt_u32f((float)x1)); (void)0;
  // 0x466e9a: fld dword ptr [0x6b760c]
  x1=((double)rt_f32(R32((uint32_t)(0x6b760cu))));
  // 0x466ea0: fadd dword ptr [ebp - 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe8u))); x1=x1+v; }
  // 0x466ea3: fstp dword ptr [ebp - 0x18]
  W32((uint32_t)(ebp+0xffffffe8u), rt_u32f((float)x1)); (void)0;
  // 0x466ea6: jmp 0x466eca
  goto L_00466eca;
L_00466ea8:;
  // 0x466ea8: mov eax, dword ptr [0x6b7600]
  eax=(uint32_t)(R32((uint32_t)(0x6b7600u)));
  // 0x466ead: mov ecx, dword ptr [0x6b7604]
  ecx=(uint32_t)(R32((uint32_t)(0x6b7604u)));
  // 0x466eb3: mov edx, dword ptr [0x6b7608]
  edx=(uint32_t)(R32((uint32_t)(0x6b7608u)));
  // 0x466eb9: mov dword ptr [ebp - 0x24], eax
  W32((uint32_t)(ebp+0xffffffdcu),eax);
  // 0x466ebc: mov eax, dword ptr [0x6b760c]
  eax=(uint32_t)(R32((uint32_t)(0x6b760cu)));
  // 0x466ec1: mov dword ptr [ebp - 0x20], ecx
  W32((uint32_t)(ebp+0xffffffe0u),ecx);
  // 0x466ec4: mov dword ptr [ebp - 0x1c], edx
  W32((uint32_t)(ebp+0xffffffe4u),edx);
  // 0x466ec7: mov dword ptr [ebp - 0x18], eax
  W32((uint32_t)(ebp+0xffffffe8u),eax);
L_00466eca:;
  // 0x466eca: fld dword ptr [ebp - 0x48]
  x1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffb8u))));
  // 0x466ecd: push 0x400
  { uint32_t v=0x400u; esp-=4; W32(esp,v); }
  // 0x466ed2: fld dword ptr [0x6b7610]
  x0=((double)rt_f32(R32((uint32_t)(0x6b7610u))));
  // 0x466ed8: lea ecx, [ebp - 0x10]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x466edb: fmul st(1)
  { double v=x1; x0=x0*v; }
  // 0x466edd: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x466ede: lea edx, [ebp - 0x68]
  edx=(uint32_t)((uint32_t)(ebp+0xffffff98u));
  // 0x466ee1: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x466ee2: fstp dword ptr [ebp - 0x68]
  W32((uint32_t)(ebp+0xffffff98u), rt_u32f((float)x0)); (void)0;
  // 0x466ee5: lea eax, [ebp - 0x24]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffdcu));
  // 0x466ee8: fld dword ptr [0x6b7614]
  x0=((double)rt_f32(R32((uint32_t)(0x6b7614u))));
  // 0x466eee: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x466eef: fmul st(1)
  { double v=x1; x0=x0*v; }
  // 0x466ef1: fstp dword ptr [ebp - 0x64]
  W32((uint32_t)(ebp+0xffffff9cu), rt_u32f((float)x0)); (void)0;
  // 0x466ef4: fld dword ptr [0x6b7618]
  x0=((double)rt_f32(R32((uint32_t)(0x6b7618u))));
  // 0x466efa: fmul st(1)
  { double v=x1; x0=x0*v; }
  // 0x466efc: fstp dword ptr [ebp - 0x60]
  W32((uint32_t)(ebp+0xffffffa0u), rt_u32f((float)x0)); (void)0;
  // 0x466eff: fld dword ptr [0x6b761c]
  x0=((double)rt_f32(R32((uint32_t)(0x6b761cu))));
  // 0x466f05: fmul st(1)
  { double v=x1; x0=x0*v; }
  // 0x466f07: fstp dword ptr [ebp - 0x5c]
  W32((uint32_t)(ebp+0xffffffa4u), rt_u32f((float)x0)); (void)0;
  // 0x466f0a: fstp st(0)
  x1=x1; (void)0;
  // 0x466f0c: call 0x443b40
  esp-=4; W32(esp,0x466f11u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-2))&7u; F_00443b40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x466f11: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00466f14:;
  // 0x466f14: mov byte ptr [0x8982e4], 0
  W8((uint32_t)(0x8982e4u),0x0u);
  // 0x466f1b: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x466f1d: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x466f1e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-2))&7u; return;
}

void F_00466f20(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x466f20: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x466f21: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x466f23: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x466f25: mov byte ptr [0x8982e5], bl
  W8((uint32_t)(0x8982e5u),(ebx&0xffu));
  // 0x466f2b: call 0x60b330
  esp-=4; W32(esp,0x466f30u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060b330(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x466f30: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x466f33: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x466f35: jne 0x466f8d
  if ((fr!=0)) goto L_00466f8d;
  // 0x466f37: call 0x4960d0
  esp-=4; W32(esp,0x466f3cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004960d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x466f3c: cmp eax, 9
  { uint32_t a=eax, b=0x9u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x466f3f: jne 0x466f8d
  if ((fa!=fb)) goto L_00466f8d;
  // 0x466f41: call 0x41b810
  esp-=4; W32(esp,0x466f46u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b810(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x466f46: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x466f48: jne 0x466f5e
  if ((fr!=0)) goto L_00466f5e;
  // 0x466f4a: mov eax, dword ptr [0x8982e8]
  eax=(uint32_t)(R32((uint32_t)(0x8982e8u)));
  // 0x466f4f: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x466f51: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x466f52: mov dword ptr [0x8982e8], eax
  W32((uint32_t)(0x8982e8u),eax);
  // 0x466f57: call 0x466b70
  esp-=4; W32(esp,0x466f5cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00466b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x466f5c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x466f5d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00466f5e:;
  // 0x466f5e: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x466f60: mov eax, 3
  eax=(uint32_t)(0x3u);
  // 0x466f65: call 0x465980
  esp-=4; W32(esp,0x466f6au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00465980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x466f6a: mov eax, dword ptr [0x8982e8]
  eax=(uint32_t)(R32((uint32_t)(0x8982e8u)));
  // 0x466f6f: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x466f71: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x466f72: mov dword ptr [0x8982e8], eax
  W32((uint32_t)(0x8982e8u),eax);
  // 0x466f77: call 0x466b70
  esp-=4; W32(esp,0x466f7cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00466b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x466f7c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x466f7e: mov eax, 3
  eax=(uint32_t)(0x3u);
  // 0x466f83: call 0x465980
  esp-=4; W32(esp,0x466f88u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00465980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x466f88: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x466f8b: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x466f8c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00466f8d:;
  // 0x466f8d: mov dword ptr [0x8982e8], ebx
  W32((uint32_t)(0x8982e8u),ebx);
  // 0x466f93: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x466f94: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00466fa0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x466fa0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x466fa4: mov dword ptr [0x898304], eax
  W32((uint32_t)(0x898304u),eax);
  // 0x466fa9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00466fc0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x466fc0: fld dword ptr [0x898334]
  y1=((double)rt_f32(R32((uint32_t)(0x898334u))));
  // 0x466fc6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
}

void F_00466fd0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x466fd0: cmp dword ptr [0x898308], 2
  { uint32_t a=R32((uint32_t)(0x898308u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x466fd7: jne 0x466fe1
  if ((fa!=fb)) goto L_00466fe1;
  // 0x466fd9: movsx eax, byte ptr [0x898324]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0x898324u)));
  // 0x466fe0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00466fe1:;
  // 0x466fe1: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x466fe3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00467010(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x467010: call 0x5faad0
  esp-=4; W32(esp,0x467015u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005faad0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x467015: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x467017: mov dword ptr [0x6b7620], 0xffffffff
  W32((uint32_t)(0x6b7620u),0xffffffffu);
  // 0x467021: mov dword ptr [0x898340], eax
  W32((uint32_t)(0x898340u),eax);
  // 0x467026: mov dword ptr [0x898348], eax
  W32((uint32_t)(0x898348u),eax);
  // 0x46702b: mov dword ptr [0x898344], eax
  W32((uint32_t)(0x898344u),eax);
  // 0x467030: mov dword ptr [0x898350], eax
  W32((uint32_t)(0x898350u),eax);
  // 0x467035: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00467040(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x467040: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x467042: mov dword ptr [0x6b7620], 0xffffffff
  W32((uint32_t)(0x6b7620u),0xffffffffu);
  // 0x46704c: mov dword ptr [0x898340], eax
  W32((uint32_t)(0x898340u),eax);
  // 0x467051: mov dword ptr [0x898348], eax
  W32((uint32_t)(0x898348u),eax);
  // 0x467056: mov dword ptr [0x898344], eax
  W32((uint32_t)(0x898344u),eax);
  // 0x46705b: mov dword ptr [0x898350], eax
  W32((uint32_t)(0x898350u),eax);
  // 0x467060: jmp 0x4969e0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004969e0(c); return;
}

void F_00467070(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x467070: mov eax, dword ptr [0x898350]
  eax=(uint32_t)(R32((uint32_t)(0x898350u)));
  // 0x467075: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00467080(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x467080: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x467084: mov dword ptr [0x898344], eax
  W32((uint32_t)(0x898344u),eax);
  // 0x467089: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00467090(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x467090: mov eax, dword ptr [0x89833c]
  eax=(uint32_t)(R32((uint32_t)(0x89833cu)));
  // 0x467095: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004670a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4670a0: mov cl, byte ptr [0x89830c]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x89830cu)))&0xffu);
  // 0x4670a6: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4670a8: cmp cl, 5
  { uint32_t a=(ecx&0xffu), b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4670ab: setge al
  eax=(eax&0xffffff00u)|((uint32_t)((((int8_t)fa>=(int8_t)fb)?1u:0u))&0xffu);
  // 0x4670ae: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004670b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4670b0: mov eax, dword ptr [0x898308]
  eax=(uint32_t)(R32((uint32_t)(0x898308u)));
  // 0x4670b5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004670c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4670c0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4670c1: call 0x46b500
  esp-=4; W32(esp,0x4670c6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046b500(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4670c6: mov eax, dword ptr [0x898354]
  eax=(uint32_t)(R32((uint32_t)(0x898354u)));
  // 0x4670cb: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4670cd: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4670cf: je 0x4670fe
  if ((fa==fb)) goto L_004670fe;
  // 0x4670d1: call 0x5faad0
  esp-=4; W32(esp,0x4670d6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005faad0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4670d6: mov dword ptr [0x6b7620], 0xffffffff
  W32((uint32_t)(0x6b7620u),0xffffffffu);
  // 0x4670e0: mov dword ptr [0x898340], esi
  W32((uint32_t)(0x898340u),esi);
  // 0x4670e6: mov dword ptr [0x898348], esi
  W32((uint32_t)(0x898348u),esi);
  // 0x4670ec: mov dword ptr [0x898344], esi
  W32((uint32_t)(0x898344u),esi);
  // 0x4670f2: mov dword ptr [0x898350], esi
  W32((uint32_t)(0x898350u),esi);
  // 0x4670f8: mov dword ptr [0x898354], esi
  W32((uint32_t)(0x898354u),esi);
L_004670fe:;
  // 0x4670fe: mov dword ptr [0x898308], esi
  W32((uint32_t)(0x898308u),esi);
  // 0x467104: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x467105: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00467110(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x467110: mov ecx, dword ptr [0x898308]
  ecx=(uint32_t)(R32((uint32_t)(0x898308u)));
  // 0x467116: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x467118: cmp ecx, 1
  { uint32_t a=ecx, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46711b: sete al
  eax=(eax&0xffffff00u)|((uint32_t)(((fa==fb)?1u:0u))&0xffu);
  // 0x46711e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00467130(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x467130: sub esp, 0x600
  { uint32_t a=esp, b=0x600u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x467136: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x467137: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x467138: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x467139: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x46713b: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x46713c: call 0x44aff0
  esp-=4; W32(esp,0x467141u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0044aff0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x467141: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x467144: call 0x467b80
  esp-=4; W32(esp,0x467149u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00467b80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x467149: call 0x499350
  esp-=4; W32(esp,0x46714eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00499350(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46714e: mov al, byte ptr [0x89832d]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x89832du)))&0xffu);
  // 0x467153: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x467155: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x467157: jle 0x46719b
  if (((fr==0||((fr>>7)&1u)))) goto L_0046719b;
  // 0x467159: mov esi, 0x18
  esi=(uint32_t)(0x18u);
  // 0x46715e: mov edi, edi
  edi=(uint32_t)(edi);
L_00467160:;
  // 0x467160: mov ecx, dword ptr [0x898310]
  ecx=(uint32_t)(R32((uint32_t)(0x898310u)));
  // 0x467166: mov ax, word ptr [esi + ecx]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+ecx)))&0xffffu);
  // 0x46716a: cmp ax, 0x100
  { uint32_t a=(eax&0xffffu), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46716e: jne 0x46717d
  if ((fa!=fb)) goto L_0046717d;
  // 0x467170: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x467171: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x467176: call 0x473880
  esp-=4; W32(esp,0x46717bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00473880(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46717b: jmp 0x467189
  goto L_00467189;
L_0046717d:;
  // 0x46717d: movzx ecx, word ptr [esi + ecx + 2]
  ecx=(uint32_t)(R16((uint32_t)(esi+ecx+0x2u)));
  // 0x467182: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x467183: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x467184: call 0x46aae0
  esp-=4; W32(esp,0x467189u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046aae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00467189:;
  // 0x467189: movsx edx, byte ptr [0x89832d]
  edx=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0x89832du)));
  // 0x467190: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x467193: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x467194: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x467197: cmp edi, edx
  { uint32_t a=edi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x467199: jl 0x467160
  if (((int32_t)fa<(int32_t)fb)) goto L_00467160;
L_0046719b:;
  // 0x46719b: call 0x496180
  esp-=4; W32(esp,0x4671a0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496180(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4671a0: mov eax, dword ptr [0x898310]
  eax=(uint32_t)(R32((uint32_t)(0x898310u)));
  // 0x4671a5: test byte ptr [eax + 0x16], 2
  { uint32_t r=R8((uint32_t)(eax+0x16u))&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4671a9: je 0x4671b8
  if ((fr==0)) goto L_004671b8;
  // 0x4671ab: mov eax, dword ptr [0x8982f0]
  eax=(uint32_t)(R32((uint32_t)(0x8982f0u)));
  // 0x4671b0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4671b1: push 0x898314
  { uint32_t v=0x898314u; esp-=4; W32(esp,v); }
  // 0x4671b6: jmp 0x4671c0
  goto L_004671c0;
L_004671b8:;
  // 0x4671b8: mov ecx, dword ptr [eax + 0x48]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x48u)));
  // 0x4671bb: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4671bc: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4671bf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
L_004671c0:;
  // 0x4671c0: call 0x495b00
  esp-=4; W32(esp,0x4671c5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00495b00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4671c5: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4671c8: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4671c9: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4671ca: call 0x498520
  esp-=4; W32(esp,0x4671cfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00498520(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4671cf: mov edx, dword ptr [0x898310]
  edx=(uint32_t)(R32((uint32_t)(0x898310u)));
  // 0x4671d5: mov al, byte ptr [edx + 0x16]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edx+0x16u)))&0xffu);
  // 0x4671d8: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4671db: test al, 2
  { uint32_t r=(eax&0xffu)&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4671dd: jne 0x4671e8
  if ((fr!=0)) goto L_004671e8;
  // 0x4671df: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4671e0: call 0x497f50
  esp-=4; W32(esp,0x4671e5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00497f50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4671e5: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004671e8:;
  // 0x4671e8: call 0x5faad0
  esp-=4; W32(esp,0x4671edu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005faad0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4671ed: mov dword ptr [0x6b7620], 0xffffffff
  W32((uint32_t)(0x6b7620u),0xffffffffu);
  // 0x4671f7: mov dword ptr [0x898340], ebp
  W32((uint32_t)(0x898340u),ebp);
  // 0x4671fd: mov dword ptr [0x898348], ebp
  W32((uint32_t)(0x898348u),ebp);
  // 0x467203: mov dword ptr [0x898344], 0
  W32((uint32_t)(0x898344u),0x0u);
  // 0x46720d: mov dword ptr [0x898350], ebp
  W32((uint32_t)(0x898350u),ebp);
  // 0x467213: call 0x46b500
  esp-=4; W32(esp,0x467218u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046b500(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x467218: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x46721a: call 0x60b300
  esp-=4; W32(esp,0x46721fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060b300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46721f: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x467221: call 0x60b300
  esp-=4; W32(esp,0x467226u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060b300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x467226: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x467229: call 0x4973a0
  esp-=4; W32(esp,0x46722eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004973a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46722e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x467230: je 0x46726f
  if ((fr==0)) goto L_0046726f;
  // 0x467232: lea eax, [esp + 0xc]
  eax=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x467236: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x467237: call 0x46b170
  esp-=4; W32(esp,0x46723cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046b170(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46723c: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46723f: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x467241: lea edi, [esp + 0x10]
  edi=(uint32_t)((uint32_t)(esp+0x10u));
L_00467245:;
  // 0x467245: call 0x497980
  esp-=4; W32(esp,0x46724au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00497980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46724a: movzx ecx, word ptr [edi]
  ecx=(uint32_t)(R16((uint32_t)(edi)));
  // 0x46724d: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46724f: je 0x46725a
  if ((fa==fb)) goto L_0046725a;
  // 0x467251: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x467252: add edi, 0x30
  { uint32_t a=edi, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x467255: cmp esi, 0x20
  { uint32_t a=esi, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x467258: jl 0x467245
  if (((int32_t)fa<(int32_t)fb)) goto L_00467245;
L_0046725a:;
  // 0x46725a: lea edx, [esi + esi*2]
  edx=(uint32_t)((uint32_t)(esi+esi*2u));
  // 0x46725d: shl edx, 4
  { uint32_t n=0x4u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x467260: mov eax, dword ptr [esp + edx + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+edx+0xcu)));
  // 0x467264: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x467266: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x467267: call 0x4739d0
  esp-=4; W32(esp,0x46726cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004739d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46726c: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0046726f:;
  // 0x46726f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x467270: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x467271: mov dword ptr [0x898308], ebp
  W32((uint32_t)(0x898308u),ebp);
  // 0x467277: mov byte ptr [0x898324], 0
  W8((uint32_t)(0x898324u),0x0u);
  // 0x46727e: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x46727f: add esp, 0x600
  { uint32_t a=esp, b=0x600u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x467285: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00467290(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x467290: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x467291: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x467295: cmp esi, -1
  { uint32_t a=esi, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x467298: je 0x4672e2
  if ((fa==fb)) goto L_004672e2;
  // 0x46729a: call 0x60cb00
  esp-=4; W32(esp,0x46729fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060cb00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46729f: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4672a1: jne 0x4672ac
  if ((fr!=0)) goto L_004672ac;
  // 0x4672a3: call 0x5f12e0
  esp-=4; W32(esp,0x4672a8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f12e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4672a8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4672aa: je 0x4672e2
  if ((fr==0)) goto L_004672e2;
L_004672ac:;
  // 0x4672ac: call 0x5faad0
  esp-=4; W32(esp,0x4672b1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005faad0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4672b1: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4672b3: mov dword ptr [0x898338], eax
  W32((uint32_t)(0x898338u),eax);
  // 0x4672b8: mov dword ptr [0x898340], eax
  W32((uint32_t)(0x898340u),eax);
  // 0x4672bd: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4672c1: mov dword ptr [0x6b7620], esi
  W32((uint32_t)(0x6b7620u),esi);
  // 0x4672c7: mov dword ptr [0x89834c], 0
  W32((uint32_t)(0x89834cu),0x0u);
  // 0x4672d1: mov dword ptr [0x898350], 1
  W32((uint32_t)(0x898350u),0x1u);
  // 0x4672db: mov dword ptr [0x898348], eax
  W32((uint32_t)(0x898348u),eax);
  // 0x4672e0: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4672e1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004672e2:;
  // 0x4672e2: call 0x5faad0
  esp-=4; W32(esp,0x4672e7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005faad0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4672e7: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4672e9: mov dword ptr [0x6b7620], 0xffffffff
  W32((uint32_t)(0x6b7620u),0xffffffffu);
  // 0x4672f3: mov dword ptr [0x898340], eax
  W32((uint32_t)(0x898340u),eax);
  // 0x4672f8: mov dword ptr [0x898344], eax
  W32((uint32_t)(0x898344u),eax);
  // 0x4672fd: mov dword ptr [0x898350], eax
  W32((uint32_t)(0x898350u),eax);
  // 0x467302: mov dword ptr [0x898348], eax
  W32((uint32_t)(0x898348u),eax);
  // 0x467307: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x467308: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00467310(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x467310: cmp dword ptr [0x6b7620], -1
  { uint32_t a=R32((uint32_t)(0x6b7620u)), b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x467317: je 0x4673f6
  if ((fa==fb)) goto L_004673f6;
  // 0x46731d: call 0x60cb00
  esp-=4; W32(esp,0x467322u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060cb00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x467322: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x467324: jne 0x467333
  if ((fr!=0)) goto L_00467333;
  // 0x467326: call 0x5f12e0
  esp-=4; W32(esp,0x46732bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f12e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46732b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46732d: je 0x4673f6
  if ((fr==0)) goto L_004673f6;
L_00467333:;
  // 0x467333: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x467334: mov dword ptr [0x898350], 3
  W32((uint32_t)(0x898350u),0x3u);
  // 0x46733e: call 0x60d8e0
  esp-=4; W32(esp,0x467343u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x467343: fmul dword ptr [0x68ee54]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee54u))); y1=y1*v; }
  // 0x467349: mov ecx, dword ptr [0x898348]
  ecx=(uint32_t)(R32((uint32_t)(0x898348u)));
  // 0x46734f: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x467351: fadd dword ptr [0x89834c]
  { double v=(double)rt_f32(R32((uint32_t)(0x89834cu))); y1=y1+v; }
  // 0x467357: fstp dword ptr [0x89834c]
  W32((uint32_t)(0x89834cu), rt_u32f((float)y1)); (void)0;
  // 0x46735d: fld dword ptr [ecx + 4]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x4u))));
  // 0x467360: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x467366: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x467368: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x46736b: jne 0x4673bd
  if ((fr!=0)) goto L_004673bd;
  // 0x46736d: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x46736f: nop 
L_00467370:;
  // 0x467370: fld dword ptr [0x898344]
  y1=((double)rt_f32(R32((uint32_t)(0x898344u))));
  // 0x467376: fadd dword ptr [edx]
  { double v=(double)rt_f32(R32((uint32_t)(edx))); y1=y1+v; }
  // 0x467378: fmul dword ptr [0x68ee54]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee54u))); y1=y1*v; }
  // 0x46737e: fcomp dword ptr [0x89834c]
  { double v=(double)rt_f32(R32((uint32_t)(0x89834cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x467384: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x467386: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x467389: jp 0x4673a7
  if (pf) goto L_004673a7;
  // 0x46738b: fld dword ptr [0x898344]
  y1=((double)rt_f32(R32((uint32_t)(0x898344u))));
  // 0x467391: fadd dword ptr [edx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x4u))); y1=y1+v; }
  // 0x467394: fmul dword ptr [0x68ee54]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee54u))); y1=y1*v; }
  // 0x46739a: fcomp dword ptr [0x89834c]
  { double v=(double)rt_f32(R32((uint32_t)(0x89834cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x4673a0: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4673a2: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4673a5: je 0x4673cc
  if ((fr==0)) goto L_004673cc;
L_004673a7:;
  // 0x4673a7: fld dword ptr [ecx + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0xcu))));
  // 0x4673aa: add ecx, 8
  { uint32_t a=ecx, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4673ad: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4673b3: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4673b4: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x4673b6: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4673b8: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4673bb: je 0x467370
  if ((fr==0)) goto L_00467370;
L_004673bd:;
  // 0x4673bd: cmp dword ptr [0x898350], 2
  { uint32_t a=R32((uint32_t)(0x898350u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4673c4: je 0x4673f5
  if ((fa==fb)) goto L_004673f5;
  // 0x4673c6: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4673c7: jmp 0x5faad0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005faad0(c); return;
L_004673cc:;
  // 0x4673cc: cmp dword ptr [0x898350], 2
  { uint32_t a=R32((uint32_t)(0x898350u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4673d3: je 0x4673eb
  if ((fa==fb)) goto L_004673eb;
  // 0x4673d5: mov eax, dword ptr [0x6b7620]
  eax=(uint32_t)(R32((uint32_t)(0x6b7620u)));
  // 0x4673da: add eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4673dc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4673dd: call 0x4968f0
  esp-=4; W32(esp,0x4673e2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004968f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4673e2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4673e3: call 0x5fe770
  esp-=4; W32(esp,0x4673e8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe770(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4673e8: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004673eb:;
  // 0x4673eb: mov dword ptr [0x898350], 2
  W32((uint32_t)(0x898350u),0x2u);
L_004673f5:;
  // 0x4673f5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_004673f6:;
  // 0x4673f6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}
