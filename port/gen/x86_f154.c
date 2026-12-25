#include "x86rt.h"
#include "x86_funcs.h"

void F_00618fc0(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x618fc0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x618fc1: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x618fc5: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x618fc7: jne 0x618fda
  if ((fr!=0)) goto L_00618fda;
  // 0x618fc9: push 0x7235f4
  { uint32_t v=0x7235f4u; esp-=4; W32(esp,v); }
  // 0x618fce: call 0x621e00
  esp-=4; W32(esp,0x618fd3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00621e00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x618fd3: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x618fd6: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x618fd8: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x618fd9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00618fda:;
  // 0x618fda: mov eax, dword ptr [esi + 0x68]
  eax=(uint32_t)(R32((uint32_t)(esi+0x68u)));
  // 0x618fdd: mov ecx, dword ptr [esi + 0x6c]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x6cu)));
  // 0x618fe0: fld qword ptr [0x68a860]
  y1=(rt_f64(R64((uint32_t)(0x68a860u))));
  // 0x618fe6: lea eax, [eax + eax*4]
  eax=(uint32_t)((uint32_t)(eax+eax*4u));
  // 0x618fe9: lea eax, [eax + eax*4]
  eax=(uint32_t)((uint32_t)(eax+eax*4u));
  // 0x618fec: lea edx, [ecx + eax*4]
  edx=(uint32_t)((uint32_t)(ecx+eax*4u));
  // 0x618fef: mov dword ptr [esp + 8], edx
  W32((uint32_t)(esp+0x8u),edx);
  // 0x618ff3: fild dword ptr [esp + 8]
  y2=((double)(int32_t)R32((uint32_t)(esp+0x8u)));
  // 0x618ff7: fmul qword ptr [0x69a808]
  { double v=rt_f64(R64((uint32_t)(0x69a808u))); y2=y2*v; }
  // 0x618ffd: call 0x663650
  esp-=4; W32(esp,0x619002u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00663650(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x619002: fimul dword ptr [esi + 0xc]
  { double v=(double)(int32_t)R32((uint32_t)(esi+0xcu)); y1=y1*v; }
  // 0x619005: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x619006: jmp 0x665820
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00665820(c); return;
}

void F_00619010(CPU *c) {
  uint32_t ft0=c->ftop; double y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x619010: fld qword ptr [0x68a860]
  y1=(rt_f64(R64((uint32_t)(0x68a860u))));
  // 0x619016: fsqrt 
  y1=sqrt(y1);
  // 0x619018: fild dword ptr [esp + 4]
  y2=((double)(int32_t)R32((uint32_t)(esp+0x4u)));
  // 0x61901c: fmul dword ptr [0x691260]
  { double v=(double)rt_f32(R32((uint32_t)(0x691260u))); y2=y2*v; }
  // 0x619022: fidiv dword ptr [esp + 8]
  { double v=(double)(int32_t)R32((uint32_t)(esp+0x8u)); y2=y2/v; }
  // 0x619026: fcos 
  y2=cos(y2); c->fsw&=~FSW_C2;
  // 0x619028: fsubr st(1)
  { double v=y1; y2=v-y2; }
  // 0x61902a: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x61902c: fsub dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y2=y2-v; }
  // 0x619032: fld st(1)
  { double v=y1; y3=(v); }
  // 0x619034: fsub st(1)
  { double v=y2; y3=y3-v; }
  // 0x619036: fld st(1)
  { double v=y2; y4=(v); }
  // 0x619038: fadd st(3)
  { double v=y1; y4=y4+v; }
  // 0x61903a: fmulp st(1)
  y3=y3*y4; (void)0;
  // 0x61903c: fsqrt 
  y3=sqrt(y3);
  // 0x61903e: fsubr st(2)
  { double v=y1; y3=v-y3; }
  // 0x619040: fdiv st(1)
  { double v=y2; y3=y3/v; }
  // 0x619042: fxch st(2)
  { double v=y3; y3=y1; y1=v; }
  // 0x619044: fstp st(1)
  y2=y3; (void)0;
  // 0x619046: fstp st(0)
  y2=y2; (void)0;
  // 0x619048: fld dword ptr [0x69a814]
  y2=((double)rt_f32(R32((uint32_t)(0x69a814u))));
  // 0x61904e: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x619050: call 0x665820
  esp-=4; W32(esp,0x619055u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00665820(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x619055: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x619059: fld st(0)
  { double v=y1; y2=(v); }
  // 0x61905b: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x61905d: mov word ptr [ecx], ax
  W16((uint32_t)(ecx),(eax&0xffffu));
  // 0x619060: fmul dword ptr [0x69a810]
  { double v=(double)rt_f32(R32((uint32_t)(0x69a810u))); y2=y2*v; }
  // 0x619066: call 0x665820
  esp-=4; W32(esp,0x61906bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00665820(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x61906b: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x61906f: fstp st(0)
  y1=y1; (void)0;
  // 0x619071: mov word ptr [edx], ax
  W16((uint32_t)(edx),(eax&0xffffu));
  // 0x619074: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00619080(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x619080: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x619084: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x619086: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x619087: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x619089: jle 0x61909e
  if (((fr==0||((fr>>31)&1u)))) goto L_0061909e;
  // 0x61908b: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
L_0061908f:;
  // 0x61908f: cmp word ptr [eax + edx], 0x80
  { uint32_t a=R16((uint32_t)(eax+edx)), b=0x80u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x619095: je 0x6190ab
  if ((fa==fb)) goto L_006190ab;
  // 0x619097: add eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x61909a: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x61909c: jl 0x61908f
  if (((int32_t)fa<(int32_t)fb)) goto L_0061908f;
L_0061909e:;
  // 0x61909e: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x6190a2: mov word ptr [eax], 0
  W16((uint32_t)(eax),0x0u);
  // 0x6190a7: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6190aa: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_006190ab:;
  // 0x6190ab: cmp eax, 0x7fffffff
  { uint32_t a=eax, b=0x7fffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6190b0: jge 0x61909e
  if (((int32_t)fa>=(int32_t)fb)) goto L_0061909e;
  // 0x6190b2: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x6190b6: mov word ptr [edx], ax
  W16((uint32_t)(edx),(eax&0xffffu));
  // 0x6190b9: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6190bb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00619130(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x619130: cmp dword ptr [esp + 8], 0x10
  { uint32_t a=R32((uint32_t)(esp+0x8u)), b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x619135: jge 0x61913b
  if (((int32_t)fa>=(int32_t)fb)) goto L_0061913b;
  // 0x619137: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x61913a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0061913b:;
  // 0x61913b: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x61913f: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x619141: mov ch, byte ptr [eax]
  ecx=(ecx&0xffff00ffu)|(((uint32_t)(R8((uint32_t)(eax)))&0xffu)<<8);
  // 0x619143: mov cl, byte ptr [eax + 1]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x1u)))&0xffu);
  // 0x619146: cmp cx, 0x8000
  { uint32_t a=(ecx&0xffffu), b=0x8000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x61914b: je 0x619153
  if ((fa==fb)) goto L_00619153;
  // 0x61914d: mov eax, 0xfffffffe
  eax=(uint32_t)(0xfffffffeu);
  // 0x619152: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00619153:;
  // 0x619153: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x619157: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x619159: mov dl, byte ptr [eax + 3]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x3u)))&0xffu);
  // 0x61915c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x61915d: mov dh, byte ptr [eax + 2]
  edx=(edx&0xffff00ffu)|(((uint32_t)(R8((uint32_t)(eax+0x2u)))&0xffu)<<8);
  // 0x619160: mov esi, dword ptr [esp + 0x18]
  esi=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x619164: add edx, 4
  { uint32_t a=edx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x619167: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x619168: mov edi, dword ptr [esp + 0x20]
  edi=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x61916c: mov word ptr [ecx], dx
  W16((uint32_t)(ecx),(edx&0xffffu));
  // 0x61916f: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x619173: mov dl, byte ptr [eax + 4]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x4u)))&0xffu);
  // 0x619176: mov byte ptr [ecx], dl
  W8((uint32_t)(ecx),(edx&0xffu));
  // 0x619178: mov dl, byte ptr [eax + 5]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x5u)))&0xffu);
  // 0x61917b: mov byte ptr [edi], dl
  W8((uint32_t)(edi),(edx&0xffu));
  // 0x61917d: mov cl, byte ptr [eax + 6]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x6u)))&0xffu);
  // 0x619180: mov byte ptr [esi], cl
  W8((uint32_t)(esi),(ecx&0xffu));
  // 0x619182: mov ecx, dword ptr [esp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x619186: mov dl, byte ptr [eax + 7]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x7u)))&0xffu);
  // 0x619189: mov byte ptr [ecx], dl
  W8((uint32_t)(ecx),(edx&0xffu));
  // 0x61918b: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x61918d: mov dl, byte ptr [eax + 9]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x9u)))&0xffu);
  // 0x619190: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x619192: mov dh, byte ptr [eax + 8]
  edx=(edx&0xffff00ffu)|(((uint32_t)(R8((uint32_t)(eax+0x8u)))&0xffu)<<8);
  // 0x619195: mov cl, byte ptr [eax + 0xa]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0xau)))&0xffu);
  // 0x619198: shl edx, 8
  { uint32_t n=0x8u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x61919b: or edx, ecx
  { uint32_t r=edx|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x61919d: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x61919f: mov cl, byte ptr [eax + 0xb]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0xbu)))&0xffu);
  // 0x6191a2: shl edx, 8
  { uint32_t n=0x8u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x6191a5: or edx, ecx
  { uint32_t r=edx|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6191a7: mov ecx, dword ptr [esp + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x6191ab: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x6191ad: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6191af: mov dh, byte ptr [eax + 0xc]
  edx=(edx&0xffff00ffu)|(((uint32_t)(R8((uint32_t)(eax+0xcu)))&0xffu)<<8);
  // 0x6191b2: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6191b4: mov dl, byte ptr [eax + 0xd]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0xdu)))&0xffu);
  // 0x6191b7: mov cl, byte ptr [eax + 0xe]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0xeu)))&0xffu);
  // 0x6191ba: shl edx, 8
  { uint32_t n=0x8u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x6191bd: or edx, ecx
  { uint32_t r=edx|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6191bf: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6191c1: mov cl, byte ptr [eax + 0xf]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0xfu)))&0xffu);
  // 0x6191c4: mov eax, dword ptr [esp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x6191c8: shl edx, 8
  { uint32_t n=0x8u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x6191cb: or edx, ecx
  { uint32_t r=edx|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6191cd: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x6191cf: mov cl, byte ptr [esi]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi)))&0xffu);
  // 0x6191d1: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6191d3: jne 0x6191e4
  if ((fr!=0)) goto L_006191e4;
  // 0x6191d5: mov ecx, dword ptr [esp + 0x30]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x6191d9: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6191da: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6191dc: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6191dd: mov dword ptr [ecx], 0
  W32((uint32_t)(ecx),0x0u);
  // 0x6191e3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_006191e4:;
  // 0x6191e4: movsx edx, byte ptr [edi]
  edx=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(edi)));
  // 0x6191e7: movsx ecx, cl
  ecx=(uint32_t)((uint32_t)(int32_t)(int8_t)(ecx&0xffu));
  // 0x6191ea: lea eax, [edx*8 - 0x10]
  eax=(uint32_t)((uint32_t)(edx*8u+0xfffffff0u));
  // 0x6191f1: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6191f2: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x6191f3: idiv ecx
  { int32_t d=(int32_t)ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x6191f3u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x6191f5: mov edx, dword ptr [esp + 0x2c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x6191f9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6191fa: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x6191fc: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6191fe: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00619200(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x619200: cmp dword ptr [esp + 8], 0x12
  { uint32_t a=R32((uint32_t)(esp+0x8u)), b=0x12u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x619205: jge 0x61920b
  if (((int32_t)fa>=(int32_t)fb)) goto L_0061920b;
  // 0x619207: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x61920a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0061920b:;
  // 0x61920b: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x61920f: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x619211: mov cl, byte ptr [eax + 1]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x1u)))&0xffu);
  // 0x619214: mov ch, byte ptr [eax]
  ecx=(ecx&0xffff00ffu)|(((uint32_t)(R8((uint32_t)(eax)))&0xffu)<<8);
  // 0x619216: cmp cx, 0x8000
  { uint32_t a=(ecx&0xffffu), b=0x8000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x61921b: je 0x619223
  if ((fa==fb)) goto L_00619223;
  // 0x61921d: mov eax, 0xfffffffe
  eax=(uint32_t)(0xfffffffeu);
  // 0x619222: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00619223:;
  // 0x619223: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x619225: mov dh, byte ptr [eax + 2]
  edx=(edx&0xffff00ffu)|(((uint32_t)(R8((uint32_t)(eax+0x2u)))&0xffu)<<8);
  // 0x619228: movsx ecx, dx
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)(edx&0xffffu));
  // 0x61922b: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x61922d: mov dl, byte ptr [eax + 3]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x3u)))&0xffu);
  // 0x619230: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x619232: cmp ecx, 0xe
  { uint32_t a=ecx, b=0xeu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x619235: jge 0x61923b
  if (((int32_t)fa>=(int32_t)fb)) goto L_0061923b;
  // 0x619237: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x61923a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0061923b:;
  // 0x61923b: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x61923f: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x619241: mov cl, byte ptr [eax + 0x11]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x11u)))&0xffu);
  // 0x619244: mov ch, byte ptr [eax + 0x10]
  ecx=(ecx&0xffff00ffu)|(((uint32_t)(R8((uint32_t)(eax+0x10u)))&0xffu)<<8);
  // 0x619247: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x619249: mov word ptr [edx], cx
  W16((uint32_t)(edx),(ecx&0xffffu));
  // 0x61924c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00619250(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x619250: cmp dword ptr [esp + 8], 0x14
  { uint32_t a=R32((uint32_t)(esp+0x8u)), b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x619255: jge 0x61925b
  if (((int32_t)fa>=(int32_t)fb)) goto L_0061925b;
  // 0x619257: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x61925a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0061925b:;
  // 0x61925b: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x61925f: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x619261: mov cl, byte ptr [eax + 1]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x1u)))&0xffu);
  // 0x619264: mov ch, byte ptr [eax]
  ecx=(ecx&0xffff00ffu)|(((uint32_t)(R8((uint32_t)(eax)))&0xffu)<<8);
  // 0x619266: cmp cx, 0x8000
  { uint32_t a=(ecx&0xffffu), b=0x8000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x61926b: je 0x619273
  if ((fa==fb)) goto L_00619273;
  // 0x61926d: mov eax, 0xfffffffe
  eax=(uint32_t)(0xfffffffeu);
  // 0x619272: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00619273:;
  // 0x619273: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x619275: mov dh, byte ptr [eax + 2]
  edx=(edx&0xffff00ffu)|(((uint32_t)(R8((uint32_t)(eax+0x2u)))&0xffu)<<8);
  // 0x619278: movsx ecx, dx
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)(edx&0xffffu));
  // 0x61927b: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x61927d: mov dl, byte ptr [eax + 3]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x3u)))&0xffu);
  // 0x619280: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x619282: cmp ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x619285: jge 0x61928b
  if (((int32_t)fa>=(int32_t)fb)) goto L_0061928b;
  // 0x619287: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x61928a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0061928b:;
  // 0x61928b: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x61928f: mov cl, byte ptr [eax + 0x12]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x12u)))&0xffu);
  // 0x619292: mov byte ptr [edx], cl
  W8((uint32_t)(edx),(ecx&0xffu));
  // 0x619294: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x619298: mov al, byte ptr [eax + 0x13]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x13u)))&0xffu);
  // 0x61929b: mov byte ptr [ecx], al
  W8((uint32_t)(ecx),(eax&0xffu));
  // 0x61929d: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x61929f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006192a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6192a0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6192a1: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x6192a5: lea eax, [esp + 8]
  eax=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x6192a9: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6192aa: mov edi, dword ptr [esp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x6192ae: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x6192b2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6192b3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x6192b4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6192b5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6192b6: call 0x619250
  esp-=4; W32(esp,0x6192bbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00619250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6192bb: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6192be: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6192c0: je 0x6192c8
  if ((fr==0)) goto L_006192c8;
  // 0x6192c2: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6192c3: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6192c6: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6192c7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_006192c8:;
  // 0x6192c8: cmp byte ptr [esp + 0x10], 4
  { uint32_t a=R8((uint32_t)(esp+0x10u)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6192cd: jb 0x619345
  if ((fa<fb)) goto L_00619345;
  // 0x6192cf: cmp edi, 0x20
  { uint32_t a=edi, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6192d2: jge 0x6192da
  if (((int32_t)fa>=(int32_t)fb)) goto L_006192da;
  // 0x6192d4: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6192d5: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6192d8: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6192d9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_006192da:;
  // 0x6192da: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6192dc: mov dl, byte ptr [esi + 1]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x1u)))&0xffu);
  // 0x6192df: mov dh, byte ptr [esi]
  edx=(edx&0xffff00ffu)|(((uint32_t)(R8((uint32_t)(esi)))&0xffu)<<8);
  // 0x6192e1: cmp dx, 0x8000
  { uint32_t a=(edx&0xffffu), b=0x8000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6192e6: je 0x6192f0
  if ((fa==fb)) goto L_006192f0;
  // 0x6192e8: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6192e9: mov eax, 0xfffffffe
  eax=(uint32_t)(0xfffffffeu);
  // 0x6192ee: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6192ef: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_006192f0:;
  // 0x6192f0: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6192f2: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6192f4: mov ah, byte ptr [esi + 2]
  eax=(eax&0xffff00ffu)|(((uint32_t)(R8((uint32_t)(esi+0x2u)))&0xffu)<<8);
  // 0x6192f7: mov dl, byte ptr [esi + 3]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x3u)))&0xffu);
  // 0x6192fa: movsx ecx, ax
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)(eax&0xffffu));
  // 0x6192fd: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6192ff: cmp ecx, 0x1c
  { uint32_t a=ecx, b=0x1cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x619302: jge 0x61930a
  if (((int32_t)fa>=(int32_t)fb)) goto L_0061930a;
  // 0x619304: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x619305: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x619308: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x619309: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0061930a:;
  // 0x61930a: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x61930e: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x619310: mov cl, byte ptr [esi + 0x19]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x19u)))&0xffu);
  // 0x619313: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x619315: mov ch, byte ptr [esi + 0x18]
  ecx=(ecx&0xffff00ffu)|(((uint32_t)(R8((uint32_t)(esi+0x18u)))&0xffu)<<8);
  // 0x619318: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x619319: mov word ptr [eax], cx
  W16((uint32_t)(eax),(ecx&0xffffu));
  // 0x61931c: mov dl, byte ptr [esi + 0x1b]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x1bu)))&0xffu);
  // 0x61931f: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x619323: mov dh, byte ptr [esi + 0x1a]
  edx=(edx&0xffff00ffu)|(((uint32_t)(R8((uint32_t)(esi+0x1au)))&0xffu)<<8);
  // 0x619326: mov word ptr [ecx], dx
  W16((uint32_t)(ecx),(edx&0xffffu));
  // 0x619329: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x61932b: mov dl, byte ptr [esi + 0x1d]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x1du)))&0xffu);
  // 0x61932e: mov dh, byte ptr [esi + 0x1c]
  edx=(edx&0xffff00ffu)|(((uint32_t)(R8((uint32_t)(esi+0x1cu)))&0xffu)<<8);
  // 0x619331: mov word ptr [eax + 2], dx
  W16((uint32_t)(eax+0x2u),(edx&0xffffu));
  // 0x619335: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x619337: mov al, byte ptr [esi + 0x1f]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x1fu)))&0xffu);
  // 0x61933a: mov ah, byte ptr [esi + 0x1e]
  eax=(eax&0xffff00ffu)|(((uint32_t)(R8((uint32_t)(esi+0x1eu)))&0xffu)<<8);
  // 0x61933d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x61933e: mov word ptr [ecx + 2], ax
  W16((uint32_t)(ecx+0x2u),(eax&0xffffu));
  // 0x619342: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x619344: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00619345:;
  // 0x619345: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x619349: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x61934d: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x61934f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x619350: mov word ptr [eax + 2], dx
  W16((uint32_t)(eax+0x2u),(edx&0xffffu));
  // 0x619354: mov word ptr [ecx + 2], dx
  W16((uint32_t)(ecx+0x2u),(edx&0xffffu));
  // 0x619358: mov word ptr [eax], dx
  W16((uint32_t)(eax),(edx&0xffffu));
  // 0x61935b: mov word ptr [ecx], dx
  W16((uint32_t)(ecx),(edx&0xffffu));
  // 0x61935e: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x619360: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x619361: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00619370(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x619370: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x619371: mov ebp, dword ptr [esp + 0x14]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x619375: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x619376: mov esi, dword ptr [esp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x61937a: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x61937e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x61937f: mov edi, dword ptr [esp + 0x14]
  edi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x619383: lea ecx, [esp + 0x1c]
  ecx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x619387: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x619388: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x619389: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x61938a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x61938b: mov word ptr [ebp], 0
  W16((uint32_t)(ebp),0x0u);
  // 0x619391: call 0x619250
  esp-=4; W32(esp,0x619396u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00619250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x619396: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x619399: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x61939b: jne 0x619514
  if ((fr!=0)) goto L_00619514;
  // 0x6193a1: mov cl, byte ptr [esp + 0x1c]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x1cu)))&0xffu);
  // 0x6193a5: mov eax, 0x30
  eax=(uint32_t)(0x30u);
  // 0x6193aa: cmp cl, 4
  { uint32_t a=(ecx&0xffu), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6193ad: jne 0x6193b4
  if ((fa!=fb)) goto L_006193b4;
  // 0x6193af: mov eax, 0x3c
  eax=(uint32_t)(0x3cu);
L_006193b4:;
  // 0x6193b4: cmp edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6193b6: jge 0x6193bf
  if (((int32_t)fa>=(int32_t)fb)) goto L_006193bf;
  // 0x6193b8: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6193b9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6193ba: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6193bd: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x6193be: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_006193bf:;
  // 0x6193bf: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6193c1: mov dl, byte ptr [esi + 1]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x1u)))&0xffu);
  // 0x6193c4: mov dh, byte ptr [esi]
  edx=(edx&0xffff00ffu)|(((uint32_t)(R8((uint32_t)(esi)))&0xffu)<<8);
  // 0x6193c6: cmp dx, 0x8000
  { uint32_t a=(edx&0xffffu), b=0x8000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6193cb: je 0x6193d6
  if ((fa==fb)) goto L_006193d6;
  // 0x6193cd: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6193ce: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6193cf: mov eax, 0xfffffffe
  eax=(uint32_t)(0xfffffffeu);
  // 0x6193d4: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x6193d5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_006193d6:;
  // 0x6193d6: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6193d8: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6193d9: mov dh, byte ptr [esi + 2]
  edx=(edx&0xffff00ffu)|(((uint32_t)(R8((uint32_t)(esi+0x2u)))&0xffu)<<8);
  // 0x6193dc: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x6193de: mov bl, byte ptr [esi + 3]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x3u)))&0xffu);
  // 0x6193e1: add eax, -4
  { uint32_t a=eax, b=0xfffffffcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6193e4: movsx edx, dx
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)(edx&0xffffu));
  // 0x6193e7: or edx, ebx
  { uint32_t r=edx|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6193e9: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x6193ea: cmp edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6193ec: jge 0x6193f5
  if (((int32_t)fa>=(int32_t)fb)) goto L_006193f5;
  // 0x6193ee: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6193ef: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6193f0: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6193f3: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x6193f4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_006193f5:;
  // 0x6193f5: cmp cl, 4
  { uint32_t a=(ecx&0xffu), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6193f8: mov eax, 0x14
  eax=(uint32_t)(0x14u);
  // 0x6193fd: jne 0x619404
  if ((fa!=fb)) goto L_00619404;
  // 0x6193ff: mov eax, 0x20
  eax=(uint32_t)(0x20u);
L_00619404:;
  // 0x619404: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x619406: mov ch, byte ptr [eax + esi]
  ecx=(ecx&0xffff00ffu)|(((uint32_t)(R8((uint32_t)(eax+esi)))&0xffu)<<8);
  // 0x619409: add eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x61940c: movsx edx, cx
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)(ecx&0xffffu));
  // 0x61940f: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x619411: mov cl, byte ptr [eax + esi - 1]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+esi+0xffffffffu)))&0xffu);
  // 0x619415: or edx, ecx
  { uint32_t r=edx|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x619417: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x61941b: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x61941d: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x61941f: movzx cx, byte ptr [eax + esi + 1]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R8((uint32_t)(eax+esi+0x1u)))&0xffffu);
  // 0x619425: mov dh, byte ptr [eax + esi]
  edx=(edx&0xffff00ffu)|(((uint32_t)(R8((uint32_t)(eax+esi)))&0xffu)<<8);
  // 0x619428: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x61942a: cmp cx, 1
  { uint32_t a=(ecx&0xffffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x61942e: mov word ptr [ebp], cx
  W16((uint32_t)(ebp),(ecx&0xffffu));
  // 0x619432: je 0x61943d
  if ((fa==fb)) goto L_0061943d;
  // 0x619434: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x619435: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x619436: mov eax, 0xfffffffe
  eax=(uint32_t)(0xfffffffeu);
  // 0x61943b: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x61943c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0061943d:;
  // 0x61943d: mov edx, dword ptr [esp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x619441: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x619444: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x619446: mov cl, byte ptr [eax + esi + 1]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+esi+0x1u)))&0xffu);
  // 0x61944a: mov ch, byte ptr [eax + esi]
  ecx=(ecx&0xffff00ffu)|(((uint32_t)(R8((uint32_t)(eax+esi)))&0xffu)<<8);
  // 0x61944d: add eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x619450: mov word ptr [edx], cx
  W16((uint32_t)(edx),(ecx&0xffffu));
  // 0x619453: mov ecx, dword ptr [eax + esi]
  ecx=(uint32_t)(R32((uint32_t)(eax+esi)));
  // 0x619456: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x619459: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x61945b: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
  // 0x61945f: shl edx, 0x10
  { uint32_t n=0x10u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x619462: and ecx, 0xff00
  { uint32_t r=ecx&0xff00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x619468: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x61946b: or edx, ecx
  { uint32_t r=edx|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x61946d: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x61946f: mov ch, byte ptr [esp + 0x1e]
  ecx=(ecx&0xffff00ffu)|(((uint32_t)(R8((uint32_t)(esp+0x1eu)))&0xffu)<<8);
  // 0x619473: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x619476: shl edx, 8
  { uint32_t n=0x8u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x619479: or edx, ecx
  { uint32_t r=edx|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x61947b: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x61947d: mov cl, byte ptr [eax + esi - 9]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+esi+0xfffffff7u)))&0xffu);
  // 0x619481: or edx, ecx
  { uint32_t r=edx|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x619483: mov ecx, dword ptr [esp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x619487: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x619489: mov ecx, dword ptr [eax + esi - 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+esi+0xfffffff8u)));
  // 0x61948d: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x61948f: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
  // 0x619493: shl edx, 0x10
  { uint32_t n=0x10u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x619496: and ecx, 0xff00
  { uint32_t r=ecx&0xff00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x61949c: or edx, ecx
  { uint32_t r=edx|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x61949e: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6194a0: mov ch, byte ptr [esp + 0x1e]
  ecx=(ecx&0xffff00ffu)|(((uint32_t)(R8((uint32_t)(esp+0x1eu)))&0xffu)<<8);
  // 0x6194a4: shl edx, 8
  { uint32_t n=0x8u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x6194a7: or edx, ecx
  { uint32_t r=edx|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6194a9: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6194ab: mov cl, byte ptr [eax + esi - 5]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+esi+0xfffffffbu)))&0xffu);
  // 0x6194af: or edx, ecx
  { uint32_t r=edx|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6194b1: mov ecx, dword ptr [esp + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x6194b5: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x6194b7: mov ecx, dword ptr [eax + esi - 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+esi+0xfffffffcu)));
  // 0x6194bb: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x6194bd: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
  // 0x6194c1: shl edx, 0x10
  { uint32_t n=0x10u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x6194c4: and ecx, 0xff00
  { uint32_t r=ecx&0xff00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6194ca: or edx, ecx
  { uint32_t r=edx|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6194cc: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6194ce: mov ch, byte ptr [esp + 0x1e]
  ecx=(ecx&0xffff00ffu)|(((uint32_t)(R8((uint32_t)(esp+0x1eu)))&0xffu)<<8);
  // 0x6194d2: shl edx, 8
  { uint32_t n=0x8u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x6194d5: or edx, ecx
  { uint32_t r=edx|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6194d7: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6194d9: mov cl, byte ptr [eax + esi - 1]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+esi+0xffffffffu)))&0xffu);
  // 0x6194dd: or edx, ecx
  { uint32_t r=edx|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6194df: mov ecx, dword ptr [esp + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x6194e3: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x6194e5: mov ecx, dword ptr [eax + esi]
  ecx=(uint32_t)(R32((uint32_t)(eax+esi)));
  // 0x6194e8: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x6194ea: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
  // 0x6194ee: shl edx, 0x10
  { uint32_t n=0x10u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x6194f1: and ecx, 0xff00
  { uint32_t r=ecx&0xff00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6194f7: or edx, ecx
  { uint32_t r=edx|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6194f9: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6194fb: mov ch, byte ptr [esp + 0x1e]
  ecx=(ecx&0xffff00ffu)|(((uint32_t)(R8((uint32_t)(esp+0x1eu)))&0xffu)<<8);
  // 0x6194ff: shl edx, 8
  { uint32_t n=0x8u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x619502: or edx, ecx
  { uint32_t r=edx|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x619504: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x619506: mov cl, byte ptr [eax + esi + 3]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+esi+0x3u)))&0xffu);
  // 0x61950a: mov eax, dword ptr [esp + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x61950e: or edx, ecx
  { uint32_t r=edx|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x619510: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x619512: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00619514:;
  // 0x619514: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x619515: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x619516: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x619517: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00619520(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x619520: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x619521: mov ebp, dword ptr [esp + 0x10]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x619525: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x619526: mov esi, dword ptr [esp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x61952a: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x61952e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x61952f: mov edi, dword ptr [esp + 0x14]
  edi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x619533: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x619537: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x619538: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x619539: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x61953a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x61953b: mov dword ptr [ebp], 0
  W32((uint32_t)(ebp),0x0u);
  // 0x619542: call 0x619250
  esp-=4; W32(esp,0x619547u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00619250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x619547: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x61954a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x61954c: jne 0x61966f
  if ((fr!=0)) goto L_0061966f;
  // 0x619552: mov cl, byte ptr [esp + 0x18]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x18u)))&0xffu);
  // 0x619556: mov eax, 0x3c
  eax=(uint32_t)(0x3cu);
  // 0x61955b: cmp cl, 4
  { uint32_t a=(ecx&0xffu), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x61955e: jne 0x619565
  if ((fa!=fb)) goto L_00619565;
  // 0x619560: mov eax, 0x48
  eax=(uint32_t)(0x48u);
L_00619565:;
  // 0x619565: cmp edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x619567: jge 0x619570
  if (((int32_t)fa>=(int32_t)fb)) goto L_00619570;
  // 0x619569: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x61956a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x61956b: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x61956e: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x61956f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00619570:;
  // 0x619570: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x619572: mov dl, byte ptr [esi + 1]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x1u)))&0xffu);
  // 0x619575: mov dh, byte ptr [esi]
  edx=(edx&0xffff00ffu)|(((uint32_t)(R8((uint32_t)(esi)))&0xffu)<<8);
  // 0x619577: cmp dx, 0x8000
  { uint32_t a=(edx&0xffffu), b=0x8000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x61957c: je 0x619587
  if ((fa==fb)) goto L_00619587;
  // 0x61957e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x61957f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x619580: mov eax, 0xfffffffe
  eax=(uint32_t)(0xfffffffeu);
  // 0x619585: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x619586: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00619587:;
  // 0x619587: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x619589: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x61958a: mov dh, byte ptr [esi + 2]
  edx=(edx&0xffff00ffu)|(((uint32_t)(R8((uint32_t)(esi+0x2u)))&0xffu)<<8);
  // 0x61958d: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x61958f: mov bl, byte ptr [esi + 3]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x3u)))&0xffu);
  // 0x619592: add eax, -4
  { uint32_t a=eax, b=0xfffffffcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x619595: movsx edx, dx
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)(edx&0xffffu));
  // 0x619598: or edx, ebx
  { uint32_t r=edx|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x61959a: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x61959b: cmp edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x61959d: jge 0x6195a6
  if (((int32_t)fa>=(int32_t)fb)) goto L_006195a6;
  // 0x61959f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6195a0: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6195a1: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6195a4: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x6195a5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_006195a6:;
  // 0x6195a6: cmp cl, 4
  { uint32_t a=(ecx&0xffu), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6195a9: mov eax, 0x14
  eax=(uint32_t)(0x14u);
  // 0x6195ae: jne 0x6195b5
  if ((fa!=fb)) goto L_006195b5;
  // 0x6195b0: mov eax, 0x20
  eax=(uint32_t)(0x20u);
L_006195b5:;
  // 0x6195b5: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6195b8: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6195ba: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6195bc: mov cl, byte ptr [eax + esi + 1]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+esi+0x1u)))&0xffu);
  // 0x6195c0: mov dl, byte ptr [eax + esi + 2]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+esi+0x2u)))&0xffu);
  // 0x6195c4: mov ch, byte ptr [eax + esi]
  ecx=(ecx&0xffff00ffu)|(((uint32_t)(R8((uint32_t)(eax+esi)))&0xffu)<<8);
  // 0x6195c7: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6195ca: shl ecx, 8
  { uint32_t n=0x8u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x6195cd: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6195cf: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6195d1: mov dl, byte ptr [eax + esi - 1]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+esi+0xffffffffu)))&0xffu);
  // 0x6195d5: shl ecx, 8
  { uint32_t n=0x8u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x6195d8: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6195da: cmp ecx, 0x41494e46
  { uint32_t a=ecx, b=0x41494e46u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6195e0: je 0x6195eb
  if ((fa==fb)) goto L_006195eb;
  // 0x6195e2: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6195e3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6195e4: mov eax, 0xfffffffe
  eax=(uint32_t)(0xfffffffeu);
  // 0x6195e9: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x6195ea: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_006195eb:;
  // 0x6195eb: mov ecx, dword ptr [eax + esi]
  ecx=(uint32_t)(R32((uint32_t)(eax+esi)));
  // 0x6195ee: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6195f1: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x6195f3: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x6195f7: shl edx, 0x10
  { uint32_t n=0x10u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x6195fa: and ecx, 0xff00
  { uint32_t r=ecx&0xff00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x619600: or edx, ecx
  { uint32_t r=edx|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x619602: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x619604: mov ch, byte ptr [esp + 0x1a]
  ecx=(ecx&0xffff00ffu)|(((uint32_t)(R8((uint32_t)(esp+0x1au)))&0xffu)<<8);
  // 0x619608: shl edx, 8
  { uint32_t n=0x8u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x61960b: or edx, ecx
  { uint32_t r=edx|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x61960d: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x61960f: mov cl, byte ptr [eax + esi - 1]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+esi+0xffffffffu)))&0xffu);
  // 0x619613: or edx, ecx
  { uint32_t r=edx|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x619615: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x619619: mov dword ptr [ebp], edx
  W32((uint32_t)(ebp),edx);
  // 0x61961c: lea edx, [eax + esi]
  edx=(uint32_t)((uint32_t)(eax+esi));
  // 0x61961f: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x619622: mov edi, dword ptr [edx]
  edi=(uint32_t)(R32((uint32_t)(edx)));
  // 0x619624: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x619627: mov dword ptr [ecx], edi
  W32((uint32_t)(ecx),edi);
  // 0x619629: add eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x61962c: mov edi, dword ptr [edx + 4]
  edi=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x61962f: mov dword ptr [ecx + 4], edi
  W32((uint32_t)(ecx+0x4u),edi);
  // 0x619632: mov edi, dword ptr [edx + 8]
  edi=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x619635: mov dword ptr [ecx + 8], edi
  W32((uint32_t)(ecx+0x8u),edi);
  // 0x619638: mov edx, dword ptr [edx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x61963b: mov dword ptr [ecx + 0xc], edx
  W32((uint32_t)(ecx+0xcu),edx);
  // 0x61963e: mov edx, dword ptr [esp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x619642: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x619644: mov cl, byte ptr [eax + esi - 5]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+esi+0xfffffffbu)))&0xffu);
  // 0x619648: mov ch, byte ptr [eax + esi - 6]
  ecx=(ecx&0xffff00ffu)|(((uint32_t)(R8((uint32_t)(eax+esi+0xfffffffau)))&0xffu)<<8);
  // 0x61964c: mov word ptr [edx], cx
  W16((uint32_t)(edx),(ecx&0xffffu));
  // 0x61964f: mov ecx, dword ptr [esp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x619653: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x619655: mov dl, byte ptr [eax + esi - 1]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+esi+0xffffffffu)))&0xffu);
  // 0x619659: mov dh, byte ptr [eax + esi - 2]
  edx=(edx&0xffff00ffu)|(((uint32_t)(R8((uint32_t)(eax+esi+0xfffffffeu)))&0xffu)<<8);
  // 0x61965d: mov word ptr [ecx], dx
  W16((uint32_t)(ecx),(edx&0xffffu));
  // 0x619660: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x619662: mov dl, byte ptr [eax + esi + 1]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+esi+0x1u)))&0xffu);
  // 0x619666: mov dh, byte ptr [eax + esi]
  edx=(edx&0xffff00ffu)|(((uint32_t)(R8((uint32_t)(eax+esi)))&0xffu)<<8);
  // 0x619669: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x61966b: mov word ptr [ecx + 2], dx
  W16((uint32_t)(ecx+0x2u),(edx&0xffffu));
L_0061966f:;
  // 0x61966f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x619670: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x619671: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x619672: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00619680(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x619680: cmp dword ptr [esp + 8], 0x10
  { uint32_t a=R32((uint32_t)(esp+0x8u)), b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x619685: jge 0x61968b
  if (((int32_t)fa>=(int32_t)fb)) goto L_0061968b;
  // 0x619687: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x61968a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0061968b:;
  // 0x61968b: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x61968f: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x619691: mov cl, byte ptr [eax + 1]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x1u)))&0xffu);
  // 0x619694: mov ch, byte ptr [eax]
  ecx=(ecx&0xffff00ffu)|(((uint32_t)(R8((uint32_t)(eax)))&0xffu)<<8);
  // 0x619696: cmp cx, 0x8001
  { uint32_t a=(ecx&0xffffu), b=0x8001u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x61969b: je 0x6196a3
  if ((fa==fb)) goto L_006196a3;
  // 0x61969d: mov eax, 0xfffffffe
  eax=(uint32_t)(0xfffffffeu);
  // 0x6196a2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_006196a3:;
  // 0x6196a3: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6196a5: mov dl, byte ptr [eax + 3]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x3u)))&0xffu);
  // 0x6196a8: mov dh, byte ptr [eax + 2]
  edx=(edx&0xffff00ffu)|(((uint32_t)(R8((uint32_t)(eax+0x2u)))&0xffu)<<8);
  // 0x6196ab: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x6196af: add edx, 4
  { uint32_t a=edx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x6196b2: mov word ptr [eax], dx
  W16((uint32_t)(eax),(edx&0xffffu));
  // 0x6196b5: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6196b7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00619700(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x619700: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x619704: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x619708: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x619709: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x61970b: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x61970d: mov ecx, dword ptr [ecx + 4]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x619710: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
  // 0x619713: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x619717: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x61971a: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x61971d: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x619721: cmp dword ptr [eax + 4], edx
  { uint32_t a=R32((uint32_t)(eax+0x4u)), b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x619724: jle 0x619729
  if (((int32_t)fa<=(int32_t)fb)) goto L_00619729;
  // 0x619726: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
L_00619729:;
  // 0x619729: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x61972c: mov esi, dword ptr [ecx + 4]
  esi=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x61972f: sub esi, edx
  { uint32_t a=esi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x619731: mov dword ptr [ecx + 4], esi
  W32((uint32_t)(ecx+0x4u),esi);
  // 0x619734: jne 0x61973e
  if ((fa!=fb)) goto L_0061973e;
  // 0x619736: mov dword ptr [ecx], 0
  W32((uint32_t)(ecx),0x0u);
  // 0x61973c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x61973d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0061973e:;
  // 0x61973e: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x619741: mov esi, dword ptr [eax]
  esi=(uint32_t)(R32((uint32_t)(eax)));
  // 0x619743: add edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x619745: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x619746: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x619748: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00619950(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x619950: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x619954: mov dword ptr [0x70e6ac0], eax
  W32((uint32_t)(0x70e6ac0u),eax);
  // 0x619959: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0061a090(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x61a090: mov eax, dword ptr [0x70e6ac4]
  eax=(uint32_t)(R32((uint32_t)(0x70e6ac4u)));
  // 0x61a095: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x61a097: jne 0x61a0a9
  if ((fr!=0)) goto L_0061a0a9;
  // 0x61a099: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x61a09a: mov ecx, 0x120
  ecx=(uint32_t)(0x120u);
  // 0x61a09f: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x61a0a1: mov edi, 0x716d820
  edi=(uint32_t)(0x716d820u);
  // 0x61a0a6: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x61a0a8: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_0061a0a9:;
  // 0x61a0a9: inc dword ptr [0x70e6ac4]
  { uint32_t r=(R32((uint32_t)(0x70e6ac4u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x70e6ac4u),r); }
  // 0x61a0af: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0061a0b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x61a0b0: mov eax, dword ptr [0x70e6ac4]
  eax=(uint32_t)(R32((uint32_t)(0x70e6ac4u)));
  // 0x61a0b5: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x61a0b6: mov dword ptr [0x70e6ac4], eax
  W32((uint32_t)(0x70e6ac4u),eax);
  // 0x61a0bb: jne 0x61a0cd
  if (!zf) goto L_0061a0cd;
  // 0x61a0bd: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x61a0be: mov ecx, 0x120
  ecx=(uint32_t)(0x120u);
  // 0x61a0c3: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x61a0c5: mov edi, 0x716d820
  edi=(uint32_t)(0x716d820u);
  // 0x61a0ca: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x61a0cc: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_0061a0cd:;
  // 0x61a0cd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0061a140(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x61a140: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x61a144: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x61a146: je 0x61a158
  if ((fr==0)) goto L_0061a158;
  // 0x61a148: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x61a149: mov ecx, 9
  ecx=(uint32_t)(0x9u);
  // 0x61a14e: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x61a150: mov edi, edx
  edi=(uint32_t)(edx);
  // 0x61a152: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x61a154: mov dword ptr [edx + 4], eax
  W32((uint32_t)(edx+0x4u),eax);
  // 0x61a157: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_0061a158:;
  // 0x61a158: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0061a160(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x61a160: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x61a164: mov eax, dword ptr [eax + 8]
  eax=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x61a167: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0061a170(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x61a170: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x61a174: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x61a178: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x61a17c: mov dword ptr [eax + 0x1c], ecx
  W32((uint32_t)(eax+0x1cu),ecx);
  // 0x61a17f: mov dword ptr [eax + 0x20], edx
  W32((uint32_t)(eax+0x20u),edx);
  // 0x61a182: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0061a190(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x61a190: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x61a194: mov ecx, dword ptr [eax + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x18u)));
  // 0x61a197: mov dword ptr [eax + 0x10], 0
  W32((uint32_t)(eax+0x10u),0x0u);
  // 0x61a19e: mov dword ptr [eax + 0xc], ecx
  W32((uint32_t)(eax+0xcu),ecx);
  // 0x61a1a1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0061a1b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x61a1b0: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x61a1b4: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x61a1b7: jne 0x61a1c1
  if ((fa!=fb)) goto L_0061a1c1;
  // 0x61a1b9: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x61a1bd: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x61a1c0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0061a1c1:;
  // 0x61a1c1: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x61a1c3: je 0x61a1db
  if ((fr==0)) goto L_0061a1db;
  // 0x61a1c5: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x61a1c9: mov eax, dword ptr [ecx + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x1cu)));
  // 0x61a1cc: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x61a1ce: je 0x61a1db
  if ((fr==0)) goto L_0061a1db;
  // 0x61a1d0: mov ecx, dword ptr [ecx + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x20u)));
  // 0x61a1d3: push -3
  { uint32_t v=0xfffffffdu; esp-=4; W32(esp,v); }
  // 0x61a1d5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x61a1d6: call eax
  { uint32_t t=eax; esp-=4; W32(esp,0x61a1d8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x61a1d8: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0061a1db:;
  // 0x61a1db: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x61a1dd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0061a1e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x61a1e0: call 0x621d90
  esp-=4; W32(esp,0x61a1e5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00621d90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x61a1e5: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x61a1e9: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x61a1eb: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x61a1ed: jne 0x61a1fd
  if ((fa!=fb)) goto L_0061a1fd;
  // 0x61a1ef: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x61a1f3: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x61a1f6: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x61a1f8: jmp 0x621da0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00621da0(c); return;
L_0061a1fd:;
  // 0x61a1fd: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x61a200: jne 0x61a240
  if ((fa!=fb)) goto L_0061a240;
  // 0x61a202: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x61a206: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x61a20a: mov ecx, dword ptr [eax + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x61a20d: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x61a20f: jl 0x61a213
  if (((int32_t)fa<(int32_t)fb)) goto L_0061a213;
  // 0x61a211: mov ecx, edx
  ecx=(uint32_t)(edx);
L_0061a213:;
  // 0x61a213: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x61a217: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x61a218: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x61a219: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x61a21c: mov esi, dword ptr [eax + 0x14]
  esi=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x61a21f: mov edi, dword ptr [eax + 0x10]
  edi=(uint32_t)(R32((uint32_t)(eax+0x10u)));
  // 0x61a222: add esi, edi
  { uint32_t a=esi, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x61a224: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x61a225: mov dword ptr [edx], esi
  W32((uint32_t)(edx),esi);
  // 0x61a227: mov esi, dword ptr [eax + 0x10]
  esi=(uint32_t)(R32((uint32_t)(eax+0x10u)));
  // 0x61a22a: add esi, ecx
  { uint32_t a=esi, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x61a22c: mov dword ptr [eax + 0x10], esi
  W32((uint32_t)(eax+0x10u),esi);
  // 0x61a22f: mov ecx, dword ptr [edx + 4]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x61a232: mov edx, dword ptr [eax + 0xc]
  edx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x61a235: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x61a236: sub edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x61a238: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x61a23b: jmp 0x621da0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00621da0(c); return;
L_0061a240:;
  // 0x61a240: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x61a244: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x61a248: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x61a24b: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x61a24d: mov eax, dword ptr [ecx + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x1cu)));
  // 0x61a250: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x61a252: je 0x61a25f
  if ((fa==fb)) goto L_0061a25f;
  // 0x61a254: mov edx, dword ptr [ecx + 0x20]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x20u)));
  // 0x61a257: push -3
  { uint32_t v=0xfffffffdu; esp-=4; W32(esp,v); }
  // 0x61a259: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x61a25a: call eax
  { uint32_t t=eax; esp-=4; W32(esp,0x61a25cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x61a25c: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0061a25f:;
  // 0x61a25f: jmp 0x621da0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00621da0(c); return;
}

void F_0061a270(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x61a270: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x61a271: mov esi, dword ptr [esp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x61a275: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x61a278: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x61a27a: jle 0x61a2bc
  if (((fr==0||((fr>>31)&1u)))) goto L_0061a2bc;
  // 0x61a27c: cmp dword ptr [esi], 0
  { uint32_t a=R32((uint32_t)(esi)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x61a27f: je 0x61a2bc
  if ((fa==fb)) goto L_0061a2bc;
  // 0x61a281: call 0x621d90
  esp-=4; W32(esp,0x61a286u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00621d90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x61a286: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x61a28a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x61a28c: je 0x61a2b6
  if ((fr==0)) goto L_0061a2b6;
  // 0x61a28e: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x61a291: je 0x61a2b6
  if ((fa==fb)) goto L_0061a2b6;
  // 0x61a293: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x61a297: mov dword ptr [esi + 4], 0
  W32((uint32_t)(esi+0x4u),0x0u);
  // 0x61a29e: mov dword ptr [esi], 0
  W32((uint32_t)(esi),0x0u);
  // 0x61a2a4: mov eax, dword ptr [ecx + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x1cu)));
  // 0x61a2a7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x61a2a9: je 0x61a2b6
  if ((fr==0)) goto L_0061a2b6;
  // 0x61a2ab: mov ecx, dword ptr [ecx + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x20u)));
  // 0x61a2ae: push -3
  { uint32_t v=0xfffffffdu; esp-=4; W32(esp,v); }
  // 0x61a2b0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x61a2b1: call eax
  { uint32_t t=eax; esp-=4; W32(esp,0x61a2b3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x61a2b3: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0061a2b6:;
  // 0x61a2b6: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x61a2b7: jmp 0x621da0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00621da0(c); return;
L_0061a2bc:;
  // 0x61a2bc: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x61a2bd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0061a2c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x61a2c0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x61a2c1: mov esi, dword ptr [esp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x61a2c5: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x61a2c8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x61a2ca: jle 0x61a366
  if (((fr==0||((fr>>31)&1u)))) goto L_0061a366;
  // 0x61a2d0: cmp dword ptr [esi], 0
  { uint32_t a=R32((uint32_t)(esi)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x61a2d3: je 0x61a366
  if ((fa==fb)) goto L_0061a366;
  // 0x61a2d9: call 0x621d90
  esp-=4; W32(esp,0x61a2deu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00621d90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x61a2de: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x61a2e2: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x61a2e4: je 0x61a34a
  if ((fr==0)) goto L_0061a34a;
  // 0x61a2e6: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x61a2e9: jne 0x61a33d
  if ((fa!=fb)) goto L_0061a33d;
  // 0x61a2eb: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x61a2ef: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x61a2f2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x61a2f3: mov ecx, dword ptr [eax + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x10u)));
  // 0x61a2f6: sub ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x61a2f8: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x61a2fa: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x61a2fc: setle dl
  edx=(edx&0xffffff00u)|((uint32_t)((((fr==0||((fr>>31)&1u)))?1u:0u))&0xffu);
  // 0x61a2ff: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x61a300: and ecx, edx
  { uint32_t r=ecx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x61a302: mov edx, dword ptr [eax + 0xc]
  edx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x61a305: mov dword ptr [eax + 0x10], ecx
  W32((uint32_t)(eax+0x10u),ecx);
  // 0x61a308: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x61a30b: add edx, edi
  { uint32_t a=edx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x61a30d: mov edi, dword ptr [eax + 0x18]
  edi=(uint32_t)(R32((uint32_t)(eax+0x18u)));
  // 0x61a310: cmp edi, edx
  { uint32_t a=edi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x61a312: jge 0x61a316
  if (((int32_t)fa>=(int32_t)fb)) goto L_0061a316;
  // 0x61a314: mov edx, edi
  edx=(uint32_t)(edi);
L_0061a316:;
  // 0x61a316: mov edi, dword ptr [eax + 0x14]
  edi=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x61a319: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x61a31c: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x61a31e: sub edx, edi
  { uint32_t a=edx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x61a320: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x61a321: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x61a323: je 0x61a360
  if ((fa==fb)) goto L_0061a360;
  // 0x61a325: mov ecx, dword ptr [eax + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x1cu)));
  // 0x61a328: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x61a32a: je 0x61a360
  if ((fr==0)) goto L_0061a360;
  // 0x61a32c: mov eax, dword ptr [eax + 0x20]
  eax=(uint32_t)(R32((uint32_t)(eax+0x20u)));
  // 0x61a32f: push -3
  { uint32_t v=0xfffffffdu; esp-=4; W32(esp,v); }
  // 0x61a331: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x61a332: call ecx
  { uint32_t t=ecx; esp-=4; W32(esp,0x61a334u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x61a334: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x61a337: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x61a338: jmp 0x621da0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00621da0(c); return;
L_0061a33d:;
  // 0x61a33d: mov dword ptr [esi + 4], 0
  W32((uint32_t)(esi+0x4u),0x0u);
  // 0x61a344: mov dword ptr [esi], 0
  W32((uint32_t)(esi),0x0u);
L_0061a34a:;
  // 0x61a34a: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x61a34e: mov eax, dword ptr [ecx + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x1cu)));
  // 0x61a351: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x61a353: je 0x61a360
  if ((fr==0)) goto L_0061a360;
  // 0x61a355: mov ecx, dword ptr [ecx + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x20u)));
  // 0x61a358: push -3
  { uint32_t v=0xfffffffdu; esp-=4; W32(esp,v); }
  // 0x61a35a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x61a35b: call eax
  { uint32_t t=eax; esp-=4; W32(esp,0x61a35du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x61a35d: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0061a360:;
  // 0x61a360: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x61a361: jmp 0x621da0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00621da0(c); return;
L_0061a366:;
  // 0x61a366: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x61a367: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0061a370(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x61a370: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x61a371: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x61a372: call 0x621d90
  esp-=4; W32(esp,0x61a377u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00621d90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x61a377: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x61a37b: mov edi, dword ptr [esp + 0x14]
  edi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x61a37f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x61a381: jne 0x61a387
  if ((fr!=0)) goto L_0061a387;
  // 0x61a383: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x61a385: jmp 0x61a3b3
  goto L_0061a3b3;
L_0061a387:;
  // 0x61a387: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x61a38a: jne 0x61a39b
  if ((fa!=fb)) goto L_0061a39b;
  // 0x61a38c: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x61a390: mov esi, dword ptr [eax + 0xc]
  esi=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x61a393: cmp esi, edi
  { uint32_t a=esi, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x61a395: jl 0x61a3b3
  if (((int32_t)fa<(int32_t)fb)) goto L_0061a3b3;
  // 0x61a397: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x61a399: jmp 0x61a3b3
  goto L_0061a3b3;
L_0061a39b:;
  // 0x61a39b: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x61a39f: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x61a3a1: mov eax, dword ptr [ecx + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x1cu)));
  // 0x61a3a4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x61a3a6: je 0x61a3b3
  if ((fr==0)) goto L_0061a3b3;
  // 0x61a3a8: mov ecx, dword ptr [ecx + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x20u)));
  // 0x61a3ab: push -3
  { uint32_t v=0xfffffffdu; esp-=4; W32(esp,v); }
  // 0x61a3ad: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x61a3ae: call eax
  { uint32_t t=eax; esp-=4; W32(esp,0x61a3b0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x61a3b0: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0061a3b3:;
  // 0x61a3b3: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x61a3b7: mov dword ptr [edx], esi
  W32((uint32_t)(edx),esi);
  // 0x61a3b9: call 0x621da0
  esp-=4; W32(esp,0x61a3beu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00621da0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x61a3be: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x61a3c0: cmp esi, edi
  { uint32_t a=esi, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x61a3c2: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x61a3c3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x61a3c4: sete al
  eax=(eax&0xffffff00u)|((uint32_t)(((fa==fb)?1u:0u))&0xffu);
  // 0x61a3c7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0061a4d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x61a4d0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x61a4d1: call 0x61a3f0
  esp-=4; W32(esp,0x61a4d6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061a3f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x61a4d6: call 0x61a4f0
  esp-=4; W32(esp,0x61a4dbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061a4f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x61a4db: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x61a4dd: call 0x61a400
  esp-=4; W32(esp,0x61a4e2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061a400(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x61a4e2: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x61a4e4: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x61a4e5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0061a4f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x61a4f0: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x61a4f2: mov eax, 0x70e6ac8
  eax=(uint32_t)(0x70e6ac8u);
  // 0x61a4f7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
L_0061a4f8:;
  // 0x61a4f8: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x61a4fa: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x61a4fc: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x61a4fe: je 0x61a50d
  if ((fr==0)) goto L_0061a50d;
  // 0x61a500: add eax, 0x190
  { uint32_t a=eax, b=0x190u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x61a505: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x61a506: cmp eax, 0x70e83c8
  { uint32_t a=eax, b=0x70e83c8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x61a50b: jl 0x61a4f8
  if (((int32_t)fa<(int32_t)fb)) goto L_0061a4f8;
L_0061a50d:;
  // 0x61a50d: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x61a50f: cmp ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x61a512: je 0x61a530
  if ((fa==fb)) goto L_0061a530;
  // 0x61a514: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x61a515: mov ecx, 0x64
  ecx=(uint32_t)(0x64u);
  // 0x61a51a: mov edi, esi
  edi=(uint32_t)(esi);
  // 0x61a51c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x61a51d: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x61a51f: call 0x61a590
  esp-=4; W32(esp,0x61a524u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061a590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x61a524: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x61a527: mov dword ptr [esi], 1
  W32((uint32_t)(esi),0x1u);
  // 0x61a52d: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x61a52f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_0061a530:;
  // 0x61a530: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x61a531: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0061a540(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x61a540: call 0x61a3f0
  esp-=4; W32(esp,0x61a545u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061a3f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x61a545: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x61a549: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x61a54a: call 0x61a560
  esp-=4; W32(esp,0x61a54fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061a560(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x61a54f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x61a552: jmp 0x61a400
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061a400(c); return;
}

void F_0061a560(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x61a560: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x61a561: mov edi, dword ptr [esp + 8]
  edi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x61a565: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x61a566: call 0x61a610
  esp-=4; W32(esp,0x61a56bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061a610(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x61a56b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x61a56c: call 0x61a9b0
  esp-=4; W32(esp,0x61a571u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061a9b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x61a571: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x61a572: call 0x61aa90
  esp-=4; W32(esp,0x61a577u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061aa90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x61a577: mov ecx, 0x64
  ecx=(uint32_t)(0x64u);
  // 0x61a57c: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x61a57e: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x61a581: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x61a583: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x61a584: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0061a590(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x61a590: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x61a594: mov ecx, 0x20
  ecx=(uint32_t)(0x20u);
  // 0x61a599: add eax, 0x110
  { uint32_t a=eax, b=0x110u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x61a59e: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
L_0061a5a0:;
  // 0x61a5a0: mov dword ptr [eax - 0x80], edx
  W32((uint32_t)(eax+0xffffff80u),edx);
  // 0x61a5a3: mov dword ptr [eax], 0x3f800000
  W32((uint32_t)(eax),0x3f800000u);
  // 0x61a5a9: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x61a5ac: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x61a5ad: jne 0x61a5a0
  if (!zf) goto L_0061a5a0;
  // 0x61a5af: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0061a5b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x61a5b0: call 0x61a3f0
  esp-=4; W32(esp,0x61a5b5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061a3f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x61a5b5: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x61a5b9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x61a5ba: call 0x61a5d0
  esp-=4; W32(esp,0x61a5bfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061a5d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x61a5bf: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x61a5c2: jmp 0x61a400
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061a400(c); return;
}

void F_0061a5d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x61a5d0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x61a5d1: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x61a5d5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x61a5d6: call 0x61a610
  esp-=4; W32(esp,0x61a5dbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061a610(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x61a5db: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x61a5de: mov dword ptr [esi + 4], 2
  W32((uint32_t)(esi+0x4u),0x2u);
  // 0x61a5e5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x61a5e6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0061a5f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x61a5f0: call 0x61a3f0
  esp-=4; W32(esp,0x61a5f5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061a3f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x61a5f5: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x61a5f9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x61a5fa: call 0x61a610
  esp-=4; W32(esp,0x61a5ffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061a610(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x61a5ff: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x61a602: jmp 0x61a400
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061a400(c); return;
}

void F_0061a610(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x61a610: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x61a611: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x61a612: mov edi, dword ptr [esp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x61a616: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x61a618: mov eax, dword ptr [edi + 8]
  eax=(uint32_t)(R32((uint32_t)(edi+0x8u)));
  // 0x61a61b: mov dword ptr [edi + 4], 1
  W32((uint32_t)(edi+0x4u),0x1u);
  // 0x61a622: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x61a624: jbe 0x61a645
  if ((fr==0)) goto L_0061a645;
  // 0x61a626: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x61a627: lea esi, [edi + 0xc]
  esi=(uint32_t)((uint32_t)(edi+0xcu));
L_0061a62a:;
  // 0x61a62a: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x61a62c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x61a62e: je 0x61a639
  if ((fr==0)) goto L_0061a639;
  // 0x61a630: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x61a632: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x61a633: call dword ptr [ecx + 0x14]
  { uint32_t t=R32((uint32_t)(ecx+0x14u)); esp-=4; W32(esp,0x61a636u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x61a636: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0061a639:;
  // 0x61a639: mov eax, dword ptr [edi + 8]
  eax=(uint32_t)(R32((uint32_t)(edi+0x8u)));
  // 0x61a63c: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x61a63d: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x61a640: cmp ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x61a642: jb 0x61a62a
  if ((fa<fb)) goto L_0061a62a;
  // 0x61a644: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_0061a645:;
  // 0x61a645: mov edi, dword ptr [edi + 0x8c]
  edi=(uint32_t)(R32((uint32_t)(edi+0x8cu)));
  // 0x61a64b: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x61a64d: je 0x61a658
  if ((fr==0)) goto L_0061a658;
  // 0x61a64f: mov edx, dword ptr [edi]
  edx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x61a651: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x61a652: call dword ptr [edx + 0x14]
  { uint32_t t=R32((uint32_t)(edx+0x14u)); esp-=4; W32(esp,0x61a655u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x61a655: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0061a658:;
  // 0x61a658: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x61a659: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x61a65a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0061a660(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x61a660: call 0x61a3f0
  esp-=4; W32(esp,0x61a665u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061a3f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x61a665: call 0x61a670
  esp-=4; W32(esp,0x61a66au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061a670(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x61a66a: jmp 0x61a400
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061a400(c); return;
}

void F_0061a670(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x61a670: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x61a671: mov esi, 0x70e6ac8
  esi=(uint32_t)(0x70e6ac8u);
L_0061a676:;
  // 0x61a676: cmp dword ptr [esi], 1
  { uint32_t a=R32((uint32_t)(esi)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x61a679: jne 0x61a684
  if ((fa!=fb)) goto L_0061a684;
  // 0x61a67b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x61a67c: call 0x61a6c0
  esp-=4; W32(esp,0x61a681u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061a6c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x61a681: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0061a684:;
  // 0x61a684: add esi, 0x190
  { uint32_t a=esi, b=0x190u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x61a68a: cmp esi, 0x70e83c8
  { uint32_t a=esi, b=0x70e83c8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x61a690: jl 0x61a676
  if (((int32_t)fa<(int32_t)fb)) goto L_0061a676;
  // 0x61a692: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x61a693: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0061a6c0(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x61a6c0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x61a6c4: sub esp, 0x328
  { uint32_t a=esp, b=0x328u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x61a6ca: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x61a6cd: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x61a6ce: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x61a6cf: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x61a6d0: cmp ecx, 2
  { uint32_t a=ecx, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x61a6d3: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x61a6d4: jne 0x61a97f
  if ((fa!=fb)) goto L_0061a97f;
  // 0x61a6da: mov ebp, dword ptr [eax + 8]
  ebp=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x61a6dd: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x61a6df: mov dword ptr [esp + 0x2c], ebp
  W32((uint32_t)(esp+0x2cu),ebp);
  // 0x61a6e3: jbe 0x61a6f3
  if ((fr==0)) goto L_0061a6f3;
  // 0x61a6e5: lea esi, [eax + 0xc]
  esi=(uint32_t)((uint32_t)(eax+0xcu));
  // 0x61a6e8: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x61a6ea: lea edi, [esp + 0xb8]
  edi=(uint32_t)((uint32_t)(esp+0xb8u));
  // 0x61a6f1: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
L_0061a6f3:;
  // 0x61a6f3: mov esi, dword ptr [eax + 0x8c]
  esi=(uint32_t)(R32((uint32_t)(eax+0x8cu)));
  // 0x61a6f9: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x61a6fb: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x61a6fc: mov dword ptr [esp + 0x38], esi
  W32((uint32_t)(esp+0x38u),esi);
  // 0x61a700: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x61a702: call dword ptr [eax + 0x24]
  { uint32_t t=R32((uint32_t)(eax+0x24u)); esp-=4; W32(esp,0x61a705u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x61a705: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x61a707: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x61a70a: cmp edi, 2
  { uint32_t a=edi, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x61a70d: jb 0x61a97f
  if ((fa<fb)) goto L_0061a97f;
  // 0x61a713: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x61a715: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x61a717: jbe 0x61a736
  if ((fr==0)) goto L_0061a736;
L_0061a719:;
  // 0x61a719: mov eax, dword ptr [esp + ebx*4 + 0xb8]
  eax=(uint32_t)(R32((uint32_t)(esp+ebx*4u+0xb8u)));
  // 0x61a720: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x61a722: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x61a723: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x61a725: call dword ptr [ecx + 0x24]
  { uint32_t t=R32((uint32_t)(ecx+0x24u)); esp-=4; W32(esp,0x61a728u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x61a728: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x61a72b: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x61a72d: jge 0x61a731
  if (((int32_t)fa>=(int32_t)fb)) goto L_0061a731;
  // 0x61a72f: mov edi, eax
  edi=(uint32_t)(eax);
L_0061a731:;
  // 0x61a731: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x61a732: cmp ebx, ebp
  { uint32_t a=ebx, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x61a734: jb 0x61a719
  if ((fa<fb)) goto L_0061a719;
L_0061a736:;
  // 0x61a736: cmp edi, 2
  { uint32_t a=edi, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x61a739: jb 0x61a97f
  if ((fa<fb)) goto L_0061a97f;
  // 0x61a73f: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x61a741: lea eax, [esp + 0x20]
  eax=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x61a745: shr edi, 1
  { uint32_t n=0x1u, a=edi, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x61a747: add edi, edi
  { uint32_t a=edi, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x61a749: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x61a74a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x61a74b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x61a74d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x61a74e: mov dword ptr [esp + 0x20], edi
  W32((uint32_t)(esp+0x20u),edi);
  // 0x61a752: call dword ptr [edx + 0x18]
  { uint32_t t=R32((uint32_t)(edx+0x18u)); esp-=4; W32(esp,0x61a755u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x61a755: mov ecx, dword ptr [esp + 0x30]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x61a759: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x61a75c: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x61a75e: mov dword ptr [esp + 0x34], ecx
  W32((uint32_t)(esp+0x34u),ecx);
  // 0x61a762: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x61a764: mov dword ptr [esp + 0x14], ebx
  W32((uint32_t)(esp+0x14u),ebx);
  // 0x61a768: mov dword ptr [esp + 0x18], ebx
  W32((uint32_t)(esp+0x18u),ebx);
  // 0x61a76c: jbe 0x61a7c8
  if ((fr==0)) goto L_0061a7c8;
  // 0x61a76e: lea edx, [ebp*4]
  edx=(uint32_t)((uint32_t)(ebp*4u));
  // 0x61a775: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x61a777: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x61a779: lea edi, [esp + 0x138]
  edi=(uint32_t)((uint32_t)(esp+0x138u));
  // 0x61a780: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x61a783: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x61a785: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x61a787: lea edi, [esp + 0x38]
  edi=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x61a78b: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x61a78e: lea esi, [esp + 0x238]
  esi=(uint32_t)((uint32_t)(esp+0x238u));
  // 0x61a795: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
L_0061a797:;
  // 0x61a797: mov eax, dword ptr [esp + ebx*4 + 0xb8]
  eax=(uint32_t)(R32((uint32_t)(esp+ebx*4u+0xb8u)));
  // 0x61a79e: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x61a7a2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x61a7a3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x61a7a4: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x61a7a6: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x61a7a8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x61a7a9: call dword ptr [edx + 0x18]
  { uint32_t t=R32((uint32_t)(edx+0x18u)); esp-=4; W32(esp,0x61a7acu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x61a7ac: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x61a7ae: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x61a7b1: mov dword ptr [esp + ebx*4 + 0x1b8], edx
  W32((uint32_t)(esp+ebx*4u+0x1b8u),edx);
  // 0x61a7b8: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x61a7b9: add esi, 8
  { uint32_t a=esi, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x61a7bc: cmp ebx, ebp
  { uint32_t a=ebx, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x61a7be: jb 0x61a797
  if ((fa<fb)) goto L_0061a797;
  // 0x61a7c0: mov esi, dword ptr [esp + 0x30]
  esi=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x61a7c4: mov edi, dword ptr [esp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
L_0061a7c8:;
  // 0x61a7c8: shr edi, 1
  { uint32_t n=0x1u, a=edi, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x61a7ca: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x61a7cc: jle 0x61a947
  if (((fr==0||((fr>>31)&1u)))) goto L_0061a947;
  // 0x61a7d2: mov dword ptr [esp + 0x28], edi
  W32((uint32_t)(esp+0x28u),edi);
L_0061a7d6:;
  // 0x61a7d6: mov eax, dword ptr [esp + 0x1b8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1b8u)));
  // 0x61a7dd: mov ecx, dword ptr [esp + 0x38]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x61a7e1: movsx edx, word ptr [eax + ecx*2]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax+ecx*2u)));
  // 0x61a7e5: mov ecx, dword ptr [esp + 0x33c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x33cu)));
  // 0x61a7ec: mov dword ptr [esp + 0x1c], edx
  W32((uint32_t)(esp+0x1cu),edx);
  // 0x61a7f0: fild dword ptr [esp + 0x1c]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x1cu)));
  // 0x61a7f4: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x61a7f9: cmp ebp, eax
  { uint32_t a=ebp, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x61a7fb: fmul dword ptr [ecx + 0x110]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x110u))); y1=y1*v; }
  // 0x61a801: jbe 0x61a82d
  if ((fa<=fb)) goto L_0061a82d;
  // 0x61a803: add ecx, 0x114
  { uint32_t a=ecx, b=0x114u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
L_0061a809:;
  // 0x61a809: mov edx, dword ptr [esp + eax*4 + 0x38]
  edx=(uint32_t)(R32((uint32_t)(esp+eax*4u+0x38u)));
  // 0x61a80d: mov edi, dword ptr [esp + eax*4 + 0x1b8]
  edi=(uint32_t)(R32((uint32_t)(esp+eax*4u+0x1b8u)));
  // 0x61a814: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x61a815: add ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x61a818: movsx edx, word ptr [edi + edx*2]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edi+edx*2u)));
  // 0x61a81c: mov dword ptr [esp + 0x1c], edx
  W32((uint32_t)(esp+0x1cu),edx);
  // 0x61a820: cmp eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x61a822: fild dword ptr [esp + 0x1c]
  y2=((double)(int32_t)R32((uint32_t)(esp+0x1cu)));
  // 0x61a826: fmul dword ptr [ecx - 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xfffffffcu))); y2=y2*v; }
  // 0x61a829: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x61a82b: jb 0x61a809
  if ((fa<fb)) goto L_0061a809;
L_0061a82d:;
  // 0x61a82d: fcom qword ptr [0x69a860]
  { double v=rt_f64(R64((uint32_t)(0x69a860u))); rt_fcom(c, y1, v);  }
  // 0x61a833: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x61a835: and eax, 0x4100
  { uint32_t r=eax&0x4100u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x61a83a: jne 0x61a846
  if ((fr!=0)) goto L_0061a846;
  // 0x61a83c: fstp st(0)
  y1=y1; (void)0;
  // 0x61a83e: fld qword ptr [0x69a860]
  y1=(rt_f64(R64((uint32_t)(0x69a860u))));
  // 0x61a844: jmp 0x61a85b
  goto L_0061a85b;
L_0061a846:;
  // 0x61a846: fcom qword ptr [0x69a858]
  { double v=rt_f64(R64((uint32_t)(0x69a858u))); rt_fcom(c, y1, v);  }
  // 0x61a84c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x61a84e: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x61a851: jp 0x61a85b
  if (pf) goto L_0061a85b;
  // 0x61a853: fstp st(0)
  y1=y1; (void)0;
  // 0x61a855: fld qword ptr [0x69a858]
  y1=(rt_f64(R64((uint32_t)(0x69a858u))));
L_0061a85b:;
  // 0x61a85b: call 0x665820
  esp-=4; W32(esp,0x61a860u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00665820(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x61a860: mov ecx, dword ptr [esp + 0x34]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x61a864: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x61a868: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x61a86a: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x61a86c: mov word ptr [ecx + edx*2], ax
  W16((uint32_t)(ecx+edx*2u),(eax&0xffffu));
  // 0x61a870: jbe 0x61a8e7
  if ((fr==0)) goto L_0061a8e7;
  // 0x61a872: lea ebx, [esp + 0x238]
  ebx=(uint32_t)((uint32_t)(esp+0x238u));
L_0061a879:;
  // 0x61a879: mov ecx, dword ptr [esp + edi*4 + 0x138]
  ecx=(uint32_t)(R32((uint32_t)(esp+edi*4u+0x138u)));
  // 0x61a880: mov edx, dword ptr [esp + edi*4 + 0x38]
  edx=(uint32_t)(R32((uint32_t)(esp+edi*4u+0x38u)));
  // 0x61a884: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x61a887: add ecx, 2
  { uint32_t a=ecx, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x61a88a: mov ebp, ecx
  ebp=(uint32_t)(ecx);
  // 0x61a88c: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x61a88d: cmp ebp, eax
  { uint32_t a=ebp, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x61a88f: mov dword ptr [esp + edi*4 + 0x38], edx
  W32((uint32_t)(esp+edi*4u+0x38u),edx);
  // 0x61a893: mov dword ptr [esp + edi*4 + 0x138], ecx
  W32((uint32_t)(esp+edi*4u+0x138u),ecx);
  // 0x61a89a: jl 0x61a8d9
  if (((int32_t)fa<(int32_t)fb)) goto L_0061a8d9;
  // 0x61a89c: mov esi, dword ptr [esp + edi*4 + 0xb8]
  esi=(uint32_t)(R32((uint32_t)(esp+edi*4u+0xb8u)));
  // 0x61a8a3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x61a8a4: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x61a8a6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x61a8a7: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x61a8a9: call dword ptr [eax + 0x20]
  { uint32_t t=R32((uint32_t)(eax+0x20u)); esp-=4; W32(esp,0x61a8acu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x61a8ac: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x61a8b0: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x61a8b2: sub edx, ebp
  { uint32_t a=edx, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x61a8b4: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x61a8b5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x61a8b6: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x61a8b8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x61a8b9: call dword ptr [ecx + 0x18]
  { uint32_t t=R32((uint32_t)(ecx+0x18u)); esp-=4; W32(esp,0x61a8bcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x61a8bc: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x61a8be: mov esi, dword ptr [esp + 0x4c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x61a8c2: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x61a8c5: mov dword ptr [esp + edi*4 + 0x1b8], eax
  W32((uint32_t)(esp+edi*4u+0x1b8u),eax);
  // 0x61a8cc: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x61a8ce: mov dword ptr [esp + edi*4 + 0x38], eax
  W32((uint32_t)(esp+edi*4u+0x38u),eax);
  // 0x61a8d2: mov dword ptr [esp + edi*4 + 0x138], eax
  W32((uint32_t)(esp+edi*4u+0x138u),eax);
L_0061a8d9:;
  // 0x61a8d9: mov eax, dword ptr [esp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x61a8dd: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x61a8de: add ebx, 8
  { uint32_t a=ebx, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x61a8e1: cmp edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x61a8e3: jb 0x61a879
  if ((fa<fb)) goto L_0061a879;
  // 0x61a8e5: mov ebp, eax
  ebp=(uint32_t)(eax);
L_0061a8e7:;
  // 0x61a8e7: mov edi, dword ptr [esp + 0x18]
  edi=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x61a8eb: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x61a8ef: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x61a8f3: add edi, 2
  { uint32_t a=edi, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x61a8f6: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x61a8f7: cmp edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x61a8f9: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x61a8fd: mov dword ptr [esp + 0x18], edi
  W32((uint32_t)(esp+0x18u),edi);
  // 0x61a901: jl 0x61a938
  if (((int32_t)fa<(int32_t)fb)) goto L_0061a938;
  // 0x61a903: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x61a905: lea edx, [esp + 0x20]
  edx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x61a909: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x61a90a: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x61a90c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x61a90d: call dword ptr [ecx + 0x20]
  { uint32_t t=R32((uint32_t)(ecx+0x20u)); esp-=4; W32(esp,0x61a910u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x61a910: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x61a914: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x61a916: lea ecx, [esp + 0x2c]
  ecx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x61a91a: sub edx, edi
  { uint32_t a=edx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x61a91c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x61a91d: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x61a91f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x61a920: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x61a921: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x61a922: call dword ptr [eax + 0x18]
  { uint32_t t=R32((uint32_t)(eax+0x18u)); esp-=4; W32(esp,0x61a925u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x61a925: mov eax, dword ptr [esp + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x61a929: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x61a92c: mov dword ptr [esp + 0x34], eax
  W32((uint32_t)(esp+0x34u),eax);
  // 0x61a930: mov dword ptr [esp + 0x14], edi
  W32((uint32_t)(esp+0x14u),edi);
  // 0x61a934: mov dword ptr [esp + 0x18], edi
  W32((uint32_t)(esp+0x18u),edi);
L_0061a938:;
  // 0x61a938: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x61a93c: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x61a93d: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x61a941: jne 0x61a7d6
  if (!zf) goto L_0061a7d6;
L_0061a947:;
  // 0x61a947: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x61a949: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x61a94b: jbe 0x61a96f
  if ((fr==0)) goto L_0061a96f;
  // 0x61a94d: lea ebx, [esp + 0x238]
  ebx=(uint32_t)((uint32_t)(esp+0x238u));
L_0061a954:;
  // 0x61a954: mov eax, dword ptr [esp + edi*4 + 0xb8]
  eax=(uint32_t)(R32((uint32_t)(esp+edi*4u+0xb8u)));
  // 0x61a95b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x61a95c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x61a95e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x61a95f: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x61a961: call dword ptr [ecx + 0x20]
  { uint32_t t=R32((uint32_t)(ecx+0x20u)); esp-=4; W32(esp,0x61a964u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x61a964: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x61a967: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x61a968: add ebx, 8
  { uint32_t a=ebx, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x61a96b: cmp edi, ebp
  { uint32_t a=edi, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x61a96d: jb 0x61a954
  if ((fa<fb)) goto L_0061a954;
L_0061a96f:;
  // 0x61a96f: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x61a971: lea eax, [esp + 0x20]
  eax=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x61a975: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x61a976: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x61a978: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x61a979: call dword ptr [edx + 0x20]
  { uint32_t t=R32((uint32_t)(edx+0x20u)); esp-=4; W32(esp,0x61a97cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x61a97c: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0061a97f:;
  // 0x61a97f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x61a980: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x61a981: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x61a982: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x61a983: add esp, 0x328
  { uint32_t a=esp, b=0x328u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x61a989: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0061a9b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x61a9b0: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x61a9b4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x61a9b5: mov ecx, 0x20
  ecx=(uint32_t)(0x20u);
  // 0x61a9ba: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x61a9bc: lea edi, [edx + 0xc]
  edi=(uint32_t)((uint32_t)(edx+0xcu));
  // 0x61a9bf: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x61a9c1: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x61a9c4: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x61a9c5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0061a9d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x61a9d0: call 0x61a3f0
  esp-=4; W32(esp,0x61a9d5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061a3f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x61a9d5: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x61a9d9: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x61a9dd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x61a9de: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x61a9df: call 0x61a9f0
  esp-=4; W32(esp,0x61a9e4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061a9f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x61a9e4: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x61a9e7: jmp 0x61a400
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061a400(c); return;
}

void F_0061a9f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x61a9f0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x61a9f4: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x61a9f8: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x61a9fb: mov dword ptr [eax + ecx*4 + 0xc], edx
  W32((uint32_t)(eax+ecx*4u+0xcu),edx);
  // 0x61a9ff: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x61aa02: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x61aa03: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x61aa06: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0061aa90(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x61aa90: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x61aa94: mov dword ptr [eax + 0x8c], 0
  W32((uint32_t)(eax+0x8cu),0x0u);
  // 0x61aa9e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0061aaa0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x61aaa0: call 0x61a3f0
  esp-=4; W32(esp,0x61aaa5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061a3f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x61aaa5: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x61aaa9: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x61aaad: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x61aaae: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x61aaaf: call 0x61aac0
  esp-=4; W32(esp,0x61aab4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061aac0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x61aab4: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x61aab7: jmp 0x61a400
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061a400(c); return;
}

void F_0061aac0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x61aac0: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x61aac4: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x61aac8: mov dword ptr [ecx + 0x8c], eax
  W32((uint32_t)(ecx+0x8cu),eax);
  // 0x61aace: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0061aad0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x61aad0: call 0x61a3f0
  esp-=4; W32(esp,0x61aad5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061a3f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x61aad5: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x61aad9: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x61aadd: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x61aae1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x61aae2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x61aae3: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x61aae4: call 0x61ab00
  esp-=4; W32(esp,0x61aae9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061ab00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x61aae9: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x61aaec: jmp 0x61a400
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061a400(c); return;
}

void F_0061ab00(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x61ab00: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x61ab04: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x61ab05: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x61ab09: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x61ab0a: mov edi, dword ptr [esp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x61ab0e: fstp dword ptr [esi + edi*4 + 0x90]
  W32((uint32_t)(esi+edi*4u+0x90u), rt_u32f((float)y1)); (void)0;
  // 0x61ab15: fld qword ptr [0x694c10]
  y1=(rt_f64(R64((uint32_t)(0x694c10u))));
  // 0x61ab1b: fld dword ptr [esp + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x61ab1f: fmul qword ptr [0x694b28]
  { double v=rt_f64(R64((uint32_t)(0x694b28u))); y2=y2*v; }
  // 0x61ab25: call 0x663650
  esp-=4; W32(esp,0x61ab2au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00663650(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x61ab2a: fstp dword ptr [esi + edi*4 + 0x110]
  W32((uint32_t)(esi+edi*4u+0x110u), rt_u32f((float)y1)); (void)0;
  // 0x61ab31: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x61ab32: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x61ab33: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0061aba0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x61aba0: call 0x61ab80
  esp-=4; W32(esp,0x61aba5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061ab80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x61aba5: mov eax, dword ptr [0x70e83cc]
  eax=(uint32_t)(R32((uint32_t)(0x70e83ccu)));
  // 0x61abaa: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x61abac: jne 0x61abbe
  if ((fr!=0)) goto L_0061abbe;
  // 0x61abae: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x61abaf: mov ecx, 0x195c
  ecx=(uint32_t)(0x195cu);
  // 0x61abb4: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x61abb6: mov edi, 0x71672a0
  edi=(uint32_t)(0x71672a0u);
  // 0x61abbb: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x61abbd: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_0061abbe:;
  // 0x61abbe: inc dword ptr [0x70e83cc]
  { uint32_t r=(R32((uint32_t)(0x70e83ccu))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x70e83ccu),r); }
  // 0x61abc4: jmp 0x61ab90
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061ab90(c); return;
}

void F_0061abd0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x61abd0: call 0x61ab80
  esp-=4; W32(esp,0x61abd5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061ab80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x61abd5: mov eax, dword ptr [0x70e83cc]
  eax=(uint32_t)(R32((uint32_t)(0x70e83ccu)));
  // 0x61abda: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x61abdb: mov dword ptr [0x70e83cc], eax
  W32((uint32_t)(0x70e83ccu),eax);
  // 0x61abe0: jne 0x61abf2
  if (!zf) goto L_0061abf2;
  // 0x61abe2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x61abe3: mov ecx, 0x195c
  ecx=(uint32_t)(0x195cu);
  // 0x61abe8: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x61abea: mov edi, 0x71672a0
  edi=(uint32_t)(0x71672a0u);
  // 0x61abef: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x61abf1: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_0061abf2:;
  // 0x61abf2: jmp 0x61ab90
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061ab90(c); return;
}

void F_0061ac00(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x61ac00: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x61ac01: call 0x61ab80
  esp-=4; W32(esp,0x61ac06u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061ab80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x61ac06: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x61ac0a: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x61ac0e: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x61ac12: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x61ac13: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x61ac14: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x61ac15: call 0x61ac30
  esp-=4; W32(esp,0x61ac1au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061ac30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x61ac1a: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x61ac1d: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x61ac1f: call 0x61ab90
  esp-=4; W32(esp,0x61ac24u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061ab90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x61ac24: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x61ac26: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x61ac27: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0061ac30(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x61ac30: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x61ac32: mov ecx, 0x71672a0
  ecx=(uint32_t)(0x71672a0u);
L_0061ac37:;
  // 0x61ac37: cmp byte ptr [ecx], 0
  { uint32_t a=R8((uint32_t)(ecx)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x61ac3a: je 0x61ac4b
  if ((fa==fb)) goto L_0061ac4b;
  // 0x61ac3c: add ecx, 0x195c
  { uint32_t a=ecx, b=0x195cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x61ac42: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x61ac43: cmp ecx, 0x716d810
  { uint32_t a=ecx, b=0x716d810u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x61ac49: jl 0x61ac37
  if (((int32_t)fa<(int32_t)fb)) goto L_0061ac37;
L_0061ac4b:;
  // 0x61ac4b: cmp eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x61ac4e: jne 0x61ac53
  if ((fa!=fb)) goto L_0061ac53;
  // 0x61ac50: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x61ac52: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0061ac53:;
  // 0x61ac53: lea ecx, [eax + eax*2]
  ecx=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x61ac56: lea ecx, [ecx + ecx*4]
  ecx=(uint32_t)((uint32_t)(ecx+ecx*4u));
  // 0x61ac59: lea ecx, [ecx + ecx*8]
  ecx=(uint32_t)((uint32_t)(ecx+ecx*8u));
  // 0x61ac5c: lea eax, [eax + ecx*4]
  eax=(uint32_t)((uint32_t)(eax+ecx*4u));
  // 0x61ac5f: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x61ac63: lea edx, [eax + eax*2]
  edx=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x61ac66: lea eax, [edx*4 + 0x71672a0]
  eax=(uint32_t)((uint32_t)(edx*4u+0x71672a0u));
  // 0x61ac6d: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x61ac71: mov dword ptr [eax + 0x1c], ecx
  W32((uint32_t)(eax+0x1cu),ecx);
  // 0x61ac74: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x61ac76: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x61ac78: mov byte ptr [eax + 1], 0
  W8((uint32_t)(eax+0x1u),0x0u);
  // 0x61ac7c: jle 0x61ac98
  if (((fr==0||((fr>>31)&1u)))) goto L_0061ac98;
  // 0x61ac7e: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x61ac7f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x61ac80: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x61ac81: mov edi, dword ptr [esp + 0x18]
  edi=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x61ac85: lea esi, [eax + 0x20]
  esi=(uint32_t)((uint32_t)(eax+0x20u));
L_0061ac88:;
  // 0x61ac88: mov ebp, dword ptr [edi + ecx*4]
  ebp=(uint32_t)(R32((uint32_t)(edi+ecx*4u)));
  // 0x61ac8b: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x61ac8c: mov dword ptr [esi], ebp
  W32((uint32_t)(esi),ebp);
  // 0x61ac8e: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x61ac91: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x61ac93: jl 0x61ac88
  if (((int32_t)fa<(int32_t)fb)) goto L_0061ac88;
  // 0x61ac95: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x61ac96: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x61ac97: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
L_0061ac98:;
  // 0x61ac98: mov byte ptr [eax + 2], dl
  W8((uint32_t)(eax+0x2u),(edx&0xffu));
  // 0x61ac9b: mov byte ptr [eax + 3], 0
  W8((uint32_t)(eax+0x3u),0x0u);
  // 0x61ac9f: mov byte ptr [eax + 4], 0
  W8((uint32_t)(eax+0x4u),0x0u);
  // 0x61aca3: mov byte ptr [eax], 1
  W8((uint32_t)(eax),0x1u);
  // 0x61aca6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0061acb0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x61acb0: call 0x61ab80
  esp-=4; W32(esp,0x61acb5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061ab80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x61acb5: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x61acb9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x61acbb: je 0x61acc3
  if ((fr==0)) goto L_0061acc3;
  // 0x61acbd: mov dword ptr [eax], 0
  W32((uint32_t)(eax),0x0u);
L_0061acc3:;
  // 0x61acc3: jmp 0x61ab90
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061ab90(c); return;
}

void F_0061acd0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x61acd0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x61acd4: movsx eax, byte ptr [eax + 1]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(eax+0x1u)));
  // 0x61acd8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0061ace0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x61ace0: call 0x61ab80
  esp-=4; W32(esp,0x61ace5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061ab80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x61ace5: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x61ace9: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x61aceb: mov dword ptr [eax + 0x10], ecx
  W32((uint32_t)(eax+0x10u),ecx);
  // 0x61acee: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x61acf1: mov dword ptr [eax + 0xc], ecx
  W32((uint32_t)(eax+0xcu),ecx);
  // 0x61acf4: mov byte ptr [eax + 1], 1
  W8((uint32_t)(eax+0x1u),0x1u);
  // 0x61acf8: jmp 0x61ab90
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061ab90(c); return;
}

void F_0061ad00(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x61ad00: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x61ad04: mov byte ptr [eax + 1], 0
  W8((uint32_t)(eax+0x1u),0x0u);
  // 0x61ad08: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0061ad10(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x61ad10: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x61ad14: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x61ad18: mov dword ptr [ecx + 0x1c], eax
  W32((uint32_t)(ecx+0x1cu),eax);
  // 0x61ad1b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0061ad30(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x61ad30: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x61ad34: mov al, byte ptr [esp + 8]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x8u)))&0xffu);
  // 0x61ad38: mov byte ptr [ecx + 3], al
  W8((uint32_t)(ecx+0x3u),(eax&0xffu));
  // 0x61ad3b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0061ad40(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x61ad40: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x61ad44: mov al, byte ptr [esp + 8]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x8u)))&0xffu);
  // 0x61ad48: mov byte ptr [ecx + 4], al
  W8((uint32_t)(ecx+0x4u),(eax&0xffu));
  // 0x61ad4b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0061ad50(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x61ad50: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x61ad54: movsx eax, byte ptr [eax + 0xac]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(eax+0xacu)));
  // 0x61ad5b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0061ada0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x61ada0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x61ada4: mov eax, dword ptr [eax + 0x2b0]
  eax=(uint32_t)(R32((uint32_t)(eax+0x2b0u)));
  // 0x61adaa: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0061adf0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x61adf0: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x61adf4: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x61adf8: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x61adfc: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x61adfe: je 0x61ae10
  if ((fr==0)) goto L_0061ae10;
  // 0x61ae00: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x61ae01: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x61ae03: shl esi, 4
  { uint32_t n=0x4u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x61ae06: mov esi, dword ptr [esi + edx + 0x2b4]
  esi=(uint32_t)(R32((uint32_t)(esi+edx+0x2b4u)));
  // 0x61ae0d: mov dword ptr [ecx], esi
  W32((uint32_t)(ecx),esi);
  // 0x61ae0f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_0061ae10:;
  // 0x61ae10: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x61ae14: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x61ae16: je 0x61ae24
  if ((fr==0)) goto L_0061ae24;
  // 0x61ae18: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x61ae1b: mov eax, dword ptr [eax + edx + 0x2b8]
  eax=(uint32_t)(R32((uint32_t)(eax+edx+0x2b8u)));
  // 0x61ae22: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
L_0061ae24:;
  // 0x61ae24: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0061aed0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x61aed0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x61aed4: mov eax, dword ptr [eax + 0x1958]
  eax=(uint32_t)(R32((uint32_t)(eax+0x1958u)));
  // 0x61aeda: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0061aee0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x61aee0: call 0x61ab80
  esp-=4; W32(esp,0x61aee5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061ab80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x61aee5: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x61aee9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x61aeea: call 0x61af00
  esp-=4; W32(esp,0x61aeefu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061af00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x61aeef: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x61aef2: jmp 0x61ab90
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061ab90(c); return;
}

void F_0061af00(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x61af00: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x61af01: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x61af05: cmp byte ptr [esi], 1
  { uint32_t a=R8((uint32_t)(esi)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x61af08: jne 0x61af57
  if ((fa!=fb)) goto L_0061af57;
  // 0x61af0a: mov al, byte ptr [esi + 1]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x1u)))&0xffu);
  // 0x61af0d: cmp al, 1
  { uint32_t a=(eax&0xffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x61af0f: jne 0x61af1c
  if ((fa!=fb)) goto L_0061af1c;
  // 0x61af11: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x61af12: call 0x61af60
  esp-=4; W32(esp,0x61af17u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061af60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x61af17: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x61af1a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x61af1b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0061af1c:;
  // 0x61af1c: cmp al, 2
  { uint32_t a=(eax&0xffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x61af1e: jne 0x61af57
  if ((fa!=fb)) goto L_0061af57;
  // 0x61af20: mov al, byte ptr [esi + 3]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x3u)))&0xffu);
  // 0x61af23: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x61af25: jne 0x61af57
  if ((fr!=0)) goto L_0061af57;
  // 0x61af27: mov eax, dword ptr [esi + 0x1958]
  eax=(uint32_t)(R32((uint32_t)(esi+0x1958u)));
  // 0x61af2d: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x61af30: je 0x61af40
  if ((fa==fb)) goto L_0061af40;
  // 0x61af32: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x61af33: jne 0x61af57
  if (!zf) goto L_0061af57;
  // 0x61af35: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x61af36: call 0x61b690
  esp-=4; W32(esp,0x61af3bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061b690(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x61af3b: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x61af3e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x61af3f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0061af40:;
  // 0x61af40: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x61af41: call 0x61b2e0
  esp-=4; W32(esp,0x61af46u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061b2e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x61af46: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x61af49: cmp eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x61af4c: jne 0x61af57
  if ((fa!=fb)) goto L_0061af57;
  // 0x61af4e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x61af4f: call 0x61b2e0
  esp-=4; W32(esp,0x61af54u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061b2e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x61af54: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0061af57:;
  // 0x61af57: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x61af58: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0061af60(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x61af60: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x61af63: lea ecx, [esp]
  ecx=(uint32_t)((uint32_t)(esp));
  // 0x61af67: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x61af68: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x61af69: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x61af6a: mov edi, dword ptr [esp + 0x20]
  edi=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x61af6e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x61af6f: push 0x1800
  { uint32_t v=0x1800u; esp-=4; W32(esp,v); }
  // 0x61af74: mov esi, dword ptr [edi + 0x1c]
  esi=(uint32_t)(R32((uint32_t)(edi+0x1cu)));
  // 0x61af77: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x61af79: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x61af7a: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x61af7c: call dword ptr [eax + 0x18]
  { uint32_t t=R32((uint32_t)(eax+0x18u)); esp-=4; W32(esp,0x61af7fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x61af7f: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x61af83: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x61af87: lea edx, [edi + 0xa0]
  edx=(uint32_t)((uint32_t)(edi+0xa0u));
  // 0x61af8d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x61af8e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x61af8f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x61af90: call 0x61b040
  esp-=4; W32(esp,0x61af95u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061b040(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x61af95: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x61af97: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x61af9a: cmp ebx, -1
  { uint32_t a=ebx, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x61af9d: jne 0x61afb6
  if ((fa!=fb)) goto L_0061afb6;
  // 0x61af9f: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x61afa1: lea eax, [esp + 0xc]
  eax=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x61afa5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x61afa6: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x61afa8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x61afa9: call dword ptr [edx + 0x1c]
  { uint32_t t=R32((uint32_t)(edx+0x1cu)); esp-=4; W32(esp,0x61afacu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x61afac: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x61afaf: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x61afb0: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x61afb1: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x61afb2: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x61afb5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0061afb6:;
  // 0x61afb6: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x61afb8: jne 0x61afc6
  if ((fr!=0)) goto L_0061afc6;
  // 0x61afba: mov dword ptr [edi + 0x1958], 1
  W32((uint32_t)(edi+0x1958u),0x1u);
  // 0x61afc4: jmp 0x61affb
  goto L_0061affb;
L_0061afc6:;
  // 0x61afc6: cmp ebx, dword ptr [esp + 0x10]
  { uint32_t a=ebx, b=R32((uint32_t)(esp+0x10u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x61afca: je 0x61aff1
  if ((fa==fb)) goto L_0061aff1;
  // 0x61afcc: push 0x7238e4
  { uint32_t v=0x7238e4u; esp-=4; W32(esp,v); }
  // 0x61afd1: call 0x61bed0
  esp-=4; W32(esp,0x61afd6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061bed0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x61afd6: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x61afd8: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x61afdc: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x61afdd: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x61afdf: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x61afe0: call dword ptr [ecx + 0x1c]
  { uint32_t t=R32((uint32_t)(ecx+0x1cu)); esp-=4; W32(esp,0x61afe3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x61afe3: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x61afe6: mov byte ptr [edi + 1], 4
  W8((uint32_t)(edi+0x1u),0x4u);
  // 0x61afea: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x61afeb: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x61afec: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x61afed: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x61aff0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0061aff1:;
  // 0x61aff1: mov dword ptr [edi + 0x1958], 0
  W32((uint32_t)(edi+0x1958u),0x0u);
L_0061affb:;
  // 0x61affb: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x61afff: lea ecx, [esp + 0xc]
  ecx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x61b003: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x61b004: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x61b005: lea edx, [esp + 0x14]
  edx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x61b009: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x61b00a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x61b00b: call 0x619700
  esp-=4; W32(esp,0x61b010u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00619700(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x61b010: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x61b012: lea ecx, [esp + 0x1c]
  ecx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x61b016: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x61b017: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x61b019: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x61b01a: call dword ptr [eax + 0x20]
  { uint32_t t=R32((uint32_t)(eax+0x20u)); esp-=4; W32(esp,0x61b01du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x61b01d: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x61b01f: lea eax, [esp + 0x30]
  eax=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x61b023: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x61b024: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x61b026: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x61b027: call dword ptr [edx + 0x1c]
  { uint32_t t=R32((uint32_t)(edx+0x1cu)); esp-=4; W32(esp,0x61b02au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x61b02a: mov eax, dword ptr [edi + 8]
  eax=(uint32_t)(R32((uint32_t)(edi+0x8u)));
  // 0x61b02d: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x61b030: add eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x61b032: mov byte ptr [edi + 1], 2
  W8((uint32_t)(edi+0x1u),0x2u);
  // 0x61b036: mov dword ptr [edi + 8], eax
  W32((uint32_t)(edi+0x8u),eax);
  // 0x61b039: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x61b03a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x61b03b: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x61b03c: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x61b03f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0061b040(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x61b040: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x61b041: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x61b042: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x61b043: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x61b044: mov edi, 0x69a868
  edi=(uint32_t)(0x69a868u);
  // 0x61b049: or ecx, 0xffffffff
  { uint32_t r=ecx|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x61b04c: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x61b04e: repne scasb al, byte ptr es:[edi]
  { int32_t st=c->df?-1:1; while (ecx) { uint32_t a=(eax&0xffu), b=R8(edi); edi+=st; ecx--; uint64_t t=(uint64_t)a-b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); if (zf) break; } }
  // 0x61b050: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x61b054: not ecx
  ecx=(uint32_t)(~ecx);
  // 0x61b056: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x61b057: cmp eax, 0x1800
  { uint32_t a=eax, b=0x1800u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x61b05c: mov ebp, ecx
  ebp=(uint32_t)(ecx);
  // 0x61b05e: jge 0x61b068
  if (((int32_t)fa>=(int32_t)fb)) goto L_0061b068;
  // 0x61b060: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x61b061: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x61b062: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x61b063: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x61b066: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x61b067: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0061b068:;
  // 0x61b068: mov esi, dword ptr [esp + 0x14]
  esi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x61b06c: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x61b06e: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x61b070: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x61b072: mov ah, byte ptr [esi]
  eax=(eax&0xffff00ffu)|(((uint32_t)(R8((uint32_t)(esi)))&0xffu)<<8);
  // 0x61b074: mov cl, byte ptr [esi + 2]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x2u)))&0xffu);
  // 0x61b077: mov al, byte ptr [esi + 1]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x1u)))&0xffu);
  // 0x61b07a: mov dl, byte ptr [esi + 3]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x3u)))&0xffu);
  // 0x61b07d: shl eax, 8
  { uint32_t n=0x8u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x61b080: or eax, ecx
  { uint32_t r=eax|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x61b082: shl eax, 8
  { uint32_t n=0x8u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x61b085: or eax, edx
  { uint32_t r=eax|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x61b087: cmp eax, 0x41495846
  { uint32_t a=eax, b=0x41495846u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x61b08c: je 0x61b0a2
  if ((fa==fb)) goto L_0061b0a2;
  // 0x61b08e: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x61b092: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x61b093: call 0x61b290
  esp-=4; W32(esp,0x61b098u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0061b290(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x61b098: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x61b09b: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x61b09d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x61b09e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x61b09f: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x61b0a0: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x61b0a1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0061b0a2:;
  // 0x61b0a2: lea eax, [esi + 4]
  eax=(uint32_t)((uint32_t)(esi+0x4u));
  // 0x61b0a5: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x61b0a7: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x61b0a9: mov edi, 0x69a868
  edi=(uint32_t)(0x69a868u);
  // 0x61b0ae: mov dh, byte ptr [eax]
  edx=(edx&0xffff00ffu)|(((uint32_t)(R8((uint32_t)(eax)))&0xffu)<<8);
  // 0x61b0b0: mov cl, byte ptr [eax + 2]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x2u)))&0xffu);
  // 0x61b0b3: mov dl, byte ptr [eax + 1]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x1u)))&0xffu);
  // 0x61b0b6: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x61b0b9: shl edx, 8
  { uint32_t n=0x8u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x61b0bc: or edx, ecx
  { uint32_t r=edx|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x61b0be: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x61b0c0: mov cl, byte ptr [eax - 1]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0xffffffffu)))&0xffu);
  // 0x61b0c3: shl edx, 8
  { uint32_t n=0x8u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x61b0c6: or edx, ecx
  { uint32_t r=edx|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x61b0c8: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x61b0ca: mov ebx, edx
  ebx=(uint32_t)(edx);
  // 0x61b0cc: sub ebx, ebp
  { uint32_t a=ebx, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x61b0ce: lea esi, [ebx + esi + 8]
  esi=(uint32_t)((uint32_t)(ebx+esi+0x8u));
  // 0x61b0d2: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x61b0d4: repe cmpsb byte ptr [esi], byte ptr es:[edi]
  { int32_t st=c->df?-1:1; while (ecx) { uint32_t a=R8(esi), b=R8(edi); esi+=st; edi+=st; ecx--; uint64_t t=(uint64_t)a-b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); if (!zf) break; } }
  // 0x61b0d6: je 0x61b0e0
  if (zf) goto L_0061b0e0;
  // 0x61b0d8: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x61b0d9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x61b0da: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x61b0db: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x61b0de: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x61b0df: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0061b0e0:;
  // 0x61b0e0: mov cl, byte ptr [eax]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x61b0e2: mov esi, dword ptr [esp + 0x1c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x61b0e6: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x61b0e7: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x61b0e9: mov byte ptr [esi], cl
  W8((uint32_t)(esi),(ecx&0xffu));
  // 0x61b0eb: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x61b0ed: mov cl, byte ptr [eax]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x61b0ef: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x61b0f0: mov byte ptr [esi + 1], cl
  W8((uint32_t)(esi+0x1u),(ecx&0xffu));
  // 0x61b0f3: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x61b0f5: mov ch, byte ptr [eax]
  ecx=(ecx&0xffff00ffu)|(((uint32_t)(R8((uint32_t)(eax)))&0xffu)<<8);
  // 0x61b0f7: mov bl, byte ptr [eax + 1]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x1u)))&0xffu);
  // 0x61b0fa: or ecx, ebx
  { uint32_t r=ecx|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x61b0fc: add eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x61b0ff: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
  // 0x61b103: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x61b105: fild dword ptr [esp + 0x1c]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x1cu)));
  // 0x61b109: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x61b10b: add eax, 0xc
  { uint32_t a=eax, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x61b10e: add eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x61b111: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x61b114: mov ch, byte ptr [eax - 0x14]
  ecx=(ecx&0xffff00ffu)|(((uint32_t)(R8((uint32_t)(eax+0xffffffecu)))&0xffu)<<8);
  // 0x61b117: mov bl, byte ptr [eax - 0x12]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0xffffffeeu)))&0xffu);
  // 0x61b11a: mov cl, byte ptr [eax - 0x13]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0xffffffedu)))&0xffu);
  // 0x61b11d: shl ecx, 8
  { uint32_t n=0x8u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x61b120: or ecx, ebx
  { uint32_t r=ecx|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x61b122: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x61b124: mov bl, byte ptr [eax - 0x11]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0xffffffefu)))&0xffu);
  // 0x61b127: shl ecx, 8
  { uint32_t n=0x8u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x61b12a: or ecx, ebx
  { uint32_t r=ecx|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x61b12c: mov dword ptr [esi + 4], ecx
  W32((uint32_t)(esi+0x4u),ecx);
  // 0x61b12f: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x61b131: mov ch, byte ptr [eax - 8]
  ecx=(ecx&0xffff00ffu)|(((uint32_t)(R8((uint32_t)(eax+0xfffffff8u)))&0xffu)<<8);
  // 0x61b134: mov cl, byte ptr [eax - 7]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0xfffffff9u)))&0xffu);
  // 0x61b137: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x61b139: mov dword ptr [esi + 0x210], ecx
  W32((uint32_t)(esi+0x210u),ecx);
  // 0x61b13f: jle 0x61b1e4
  if (((fr==0||((fr>>31)&1u)))) goto L_0061b1e4;
  // 0x61b145: lea edi, [esi + 0x218]
  edi=(uint32_t)((uint32_t)(esi+0x218u));
L_0061b14b:;
  // 0x61b14b: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x61b14d: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x61b14f: mov ch, byte ptr [eax]
  ecx=(ecx&0xffff00ffu)|(((uint32_t)(R8((uint32_t)(eax)))&0xffu)<<8);
  // 0x61b151: mov bl, byte ptr [eax + 2]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x2u)))&0xffu);
  // 0x61b154: mov cl, byte ptr [eax + 1]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x1u)))&0xffu);
  // 0x61b157: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x61b15a: shl ecx, 8
  { uint32_t n=0x8u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x61b15d: or ecx, ebx
  { uint32_t r=ecx|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x61b15f: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x61b161: mov bl, byte ptr [eax - 1]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0xffffffffu)))&0xffu);
  // 0x61b164: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x61b167: shl ecx, 8
  { uint32_t n=0x8u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x61b16a: or ecx, ebx
  { uint32_t r=ecx|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x61b16c: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x61b16e: mov dword ptr [edi - 4], ecx
  W32((uint32_t)(edi+0xfffffffcu),ecx);
  // 0x61b171: mov bl, byte ptr [eax - 2]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0xfffffffeu)))&0xffu);
  // 0x61b174: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x61b176: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x61b179: mov ch, byte ptr [eax - 4]
  ecx=(ecx&0xffff00ffu)|(((uint32_t)(R8((uint32_t)(eax+0xfffffffcu)))&0xffu)<<8);
  // 0x61b17c: mov cl, byte ptr [eax - 3]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0xfffffffdu)))&0xffu);
  // 0x61b17f: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x61b182: shl ecx, 8
  { uint32_t n=0x8u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x61b185: or ecx, ebx
  { uint32_t r=ecx|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x61b187: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x61b189: mov bl, byte ptr [eax - 5]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0xfffffffbu)))&0xffu);
  // 0x61b18c: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x61b18f: shl ecx, 8
  { uint32_t n=0x8u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x61b192: or ecx, ebx
  { uint32_t r=ecx|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x61b194: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x61b196: mov dword ptr [edi - 0x10], ecx
  W32((uint32_t)(edi+0xfffffff0u),ecx);
  // 0x61b199: mov bl, byte ptr [eax - 6]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0xfffffffau)))&0xffu);
  // 0x61b19c: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x61b19e: mov ch, byte ptr [eax - 8]
  ecx=(ecx&0xffff00ffu)|(((uint32_t)(R8((uint32_t)(eax+0xfffffff8u)))&0xffu)<<8);
  // 0x61b1a1: mov cl, byte ptr [eax - 7]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0xfffffff9u)))&0xffu);
  // 0x61b1a4: shl ecx, 8
  { uint32_t n=0x8u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x61b1a7: or ecx, ebx
  { uint32_t r=ecx|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x61b1a9: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x61b1ab: mov bl, byte ptr [eax - 5]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0xfffffffbu)))&0xffu);
  // 0x61b1ae: shl ecx, 8
  { uint32_t n=0x8u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x61b1b1: or ecx, ebx
  { uint32_t r=ecx|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x61b1b3: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x61b1b5: mov dword ptr [edi - 0xc], ecx
  W32((uint32_t)(edi+0xfffffff4u),ecx);
  // 0x61b1b8: mov bl, byte ptr [eax - 2]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0xfffffffeu)))&0xffu);
  // 0x61b1bb: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x61b1bd: mov ch, byte ptr [eax - 4]
  ecx=(ecx&0xffff00ffu)|(((uint32_t)(R8((uint32_t)(eax+0xfffffffcu)))&0xffu)<<8);
  // 0x61b1c0: mov cl, byte ptr [eax - 3]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0xfffffffdu)))&0xffu);
  // 0x61b1c3: shl ecx, 8
  { uint32_t n=0x8u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x61b1c6: or ecx, ebx
  { uint32_t r=ecx|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x61b1c8: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x61b1ca: mov bl, byte ptr [eax - 1]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0xffffffffu)))&0xffu);
  // 0x61b1cd: shl ecx, 8
  { uint32_t n=0x8u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x61b1d0: or ecx, ebx
  { uint32_t r=ecx|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x61b1d2: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x61b1d3: mov dword ptr [edi - 8], ecx
  W32((uint32_t)(edi+0xfffffff8u),ecx);
  // 0x61b1d6: mov ecx, dword ptr [esi + 0x210]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x210u)));
  // 0x61b1dc: cmp ebp, ecx
  { uint32_t a=ebp, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x61b1de: jl 0x61b14b
  if (((int32_t)fa<(int32_t)fb)) goto L_0061b14b;
L_0061b1e4:;
  // 0x61b1e4: movsx ecx, byte ptr [eax]
  ecx=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(eax)));
  // 0x61b1e7: add eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x61b1ea: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x61b1ec: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x61b1ee: mov dword ptr [esi + 0x1894], ecx
  W32((uint32_t)(esi+0x1894u),ecx);
  // 0x61b1f4: jle 0x61b242
  if (((fr==0||((fr>>31)&1u)))) goto L_0061b242;
  // 0x61b1f6: lea ecx, [esi + 0x189a]
  ecx=(uint32_t)((uint32_t)(esi+0x189au));
L_0061b1fc:;
  // 0x61b1fc: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x61b1fe: add ecx, 8
  { uint32_t a=ecx, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x61b201: mov bh, byte ptr [eax]
  ebx=(ebx&0xffff00ffu)|(((uint32_t)(R8((uint32_t)(eax)))&0xffu)<<8);
  // 0x61b203: mov bl, byte ptr [eax + 1]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x1u)))&0xffu);
  // 0x61b206: add eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x61b209: mov word ptr [ecx - 0xa], bx
  W16((uint32_t)(ecx+0xfffffff6u),(ebx&0xffffu));
  // 0x61b20d: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x61b20f: mov bh, byte ptr [eax]
  ebx=(ebx&0xffff00ffu)|(((uint32_t)(R8((uint32_t)(eax)))&0xffu)<<8);
  // 0x61b211: mov bl, byte ptr [eax + 1]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x1u)))&0xffu);
  // 0x61b214: add eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x61b217: mov word ptr [ecx - 8], bx
  W16((uint32_t)(ecx+0xfffffff8u),(ebx&0xffffu));
  // 0x61b21b: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x61b21d: mov bh, byte ptr [eax]
  ebx=(ebx&0xffff00ffu)|(((uint32_t)(R8((uint32_t)(eax)))&0xffu)<<8);
  // 0x61b21f: mov bl, byte ptr [eax + 1]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x1u)))&0xffu);
  // 0x61b222: add eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x61b225: mov word ptr [ecx - 6], bx
  W16((uint32_t)(ecx+0xfffffffau),(ebx&0xffffu));
  // 0x61b229: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x61b22b: mov bh, byte ptr [eax]
  ebx=(ebx&0xffff00ffu)|(((uint32_t)(R8((uint32_t)(eax)))&0xffu)<<8);
  // 0x61b22d: mov bl, byte ptr [eax + 1]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x1u)))&0xffu);
  // 0x61b230: add eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x61b233: mov word ptr [ecx - 4], bx
  W16((uint32_t)(ecx+0xfffffffcu),(ebx&0xffffu));
  // 0x61b237: mov ebx, dword ptr [esi + 0x1894]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x1894u)));
  // 0x61b23d: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x61b23e: cmp edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x61b240: jl 0x61b1fc
  if (((int32_t)fa<(int32_t)fb)) goto L_0061b1fc;
L_0061b242:;
  // 0x61b242: mov cl, byte ptr [eax]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x61b244: add eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x61b247: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x61b249: mov byte ptr [esi + 0xc], cl
  W8((uint32_t)(esi+0xcu),(ecx&0xffu));
  // 0x61b24c: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x61b24e: jle 0x61b288
  if (((fr==0||((fr>>7)&1u)))) goto L_0061b288;
  // 0x61b250: lea edi, [esi + 0x10]
  edi=(uint32_t)((uint32_t)(esi+0x10u));
L_0061b253:;
  // 0x61b253: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x61b255: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x61b257: mov ch, byte ptr [eax]
  ecx=(ecx&0xffff00ffu)|(((uint32_t)(R8((uint32_t)(eax)))&0xffu)<<8);
  // 0x61b259: mov bl, byte ptr [eax + 2]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x2u)))&0xffu);
  // 0x61b25c: mov cl, byte ptr [eax + 1]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x1u)))&0xffu);
  // 0x61b25f: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x61b262: shl ecx, 8
  { uint32_t n=0x8u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x61b265: or ecx, ebx
  { uint32_t r=ecx|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x61b267: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x61b269: mov bl, byte ptr [eax - 1]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0xffffffffu)))&0xffu);
  // 0x61b26c: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x61b26f: shl ecx, 8
  { uint32_t n=0x8u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x61b272: or ecx, ebx
  { uint32_t r=ecx|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x61b274: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x61b275: mov dword ptr [edi + 4], ecx
  W32((uint32_t)(edi+0x4u),ecx);
  // 0x61b278: mov cl, byte ptr [eax - 4]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0xfffffffcu)))&0xffu);
  // 0x61b27b: mov byte ptr [edi], cl
  W8((uint32_t)(edi),(ecx&0xffu));
  // 0x61b27d: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x61b280: movsx ecx, byte ptr [esi + 0xc]
  ecx=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(esi+0xcu)));
  // 0x61b284: cmp ebp, ecx
  { uint32_t a=ebp, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x61b286: jl 0x61b253
  if (((int32_t)fa<(int32_t)fb)) goto L_0061b253;
L_0061b288:;
  // 0x61b288: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x61b289: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x61b28a: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x61b28b: lea eax, [edx + 8]
  eax=(uint32_t)((uint32_t)(edx+0x8u));
  // 0x61b28e: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x61b28f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0061b290(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x61b290: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x61b294: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x61b295: mov ecx, 0x62e
  ecx=(uint32_t)(0x62eu);
  // 0x61b29a: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x61b29c: mov edi, edx
  edi=(uint32_t)(edx);
  // 0x61b29e: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x61b2a0: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x61b2a5: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x61b2a7: mov dword ptr [edx + 0x210], eax
  W32((uint32_t)(edx+0x210u),eax);
  // 0x61b2ad: mov dword ptr [edx + 0x1894], eax
  W32((uint32_t)(edx+0x1894u),eax);
  // 0x61b2b3: mov word ptr [edx + 0x1898], cx
  W16((uint32_t)(edx+0x1898u),(ecx&0xffffu));
  // 0x61b2ba: mov word ptr [edx + 0x189a], ax
  W16((uint32_t)(edx+0x189au),(eax&0xffffu));
  // 0x61b2c1: mov word ptr [edx + 0x189c], cx
  W16((uint32_t)(edx+0x189cu),(ecx&0xffffu));
  // 0x61b2c8: mov word ptr [edx + 0x189e], cx
  W16((uint32_t)(edx+0x189eu),(ecx&0xffffu));
  // 0x61b2cf: mov byte ptr [edx + 0xc], al
  W8((uint32_t)(edx+0xcu),(eax&0xffu));
  // 0x61b2d2: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x61b2d3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0061b2e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x61b2e0: sub esp, 0x38
  { uint32_t a=esp, b=0x38u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x61b2e3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x61b2e4: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x61b2e5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x61b2e6: mov esi, dword ptr [esp + 0x48]
  esi=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x61b2ea: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x61b2eb: mov ebx, 0xfffffffd
  ebx=(uint32_t)(0xfffffffdu);
  // 0x61b2f0: movsx eax, byte ptr [esi + 0xac]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(esi+0xacu)));
  // 0x61b2f7: mov ebp, dword ptr [esi + 0x1c]
  ebp=(uint32_t)(R32((uint32_t)(esi+0x1cu)));
  // 0x61b2fa: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x61b2fe: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x61b300: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
  // 0x61b308: jle 0x61b5c4
  if (((fr==0||((fr>>31)&1u)))) goto L_0061b5c4;
L_0061b30e:;
  // 0x61b30e: mov eax, dword ptr [ebp]
  eax=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x61b311: lea ecx, [esp + 0x20]
  ecx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x61b315: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x61b316: push 0x7fffffff
  { uint32_t v=0x7fffffffu; esp-=4; W32(esp,v); }
  // 0x61b31b: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x61b31d: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x61b31e: call dword ptr [eax + 0x18]
  { uint32_t t=R32((uint32_t)(eax+0x18u)); esp-=4; W32(esp,0x61b321u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x61b321: mov eax, dword ptr [esp + 0x34]
  eax=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x61b325: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x61b328: cmp eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x61b32b: jb 0x61b4c0
  if ((fa<fb)) goto L_0061b4c0;
  // 0x61b331: lea edx, [esp + 0x38]
  edx=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x61b335: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x61b336: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x61b337: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x61b33b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x61b33c: call 0x61b5d0
  esp-=4; W32(esp,0x61b341u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061b5d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x61b341: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x61b344: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x61b346: je 0x61b57c
  if ((fr==0)) goto L_0061b57c;
  // 0x61b34c: mov eax, dword ptr [esp + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x61b350: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x61b354: lea ecx, [eax + 8]
  ecx=(uint32_t)((uint32_t)(eax+0x8u));
  // 0x61b357: cmp edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x61b359: jl 0x61b4db
  if (((int32_t)fa<(int32_t)fb)) goto L_0061b4db;
  // 0x61b35f: cmp dword ptr [esp + 0x38], 0x41495845
  { uint32_t a=R32((uint32_t)(esp+0x38u)), b=0x41495845u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x61b367: je 0x61b4f6
  if ((fa==fb)) goto L_0061b4f6;
  // 0x61b36d: mov edi, dword ptr [esp + 0x40]
  edi=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x61b371: movsx edx, byte ptr [esi + 2]
  edx=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(esi+0x2u)));
  // 0x61b375: and edi, 0xff
  { uint32_t r=edi&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x61b37b: cmp edi, edx
  { uint32_t a=edi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x61b37d: mov dword ptr [esp + 0x10], edi
  W32((uint32_t)(esp+0x10u),edi);
  // 0x61b381: jge 0x61b553
  if (((int32_t)fa>=(int32_t)fb)) goto L_0061b553;
  // 0x61b387: mov eax, dword ptr [esi + edi*4 + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esi+edi*4u+0x20u)));
  // 0x61b38b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x61b38d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x61b38e: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x61b390: call dword ptr [ecx + 0x24]
  { uint32_t t=R32((uint32_t)(ecx+0x24u)); esp-=4; W32(esp,0x61b393u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x61b393: movsx edx, word ptr [esp + 0x4a]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esp+0x4au)));
  // 0x61b398: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x61b39b: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x61b39d: jl 0x61b57c
  if (((int32_t)fa<(int32_t)fb)) goto L_0061b57c;
  // 0x61b3a3: mov edx, dword ptr [esp + 0x3c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x61b3a7: mov ebx, dword ptr [esp + 0x44]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x61b3ab: lea eax, [esp + 0x28]
  eax=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x61b3af: lea ecx, [esp + 0x20]
  ecx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x61b3b3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x61b3b4: add edx, 8
  { uint32_t a=edx, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x61b3b7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x61b3b8: lea eax, [esp + 0x28]
  eax=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x61b3bc: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x61b3bd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x61b3be: mov dword ptr [esp + 0x28], ebx
  W32((uint32_t)(esp+0x28u),ebx);
  // 0x61b3c2: call 0x619700
  esp-=4; W32(esp,0x61b3c7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00619700(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x61b3c7: mov ecx, dword ptr [ebp]
  ecx=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x61b3ca: lea edx, [esp + 0x38]
  edx=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x61b3ce: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x61b3cf: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x61b3d1: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x61b3d2: call dword ptr [ecx + 0x1c]
  { uint32_t t=R32((uint32_t)(ecx+0x1cu)); esp-=4; W32(esp,0x61b3d5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x61b3d5: lea eax, [esp + 0x44]
  eax=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x61b3d9: lea ecx, [esp + 0x3c]
  ecx=(uint32_t)((uint32_t)(esp+0x3cu));
  // 0x61b3dd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x61b3de: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x61b3df: lea edx, [esp + 0x44]
  edx=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x61b3e3: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x61b3e5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x61b3e6: call 0x619700
  esp-=4; W32(esp,0x61b3ebu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00619700(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x61b3eb: mov eax, dword ptr [ebp]
  eax=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x61b3ee: lea ecx, [esp + 0x4c]
  ecx=(uint32_t)((uint32_t)(esp+0x4cu));
  // 0x61b3f2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x61b3f3: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x61b3f5: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x61b3f6: call dword ptr [eax + 0x20]
  { uint32_t t=R32((uint32_t)(eax+0x20u)); esp-=4; W32(esp,0x61b3f9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x61b3f9: movsx ecx, word ptr [esp + 0x7a]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esp+0x7au)));
  // 0x61b3fe: mov eax, dword ptr [esp + 0x64]
  eax=(uint32_t)(R32((uint32_t)(esp+0x64u)));
  // 0x61b402: add esp, 0x38
  { uint32_t a=esp, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x61b405: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x61b407: jl 0x61b597
  if (((int32_t)fa<(int32_t)fb)) goto L_0061b597;
  // 0x61b40d: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x61b40f: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x61b411: jle 0x61b47d
  if (((fr==0||((fr>>31)&1u)))) goto L_0061b47d;
  // 0x61b413: jmp 0x61b41d
  goto L_0061b41d;
L_0061b415:;
  // 0x61b415: mov eax, dword ptr [esp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x61b419: mov edi, dword ptr [esp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
L_0061b41d:;
  // 0x61b41d: mov ecx, dword ptr [esi + edi*4 + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esi+edi*4u+0x20u)));
  // 0x61b421: lea esi, [esp + 0x30]
  esi=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x61b425: sub eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x61b427: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x61b428: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x61b42a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x61b42b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x61b42d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x61b42e: call dword ptr [edx + 0x18]
  { uint32_t t=R32((uint32_t)(edx+0x18u)); esp-=4; W32(esp,0x61b431u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x61b431: mov ecx, dword ptr [esp + 0x44]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x61b435: mov eax, dword ptr [esp + 0x38]
  eax=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x61b439: mov edi, dword ptr [esp + 0x40]
  edi=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x61b43d: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x61b43f: lea esi, [eax + ebx]
  esi=(uint32_t)((uint32_t)(eax+ebx));
  // 0x61b442: mov eax, dword ptr [esp + 0x5c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x5cu)));
  // 0x61b446: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x61b449: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x61b44b: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x61b44d: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x61b450: rep movsb byte ptr es:[edi], byte ptr [esi]
  { int32_t st=c->df?-1:1; if (!c->df && (uint32_t)(edi-esi) >= ecx*1u) { memmove(mb+edi, mb+esi, ecx*1u); esi+=ecx*1u; edi+=ecx*1u; ecx=0; } else for (; ecx; ecx--) { W8(edi,R8(esi)); esi+=st; edi+=st; } }
  // 0x61b452: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x61b456: mov eax, dword ptr [eax + ecx*4 + 0x20]
  eax=(uint32_t)(R32((uint32_t)(eax+ecx*4u+0x20u)));
  // 0x61b45a: lea ecx, [esp + 0x40]
  ecx=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x61b45e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x61b45f: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x61b461: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x61b463: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x61b464: call dword ptr [edx + 0x20]
  { uint32_t t=R32((uint32_t)(edx+0x20u)); esp-=4; W32(esp,0x61b467u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x61b467: mov ecx, dword ptr [esp + 0x50]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x61b46b: mov esi, dword ptr [esp + 0x68]
  esi=(uint32_t)(R32((uint32_t)(esp+0x68u)));
  // 0x61b46f: movsx edx, word ptr [esp + 0x5e]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esp+0x5eu)));
  // 0x61b474: add ebx, ecx
  { uint32_t a=ebx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x61b476: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x61b479: cmp ebx, edx
  { uint32_t a=ebx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x61b47b: jl 0x61b415
  if (((int32_t)fa<(int32_t)fb)) goto L_0061b415;
L_0061b47d:;
  // 0x61b47d: mov eax, dword ptr [ebp]
  eax=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x61b480: lea ecx, [esp + 0x28]
  ecx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x61b484: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x61b485: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x61b487: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x61b488: call dword ptr [eax + 0x20]
  { uint32_t t=R32((uint32_t)(eax+0x20u)); esp-=4; W32(esp,0x61b48bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x61b48b: mov edx, dword ptr [esp + 0x38]
  edx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x61b48f: mov edi, dword ptr [esi + 8]
  edi=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x61b492: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x61b496: mov ecx, dword ptr [esp + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x61b49a: mov ebx, dword ptr [esp + 0x24]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x61b49e: add edx, 0x10
  { uint32_t a=edx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x61b4a1: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x61b4a4: add edi, edx
  { uint32_t a=edi, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x61b4a6: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x61b4a7: mov dword ptr [esi + 8], edi
  W32((uint32_t)(esi+0x8u),edi);
  // 0x61b4aa: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x61b4ac: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x61b4b0: jl 0x61b30e
  if (((int32_t)fa<(int32_t)fb)) goto L_0061b30e;
  // 0x61b4b6: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x61b4b7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x61b4b8: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x61b4ba: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x61b4bb: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x61b4bc: add esp, 0x38
  { uint32_t a=esp, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x61b4bf: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0061b4c0:;
  // 0x61b4c0: mov eax, dword ptr [ebp]
  eax=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x61b4c3: lea ecx, [esp + 0x20]
  ecx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x61b4c7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x61b4c8: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x61b4ca: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x61b4cb: call dword ptr [eax + 0x1c]
  { uint32_t t=R32((uint32_t)(eax+0x1cu)); esp-=4; W32(esp,0x61b4ceu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x61b4ce: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x61b4d1: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x61b4d3: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x61b4d4: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x61b4d5: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x61b4d6: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x61b4d7: add esp, 0x38
  { uint32_t a=esp, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x61b4da: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0061b4db:;
  // 0x61b4db: mov ecx, dword ptr [ebp]
  ecx=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x61b4de: lea edx, [esp + 0x20]
  edx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x61b4e2: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x61b4e3: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x61b4e5: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x61b4e6: call dword ptr [ecx + 0x1c]
  { uint32_t t=R32((uint32_t)(ecx+0x1cu)); esp-=4; W32(esp,0x61b4e9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x61b4e9: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x61b4ec: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x61b4ee: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x61b4ef: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x61b4f0: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x61b4f1: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x61b4f2: add esp, 0x38
  { uint32_t a=esp, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x61b4f5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0061b4f6:;
  // 0x61b4f6: lea ecx, [esp + 0x28]
  ecx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x61b4fa: lea edx, [esp + 0x20]
  edx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x61b4fe: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x61b4ff: add eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x61b502: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x61b503: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x61b504: lea eax, [esp + 0x2c]
  eax=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x61b508: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x61b509: call 0x619700
  esp-=4; W32(esp,0x61b50eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00619700(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x61b50e: mov ecx, dword ptr [ebp]
  ecx=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x61b511: lea edx, [esp + 0x30]
  edx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x61b515: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x61b516: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x61b518: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x61b519: call dword ptr [ecx + 0x20]
  { uint32_t t=R32((uint32_t)(ecx+0x20u)); esp-=4; W32(esp,0x61b51cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x61b51c: mov eax, dword ptr [ebp]
  eax=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x61b51f: lea ecx, [esp + 0x44]
  ecx=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x61b523: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x61b524: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x61b526: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x61b527: call dword ptr [eax + 0x1c]
  { uint32_t t=R32((uint32_t)(eax+0x1cu)); esp-=4; W32(esp,0x61b52au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x61b52a: mov edx, dword ptr [ebp]
  edx=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x61b52d: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x61b52f: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x61b530: call dword ptr [edx + 0x24]
  { uint32_t t=R32((uint32_t)(edx+0x24u)); esp-=4; W32(esp,0x61b533u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x61b533: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x61b536: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x61b538: jg 0x61b53e
  if (((fr!=0&&!((fr>>31)&1u)))) goto L_0061b53e;
  // 0x61b53a: mov byte ptr [esi + 4], 0
  W8((uint32_t)(esi+0x4u),0x0u);
L_0061b53e:;
  // 0x61b53e: mov al, byte ptr [esi + 4]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x4u)))&0xffu);
  // 0x61b541: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x61b543: jne 0x61b5c4
  if ((fr!=0)) goto L_0061b5c4;
  // 0x61b545: mov byte ptr [esi + 1], 3
  W8((uint32_t)(esi+0x1u),0x3u);
  // 0x61b549: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x61b54a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x61b54b: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x61b54d: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x61b54e: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x61b54f: add esp, 0x38
  { uint32_t a=esp, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x61b552: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0061b553:;
  // 0x61b553: push 0x72392c
  { uint32_t v=0x72392cu; esp-=4; W32(esp,v); }
  // 0x61b558: call 0x61bed0
  esp-=4; W32(esp,0x61b55du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061bed0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x61b55d: mov eax, dword ptr [ebp]
  eax=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x61b560: lea ecx, [esp + 0x24]
  ecx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x61b564: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x61b565: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x61b567: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x61b568: call dword ptr [eax + 0x1c]
  { uint32_t t=R32((uint32_t)(eax+0x1cu)); esp-=4; W32(esp,0x61b56bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x61b56b: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x61b56e: mov byte ptr [esi + 1], 4
  W8((uint32_t)(esi+0x1u),0x4u);
  // 0x61b572: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x61b574: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x61b575: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x61b576: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x61b577: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x61b578: add esp, 0x38
  { uint32_t a=esp, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x61b57b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0061b57c:;
  // 0x61b57c: mov edx, dword ptr [ebp]
  edx=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x61b57f: lea eax, [esp + 0x20]
  eax=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x61b583: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x61b584: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x61b586: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x61b587: call dword ptr [edx + 0x1c]
  { uint32_t t=R32((uint32_t)(edx+0x1cu)); esp-=4; W32(esp,0x61b58au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x61b58a: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x61b58d: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x61b58f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x61b590: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x61b591: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x61b592: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x61b593: add esp, 0x38
  { uint32_t a=esp, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x61b596: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0061b597:;
  // 0x61b597: push 0x723908
  { uint32_t v=0x723908u; esp-=4; W32(esp,v); }
  // 0x61b59c: call 0x61bed0
  esp-=4; W32(esp,0x61b5a1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061bed0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x61b5a1: mov ecx, dword ptr [ebp]
  ecx=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x61b5a4: lea edx, [esp + 0x2c]
  edx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x61b5a8: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x61b5a9: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x61b5ab: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x61b5ac: call dword ptr [ecx + 0x1c]
  { uint32_t t=R32((uint32_t)(ecx+0x1cu)); esp-=4; W32(esp,0x61b5afu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x61b5af: mov eax, dword ptr [ebp]
  eax=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x61b5b2: lea ecx, [esp + 0x30]
  ecx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x61b5b6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x61b5b7: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x61b5b9: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x61b5ba: call dword ptr [eax + 0x1c]
  { uint32_t t=R32((uint32_t)(eax+0x1cu)); esp-=4; W32(esp,0x61b5bdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x61b5bd: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x61b5c0: mov byte ptr [esi + 1], 4
  W8((uint32_t)(esi+0x1u),0x4u);
L_0061b5c4:;
  // 0x61b5c4: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x61b5c5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x61b5c6: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x61b5c8: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x61b5c9: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x61b5ca: add esp, 0x38
  { uint32_t a=esp, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x61b5cd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0061b5d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x61b5d0: cmp dword ptr [esp + 8], 0x10
  { uint32_t a=R32((uint32_t)(esp+0x8u)), b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x61b5d5: jae 0x61b5da
  if ((fa>=fb)) goto L_0061b5da;
  // 0x61b5d7: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x61b5d9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0061b5da:;
  // 0x61b5da: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x61b5db: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x61b5df: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x61b5e1: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x61b5e3: mov ah, byte ptr [esi]
  eax=(eax&0xffff00ffu)|(((uint32_t)(R8((uint32_t)(esi)))&0xffu)<<8);
  // 0x61b5e5: mov cl, byte ptr [esi + 2]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x2u)))&0xffu);
  // 0x61b5e8: mov al, byte ptr [esi + 1]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x1u)))&0xffu);
  // 0x61b5eb: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x61b5ed: mov dl, byte ptr [esi + 3]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x3u)))&0xffu);
  // 0x61b5f0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x61b5f1: mov edi, dword ptr [esp + 0x14]
  edi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x61b5f5: shl eax, 8
  { uint32_t n=0x8u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x61b5f8: or eax, ecx
  { uint32_t r=eax|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x61b5fa: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x61b5fc: shl eax, 8
  { uint32_t n=0x8u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x61b5ff: or eax, edx
  { uint32_t r=eax|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x61b601: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x61b603: mov dword ptr [edi], eax
  W32((uint32_t)(edi),eax);
  // 0x61b605: mov ch, byte ptr [esi + 4]
  ecx=(ecx&0xffff00ffu)|(((uint32_t)(R8((uint32_t)(esi+0x4u)))&0xffu)<<8);
  // 0x61b608: mov cl, byte ptr [esi + 5]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x5u)))&0xffu);
  // 0x61b60b: mov dl, byte ptr [esi + 6]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x6u)))&0xffu);
  // 0x61b60e: lea eax, [esi + 4]
  eax=(uint32_t)((uint32_t)(esi+0x4u));
  // 0x61b611: shl ecx, 8
  { uint32_t n=0x8u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x61b614: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x61b616: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x61b618: mov dl, byte ptr [eax + 3]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x3u)))&0xffu);
  // 0x61b61b: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x61b61e: shl ecx, 8
  { uint32_t n=0x8u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x61b621: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x61b623: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x61b624: mov dword ptr [edi + 4], ecx
  W32((uint32_t)(edi+0x4u),ecx);
  // 0x61b627: mov cl, byte ptr [eax - 1]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0xffffffffu)))&0xffu);
  // 0x61b62a: mov byte ptr [edi + 8], cl
  W8((uint32_t)(edi+0x8u),(ecx&0xffu));
  // 0x61b62d: mov dl, byte ptr [eax]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x61b62f: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x61b630: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x61b632: mov byte ptr [edi + 9], dl
  W8((uint32_t)(edi+0x9u),(edx&0xffu));
  // 0x61b635: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x61b637: mov ch, byte ptr [eax]
  ecx=(ecx&0xffff00ffu)|(((uint32_t)(R8((uint32_t)(eax)))&0xffu)<<8);
  // 0x61b639: mov cl, byte ptr [eax + 1]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x1u)))&0xffu);
  // 0x61b63c: add eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x61b63f: mov word ptr [edi + 0xa], cx
  W16((uint32_t)(edi+0xau),(ecx&0xffffu));
  // 0x61b643: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x61b645: mov dh, byte ptr [eax]
  edx=(edx&0xffff00ffu)|(((uint32_t)(R8((uint32_t)(eax)))&0xffu)<<8);
  // 0x61b647: mov cl, byte ptr [eax + 2]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x2u)))&0xffu);
  // 0x61b64a: mov dl, byte ptr [eax + 1]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x1u)))&0xffu);
  // 0x61b64d: shl edx, 8
  { uint32_t n=0x8u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x61b650: or edx, ecx
  { uint32_t r=edx|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x61b652: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x61b654: mov cl, byte ptr [eax + 3]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x3u)))&0xffu);
  // 0x61b657: sub eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x61b659: shl edx, 8
  { uint32_t n=0x8u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x61b65c: or edx, ecx
  { uint32_t r=edx|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x61b65e: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x61b661: mov dword ptr [edi + 0xc], edx
  W32((uint32_t)(edi+0xcu),edx);
  // 0x61b664: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x61b665: cmp eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x61b668: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x61b669: je 0x61b67c
  if ((fa==fb)) goto L_0061b67c;
  // 0x61b66b: push 0x723950
  { uint32_t v=0x723950u; esp-=4; W32(esp,v); }
  // 0x61b670: call 0x61bed0
  esp-=4; W32(esp,0x61b675u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061bed0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x61b675: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x61b678: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x61b67b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0061b67c:;
  // 0x61b67c: mov eax, 0x10
  eax=(uint32_t)(0x10u);
  // 0x61b681: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0061b690(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x61b690: sub esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x61b693: lea ecx, [esp]
  ecx=(uint32_t)((uint32_t)(esp));
  // 0x61b697: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x61b698: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x61b699: mov ebp, dword ptr [esp + 0x24]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x61b69d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x61b69e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x61b69f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x61b6a0: mov ebx, dword ptr [ebp + 0x1c]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x1cu)));
  // 0x61b6a3: push 0x7fffffff
  { uint32_t v=0x7fffffffu; esp-=4; W32(esp,v); }
  // 0x61b6a8: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x61b6aa: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x61b6ab: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x61b6ad: call dword ptr [eax + 0x18]
  { uint32_t t=R32((uint32_t)(eax+0x18u)); esp-=4; W32(esp,0x61b6b0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x61b6b0: mov eax, dword ptr [ebp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x20u)));
  // 0x61b6b3: lea ecx, [esp + 0x28]
  ecx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x61b6b7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x61b6b8: mov ecx, dword ptr [esp + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x61b6bc: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x61b6be: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x61b6bf: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x61b6c1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x61b6c2: call dword ptr [edx + 0x18]
  { uint32_t t=R32((uint32_t)(edx+0x18u)); esp-=4; W32(esp,0x61b6c5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x61b6c5: mov ecx, dword ptr [esp + 0x3c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x61b6c9: mov esi, dword ptr [esp + 0x30]
  esi=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x61b6cd: mov edi, dword ptr [esp + 0x38]
  edi=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x61b6d1: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x61b6d3: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x61b6d6: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x61b6d8: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x61b6da: lea edx, [esp + 0x38]
  edx=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x61b6de: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x61b6e1: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x61b6e2: rep movsb byte ptr es:[edi], byte ptr [esi]
  { int32_t st=c->df?-1:1; if (!c->df && (uint32_t)(edi-esi) >= ecx*1u) { memmove(mb+edi, mb+esi, ecx*1u); esi+=ecx*1u; edi+=ecx*1u; ecx=0; } else for (; ecx; ecx--) { W8(edi,R8(esi)); esi+=st; edi+=st; } }
  // 0x61b6e4: mov eax, dword ptr [ebp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x20u)));
  // 0x61b6e7: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x61b6e9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x61b6ea: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x61b6ec: call dword ptr [ecx + 0x20]
  { uint32_t t=R32((uint32_t)(ecx+0x20u)); esp-=4; W32(esp,0x61b6efu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x61b6ef: mov edx, dword ptr [esp + 0x48]
  edx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x61b6f3: lea eax, [esp + 0x4c]
  eax=(uint32_t)((uint32_t)(esp+0x4cu));
  // 0x61b6f7: lea ecx, [esp + 0x3c]
  ecx=(uint32_t)((uint32_t)(esp+0x3cu));
  // 0x61b6fb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x61b6fc: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x61b6fd: lea eax, [esp + 0x44]
  eax=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x61b701: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x61b702: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x61b703: call 0x619700
  esp-=4; W32(esp,0x61b708u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00619700(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x61b708: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x61b70a: lea edx, [esp + 0x4c]
  edx=(uint32_t)((uint32_t)(esp+0x4cu));
  // 0x61b70e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x61b70f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x61b711: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x61b712: call dword ptr [ecx + 0x20]
  { uint32_t t=R32((uint32_t)(ecx+0x20u)); esp-=4; W32(esp,0x61b715u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x61b715: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x61b717: add esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x61b71a: lea ecx, [esp + 0x20]
  ecx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x61b71e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x61b71f: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x61b721: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x61b722: call dword ptr [eax + 0x1c]
  { uint32_t t=R32((uint32_t)(eax+0x1cu)); esp-=4; W32(esp,0x61b725u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x61b725: mov edx, dword ptr [esp + 0x28]
  edx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x61b729: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x61b72c: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x61b72f: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x61b731: mov dword ptr [ebp + 8], eax
  W32((uint32_t)(ebp+0x8u),eax);
  // 0x61b734: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x61b735: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x61b736: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x61b737: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x61b738: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x61b73b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0061b740(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x61b740: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x61b741: mov esi, 0x71672a0
  esi=(uint32_t)(0x71672a0u);
L_0061b746:;
  // 0x61b746: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x61b747: call 0x61aee0
  esp-=4; W32(esp,0x61b74cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061aee0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x61b74c: add esi, 0x195c
  { uint32_t a=esi, b=0x195cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x61b752: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x61b755: cmp esi, 0x716d810
  { uint32_t a=esi, b=0x716d810u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x61b75b: jl 0x61b746
  if (((int32_t)fa<(int32_t)fb)) goto L_0061b746;
  // 0x61b75d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x61b75e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0061b760(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x61b760: mov eax, dword ptr [0x70e83d0]
  eax=(uint32_t)(R32((uint32_t)(0x70e83d0u)));
  // 0x61b765: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x61b767: je 0x61b793
  if ((fr==0)) goto L_0061b793;
  // 0x61b769: mov ecx, dword ptr [0x70e83d4]
  ecx=(uint32_t)(R32((uint32_t)(0x70e83d4u)));
  // 0x61b76f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x61b770: call eax
  { uint32_t t=eax; esp-=4; W32(esp,0x61b772u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x61b772: mov eax, dword ptr [0x70e85d4]
  eax=(uint32_t)(R32((uint32_t)(0x70e85d4u)));
  // 0x61b777: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x61b77a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x61b77c: jne 0x61b788
  if ((fr!=0)) goto L_0061b788;
  // 0x61b77e: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x61b782: mov dword ptr [0x70e85d8], edx
  W32((uint32_t)(0x70e85d8u),edx);
L_0061b788:;
  // 0x61b788: mov eax, dword ptr [0x70e85d4]
  eax=(uint32_t)(R32((uint32_t)(0x70e85d4u)));
  // 0x61b78d: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x61b78e: mov dword ptr [0x70e85d4], eax
  W32((uint32_t)(0x70e85d4u),eax);
L_0061b793:;
  // 0x61b793: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0061b7a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x61b7a0: mov eax, dword ptr [0x70e841c]
  eax=(uint32_t)(R32((uint32_t)(0x70e841cu)));
  // 0x61b7a5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x61b7a7: je 0x61b7f3
  if ((fr==0)) goto L_0061b7f3;
  // 0x61b7a9: mov eax, dword ptr [0x70e85d4]
  eax=(uint32_t)(R32((uint32_t)(0x70e85d4u)));
  // 0x61b7ae: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x61b7af: mov dword ptr [0x70e85d4], eax
  W32((uint32_t)(0x70e85d4u),eax);
  // 0x61b7b4: jne 0x61b7e3
  if (!zf) goto L_0061b7e3;
  // 0x61b7b6: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x61b7ba: mov ecx, dword ptr [0x70e85d8]
  ecx=(uint32_t)(R32((uint32_t)(0x70e85d8u)));
  // 0x61b7c0: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x61b7c2: je 0x61b7d9
  if ((fa==fb)) goto L_0061b7d9;
  // 0x61b7c4: mov ecx, dword ptr [0x70e85d8]
  ecx=(uint32_t)(R32((uint32_t)(0x70e85d8u)));
  // 0x61b7ca: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x61b7cb: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x61b7cc: push 0x7239b0
  { uint32_t v=0x7239b0u; esp-=4; W32(esp,v); }
  // 0x61b7d1: call 0x61b8d0
  esp-=4; W32(esp,0x61b7d6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061b8d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x61b7d6: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0061b7d9:;
  // 0x61b7d9: mov dword ptr [0x70e85d8], 0
  W32((uint32_t)(0x70e85d8u),0x0u);
L_0061b7e3:;
  // 0x61b7e3: mov edx, dword ptr [0x70e8420]
  edx=(uint32_t)(R32((uint32_t)(0x70e8420u)));
  // 0x61b7e9: mov dword ptr [esp + 4], edx
  W32((uint32_t)(esp+0x4u),edx);
  // 0x61b7ed: jmp dword ptr [0x70e841c]
  { uint32_t t=R32((uint32_t)(0x70e841cu)); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; }
L_0061b7f3:;
  // 0x61b7f3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0061b800(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x61b800: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x61b802: call 0x61b760
  esp-=4; W32(esp,0x61b807u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061b760(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x61b807: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x61b808: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0061b810(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x61b810: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x61b812: call 0x61b7a0
  esp-=4; W32(esp,0x61b817u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061b7a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x61b817: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x61b818: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0061b8d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x61b8d0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x61b8d1: mov ecx, 0x20
  ecx=(uint32_t)(0x20u);
  // 0x61b8d6: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x61b8d8: mov edi, 0x71671e0
  edi=(uint32_t)(0x71671e0u);
  // 0x61b8dd: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x61b8df: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x61b8e3: lea eax, [esp + 0xc]
  eax=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x61b8e7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x61b8e8: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x61b8e9: push 0x71671e0
  { uint32_t v=0x71671e0u; esp-=4; W32(esp,v); }
  // 0x61b8ee: call 0x663f3e
  esp-=4; W32(esp,0x61b8f3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00663f3e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x61b8f3: mov eax, dword ptr [0x70e8424]
  eax=(uint32_t)(R32((uint32_t)(0x70e8424u)));
  // 0x61b8f8: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x61b8fb: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x61b8fd: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x61b8fe: je 0x61b911
  if ((fr==0)) goto L_0061b911;
  // 0x61b900: mov edx, dword ptr [0x70e8428]
  edx=(uint32_t)(R32((uint32_t)(0x70e8428u)));
  // 0x61b906: push 0x71671e0
  { uint32_t v=0x71671e0u; esp-=4; W32(esp,v); }
  // 0x61b90b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x61b90c: call eax
  { uint32_t t=eax; esp-=4; W32(esp,0x61b90eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x61b90e: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0061b911:;
  // 0x61b911: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0061b920(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x61b920: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x61b924: push 0x7f
  { uint32_t v=0x7fu; esp-=4; W32(esp,v); }
  // 0x61b926: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x61b927: push 0x71671e0
  { uint32_t v=0x71671e0u; esp-=4; W32(esp,v); }
  // 0x61b92c: call 0x6644d0
  esp-=4; W32(esp,0x61b931u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x61b931: mov eax, dword ptr [0x70e8424]
  eax=(uint32_t)(R32((uint32_t)(0x70e8424u)));
  // 0x61b936: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x61b939: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x61b93b: je 0x61b94e
  if ((fr==0)) goto L_0061b94e;
  // 0x61b93d: mov ecx, dword ptr [0x70e8428]
  ecx=(uint32_t)(R32((uint32_t)(0x70e8428u)));
  // 0x61b943: push 0x71671e0
  { uint32_t v=0x71671e0u; esp-=4; W32(esp,v); }
  // 0x61b948: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x61b949: call eax
  { uint32_t t=eax; esp-=4; W32(esp,0x61b94bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x61b94b: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0061b94e:;
  // 0x61b94e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0061ba70(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x61ba70: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x61ba71: call 0x61b800
  esp-=4; W32(esp,0x61ba76u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061b800(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x61ba76: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x61ba7a: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x61ba7c: lea eax, [eax + eax*2]
  eax=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x61ba7f: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x61ba82: add eax, 0x70e8430
  { uint32_t a=eax, b=0x70e8430u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
L_0061ba87:;
  // 0x61ba87: cmp dword ptr [eax], 0
  { uint32_t a=R32((uint32_t)(eax)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x61ba8a: je 0x61ba97
  if ((fa==fb)) goto L_0061ba97;
  // 0x61ba8c: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x61ba8d: add eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x61ba90: cmp esi, 6
  { uint32_t a=esi, b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x61ba93: jl 0x61ba87
  if (((int32_t)fa<(int32_t)fb)) goto L_0061ba87;
  // 0x61ba95: jmp 0x61baa4
  goto L_0061baa4;
L_0061ba97:;
  // 0x61ba97: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x61ba9b: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x61ba9f: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x61baa1: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
L_0061baa4:;
  // 0x61baa4: cmp esi, 6
  { uint32_t a=esi, b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x61baa7: jne 0x61bab6
  if ((fa!=fb)) goto L_0061bab6;
  // 0x61baa9: push 0x7239f8
  { uint32_t v=0x7239f8u; esp-=4; W32(esp,v); }
  // 0x61baae: call 0x61b920
  esp-=4; W32(esp,0x61bab3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061b920(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x61bab3: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0061bab6:;
  // 0x61bab6: call 0x61b810
  esp-=4; W32(esp,0x61babbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061b810(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x61babb: cmp esi, 6
  { uint32_t a=esi, b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x61babe: jne 0x61bac5
  if ((fa!=fb)) goto L_0061bac5;
  // 0x61bac0: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x61bac3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x61bac4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0061bac5:;
  // 0x61bac5: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x61bac7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x61bac8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0061bad0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x61bad0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x61bad1: mov esi, dword ptr [esp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x61bad5: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x61bad7: jl 0x61bade
  if ((((fr>>31)&1u))) goto L_0061bade;
  // 0x61bad9: cmp esi, 6
  { uint32_t a=esi, b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x61badc: jl 0x61baeb
  if (((int32_t)fa<(int32_t)fb)) goto L_0061baeb;
L_0061bade:;
  // 0x61bade: push 0x723a28
  { uint32_t v=0x723a28u; esp-=4; W32(esp,v); }
  // 0x61bae3: call 0x61b920
  esp-=4; W32(esp,0x61bae8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061b920(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x61bae8: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0061baeb:;
  // 0x61baeb: call 0x61b800
  esp-=4; W32(esp,0x61baf0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061b800(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x61baf0: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x61baf4: lea eax, [eax + eax*2]
  eax=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x61baf7: lea eax, [esi + eax*2]
  eax=(uint32_t)((uint32_t)(esi+eax*2u));
  // 0x61bafa: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x61bafb: shl eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x61bafe: mov dword ptr [eax + 0x70e8430], 0
  W32((uint32_t)(eax+0x70e8430u),0x0u);
  // 0x61bb08: mov dword ptr [eax + 0x70e8434], 0
  W32((uint32_t)(eax+0x70e8434u),0x0u);
  // 0x61bb12: jmp 0x61b810
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061b810(c); return;
}

void F_0061bb20(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x61bb20: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x61bb21: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x61bb22: mov edi, dword ptr [esp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x61bb26: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x61bb28: jl 0x61bb2f
  if ((((fr>>31)&1u))) goto L_0061bb2f;
  // 0x61bb2a: cmp edi, 6
  { uint32_t a=edi, b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x61bb2d: jl 0x61bb3c
  if (((int32_t)fa<(int32_t)fb)) goto L_0061bb3c;
L_0061bb2f:;
  // 0x61bb2f: push 0x723aa8
  { uint32_t v=0x723aa8u; esp-=4; W32(esp,v); }
  // 0x61bb34: call 0x61b920
  esp-=4; W32(esp,0x61bb39u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061b920(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x61bb39: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0061bb3c:;
  // 0x61bb3c: mov esi, dword ptr [esp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x61bb40: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x61bb42: jl 0x61bb49
  if ((((fr>>31)&1u))) goto L_0061bb49;
  // 0x61bb44: cmp edi, 8
  { uint32_t a=edi, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x61bb47: jl 0x61bb56
  if (((int32_t)fa<(int32_t)fb)) goto L_0061bb56;
L_0061bb49:;
  // 0x61bb49: push 0x723a80
  { uint32_t v=0x723a80u; esp-=4; W32(esp,v); }
  // 0x61bb4e: call 0x61b920
  esp-=4; W32(esp,0x61bb53u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061b920(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x61bb53: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0061bb56:;
  // 0x61bb56: call 0x61b800
  esp-=4; W32(esp,0x61bb5bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061b800(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x61bb5b: lea eax, [esi + esi*2]
  eax=(uint32_t)((uint32_t)(esi+esi*2u));
  // 0x61bb5e: lea ecx, [edi + eax*2]
  ecx=(uint32_t)((uint32_t)(edi+eax*2u));
  // 0x61bb61: mov eax, dword ptr [ecx*8 + 0x70e8430]
  eax=(uint32_t)(R32((uint32_t)(ecx*8u+0x70e8430u)));
  // 0x61bb68: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x61bb6a: lea esi, [ecx*8 + 0x70e8430]
  esi=(uint32_t)((uint32_t)(ecx*8u+0x70e8430u));
  // 0x61bb71: je 0x61bb80
  if ((fr==0)) goto L_0061bb80;
  // 0x61bb73: push 0x723a48
  { uint32_t v=0x723a48u; esp-=4; W32(esp,v); }
  // 0x61bb78: call 0x61b920
  esp-=4; W32(esp,0x61bb7du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061b920(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x61bb7d: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0061bb80:;
  // 0x61bb80: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x61bb84: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x61bb88: mov dword ptr [esi], edx
  W32((uint32_t)(esi),edx);
  // 0x61bb8a: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x61bb8d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x61bb8e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x61bb8f: jmp 0x61b810
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061b810(c); return;
}

void F_0061bba0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x61bba0: call 0x61b800
  esp-=4; W32(esp,0x61bba5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061b800(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x61bba5: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x61bba9: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x61bbad: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x61bbb1: mov dword ptr [eax*8 + 0x70e83d8], ecx
  W32((uint32_t)(eax*8u+0x70e83d8u),ecx);
  // 0x61bbb8: mov dword ptr [eax*8 + 0x70e83dc], edx
  W32((uint32_t)(eax*8u+0x70e83dcu),edx);
  // 0x61bbbf: jmp 0x61b810
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061b810(c); return;
}

void F_0061bbf0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x61bbf0: call 0x61b800
  esp-=4; W32(esp,0x61bbf5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061b800(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x61bbf5: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x61bbf9: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x61bbfd: mov dword ptr [0x70e8424], eax
  W32((uint32_t)(0x70e8424u),eax);
  // 0x61bc02: mov dword ptr [0x70e8428], ecx
  W32((uint32_t)(0x70e8428u),ecx);
  // 0x61bc08: jmp 0x61b810
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061b810(c); return;
}

void F_0061bc10(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x61bc10: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x61bc14: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x61bc18: mov dword ptr [0x70e83d0], eax
  W32((uint32_t)(0x70e83d0u),eax);
  // 0x61bc1d: mov dword ptr [0x70e83d4], ecx
  W32((uint32_t)(0x70e83d4u),ecx);
  // 0x61bc23: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0061bc30(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x61bc30: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x61bc34: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x61bc38: mov dword ptr [0x70e841c], eax
  W32((uint32_t)(0x70e841cu),eax);
  // 0x61bc3d: mov dword ptr [0x70e8420], ecx
  W32((uint32_t)(0x70e8420u),ecx);
  // 0x61bc43: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0061bc50(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x61bc50: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x61bc51: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x61bc52: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x61bc53: mov edi, dword ptr [esp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x61bc57: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x61bc59: mov dword ptr [esp + 0x10], 6
  W32((uint32_t)(esp+0x10u),0x6u);
  // 0x61bc61: lea esi, [edi + edi*2]
  esi=(uint32_t)((uint32_t)(edi+edi*2u));
  // 0x61bc64: shl esi, 4
  { uint32_t n=0x4u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x61bc67: add esi, 0x70e8430
  { uint32_t a=esi, b=0x70e8430u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
L_0061bc6d:;
  // 0x61bc6d: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x61bc6f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x61bc71: je 0x61bc94
  if ((fr==0)) goto L_0061bc94;
  // 0x61bc73: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x61bc76: mov dword ptr [edi*4 + 0x7167260], 1
  W32((uint32_t)(edi*4u+0x7167260u),0x1u);
  // 0x61bc81: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x61bc82: call eax
  { uint32_t t=eax; esp-=4; W32(esp,0x61bc84u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x61bc84: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x61bc87: or ebx, eax
  { uint32_t r=ebx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x61bc89: mov dword ptr [edi*4 + 0x7167260], 0
  W32((uint32_t)(edi*4u+0x7167260u),0x0u);
L_0061bc94:;
  // 0x61bc94: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x61bc98: add esi, 8
  { uint32_t a=esi, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x61bc9b: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x61bc9c: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x61bca0: jne 0x61bc6d
  if (!zf) goto L_0061bc6d;
  // 0x61bca2: mov edx, dword ptr [edi*4 + 0x7167280]
  edx=(uint32_t)(R32((uint32_t)(edi*4u+0x7167280u)));
  // 0x61bca9: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x61bcab: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x61bcac: mov dword ptr [edi*4 + 0x7167280], edx
  W32((uint32_t)(edi*4u+0x7167280u),edx);
  // 0x61bcb3: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x61bcb4: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x61bcb5: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x61bcb6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0061bd50(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x61bd50: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x61bd52: call 0x61bc50
  esp-=4; W32(esp,0x61bd57u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061bc50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x61bd57: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x61bd5a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0061bd70(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x61bd70: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x61bd72: call 0x61bc50
  esp-=4; W32(esp,0x61bd77u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061bc50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x61bd77: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x61bd7a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0061bd80(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x61bd80: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x61bd82: call 0x61bc50
  esp-=4; W32(esp,0x61bd87u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061bc50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x61bd87: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x61bd8a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0061bd90(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x61bd90: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x61bd92: call 0x61bc50
  esp-=4; W32(esp,0x61bd97u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061bc50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x61bd97: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x61bd9a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0061bdd0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x61bdd0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x61bdd1: mov ecx, 8
  ecx=(uint32_t)(0x8u);
  // 0x61bdd6: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x61bdd8: mov edi, 0x7167260
  edi=(uint32_t)(0x7167260u);
  // 0x61bddd: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x61bddf: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x61bde1: mov dword ptr [0x70e83d0], eax
  W32((uint32_t)(0x70e83d0u),eax);
  // 0x61bde6: mov dword ptr [0x70e841c], ecx
  W32((uint32_t)(0x70e841cu),ecx);
  // 0x61bdec: mov dword ptr [0x70e83d4], eax
  W32((uint32_t)(0x70e83d4u),eax);
  // 0x61bdf1: mov dword ptr [0x70e8420], ecx
  W32((uint32_t)(0x70e8420u),ecx);
  // 0x61bdf7: mov eax, 0x7167280
  eax=(uint32_t)(0x7167280u);
  // 0x61bdfc: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_0061bdfd:;
  // 0x61bdfd: mov dword ptr [eax], 0
  W32((uint32_t)(eax),0x0u);
  // 0x61be03: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x61be06: cmp eax, 0x7167298
  { uint32_t a=eax, b=0x7167298u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x61be0b: jl 0x61bdfd
  if (((int32_t)fa<(int32_t)fb)) goto L_0061bdfd;
  // 0x61be0d: mov dword ptr [0x70e8418], 0
  W32((uint32_t)(0x70e8418u),0x0u);
  // 0x61be17: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0061be20(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x61be20: mov eax, dword ptr [0x70e85d0]
  eax=(uint32_t)(R32((uint32_t)(0x70e85d0u)));
  // 0x61be25: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x61be27: jne 0x61be2e
  if ((fr!=0)) goto L_0061be2e;
  // 0x61be29: call 0x61bdd0
  esp-=4; W32(esp,0x61be2eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061bdd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_0061be2e:;
  // 0x61be2e: mov eax, dword ptr [0x70e85d0]
  eax=(uint32_t)(R32((uint32_t)(0x70e85d0u)));
  // 0x61be33: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x61be34: mov dword ptr [0x70e85d0], eax
  W32((uint32_t)(0x70e85d0u),eax);
  // 0x61be39: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0061be40(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x61be40: mov eax, dword ptr [0x70e85d0]
  eax=(uint32_t)(R32((uint32_t)(0x70e85d0u)));
  // 0x61be45: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x61be46: mov dword ptr [0x70e85d0], eax
  W32((uint32_t)(0x70e85d0u),eax);
  // 0x61be4b: jne 0x61be60
  if (!zf) goto L_0061be60;
  // 0x61be4d: call 0x61bdd0
  esp-=4; W32(esp,0x61be52u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061bdd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x61be52: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x61be54: mov dword ptr [0x70e8424], ecx
  W32((uint32_t)(0x70e8424u),ecx);
  // 0x61be5a: mov dword ptr [0x70e8428], ecx
  W32((uint32_t)(0x70e8428u),ecx);
L_0061be60:;
  // 0x61be60: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0061be70(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x61be70: mov eax, dword ptr [0x70e8418]
  eax=(uint32_t)(R32((uint32_t)(0x70e8418u)));
  // 0x61be75: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x61be77: je 0x61be7b
  if ((fr==0)) goto L_0061be7b;
  // 0x61be79: jmp eax
  { uint32_t t=eax; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; }
L_0061be7b:;
  // 0x61be7b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x61be7c: call 0x61b800
  esp-=4; W32(esp,0x61be81u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061b800(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x61be81: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x61be85: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x61be87: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x61be89: mov dword ptr [eax], 1
  W32((uint32_t)(eax),0x1u);
  // 0x61be8f: cmp ecx, 1
  { uint32_t a=ecx, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x61be92: setne dl
  edx=(edx&0xffffff00u)|((uint32_t)(((fa!=fb)?1u:0u))&0xffu);
  // 0x61be95: mov esi, edx
  esi=(uint32_t)(edx);
  // 0x61be97: call 0x61b810
  esp-=4; W32(esp,0x61be9cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061b810(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x61be9c: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x61be9e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x61be9f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0061bea0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x61bea0: mov eax, dword ptr [0x70e8418]
  eax=(uint32_t)(R32((uint32_t)(0x70e8418u)));
  // 0x61bea5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x61bea7: je 0x61beac
  if ((fr==0)) goto L_0061beac;
  // 0x61bea9: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x61beab: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0061beac:;
  // 0x61beac: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x61beb0: mov dword ptr [0x70e8418], eax
  W32((uint32_t)(0x70e8418u),eax);
  // 0x61beb5: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x61beba: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0061bee0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x61bee0: mov eax, dword ptr [0x69b000]
  eax=(uint32_t)(R32((uint32_t)(0x69b000u)));
  // 0x61bee5: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x61bee7: cmp dword ptr [0x70e85dc], edx
  { uint32_t a=R32((uint32_t)(0x70e85dcu)), b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x61beed: jne 0x61bf4a
  if ((fa!=fb)) goto L_0061bf4a;
  // 0x61beef: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x61bef0: mov ecx, 0x110
  ecx=(uint32_t)(0x110u);
  // 0x61bef5: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x61bef7: mov edi, 0x7166d80
  edi=(uint32_t)(0x7166d80u);
  // 0x61befc: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x61befe: mov ecx, 0x100
  ecx=(uint32_t)(0x100u);
  // 0x61bf03: mov edi, 0x7166840
  edi=(uint32_t)(0x7166840u);
  // 0x61bf08: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x61bf0a: mov ecx, 0x40
  ecx=(uint32_t)(0x40u);
  // 0x61bf0f: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x61bf12: mov edi, 0x7166c60
  edi=(uint32_t)(0x7166c60u);
  // 0x61bf17: mov dword ptr [0x71671c4], edx
  W32((uint32_t)(0x71671c4u),edx);
  // 0x61bf1d: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x61bf1f: mov ecx, 8
  ecx=(uint32_t)(0x8u);
  // 0x61bf24: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x61bf26: mov edi, 0x7166d60
  edi=(uint32_t)(0x7166d60u);
  // 0x61bf2b: mov dword ptr [0x7166c40], edx
  W32((uint32_t)(0x7166c40u),edx);
  // 0x61bf31: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x61bf33: mov dword ptr [0x7166820], edx
  W32((uint32_t)(0x7166820u),edx);
  // 0x61bf39: mov dword ptr [0x71671c0], edx
  W32((uint32_t)(0x71671c0u),edx);
  // 0x61bf3f: mov dword ptr [0x71671c8], 0xffffffff
  W32((uint32_t)(0x71671c8u),0xffffffffu);
  // 0x61bf49: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_0061bf4a:;
  // 0x61bf4a: inc dword ptr [0x70e85dc]
  { uint32_t r=(R32((uint32_t)(0x70e85dcu))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x70e85dcu),r); }
  // 0x61bf50: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0061bf60(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x61bf60: mov eax, dword ptr [0x70e85dc]
  eax=(uint32_t)(R32((uint32_t)(0x70e85dcu)));
  // 0x61bf65: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x61bf66: mov dword ptr [0x70e85dc], eax
  W32((uint32_t)(0x70e85dcu),eax);
  // 0x61bf6b: jne 0x61bfc9
  if (!zf) goto L_0061bfc9;
  // 0x61bf6d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x61bf6e: call 0x6117f0
  esp-=4; W32(esp,0x61bf73u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006117f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x61bf73: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x61bf75: mov ecx, 8
  ecx=(uint32_t)(0x8u);
  // 0x61bf7a: mov edi, 0x7166d60
  edi=(uint32_t)(0x7166d60u);
  // 0x61bf7f: mov dword ptr [0x71671c0], eax
  W32((uint32_t)(0x71671c0u),eax);
  // 0x61bf84: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x61bf86: mov dword ptr [0x7166820], eax
  W32((uint32_t)(0x7166820u),eax);
  // 0x61bf8b: mov dword ptr [0x7166c40], eax
  W32((uint32_t)(0x7166c40u),eax);
  // 0x61bf90: mov dword ptr [0x71671c4], eax
  W32((uint32_t)(0x71671c4u),eax);
  // 0x61bf95: mov ecx, 0x40
  ecx=(uint32_t)(0x40u);
  // 0x61bf9a: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x61bf9d: mov edi, 0x7166c60
  edi=(uint32_t)(0x7166c60u);
  // 0x61bfa2: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x61bfa4: mov ecx, 0x100
  ecx=(uint32_t)(0x100u);
  // 0x61bfa9: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x61bfab: mov edi, 0x7166840
  edi=(uint32_t)(0x7166840u);
  // 0x61bfb0: mov dword ptr [0x71671c8], 0xffffffff
  W32((uint32_t)(0x71671c8u),0xffffffffu);
  // 0x61bfba: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x61bfbc: mov ecx, 0x110
  ecx=(uint32_t)(0x110u);
  // 0x61bfc1: mov edi, 0x7166d80
  edi=(uint32_t)(0x7166d80u);
  // 0x61bfc6: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x61bfc8: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_0061bfc9:;
  // 0x61bfc9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0061bfd0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x61bfd0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0061bfe0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x61bfe0: call 0x6164e0
  esp-=4; W32(esp,0x61bfe5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006164e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x61bfe5: mov eax, dword ptr [0x70e85e0]
  eax=(uint32_t)(R32((uint32_t)(0x70e85e0u)));
  // 0x61bfea: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x61bfec: je 0x61bff3
  if ((fr==0)) goto L_0061bff3;
  // 0x61bfee: jmp 0x6164f0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006164f0(c); return;
L_0061bff3:;
  // 0x61bff3: mov dword ptr [0x70e85e0], 1
  W32((uint32_t)(0x70e85e0u),0x1u);
  // 0x61bffd: call 0x6164f0
  esp-=4; W32(esp,0x61c002u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006164f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x61c002: call 0x615c50
  esp-=4; W32(esp,0x61c007u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00615c50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x61c007: mov dword ptr [0x70e85e0], 2
  W32((uint32_t)(0x70e85e0u),0x2u);
  // 0x61c011: call 0x61e0e0
  esp-=4; W32(esp,0x61c016u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061e0e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x61c016: mov dword ptr [0x70e85e0], 5
  W32((uint32_t)(0x70e85e0u),0x5u);
  // 0x61c020: call 0x615c50
  esp-=4; W32(esp,0x61c025u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00615c50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x61c025: mov dword ptr [0x70e85e0], 6
  W32((uint32_t)(0x70e85e0u),0x6u);
  // 0x61c02f: call 0x611c60
  esp-=4; W32(esp,0x61c034u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00611c60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x61c034: mov dword ptr [0x70e85e0], 0
  W32((uint32_t)(0x70e85e0u),0x0u);
  // 0x61c03e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}
