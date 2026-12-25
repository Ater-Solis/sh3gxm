#include "x86rt.h"
#include "x86_funcs.h"

void F_004b10e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b10e0: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b10e3: mov edx, dword ptr [0x7126780]
  edx=(uint32_t)(R32((uint32_t)(0x7126780u)));
  // 0x4b10e9: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4b10eb: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b10ed: sete cl
  ecx=(ecx&0xffffff00u)|((uint32_t)(((fr==0)?1u:0u))&0xffu);
  // 0x4b10f0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4b10f1: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x4b10f3: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4b10f4: mov ebp, dword ptr [esp + 0x28]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x4b10f8: mov dword ptr [esp + 8], 0
  W32((uint32_t)(esp+0x8u),0x0u);
  // 0x4b1100: imul ecx, ecx, 0x44
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)0x44u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x4b1103: mov eax, dword ptr [ecx + 0x71206c0]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x71206c0u)));
  // 0x4b1109: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b110b: mov dword ptr [esp + 0xc], ecx
  W32((uint32_t)(esp+0xcu),ecx);
  // 0x4b110f: jle 0x4b117e
  if (((fr==0||((fr>>31)&1u)))) goto L_004b117e;
  // 0x4b1111: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b1112: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4b1113: lea edi, [ecx + 0x71206c4]
  edi=(uint32_t)((uint32_t)(ecx+0x71206c4u));
  // 0x4b1119: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_004b1120:;
  // 0x4b1120: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x4b1122: cmp byte ptr [eax], 0
  { uint32_t a=R8((uint32_t)(eax)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b1125: je 0x4b1166
  if ((fa==fb)) goto L_004b1166;
  // 0x4b1127: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4b1129: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_004b1130:;
  // 0x4b1130: mov ecx, dword ptr [esp + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x4b1134: mov edx, dword ptr [esp + 0x28]
  edx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x4b1138: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4b1139: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b113a: mov ecx, dword ptr [esp + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x4b113e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b113f: mov edx, dword ptr [esp + 0x2c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x4b1143: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b1144: mov ecx, dword ptr [esp + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x4b1148: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b1149: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b114a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b114b: call 0x4b0790
  esp-=4; W32(esp,0x4b1150u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b0790(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b1150: mov edx, dword ptr [edi]
  edx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x4b1152: add esi, 0x50
  { uint32_t a=esi, b=0x50u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4b1155: mov cl, byte ptr [esi + edx]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+edx)))&0xffu);
  // 0x4b1158: lea eax, [esi + edx]
  eax=(uint32_t)((uint32_t)(esi+edx));
  // 0x4b115b: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b115e: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b1160: jne 0x4b1130
  if ((fr!=0)) goto L_004b1130;
  // 0x4b1162: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
L_004b1166:;
  // 0x4b1166: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4b116a: mov edx, dword ptr [ecx + 0x71206c0]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x71206c0u)));
  // 0x4b1170: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b1171: add edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4b1174: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b1176: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x4b117a: jl 0x4b1120
  if (((int32_t)fa<(int32_t)fb)) goto L_004b1120;
  // 0x4b117c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4b117d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_004b117e:;
  // 0x4b117e: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4b117f: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4b1180: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b1183: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004b1190(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b1190: mov eax, dword ptr [0x7128040]
  eax=(uint32_t)(R32((uint32_t)(0x7128040u)));
  // 0x4b1195: sub esp, 0x60
  { uint32_t a=esp, b=0x60u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b1198: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b1199: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4b119b: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b119d: je 0x4b1372
  if ((fa==fb)) goto L_004b1372;
  // 0x4b11a3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4b11a4: mov eax, 0x7122440
  eax=(uint32_t)(0x7122440u);
  // 0x4b11a9: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4b11aa: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x4b11ae: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4b11af: nop 
L_004b11b0:;
  // 0x4b11b0: mov ebp, dword ptr [eax]
  ebp=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4b11b2: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b11b4: je 0x4b1344
  if ((fr==0)) goto L_004b1344;
  // 0x4b11ba: mov eax, dword ptr [ebp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x1cu)));
  // 0x4b11bd: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b11bf: jne 0x4b1344
  if ((fr!=0)) goto L_004b1344;
  // 0x4b11c5: fld dword ptr [ebp + 4]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x4u))));
  // 0x4b11c8: mov eax, dword ptr [ebp]
  eax=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x4b11cb: mov ebx, dword ptr [esp + 0x78]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x78u)));
  // 0x4b11cf: fst dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1));
  // 0x4b11d3: fst dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y1));
  // 0x4b11d7: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x4b11db: fld dword ptr [0x68f130]
  y2=((double)rt_f32(R32((uint32_t)(0x68f130u))));
  // 0x4b11e1: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x4b11e3: fadd st(1)
  { double v=y1; y2=y2+v; }
  // 0x4b11e5: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x4b11e7: mov eax, dword ptr [esp + 0x74]
  eax=(uint32_t)(R32((uint32_t)(esp+0x74u)));
  // 0x4b11eb: mov dword ptr [esp + 0x30], ecx
  W32((uint32_t)(esp+0x30u),ecx);
  // 0x4b11ef: fst dword ptr [esp + 0x48]
  W32((uint32_t)(esp+0x48u), rt_u32f((float)y2));
  // 0x4b11f3: mov dword ptr [esp + 0x40], edx
  W32((uint32_t)(esp+0x40u),edx);
  // 0x4b11f7: fld dword ptr [esp + 0x20]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x4b11fb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b11fc: fadd dword ptr [0x68f130]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f130u))); y3=y3+v; }
  // 0x4b1202: lea eax, [esp + 0x64]
  eax=(uint32_t)((uint32_t)(esp+0x64u));
  // 0x4b1206: lea edi, [esp + 0x54]
  edi=(uint32_t)((uint32_t)(esp+0x54u));
  // 0x4b120a: lea ecx, [esp + 0x44]
  ecx=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x4b120e: fst dword ptr [esp + 0x54]
  W32((uint32_t)(esp+0x54u), rt_u32f((float)y3));
  // 0x4b1212: lea edx, [esp + 0x34]
  edx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x4b1216: fxch st(1)
  { double v=y3; y3=y2; y2=v; }
  // 0x4b1218: fstp dword ptr [esp + 0x5c]
  W32((uint32_t)(esp+0x5cu), rt_u32f((float)y3)); (void)0;
  // 0x4b121c: fstp dword ptr [esp + 0x64]
  W32((uint32_t)(esp+0x64u), rt_u32f((float)y2)); (void)0;
  // 0x4b1220: fstp dword ptr [esp + 0x6c]
  W32((uint32_t)(esp+0x6cu), rt_u32f((float)y1)); (void)0;
  // 0x4b1224: call 0x4af5f0
  esp-=4; W32(esp,0x4b1229u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004af5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b1229: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b122c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b122e: jne 0x4b1344
  if ((fr!=0)) goto L_004b1344;
  // 0x4b1234: mov edx, dword ptr [esp + 0x74]
  edx=(uint32_t)(R32((uint32_t)(esp+0x74u)));
  // 0x4b1238: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x4b123a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b123b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b123c: lea eax, [esp + 0x38]
  eax=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x4b1240: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b1241: call 0x4b0a30
  esp-=4; W32(esp,0x4b1246u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b0a30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b1246: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b1249: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b124b: je 0x4b1344
  if ((fr==0)) goto L_004b1344;
  // 0x4b1251: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
  // 0x4b1259: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_004b1260:;
  // 0x4b1260: fild dword ptr [esp + 0x14]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x14u)));
  // 0x4b1264: mov dword ptr [esp + 0x10], 0
  W32((uint32_t)(esp+0x10u),0x0u);
  // 0x4b126c: fmul dword ptr [0x690028]
  { double v=(double)rt_f32(R32((uint32_t)(0x690028u))); y1=y1*v; }
  // 0x4b1272: fadd dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y1=y1+v; }
  // 0x4b1276: fst dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1));
  // 0x4b127a: fld dword ptr [0x690028]
  y2=((double)rt_f32(R32((uint32_t)(0x690028u))));
  // 0x4b1280: fadd st(1)
  { double v=y1; y2=y2+v; }
  // 0x4b1282: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y2)); (void)0;
  // 0x4b1286: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4b128a: fstp dword ptr [esp + 0x68]
  W32((uint32_t)(esp+0x68u), rt_u32f((float)y1)); (void)0;
  // 0x4b128e: mov dword ptr [esp + 0x58], ecx
  W32((uint32_t)(esp+0x58u),ecx);
L_004b1292:;
  // 0x4b1292: fild dword ptr [esp + 0x10]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x10u)));
  // 0x4b1296: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4b129a: mov ecx, dword ptr [esp + 0x74]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x74u)));
  // 0x4b129e: mov ebx, dword ptr [esp + 0x78]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x78u)));
  // 0x4b12a2: fmul dword ptr [0x690028]
  { double v=(double)rt_f32(R32((uint32_t)(0x690028u))); y1=y1*v; }
  // 0x4b12a8: mov dword ptr [esp + 0x48], eax
  W32((uint32_t)(esp+0x48u),eax);
  // 0x4b12ac: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b12ad: lea eax, [esp + 0x64]
  eax=(uint32_t)((uint32_t)(esp+0x64u));
  // 0x4b12b1: fadd dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y1=y1+v; }
  // 0x4b12b5: lea edi, [esp + 0x54]
  edi=(uint32_t)((uint32_t)(esp+0x54u));
  // 0x4b12b9: lea ecx, [esp + 0x44]
  ecx=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x4b12bd: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x4b12c1: mov edx, dword ptr [esp + 0x34]
  edx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x4b12c5: fld dword ptr [esp + 0x34]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x4b12c9: mov dword ptr [esp + 0x44], edx
  W32((uint32_t)(esp+0x44u),edx);
  // 0x4b12cd: fadd dword ptr [0x690028]
  { double v=(double)rt_f32(R32((uint32_t)(0x690028u))); y1=y1+v; }
  // 0x4b12d3: lea edx, [esp + 0x34]
  edx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x4b12d7: fst dword ptr [esp + 0x54]
  W32((uint32_t)(esp+0x54u), rt_u32f((float)y1));
  // 0x4b12db: fstp dword ptr [esp + 0x64]
  W32((uint32_t)(esp+0x64u), rt_u32f((float)y1)); (void)0;
  // 0x4b12df: call 0x4af5f0
  esp-=4; W32(esp,0x4b12e4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004af5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b12e4: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b12e7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b12e9: jne 0x4b1320
  if ((fr!=0)) goto L_004b1320;
  // 0x4b12eb: mov eax, dword ptr [esp + 0x74]
  eax=(uint32_t)(R32((uint32_t)(esp+0x74u)));
  // 0x4b12ef: mov edx, ebx
  edx=(uint32_t)(ebx);
  // 0x4b12f1: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b12f2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b12f3: lea ecx, [esp + 0x38]
  ecx=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x4b12f7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b12f8: call 0x4b0a30
  esp-=4; W32(esp,0x4b12fdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b0a30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b12fd: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b1300: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b1302: je 0x4b1320
  if ((fr==0)) goto L_004b1320;
  // 0x4b1304: mov dl, byte ptr [esp + 0x14]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x14u)))&0xffu);
  // 0x4b1308: mov cl, byte ptr [esp + 0x10]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x10u)))&0xffu);
  // 0x4b130c: shl dl, 2
  { uint32_t n=0x2u, a=(edx&0xffu), r; { r=(a<<n)&0xffu; cf=(a>>(8u-n))&1u; of=((r>>7)&1u)^cf; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); edx=(edx&0xffffff00u)|((uint32_t)(r)&0xffu); } }
  // 0x4b130f: add dl, cl
  { uint32_t a=(edx&0xffu), b=(ecx&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(edx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x4b1311: mov dword ptr [esi*8 + 0x7128ac0], ebp
  W32((uint32_t)(esi*8u+0x7128ac0u),ebp);
  // 0x4b1318: mov byte ptr [esi*8 + 0x7128ac4], dl
  W8((uint32_t)(esi*8u+0x7128ac4u),(edx&0xffu));
  // 0x4b131f: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_004b1320:;
  // 0x4b1320: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4b1324: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b1325: cmp eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b1328: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x4b132c: jl 0x4b1292
  if (((int32_t)fa<(int32_t)fb)) goto L_004b1292;
  // 0x4b1332: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4b1336: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b1337: cmp eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b133a: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x4b133e: jl 0x4b1260
  if (((int32_t)fa<(int32_t)fb)) goto L_004b1260;
L_004b1344:;
  // 0x4b1344: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4b1348: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4b134b: cmp eax, 0x7122480
  { uint32_t a=eax, b=0x7122480u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b1350: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x4b1354: jl 0x4b11b0
  if (((int32_t)fa<(int32_t)fb)) goto L_004b11b0;
  // 0x4b135a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4b135b: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4b135c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4b135d: mov dword ptr [esi*8 + 0x7128ac0], 0
  W32((uint32_t)(esi*8u+0x7128ac0u),0x0u);
  // 0x4b1368: mov eax, 0x7128ac0
  eax=(uint32_t)(0x7128ac0u);
  // 0x4b136d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4b136e: add esp, 0x60
  { uint32_t a=esp, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b1371: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004b1372:;
  // 0x4b1372: mov dword ptr [esi*8 + 0x7128ac0], esi
  W32((uint32_t)(esi*8u+0x7128ac0u),esi);
  // 0x4b1379: mov eax, 0x7128ac0
  eax=(uint32_t)(0x7128ac0u);
  // 0x4b137e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4b137f: add esp, 0x60
  { uint32_t a=esp, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b1382: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004b1390(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b1390: sub esp, 0x68
  { uint32_t a=esp, b=0x68u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b1393: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4b1394: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4b1395: mov ebp, dword ptr [0x711fca8]
  ebp=(uint32_t)(R32((uint32_t)(0x711fca8u)));
  // 0x4b139b: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4b139d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b139e: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b13a0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4b13a1: mov dword ptr [esp + 0x18], ebx
  W32((uint32_t)(esp+0x18u),ebx);
  // 0x4b13a5: mov dword ptr [esp + 0x24], eax
  W32((uint32_t)(esp+0x24u),eax);
  // 0x4b13a9: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_004b13b0:;
  // 0x4b13b0: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b13b2: je 0x4b13bf
  if ((fa==fb)) goto L_004b13bf;
  // 0x4b13b4: call 0x4ae040
  esp-=4; W32(esp,0x4b13b9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ae040(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b13b9: mov ebp, dword ptr [0x711fca8]
  ebp=(uint32_t)(R32((uint32_t)(0x711fca8u)));
L_004b13bf:;
  // 0x4b13bf: mov dword ptr [esp + 0x20], ebx
  W32((uint32_t)(esp+0x20u),ebx);
L_004b13c3:;
  // 0x4b13c3: cmp dword ptr [ebp*4 + 0x711fcb0], ebx
  { uint32_t a=R32((uint32_t)(ebp*4u+0x711fcb0u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b13ca: mov dword ptr [esp + 0x10], ebx
  W32((uint32_t)(esp+0x10u),ebx);
  // 0x4b13ce: jle 0x4b18a9
  if (((int32_t)fa<=(int32_t)fb)) goto L_004b18a9;
L_004b13d4:;
  // 0x4b13d4: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x4b13d6: shl ecx, 5
  { uint32_t n=0x5u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4b13d9: add ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4b13db: imul ecx, ecx, 0x10c
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)0x10cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x4b13e1: cmp word ptr [ecx + 0x712257c], 0
  { uint32_t a=R16((uint32_t)(ecx+0x712257cu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b13e9: je 0x4b1895
  if ((fa==fb)) goto L_004b1895;
  // 0x4b13ef: lea edi, [ecx + 0x7122480]
  edi=(uint32_t)((uint32_t)(ecx+0x7122480u));
  // 0x4b13f5: lea esi, [edi + 0x10]
  esi=(uint32_t)((uint32_t)(edi+0x10u));
  // 0x4b13f8: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x4b13fa: mov ebp, dword ptr [edx]
  ebp=(uint32_t)(R32((uint32_t)(edx)));
  // 0x4b13fc: lea eax, [ecx + 0x7122514]
  eax=(uint32_t)((uint32_t)(ecx+0x7122514u));
  // 0x4b1402: mov dword ptr [eax], ebp
  W32((uint32_t)(eax),ebp);
  // 0x4b1404: mov ebp, dword ptr [edx + 4]
  ebp=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x4b1407: mov dword ptr [eax + 4], ebp
  W32((uint32_t)(eax+0x4u),ebp);
  // 0x4b140a: mov ebp, dword ptr [edx + 8]
  ebp=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x4b140d: mov dword ptr [eax + 8], ebp
  W32((uint32_t)(eax+0x8u),ebp);
  // 0x4b1410: mov edx, dword ptr [edx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x4b1413: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x4b1416: fld dword ptr [ecx + 0x712255c]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x712255cu))));
  // 0x4b141c: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4b1422: mov dword ptr [esp + 0x28], edi
  W32((uint32_t)(esp+0x28u),edi);
  // 0x4b1426: fld dword ptr [ecx + 0x7122524]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x7122524u))));
  // 0x4b142c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4b142e: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b1431: jnp 0x4b1479
  if (!pf) goto L_004b1479;
  // 0x4b1433: fmul dword ptr [ecx + 0x712255c]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x712255cu))); y1=y1*v; }
  // 0x4b1439: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4b143f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4b1441: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b1444: jp 0x4b144e
  if (pf) goto L_004b144e;
  // 0x4b1446: fld dword ptr [ecx + 0x712255c]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x712255cu))));
  // 0x4b144c: jmp 0x4b1479
  goto L_004b1479;
L_004b144e:;
  // 0x4b144e: fld dword ptr [ecx + 0x712255c]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x712255cu))));
  // 0x4b1454: fabs 
  y1=fabs(y1);
  // 0x4b1456: fld dword ptr [ecx + 0x7122524]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x7122524u))));
  // 0x4b145c: fabs 
  y2=fabs(y2);
  // 0x4b145e: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x4b1460: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x4b1462: fcompp 
  rt_fcom(c, y2, y1); (void)0; (void)0;
  // 0x4b1464: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4b1466: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b1469: jp 0x4b1473
  if (pf) goto L_004b1473;
  // 0x4b146b: fld dword ptr [ecx + 0x712255c]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x712255cu))));
  // 0x4b1471: jmp 0x4b1479
  goto L_004b1479;
L_004b1473:;
  // 0x4b1473: fld dword ptr [ecx + 0x7122524]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x7122524u))));
L_004b1479:;
  // 0x4b1479: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1+v; }
  // 0x4b147b: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x4b147d: fld dword ptr [ecx + 0x7122564]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x7122564u))));
  // 0x4b1483: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4b1489: fld dword ptr [ecx + 0x712252c]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x712252cu))));
  // 0x4b148f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4b1491: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b1494: jnp 0x4b14dc
  if (!pf) goto L_004b14dc;
  // 0x4b1496: fmul dword ptr [ecx + 0x7122564]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x7122564u))); y1=y1*v; }
  // 0x4b149c: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4b14a2: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4b14a4: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b14a7: jp 0x4b14b1
  if (pf) goto L_004b14b1;
  // 0x4b14a9: fld dword ptr [ecx + 0x7122564]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x7122564u))));
  // 0x4b14af: jmp 0x4b14dc
  goto L_004b14dc;
L_004b14b1:;
  // 0x4b14b1: fld dword ptr [ecx + 0x7122564]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x7122564u))));
  // 0x4b14b7: fabs 
  y1=fabs(y1);
  // 0x4b14b9: fld dword ptr [ecx + 0x712252c]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x712252cu))));
  // 0x4b14bf: fabs 
  y2=fabs(y2);
  // 0x4b14c1: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x4b14c3: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x4b14c5: fcompp 
  rt_fcom(c, y2, y1); (void)0; (void)0;
  // 0x4b14c7: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4b14c9: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b14cc: jp 0x4b14d6
  if (pf) goto L_004b14d6;
  // 0x4b14ce: fld dword ptr [ecx + 0x7122564]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x7122564u))));
  // 0x4b14d4: jmp 0x4b14dc
  goto L_004b14dc;
L_004b14d6:;
  // 0x4b14d6: fld dword ptr [ecx + 0x712252c]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x712252cu))));
L_004b14dc:;
  // 0x4b14dc: fadd dword ptr [edi + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x18u))); y1=y1+v; }
  // 0x4b14df: fstp dword ptr [edi + 0x18]
  W32((uint32_t)(edi+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x4b14e2: fld dword ptr [ecx + 0x7122524]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x7122524u))));
  // 0x4b14e8: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4b14ee: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4b14f0: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b14f3: jp 0x4b1514
  if (pf) goto L_004b1514;
  // 0x4b14f5: fld dword ptr [ecx + 0x712252c]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x712252cu))));
  // 0x4b14fb: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4b1501: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4b1503: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b1506: jp 0x4b1514
  if (pf) goto L_004b1514;
  // 0x4b1508: mov dword ptr [ecx + 0x7122554], 0x7f7fffff
  W32((uint32_t)(ecx+0x7122554u),0x7f7fffffu);
  // 0x4b1512: jmp 0x4b1541
  goto L_004b1541;
L_004b1514:;
  // 0x4b1514: mov eax, dword ptr [ecx + 0x712252c]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x712252cu)));
  // 0x4b151a: mov ecx, dword ptr [ecx + 0x7122524]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x7122524u)));
  // 0x4b1520: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b1521: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b1522: call 0x60baf0
  esp-=4; W32(esp,0x4b1527u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4b1527: mov edx, dword ptr [0x711fca8]
  edx=(uint32_t)(R32((uint32_t)(0x711fca8u)));
  // 0x4b152d: shl edx, 5
  { uint32_t n=0x5u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4b1530: add edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4b1532: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b1535: imul edx, edx, 0x10c
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)0x10cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x4b153b: fstp dword ptr [edx + 0x7122554]
  W32((uint32_t)(edx+0x7122554u), rt_u32f((float)y1)); (void)0;
L_004b1541:;
  // 0x4b1541: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x4b1543: call 0x4b0d20
  esp-=4; W32(esp,0x4b1548u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b0d20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b1548: mov ebp, dword ptr [0x711fca8]
  ebp=(uint32_t)(R32((uint32_t)(0x711fca8u)));
  // 0x4b154e: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x4b1550: shl eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4b1553: add eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4b1555: imul eax, eax, 0x10c
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x10cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x4b155b: mov edx, dword ptr [eax + 0x7122558]
  edx=(uint32_t)(R32((uint32_t)(eax+0x7122558u)));
  // 0x4b1561: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4b1563: cmp edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b1565: je 0x4b1595
  if ((fa==fb)) goto L_004b1595;
  // 0x4b1567: fld dword ptr [esi]
  y1=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x4b1569: fadd dword ptr [eax + 0x7122544]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x7122544u))); y1=y1+v; }
  // 0x4b156f: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x4b1571: fld dword ptr [esi + 4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x4b1574: fadd dword ptr [eax + 0x7122548]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x7122548u))); y1=y1+v; }
  // 0x4b157a: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x4b157d: fld dword ptr [esi + 8]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x4b1580: fadd dword ptr [eax + 0x712254c]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x712254cu))); y1=y1+v; }
  // 0x4b1586: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x4b1589: fld dword ptr [esi + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xcu))));
  // 0x4b158c: fadd dword ptr [eax + 0x7122550]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x7122550u))); y1=y1+v; }
  // 0x4b1592: fstp dword ptr [esi + 0xc]
  W32((uint32_t)(esi+0xcu), rt_u32f((float)y1)); (void)0;
L_004b1595:;
  // 0x4b1595: mov dword ptr [eax + 0x712255c], ecx
  W32((uint32_t)(eax+0x712255cu),ecx);
  // 0x4b159b: mov dword ptr [eax + 0x7122560], ecx
  W32((uint32_t)(eax+0x7122560u),ecx);
  // 0x4b15a1: mov dword ptr [eax + 0x7122564], ecx
  W32((uint32_t)(eax+0x7122564u),ecx);
  // 0x4b15a7: mov dword ptr [eax + 0x7122568], ecx
  W32((uint32_t)(eax+0x7122568u),ecx);
  // 0x4b15ad: cmp dword ptr [edi + 4], 4
  { uint32_t a=R32((uint32_t)(edi+0x4u)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b15b1: je 0x4b1895
  if ((fa==fb)) goto L_004b1895;
  // 0x4b15b7: cmp dword ptr [ebp*4 + 0x711fcb0], ecx
  { uint32_t a=R32((uint32_t)(ebp*4u+0x711fcb0u)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b15be: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
  // 0x4b15c2: jle 0x4b1826
  if (((int32_t)fa<=(int32_t)fb)) goto L_004b1826;
L_004b15c8:;
  // 0x4b15c8: cmp ebx, ecx
  { uint32_t a=ebx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b15ca: je 0x4b180c
  if ((fa==fb)) goto L_004b180c;
  // 0x4b15d0: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x4b15d2: shl eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4b15d5: lea edi, [eax + ecx]
  edi=(uint32_t)((uint32_t)(eax+ecx));
  // 0x4b15d8: imul edi, edi, 0x10c
  { int64_t p=(int64_t)(int32_t)edi*(int32_t)0x10cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edi=(uint32_t)(r); }
  // 0x4b15de: cmp word ptr [edi + 0x712257c], 0
  { uint32_t a=R16((uint32_t)(edi+0x712257cu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b15e6: je 0x4b180c
  if ((fa==fb)) goto L_004b180c;
  // 0x4b15ec: add eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4b15ee: mov ebx, dword ptr [edi + 0x71224e0]
  ebx=(uint32_t)(R32((uint32_t)(edi+0x71224e0u)));
  // 0x4b15f4: imul eax, eax, 0x10c
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x10cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x4b15fa: mov ecx, dword ptr [eax + 0x71224e0]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x71224e0u)));
  // 0x4b1600: cmp ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b1602: je 0x4b1808
  if ((fa==fb)) goto L_004b1808;
  // 0x4b1608: mov edx, dword ptr [0x7128a64]
  edx=(uint32_t)(R32((uint32_t)(0x7128a64u)));
  // 0x4b160e: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b1610: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b1612: jbe 0x4b1648
  if ((fr==0)) goto L_004b1648;
L_004b1614:;
  // 0x4b1614: mov edx, dword ptr [eax*8 + 0x7128a80]
  edx=(uint32_t)(R32((uint32_t)(eax*8u+0x7128a80u)));
  // 0x4b161b: cmp edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b161d: jne 0x4b162c
  if ((fa!=fb)) goto L_004b162c;
  // 0x4b161f: cmp dword ptr [eax*8 + 0x7128a84], ebx
  { uint32_t a=R32((uint32_t)(eax*8u+0x7128a84u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b1626: je 0x4b1808
  if ((fa==fb)) goto L_004b1808;
L_004b162c:;
  // 0x4b162c: cmp dword ptr [eax*8 + 0x7128a84], ecx
  { uint32_t a=R32((uint32_t)(eax*8u+0x7128a84u)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b1633: jne 0x4b163d
  if ((fa!=fb)) goto L_004b163d;
  // 0x4b1635: cmp edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b1637: je 0x4b1808
  if ((fa==fb)) goto L_004b1808;
L_004b163d:;
  // 0x4b163d: mov edx, dword ptr [0x7128a64]
  edx=(uint32_t)(R32((uint32_t)(0x7128a64u)));
  // 0x4b1643: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b1644: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b1646: jb 0x4b1614
  if ((fa<fb)) goto L_004b1614;
L_004b1648:;
  // 0x4b1648: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b1649: lea eax, [edi + 0x7122490]
  eax=(uint32_t)((uint32_t)(edi+0x7122490u));
  // 0x4b164f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b1650: lea ecx, [esp + 0x58]
  ecx=(uint32_t)((uint32_t)(esp+0x58u));
  // 0x4b1654: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b1655: call 0x4f4c50
  esp-=4; W32(esp,0x4b165au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f4c50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b165a: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b165d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b165f: je 0x4b1802
  if ((fr==0)) goto L_004b1802;
  // 0x4b1665: fld dword ptr [esp + 0x6c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x6cu))));
  // 0x4b1669: mov edx, dword ptr [esp + 0x28]
  edx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x4b166d: fmul dword ptr [esp + 0x6c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x6cu))); y1=y1*v; }
  // 0x4b1671: mov dword ptr [esp + 0x68], 0
  W32((uint32_t)(esp+0x68u),0x0u);
  // 0x4b1679: fld dword ptr [esp + 0x64]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x64u))));
  // 0x4b167d: fmul dword ptr [esp + 0x64]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x64u))); y2=y2*v; }
  // 0x4b1681: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x4b1683: fsqrt 
  y1=sqrt(y1);
  // 0x4b1685: fcom dword ptr [edx + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x2cu))); rt_fcom(c, y1, v);  }
  // 0x4b1688: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4b168a: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b168d: jne 0x4b16bc
  if ((fr!=0)) goto L_004b16bc;
  // 0x4b168f: fdivr dword ptr [edx + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x2cu))); y1=v/y1; }
  // 0x4b1692: fld dword ptr [esp + 0x64]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x64u))));
  // 0x4b1696: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4b1698: fstp dword ptr [esp + 0x64]
  W32((uint32_t)(esp+0x64u), rt_u32f((float)y2)); (void)0;
  // 0x4b169c: fld dword ptr [0x68a868]
  y2=((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x4b16a2: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4b16a4: fstp dword ptr [esp + 0x68]
  W32((uint32_t)(esp+0x68u), rt_u32f((float)y2)); (void)0;
  // 0x4b16a8: fld dword ptr [esp + 0x6c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x6cu))));
  // 0x4b16ac: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4b16ae: fstp dword ptr [esp + 0x6c]
  W32((uint32_t)(esp+0x6cu), rt_u32f((float)y2)); (void)0;
  // 0x4b16b2: fld dword ptr [esp + 0x70]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x70u))));
  // 0x4b16b6: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4b16b8: fstp dword ptr [esp + 0x70]
  W32((uint32_t)(esp+0x70u), rt_u32f((float)y2)); (void)0;
L_004b16bc:;
  // 0x4b16bc: fstp st(0)
  y1=y1; (void)0;
  // 0x4b16be: mov dword ptr [esp + 0x3c], 0x3f800000
  W32((uint32_t)(esp+0x3cu),0x3f800000u);
  // 0x4b16c6: fld dword ptr [esp + 0x64]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x64u))));
  // 0x4b16ca: mov dword ptr [esp + 0x40], 0x3f7ae148
  W32((uint32_t)(esp+0x40u),0x3f7ae148u);
  // 0x4b16d2: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1+v; }
  // 0x4b16d4: mov dword ptr [esp + 0x44], 0x3f70a3d7
  W32((uint32_t)(esp+0x44u),0x3f70a3d7u);
  // 0x4b16dc: mov dword ptr [esp + 0x48], 0x3f666666
  W32((uint32_t)(esp+0x48u),0x3f666666u);
  // 0x4b16e4: mov dword ptr [esp + 0x4c], 0x3f5c28f6
  W32((uint32_t)(esp+0x4cu),0x3f5c28f6u);
  // 0x4b16ec: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x4b16ee: fld dword ptr [esp + 0x68]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x68u))));
  // 0x4b16f2: fadd dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y1=y1+v; }
  // 0x4b16f5: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x4b16f8: fld dword ptr [esp + 0x6c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x6cu))));
  // 0x4b16fc: fadd dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y1=y1+v; }
  // 0x4b16ff: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x4b1702: fld dword ptr [esp + 0x70]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x70u))));
  // 0x4b1706: fadd dword ptr [esi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xcu))); y1=y1+v; }
  // 0x4b1709: fstp dword ptr [esi + 0xc]
  W32((uint32_t)(esi+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x4b170c: mov ecx, dword ptr [edi + 0x7122484]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x7122484u)));
  // 0x4b1712: cmp ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b1715: je 0x4b1757
  if ((fa==fb)) goto L_004b1757;
  // 0x4b1717: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x4b171a: sub eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4b171c: jns 0x4b1722
  if ((!((fr>>31)&1u))) goto L_004b1722;
  // 0x4b171e: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b1720: jmp 0x4b1723
  goto L_004b1723;
L_004b1722:;
  // 0x4b1722: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_004b1723:;
  // 0x4b1723: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x4b1729: fsub dword ptr [esp + eax*4 + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+eax*4u+0x3cu))); y1=y1-v; }
  // 0x4b172d: fst dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1));
  // 0x4b1731: fmul dword ptr [esp + 0x64]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x64u))); y1=y1*v; }
  // 0x4b1735: fld dword ptr [esp + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x4b1739: fmul dword ptr [esp + 0x68]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x68u))); y2=y2*v; }
  // 0x4b173d: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y2)); (void)0;
  // 0x4b1741: fld dword ptr [esp + 0x6c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x6cu))));
  // 0x4b1745: fmul dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y2=y2*v; }
  // 0x4b1749: fld dword ptr [esp + 0x70]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x70u))));
  // 0x4b174d: fmul dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y3=y3*v; }
  // 0x4b1751: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y3)); (void)0;
  // 0x4b1755: jmp 0x4b1773
  goto L_004b1773;
L_004b1757:;
  // 0x4b1757: fld dword ptr [0x68a868]
  y1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x4b175d: mov dword ptr [esp + 0x30], 0
  W32((uint32_t)(esp+0x30u),0x0u);
  // 0x4b1765: fld dword ptr [0x68a868]
  y2=((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x4b176b: mov dword ptr [esp + 0x38], 0x3f800000
  W32((uint32_t)(esp+0x38u),0x3f800000u);
L_004b1773:;
  // 0x4b1773: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x4b1775: fmul dword ptr [0x68e858]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e858u))); y2=y2*v; }
  // 0x4b177b: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y2)); (void)0;
  // 0x4b177f: fmul dword ptr [0x68e858]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e858u))); y1=y1*v; }
  // 0x4b1785: fst dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1));
  // 0x4b1789: fmul dword ptr [esp + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x34u))); y1=y1*v; }
  // 0x4b178d: fld dword ptr [esp + 0x2c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x4b1791: fmul dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); y2=y2*v; }
  // 0x4b1795: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x4b1797: fsqrt 
  y1=sqrt(y1);
  // 0x4b1799: fcom dword ptr [edi + 0x71224ac]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x71224acu))); rt_fcom(c, y1, v);  }
  // 0x4b179f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4b17a1: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b17a4: jne 0x4b17d4
  if ((fr!=0)) goto L_004b17d4;
  // 0x4b17a6: fdivr dword ptr [edi + 0x71224ac]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x71224acu))); y1=v/y1; }
  // 0x4b17ac: fld dword ptr [esp + 0x2c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x4b17b0: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4b17b2: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y2)); (void)0;
  // 0x4b17b6: fld dword ptr [esp + 0x30]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x4b17ba: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4b17bc: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y2)); (void)0;
  // 0x4b17c0: fld dword ptr [esp + 0x34]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x4b17c4: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4b17c6: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y2)); (void)0;
  // 0x4b17ca: fld dword ptr [esp + 0x38]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x38u))));
  // 0x4b17ce: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4b17d0: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y2)); (void)0;
L_004b17d4:;
  // 0x4b17d4: mov ebp, dword ptr [0x711fca8]
  ebp=(uint32_t)(R32((uint32_t)(0x711fca8u)));
  // 0x4b17da: fstp st(0)
  y1=y1; (void)0;
  // 0x4b17dc: mov edi, dword ptr [esp + 0x1c]
  edi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4b17e0: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x4b17e2: shl ecx, 5
  { uint32_t n=0x5u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4b17e5: add ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4b17e7: imul ecx, ecx, 0x10c
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)0x10cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x4b17ed: add ecx, 0x712255c
  { uint32_t a=ecx, b=0x712255cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4b17f3: lea edx, [esp + 0x2c]
  edx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x4b17f7: call 0x4ae3b0
  esp-=4; W32(esp,0x4b17fcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ae3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b17fc: inc dword ptr [esp + 0x18]
  { uint32_t r=(R32((uint32_t)(esp+0x18u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esp+0x18u),r); }
  // 0x4b1800: jmp 0x4b1808
  goto L_004b1808;
L_004b1802:;
  // 0x4b1802: mov ebp, dword ptr [0x711fca8]
  ebp=(uint32_t)(R32((uint32_t)(0x711fca8u)));
L_004b1808:;
  // 0x4b1808: mov ebx, dword ptr [esp + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
L_004b180c:;
  // 0x4b180c: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4b1810: mov eax, dword ptr [ebp*4 + 0x711fcb0]
  eax=(uint32_t)(R32((uint32_t)(ebp*4u+0x711fcb0u)));
  // 0x4b1817: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4b1818: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b181a: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
  // 0x4b181e: jl 0x4b15c8
  if (((int32_t)fa<(int32_t)fb)) goto L_004b15c8;
  // 0x4b1824: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_004b1826:;
  // 0x4b1826: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x4b1828: shl eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4b182b: add eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4b182d: imul eax, eax, 0x10c
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x10cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x4b1833: add eax, 0x7122524
  { uint32_t a=eax, b=0x7122524u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4b1838: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x4b183a: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
  // 0x4b183d: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x4b1840: mov dword ptr [eax + 0xc], ecx
  W32((uint32_t)(eax+0xcu),ecx);
  // 0x4b1843: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x4b1845: call 0x4b0d20
  esp-=4; W32(esp,0x4b184au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b0d20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b184a: mov ebp, dword ptr [0x711fca8]
  ebp=(uint32_t)(R32((uint32_t)(0x711fca8u)));
  // 0x4b1850: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x4b1852: shl eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4b1855: add eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4b1857: imul eax, eax, 0x10c
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x10cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x4b185d: mov ecx, dword ptr [eax + 0x7122558]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x7122558u)));
  // 0x4b1863: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b1865: je 0x4b1895
  if ((fr==0)) goto L_004b1895;
  // 0x4b1867: fld dword ptr [eax + 0x7122544]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x7122544u))));
  // 0x4b186d: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1+v; }
  // 0x4b186f: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x4b1871: fld dword ptr [eax + 0x7122548]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x7122548u))));
  // 0x4b1877: fadd dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y1=y1+v; }
  // 0x4b187a: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x4b187d: fld dword ptr [eax + 0x712254c]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x712254cu))));
  // 0x4b1883: fadd dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y1=y1+v; }
  // 0x4b1886: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x4b1889: fld dword ptr [eax + 0x7122550]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x7122550u))));
  // 0x4b188f: fadd dword ptr [esi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xcu))); y1=y1+v; }
  // 0x4b1892: fstp dword ptr [esi + 0xc]
  W32((uint32_t)(esi+0xcu), rt_u32f((float)y1)); (void)0;
L_004b1895:;
  // 0x4b1895: mov eax, dword ptr [ebp*4 + 0x711fcb0]
  eax=(uint32_t)(R32((uint32_t)(ebp*4u+0x711fcb0u)));
  // 0x4b189c: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4b189d: cmp ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b189f: mov dword ptr [esp + 0x10], ebx
  W32((uint32_t)(esp+0x10u),ebx);
  // 0x4b18a3: jl 0x4b13d4
  if (((int32_t)fa<(int32_t)fb)) goto L_004b13d4;
L_004b18a9:;
  // 0x4b18a9: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4b18ad: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4b18af: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b18b1: je 0x4b18c9
  if ((fa==fb)) goto L_004b18c9;
  // 0x4b18b3: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4b18b7: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b18b8: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b18bb: mov dword ptr [esp + 0x18], ebx
  W32((uint32_t)(esp+0x18u),ebx);
  // 0x4b18bf: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x4b18c3: jl 0x4b13c3
  if (((int32_t)fa<(int32_t)fb)) goto L_004b13c3;
L_004b18c9:;
  // 0x4b18c9: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x4b18cd: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b18ce: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b18d1: mov dword ptr [esp + 0x24], eax
  W32((uint32_t)(esp+0x24u),eax);
  // 0x4b18d5: jl 0x4b13b0
  if (((int32_t)fa<(int32_t)fb)) goto L_004b13b0;
  // 0x4b18db: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4b18dc: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4b18dd: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4b18de: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4b18df: add esp, 0x68
  { uint32_t a=esp, b=0x68u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b18e2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004b13bd(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  goto L_004b13bd;
L_004b13b0:;
  // 0x4b13b0: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b13b2: je 0x4b13bf
  if ((fa==fb)) goto L_004b13bf;
  // 0x4b13b4: call 0x4ae040
  esp-=4; W32(esp,0x4b13b9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ae040(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b13b9: mov ebp, dword ptr [0x711fca8]
  ebp=(uint32_t)(R32((uint32_t)(0x711fca8u)));
  goto L_004b13bf;
L_004b13bd:;
  // 0x4b13bd: adc dword ptr [edi], eax
  { uint32_t a=R32((uint32_t)(edi)), b=eax; uint64_t t=(uint64_t)a+b+cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(edi),r); }
L_004b13bf:;
  // 0x4b13bf: mov dword ptr [esp + 0x20], ebx
  W32((uint32_t)(esp+0x20u),ebx);
L_004b13c3:;
  // 0x4b13c3: cmp dword ptr [ebp*4 + 0x711fcb0], ebx
  { uint32_t a=R32((uint32_t)(ebp*4u+0x711fcb0u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b13ca: mov dword ptr [esp + 0x10], ebx
  W32((uint32_t)(esp+0x10u),ebx);
  // 0x4b13ce: jle 0x4b18a9
  if (((int32_t)fa<=(int32_t)fb)) goto L_004b18a9;
L_004b13d4:;
  // 0x4b13d4: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x4b13d6: shl ecx, 5
  { uint32_t n=0x5u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4b13d9: add ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4b13db: imul ecx, ecx, 0x10c
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)0x10cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x4b13e1: cmp word ptr [ecx + 0x712257c], 0
  { uint32_t a=R16((uint32_t)(ecx+0x712257cu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b13e9: je 0x4b1895
  if ((fa==fb)) goto L_004b1895;
  // 0x4b13ef: lea edi, [ecx + 0x7122480]
  edi=(uint32_t)((uint32_t)(ecx+0x7122480u));
  // 0x4b13f5: lea esi, [edi + 0x10]
  esi=(uint32_t)((uint32_t)(edi+0x10u));
  // 0x4b13f8: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x4b13fa: mov ebp, dword ptr [edx]
  ebp=(uint32_t)(R32((uint32_t)(edx)));
  // 0x4b13fc: lea eax, [ecx + 0x7122514]
  eax=(uint32_t)((uint32_t)(ecx+0x7122514u));
  // 0x4b1402: mov dword ptr [eax], ebp
  W32((uint32_t)(eax),ebp);
  // 0x4b1404: mov ebp, dword ptr [edx + 4]
  ebp=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x4b1407: mov dword ptr [eax + 4], ebp
  W32((uint32_t)(eax+0x4u),ebp);
  // 0x4b140a: mov ebp, dword ptr [edx + 8]
  ebp=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x4b140d: mov dword ptr [eax + 8], ebp
  W32((uint32_t)(eax+0x8u),ebp);
  // 0x4b1410: mov edx, dword ptr [edx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x4b1413: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x4b1416: fld dword ptr [ecx + 0x712255c]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x712255cu))));
  // 0x4b141c: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4b1422: mov dword ptr [esp + 0x28], edi
  W32((uint32_t)(esp+0x28u),edi);
  // 0x4b1426: fld dword ptr [ecx + 0x7122524]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x7122524u))));
  // 0x4b142c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4b142e: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b1431: jnp 0x4b1479
  if (!pf) goto L_004b1479;
  // 0x4b1433: fmul dword ptr [ecx + 0x712255c]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x712255cu))); y1=y1*v; }
  // 0x4b1439: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4b143f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4b1441: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b1444: jp 0x4b144e
  if (pf) goto L_004b144e;
  // 0x4b1446: fld dword ptr [ecx + 0x712255c]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x712255cu))));
  // 0x4b144c: jmp 0x4b1479
  goto L_004b1479;
L_004b144e:;
  // 0x4b144e: fld dword ptr [ecx + 0x712255c]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x712255cu))));
  // 0x4b1454: fabs 
  y1=fabs(y1);
  // 0x4b1456: fld dword ptr [ecx + 0x7122524]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x7122524u))));
  // 0x4b145c: fabs 
  y2=fabs(y2);
  // 0x4b145e: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x4b1460: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x4b1462: fcompp 
  rt_fcom(c, y2, y1); (void)0; (void)0;
  // 0x4b1464: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4b1466: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b1469: jp 0x4b1473
  if (pf) goto L_004b1473;
  // 0x4b146b: fld dword ptr [ecx + 0x712255c]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x712255cu))));
  // 0x4b1471: jmp 0x4b1479
  goto L_004b1479;
L_004b1473:;
  // 0x4b1473: fld dword ptr [ecx + 0x7122524]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x7122524u))));
L_004b1479:;
  // 0x4b1479: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1+v; }
  // 0x4b147b: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x4b147d: fld dword ptr [ecx + 0x7122564]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x7122564u))));
  // 0x4b1483: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4b1489: fld dword ptr [ecx + 0x712252c]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x712252cu))));
  // 0x4b148f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4b1491: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b1494: jnp 0x4b14dc
  if (!pf) goto L_004b14dc;
  // 0x4b1496: fmul dword ptr [ecx + 0x7122564]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x7122564u))); y1=y1*v; }
  // 0x4b149c: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4b14a2: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4b14a4: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b14a7: jp 0x4b14b1
  if (pf) goto L_004b14b1;
  // 0x4b14a9: fld dword ptr [ecx + 0x7122564]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x7122564u))));
  // 0x4b14af: jmp 0x4b14dc
  goto L_004b14dc;
L_004b14b1:;
  // 0x4b14b1: fld dword ptr [ecx + 0x7122564]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x7122564u))));
  // 0x4b14b7: fabs 
  y1=fabs(y1);
  // 0x4b14b9: fld dword ptr [ecx + 0x712252c]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x712252cu))));
  // 0x4b14bf: fabs 
  y2=fabs(y2);
  // 0x4b14c1: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x4b14c3: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x4b14c5: fcompp 
  rt_fcom(c, y2, y1); (void)0; (void)0;
  // 0x4b14c7: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4b14c9: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b14cc: jp 0x4b14d6
  if (pf) goto L_004b14d6;
  // 0x4b14ce: fld dword ptr [ecx + 0x7122564]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x7122564u))));
  // 0x4b14d4: jmp 0x4b14dc
  goto L_004b14dc;
L_004b14d6:;
  // 0x4b14d6: fld dword ptr [ecx + 0x712252c]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x712252cu))));
L_004b14dc:;
  // 0x4b14dc: fadd dword ptr [edi + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x18u))); y1=y1+v; }
  // 0x4b14df: fstp dword ptr [edi + 0x18]
  W32((uint32_t)(edi+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x4b14e2: fld dword ptr [ecx + 0x7122524]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x7122524u))));
  // 0x4b14e8: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4b14ee: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4b14f0: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b14f3: jp 0x4b1514
  if (pf) goto L_004b1514;
  // 0x4b14f5: fld dword ptr [ecx + 0x712252c]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x712252cu))));
  // 0x4b14fb: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4b1501: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4b1503: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b1506: jp 0x4b1514
  if (pf) goto L_004b1514;
  // 0x4b1508: mov dword ptr [ecx + 0x7122554], 0x7f7fffff
  W32((uint32_t)(ecx+0x7122554u),0x7f7fffffu);
  // 0x4b1512: jmp 0x4b1541
  goto L_004b1541;
L_004b1514:;
  // 0x4b1514: mov eax, dword ptr [ecx + 0x712252c]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x712252cu)));
  // 0x4b151a: mov ecx, dword ptr [ecx + 0x7122524]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x7122524u)));
  // 0x4b1520: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b1521: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b1522: call 0x60baf0
  esp-=4; W32(esp,0x4b1527u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4b1527: mov edx, dword ptr [0x711fca8]
  edx=(uint32_t)(R32((uint32_t)(0x711fca8u)));
  // 0x4b152d: shl edx, 5
  { uint32_t n=0x5u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4b1530: add edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4b1532: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b1535: imul edx, edx, 0x10c
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)0x10cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x4b153b: fstp dword ptr [edx + 0x7122554]
  W32((uint32_t)(edx+0x7122554u), rt_u32f((float)y1)); (void)0;
L_004b1541:;
  // 0x4b1541: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x4b1543: call 0x4b0d20
  esp-=4; W32(esp,0x4b1548u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b0d20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b1548: mov ebp, dword ptr [0x711fca8]
  ebp=(uint32_t)(R32((uint32_t)(0x711fca8u)));
  // 0x4b154e: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x4b1550: shl eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4b1553: add eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4b1555: imul eax, eax, 0x10c
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x10cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x4b155b: mov edx, dword ptr [eax + 0x7122558]
  edx=(uint32_t)(R32((uint32_t)(eax+0x7122558u)));
  // 0x4b1561: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4b1563: cmp edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b1565: je 0x4b1595
  if ((fa==fb)) goto L_004b1595;
  // 0x4b1567: fld dword ptr [esi]
  y1=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x4b1569: fadd dword ptr [eax + 0x7122544]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x7122544u))); y1=y1+v; }
  // 0x4b156f: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x4b1571: fld dword ptr [esi + 4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x4b1574: fadd dword ptr [eax + 0x7122548]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x7122548u))); y1=y1+v; }
  // 0x4b157a: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x4b157d: fld dword ptr [esi + 8]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x4b1580: fadd dword ptr [eax + 0x712254c]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x712254cu))); y1=y1+v; }
  // 0x4b1586: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x4b1589: fld dword ptr [esi + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xcu))));
  // 0x4b158c: fadd dword ptr [eax + 0x7122550]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x7122550u))); y1=y1+v; }
  // 0x4b1592: fstp dword ptr [esi + 0xc]
  W32((uint32_t)(esi+0xcu), rt_u32f((float)y1)); (void)0;
L_004b1595:;
  // 0x4b1595: mov dword ptr [eax + 0x712255c], ecx
  W32((uint32_t)(eax+0x712255cu),ecx);
  // 0x4b159b: mov dword ptr [eax + 0x7122560], ecx
  W32((uint32_t)(eax+0x7122560u),ecx);
  // 0x4b15a1: mov dword ptr [eax + 0x7122564], ecx
  W32((uint32_t)(eax+0x7122564u),ecx);
  // 0x4b15a7: mov dword ptr [eax + 0x7122568], ecx
  W32((uint32_t)(eax+0x7122568u),ecx);
  // 0x4b15ad: cmp dword ptr [edi + 4], 4
  { uint32_t a=R32((uint32_t)(edi+0x4u)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b15b1: je 0x4b1895
  if ((fa==fb)) goto L_004b1895;
  // 0x4b15b7: cmp dword ptr [ebp*4 + 0x711fcb0], ecx
  { uint32_t a=R32((uint32_t)(ebp*4u+0x711fcb0u)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b15be: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
  // 0x4b15c2: jle 0x4b1826
  if (((int32_t)fa<=(int32_t)fb)) goto L_004b1826;
L_004b15c8:;
  // 0x4b15c8: cmp ebx, ecx
  { uint32_t a=ebx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b15ca: je 0x4b180c
  if ((fa==fb)) goto L_004b180c;
  // 0x4b15d0: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x4b15d2: shl eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4b15d5: lea edi, [eax + ecx]
  edi=(uint32_t)((uint32_t)(eax+ecx));
  // 0x4b15d8: imul edi, edi, 0x10c
  { int64_t p=(int64_t)(int32_t)edi*(int32_t)0x10cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edi=(uint32_t)(r); }
  // 0x4b15de: cmp word ptr [edi + 0x712257c], 0
  { uint32_t a=R16((uint32_t)(edi+0x712257cu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b15e6: je 0x4b180c
  if ((fa==fb)) goto L_004b180c;
  // 0x4b15ec: add eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4b15ee: mov ebx, dword ptr [edi + 0x71224e0]
  ebx=(uint32_t)(R32((uint32_t)(edi+0x71224e0u)));
  // 0x4b15f4: imul eax, eax, 0x10c
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x10cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x4b15fa: mov ecx, dword ptr [eax + 0x71224e0]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x71224e0u)));
  // 0x4b1600: cmp ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b1602: je 0x4b1808
  if ((fa==fb)) goto L_004b1808;
  // 0x4b1608: mov edx, dword ptr [0x7128a64]
  edx=(uint32_t)(R32((uint32_t)(0x7128a64u)));
  // 0x4b160e: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b1610: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b1612: jbe 0x4b1648
  if ((fr==0)) goto L_004b1648;
L_004b1614:;
  // 0x4b1614: mov edx, dword ptr [eax*8 + 0x7128a80]
  edx=(uint32_t)(R32((uint32_t)(eax*8u+0x7128a80u)));
  // 0x4b161b: cmp edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b161d: jne 0x4b162c
  if ((fa!=fb)) goto L_004b162c;
  // 0x4b161f: cmp dword ptr [eax*8 + 0x7128a84], ebx
  { uint32_t a=R32((uint32_t)(eax*8u+0x7128a84u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b1626: je 0x4b1808
  if ((fa==fb)) goto L_004b1808;
L_004b162c:;
  // 0x4b162c: cmp dword ptr [eax*8 + 0x7128a84], ecx
  { uint32_t a=R32((uint32_t)(eax*8u+0x7128a84u)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b1633: jne 0x4b163d
  if ((fa!=fb)) goto L_004b163d;
  // 0x4b1635: cmp edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b1637: je 0x4b1808
  if ((fa==fb)) goto L_004b1808;
L_004b163d:;
  // 0x4b163d: mov edx, dword ptr [0x7128a64]
  edx=(uint32_t)(R32((uint32_t)(0x7128a64u)));
  // 0x4b1643: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b1644: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b1646: jb 0x4b1614
  if ((fa<fb)) goto L_004b1614;
L_004b1648:;
  // 0x4b1648: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b1649: lea eax, [edi + 0x7122490]
  eax=(uint32_t)((uint32_t)(edi+0x7122490u));
  // 0x4b164f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b1650: lea ecx, [esp + 0x58]
  ecx=(uint32_t)((uint32_t)(esp+0x58u));
  // 0x4b1654: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b1655: call 0x4f4c50
  esp-=4; W32(esp,0x4b165au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f4c50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b165a: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b165d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b165f: je 0x4b1802
  if ((fr==0)) goto L_004b1802;
  // 0x4b1665: fld dword ptr [esp + 0x6c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x6cu))));
  // 0x4b1669: mov edx, dword ptr [esp + 0x28]
  edx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x4b166d: fmul dword ptr [esp + 0x6c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x6cu))); y1=y1*v; }
  // 0x4b1671: mov dword ptr [esp + 0x68], 0
  W32((uint32_t)(esp+0x68u),0x0u);
  // 0x4b1679: fld dword ptr [esp + 0x64]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x64u))));
  // 0x4b167d: fmul dword ptr [esp + 0x64]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x64u))); y2=y2*v; }
  // 0x4b1681: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x4b1683: fsqrt 
  y1=sqrt(y1);
  // 0x4b1685: fcom dword ptr [edx + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x2cu))); rt_fcom(c, y1, v);  }
  // 0x4b1688: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4b168a: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b168d: jne 0x4b16bc
  if ((fr!=0)) goto L_004b16bc;
  // 0x4b168f: fdivr dword ptr [edx + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x2cu))); y1=v/y1; }
  // 0x4b1692: fld dword ptr [esp + 0x64]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x64u))));
  // 0x4b1696: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4b1698: fstp dword ptr [esp + 0x64]
  W32((uint32_t)(esp+0x64u), rt_u32f((float)y2)); (void)0;
  // 0x4b169c: fld dword ptr [0x68a868]
  y2=((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x4b16a2: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4b16a4: fstp dword ptr [esp + 0x68]
  W32((uint32_t)(esp+0x68u), rt_u32f((float)y2)); (void)0;
  // 0x4b16a8: fld dword ptr [esp + 0x6c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x6cu))));
  // 0x4b16ac: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4b16ae: fstp dword ptr [esp + 0x6c]
  W32((uint32_t)(esp+0x6cu), rt_u32f((float)y2)); (void)0;
  // 0x4b16b2: fld dword ptr [esp + 0x70]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x70u))));
  // 0x4b16b6: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4b16b8: fstp dword ptr [esp + 0x70]
  W32((uint32_t)(esp+0x70u), rt_u32f((float)y2)); (void)0;
L_004b16bc:;
  // 0x4b16bc: fstp st(0)
  y1=y1; (void)0;
  // 0x4b16be: mov dword ptr [esp + 0x3c], 0x3f800000
  W32((uint32_t)(esp+0x3cu),0x3f800000u);
  // 0x4b16c6: fld dword ptr [esp + 0x64]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x64u))));
  // 0x4b16ca: mov dword ptr [esp + 0x40], 0x3f7ae148
  W32((uint32_t)(esp+0x40u),0x3f7ae148u);
  // 0x4b16d2: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1+v; }
  // 0x4b16d4: mov dword ptr [esp + 0x44], 0x3f70a3d7
  W32((uint32_t)(esp+0x44u),0x3f70a3d7u);
  // 0x4b16dc: mov dword ptr [esp + 0x48], 0x3f666666
  W32((uint32_t)(esp+0x48u),0x3f666666u);
  // 0x4b16e4: mov dword ptr [esp + 0x4c], 0x3f5c28f6
  W32((uint32_t)(esp+0x4cu),0x3f5c28f6u);
  // 0x4b16ec: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x4b16ee: fld dword ptr [esp + 0x68]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x68u))));
  // 0x4b16f2: fadd dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y1=y1+v; }
  // 0x4b16f5: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x4b16f8: fld dword ptr [esp + 0x6c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x6cu))));
  // 0x4b16fc: fadd dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y1=y1+v; }
  // 0x4b16ff: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x4b1702: fld dword ptr [esp + 0x70]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x70u))));
  // 0x4b1706: fadd dword ptr [esi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xcu))); y1=y1+v; }
  // 0x4b1709: fstp dword ptr [esi + 0xc]
  W32((uint32_t)(esi+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x4b170c: mov ecx, dword ptr [edi + 0x7122484]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x7122484u)));
  // 0x4b1712: cmp ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b1715: je 0x4b1757
  if ((fa==fb)) goto L_004b1757;
  // 0x4b1717: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x4b171a: sub eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4b171c: jns 0x4b1722
  if ((!((fr>>31)&1u))) goto L_004b1722;
  // 0x4b171e: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b1720: jmp 0x4b1723
  goto L_004b1723;
L_004b1722:;
  // 0x4b1722: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_004b1723:;
  // 0x4b1723: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x4b1729: fsub dword ptr [esp + eax*4 + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+eax*4u+0x3cu))); y1=y1-v; }
  // 0x4b172d: fst dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1));
  // 0x4b1731: fmul dword ptr [esp + 0x64]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x64u))); y1=y1*v; }
  // 0x4b1735: fld dword ptr [esp + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x4b1739: fmul dword ptr [esp + 0x68]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x68u))); y2=y2*v; }
  // 0x4b173d: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y2)); (void)0;
  // 0x4b1741: fld dword ptr [esp + 0x6c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x6cu))));
  // 0x4b1745: fmul dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y2=y2*v; }
  // 0x4b1749: fld dword ptr [esp + 0x70]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x70u))));
  // 0x4b174d: fmul dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y3=y3*v; }
  // 0x4b1751: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y3)); (void)0;
  // 0x4b1755: jmp 0x4b1773
  goto L_004b1773;
L_004b1757:;
  // 0x4b1757: fld dword ptr [0x68a868]
  y1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x4b175d: mov dword ptr [esp + 0x30], 0
  W32((uint32_t)(esp+0x30u),0x0u);
  // 0x4b1765: fld dword ptr [0x68a868]
  y2=((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x4b176b: mov dword ptr [esp + 0x38], 0x3f800000
  W32((uint32_t)(esp+0x38u),0x3f800000u);
L_004b1773:;
  // 0x4b1773: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x4b1775: fmul dword ptr [0x68e858]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e858u))); y2=y2*v; }
  // 0x4b177b: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y2)); (void)0;
  // 0x4b177f: fmul dword ptr [0x68e858]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e858u))); y1=y1*v; }
  // 0x4b1785: fst dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1));
  // 0x4b1789: fmul dword ptr [esp + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x34u))); y1=y1*v; }
  // 0x4b178d: fld dword ptr [esp + 0x2c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x4b1791: fmul dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); y2=y2*v; }
  // 0x4b1795: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x4b1797: fsqrt 
  y1=sqrt(y1);
  // 0x4b1799: fcom dword ptr [edi + 0x71224ac]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x71224acu))); rt_fcom(c, y1, v);  }
  // 0x4b179f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4b17a1: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b17a4: jne 0x4b17d4
  if ((fr!=0)) goto L_004b17d4;
  // 0x4b17a6: fdivr dword ptr [edi + 0x71224ac]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x71224acu))); y1=v/y1; }
  // 0x4b17ac: fld dword ptr [esp + 0x2c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x4b17b0: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4b17b2: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y2)); (void)0;
  // 0x4b17b6: fld dword ptr [esp + 0x30]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x4b17ba: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4b17bc: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y2)); (void)0;
  // 0x4b17c0: fld dword ptr [esp + 0x34]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x4b17c4: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4b17c6: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y2)); (void)0;
  // 0x4b17ca: fld dword ptr [esp + 0x38]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x38u))));
  // 0x4b17ce: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4b17d0: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y2)); (void)0;
L_004b17d4:;
  // 0x4b17d4: mov ebp, dword ptr [0x711fca8]
  ebp=(uint32_t)(R32((uint32_t)(0x711fca8u)));
  // 0x4b17da: fstp st(0)
  y1=y1; (void)0;
  // 0x4b17dc: mov edi, dword ptr [esp + 0x1c]
  edi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4b17e0: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x4b17e2: shl ecx, 5
  { uint32_t n=0x5u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4b17e5: add ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4b17e7: imul ecx, ecx, 0x10c
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)0x10cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x4b17ed: add ecx, 0x712255c
  { uint32_t a=ecx, b=0x712255cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4b17f3: lea edx, [esp + 0x2c]
  edx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x4b17f7: call 0x4ae3b0
  esp-=4; W32(esp,0x4b17fcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ae3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b17fc: inc dword ptr [esp + 0x18]
  { uint32_t r=(R32((uint32_t)(esp+0x18u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esp+0x18u),r); }
  // 0x4b1800: jmp 0x4b1808
  goto L_004b1808;
L_004b1802:;
  // 0x4b1802: mov ebp, dword ptr [0x711fca8]
  ebp=(uint32_t)(R32((uint32_t)(0x711fca8u)));
L_004b1808:;
  // 0x4b1808: mov ebx, dword ptr [esp + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
L_004b180c:;
  // 0x4b180c: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4b1810: mov eax, dword ptr [ebp*4 + 0x711fcb0]
  eax=(uint32_t)(R32((uint32_t)(ebp*4u+0x711fcb0u)));
  // 0x4b1817: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4b1818: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b181a: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
  // 0x4b181e: jl 0x4b15c8
  if (((int32_t)fa<(int32_t)fb)) goto L_004b15c8;
  // 0x4b1824: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_004b1826:;
  // 0x4b1826: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x4b1828: shl eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4b182b: add eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4b182d: imul eax, eax, 0x10c
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x10cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x4b1833: add eax, 0x7122524
  { uint32_t a=eax, b=0x7122524u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4b1838: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x4b183a: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
  // 0x4b183d: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x4b1840: mov dword ptr [eax + 0xc], ecx
  W32((uint32_t)(eax+0xcu),ecx);
  // 0x4b1843: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x4b1845: call 0x4b0d20
  esp-=4; W32(esp,0x4b184au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b0d20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b184a: mov ebp, dword ptr [0x711fca8]
  ebp=(uint32_t)(R32((uint32_t)(0x711fca8u)));
  // 0x4b1850: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x4b1852: shl eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4b1855: add eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4b1857: imul eax, eax, 0x10c
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x10cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x4b185d: mov ecx, dword ptr [eax + 0x7122558]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x7122558u)));
  // 0x4b1863: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b1865: je 0x4b1895
  if ((fr==0)) goto L_004b1895;
  // 0x4b1867: fld dword ptr [eax + 0x7122544]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x7122544u))));
  // 0x4b186d: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1+v; }
  // 0x4b186f: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x4b1871: fld dword ptr [eax + 0x7122548]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x7122548u))));
  // 0x4b1877: fadd dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y1=y1+v; }
  // 0x4b187a: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x4b187d: fld dword ptr [eax + 0x712254c]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x712254cu))));
  // 0x4b1883: fadd dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y1=y1+v; }
  // 0x4b1886: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x4b1889: fld dword ptr [eax + 0x7122550]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x7122550u))));
  // 0x4b188f: fadd dword ptr [esi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xcu))); y1=y1+v; }
  // 0x4b1892: fstp dword ptr [esi + 0xc]
  W32((uint32_t)(esi+0xcu), rt_u32f((float)y1)); (void)0;
L_004b1895:;
  // 0x4b1895: mov eax, dword ptr [ebp*4 + 0x711fcb0]
  eax=(uint32_t)(R32((uint32_t)(ebp*4u+0x711fcb0u)));
  // 0x4b189c: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4b189d: cmp ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b189f: mov dword ptr [esp + 0x10], ebx
  W32((uint32_t)(esp+0x10u),ebx);
  // 0x4b18a3: jl 0x4b13d4
  if (((int32_t)fa<(int32_t)fb)) goto L_004b13d4;
L_004b18a9:;
  // 0x4b18a9: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4b18ad: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4b18af: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b18b1: je 0x4b18c9
  if ((fa==fb)) goto L_004b18c9;
  // 0x4b18b3: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4b18b7: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b18b8: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b18bb: mov dword ptr [esp + 0x18], ebx
  W32((uint32_t)(esp+0x18u),ebx);
  // 0x4b18bf: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x4b18c3: jl 0x4b13c3
  if (((int32_t)fa<(int32_t)fb)) goto L_004b13c3;
L_004b18c9:;
  // 0x4b18c9: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x4b18cd: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b18ce: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b18d1: mov dword ptr [esp + 0x24], eax
  W32((uint32_t)(esp+0x24u),eax);
  // 0x4b18d5: jl 0x4b13b0
  if (((int32_t)fa<(int32_t)fb)) goto L_004b13b0;
  // 0x4b18db: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4b18dc: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4b18dd: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4b18de: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4b18df: add esp, 0x68
  { uint32_t a=esp, b=0x68u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b18e2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004b13be(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  goto L_004b13be;
L_004b13b0:;
  // 0x4b13b0: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b13b2: je 0x4b13bf
  if ((fa==fb)) goto L_004b13bf;
  // 0x4b13b4: call 0x4ae040
  esp-=4; W32(esp,0x4b13b9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ae040(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b13b9: mov ebp, dword ptr [0x711fca8]
  ebp=(uint32_t)(R32((uint32_t)(0x711fca8u)));
  goto L_004b13bf;
L_004b13be:;
  // 0x4b13be: pop es
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x4b13beu, "pop (intraduisible)");
L_004b13bf:;
  // 0x4b13bf: mov dword ptr [esp + 0x20], ebx
  W32((uint32_t)(esp+0x20u),ebx);
L_004b13c3:;
  // 0x4b13c3: cmp dword ptr [ebp*4 + 0x711fcb0], ebx
  { uint32_t a=R32((uint32_t)(ebp*4u+0x711fcb0u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b13ca: mov dword ptr [esp + 0x10], ebx
  W32((uint32_t)(esp+0x10u),ebx);
  // 0x4b13ce: jle 0x4b18a9
  if (((int32_t)fa<=(int32_t)fb)) goto L_004b18a9;
L_004b13d4:;
  // 0x4b13d4: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x4b13d6: shl ecx, 5
  { uint32_t n=0x5u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4b13d9: add ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4b13db: imul ecx, ecx, 0x10c
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)0x10cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x4b13e1: cmp word ptr [ecx + 0x712257c], 0
  { uint32_t a=R16((uint32_t)(ecx+0x712257cu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b13e9: je 0x4b1895
  if ((fa==fb)) goto L_004b1895;
  // 0x4b13ef: lea edi, [ecx + 0x7122480]
  edi=(uint32_t)((uint32_t)(ecx+0x7122480u));
  // 0x4b13f5: lea esi, [edi + 0x10]
  esi=(uint32_t)((uint32_t)(edi+0x10u));
  // 0x4b13f8: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x4b13fa: mov ebp, dword ptr [edx]
  ebp=(uint32_t)(R32((uint32_t)(edx)));
  // 0x4b13fc: lea eax, [ecx + 0x7122514]
  eax=(uint32_t)((uint32_t)(ecx+0x7122514u));
  // 0x4b1402: mov dword ptr [eax], ebp
  W32((uint32_t)(eax),ebp);
  // 0x4b1404: mov ebp, dword ptr [edx + 4]
  ebp=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x4b1407: mov dword ptr [eax + 4], ebp
  W32((uint32_t)(eax+0x4u),ebp);
  // 0x4b140a: mov ebp, dword ptr [edx + 8]
  ebp=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x4b140d: mov dword ptr [eax + 8], ebp
  W32((uint32_t)(eax+0x8u),ebp);
  // 0x4b1410: mov edx, dword ptr [edx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x4b1413: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x4b1416: fld dword ptr [ecx + 0x712255c]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x712255cu))));
  // 0x4b141c: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4b1422: mov dword ptr [esp + 0x28], edi
  W32((uint32_t)(esp+0x28u),edi);
  // 0x4b1426: fld dword ptr [ecx + 0x7122524]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x7122524u))));
  // 0x4b142c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4b142e: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b1431: jnp 0x4b1479
  if (!pf) goto L_004b1479;
  // 0x4b1433: fmul dword ptr [ecx + 0x712255c]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x712255cu))); y1=y1*v; }
  // 0x4b1439: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4b143f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4b1441: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b1444: jp 0x4b144e
  if (pf) goto L_004b144e;
  // 0x4b1446: fld dword ptr [ecx + 0x712255c]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x712255cu))));
  // 0x4b144c: jmp 0x4b1479
  goto L_004b1479;
L_004b144e:;
  // 0x4b144e: fld dword ptr [ecx + 0x712255c]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x712255cu))));
  // 0x4b1454: fabs 
  y1=fabs(y1);
  // 0x4b1456: fld dword ptr [ecx + 0x7122524]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x7122524u))));
  // 0x4b145c: fabs 
  y2=fabs(y2);
  // 0x4b145e: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x4b1460: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x4b1462: fcompp 
  rt_fcom(c, y2, y1); (void)0; (void)0;
  // 0x4b1464: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4b1466: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b1469: jp 0x4b1473
  if (pf) goto L_004b1473;
  // 0x4b146b: fld dword ptr [ecx + 0x712255c]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x712255cu))));
  // 0x4b1471: jmp 0x4b1479
  goto L_004b1479;
L_004b1473:;
  // 0x4b1473: fld dword ptr [ecx + 0x7122524]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x7122524u))));
L_004b1479:;
  // 0x4b1479: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1+v; }
  // 0x4b147b: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x4b147d: fld dword ptr [ecx + 0x7122564]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x7122564u))));
  // 0x4b1483: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4b1489: fld dword ptr [ecx + 0x712252c]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x712252cu))));
  // 0x4b148f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4b1491: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b1494: jnp 0x4b14dc
  if (!pf) goto L_004b14dc;
  // 0x4b1496: fmul dword ptr [ecx + 0x7122564]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x7122564u))); y1=y1*v; }
  // 0x4b149c: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4b14a2: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4b14a4: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b14a7: jp 0x4b14b1
  if (pf) goto L_004b14b1;
  // 0x4b14a9: fld dword ptr [ecx + 0x7122564]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x7122564u))));
  // 0x4b14af: jmp 0x4b14dc
  goto L_004b14dc;
L_004b14b1:;
  // 0x4b14b1: fld dword ptr [ecx + 0x7122564]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x7122564u))));
  // 0x4b14b7: fabs 
  y1=fabs(y1);
  // 0x4b14b9: fld dword ptr [ecx + 0x712252c]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x712252cu))));
  // 0x4b14bf: fabs 
  y2=fabs(y2);
  // 0x4b14c1: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x4b14c3: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x4b14c5: fcompp 
  rt_fcom(c, y2, y1); (void)0; (void)0;
  // 0x4b14c7: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4b14c9: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b14cc: jp 0x4b14d6
  if (pf) goto L_004b14d6;
  // 0x4b14ce: fld dword ptr [ecx + 0x7122564]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x7122564u))));
  // 0x4b14d4: jmp 0x4b14dc
  goto L_004b14dc;
L_004b14d6:;
  // 0x4b14d6: fld dword ptr [ecx + 0x712252c]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x712252cu))));
L_004b14dc:;
  // 0x4b14dc: fadd dword ptr [edi + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x18u))); y1=y1+v; }
  // 0x4b14df: fstp dword ptr [edi + 0x18]
  W32((uint32_t)(edi+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x4b14e2: fld dword ptr [ecx + 0x7122524]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x7122524u))));
  // 0x4b14e8: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4b14ee: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4b14f0: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b14f3: jp 0x4b1514
  if (pf) goto L_004b1514;
  // 0x4b14f5: fld dword ptr [ecx + 0x712252c]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x712252cu))));
  // 0x4b14fb: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4b1501: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4b1503: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b1506: jp 0x4b1514
  if (pf) goto L_004b1514;
  // 0x4b1508: mov dword ptr [ecx + 0x7122554], 0x7f7fffff
  W32((uint32_t)(ecx+0x7122554u),0x7f7fffffu);
  // 0x4b1512: jmp 0x4b1541
  goto L_004b1541;
L_004b1514:;
  // 0x4b1514: mov eax, dword ptr [ecx + 0x712252c]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x712252cu)));
  // 0x4b151a: mov ecx, dword ptr [ecx + 0x7122524]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x7122524u)));
  // 0x4b1520: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b1521: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b1522: call 0x60baf0
  esp-=4; W32(esp,0x4b1527u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4b1527: mov edx, dword ptr [0x711fca8]
  edx=(uint32_t)(R32((uint32_t)(0x711fca8u)));
  // 0x4b152d: shl edx, 5
  { uint32_t n=0x5u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4b1530: add edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4b1532: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b1535: imul edx, edx, 0x10c
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)0x10cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x4b153b: fstp dword ptr [edx + 0x7122554]
  W32((uint32_t)(edx+0x7122554u), rt_u32f((float)y1)); (void)0;
L_004b1541:;
  // 0x4b1541: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x4b1543: call 0x4b0d20
  esp-=4; W32(esp,0x4b1548u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b0d20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b1548: mov ebp, dword ptr [0x711fca8]
  ebp=(uint32_t)(R32((uint32_t)(0x711fca8u)));
  // 0x4b154e: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x4b1550: shl eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4b1553: add eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4b1555: imul eax, eax, 0x10c
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x10cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x4b155b: mov edx, dword ptr [eax + 0x7122558]
  edx=(uint32_t)(R32((uint32_t)(eax+0x7122558u)));
  // 0x4b1561: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4b1563: cmp edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b1565: je 0x4b1595
  if ((fa==fb)) goto L_004b1595;
  // 0x4b1567: fld dword ptr [esi]
  y1=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x4b1569: fadd dword ptr [eax + 0x7122544]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x7122544u))); y1=y1+v; }
  // 0x4b156f: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x4b1571: fld dword ptr [esi + 4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x4b1574: fadd dword ptr [eax + 0x7122548]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x7122548u))); y1=y1+v; }
  // 0x4b157a: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x4b157d: fld dword ptr [esi + 8]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x4b1580: fadd dword ptr [eax + 0x712254c]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x712254cu))); y1=y1+v; }
  // 0x4b1586: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x4b1589: fld dword ptr [esi + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xcu))));
  // 0x4b158c: fadd dword ptr [eax + 0x7122550]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x7122550u))); y1=y1+v; }
  // 0x4b1592: fstp dword ptr [esi + 0xc]
  W32((uint32_t)(esi+0xcu), rt_u32f((float)y1)); (void)0;
L_004b1595:;
  // 0x4b1595: mov dword ptr [eax + 0x712255c], ecx
  W32((uint32_t)(eax+0x712255cu),ecx);
  // 0x4b159b: mov dword ptr [eax + 0x7122560], ecx
  W32((uint32_t)(eax+0x7122560u),ecx);
  // 0x4b15a1: mov dword ptr [eax + 0x7122564], ecx
  W32((uint32_t)(eax+0x7122564u),ecx);
  // 0x4b15a7: mov dword ptr [eax + 0x7122568], ecx
  W32((uint32_t)(eax+0x7122568u),ecx);
  // 0x4b15ad: cmp dword ptr [edi + 4], 4
  { uint32_t a=R32((uint32_t)(edi+0x4u)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b15b1: je 0x4b1895
  if ((fa==fb)) goto L_004b1895;
  // 0x4b15b7: cmp dword ptr [ebp*4 + 0x711fcb0], ecx
  { uint32_t a=R32((uint32_t)(ebp*4u+0x711fcb0u)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b15be: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
  // 0x4b15c2: jle 0x4b1826
  if (((int32_t)fa<=(int32_t)fb)) goto L_004b1826;
L_004b15c8:;
  // 0x4b15c8: cmp ebx, ecx
  { uint32_t a=ebx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b15ca: je 0x4b180c
  if ((fa==fb)) goto L_004b180c;
  // 0x4b15d0: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x4b15d2: shl eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4b15d5: lea edi, [eax + ecx]
  edi=(uint32_t)((uint32_t)(eax+ecx));
  // 0x4b15d8: imul edi, edi, 0x10c
  { int64_t p=(int64_t)(int32_t)edi*(int32_t)0x10cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edi=(uint32_t)(r); }
  // 0x4b15de: cmp word ptr [edi + 0x712257c], 0
  { uint32_t a=R16((uint32_t)(edi+0x712257cu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b15e6: je 0x4b180c
  if ((fa==fb)) goto L_004b180c;
  // 0x4b15ec: add eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4b15ee: mov ebx, dword ptr [edi + 0x71224e0]
  ebx=(uint32_t)(R32((uint32_t)(edi+0x71224e0u)));
  // 0x4b15f4: imul eax, eax, 0x10c
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x10cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x4b15fa: mov ecx, dword ptr [eax + 0x71224e0]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x71224e0u)));
  // 0x4b1600: cmp ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b1602: je 0x4b1808
  if ((fa==fb)) goto L_004b1808;
  // 0x4b1608: mov edx, dword ptr [0x7128a64]
  edx=(uint32_t)(R32((uint32_t)(0x7128a64u)));
  // 0x4b160e: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b1610: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b1612: jbe 0x4b1648
  if ((fr==0)) goto L_004b1648;
L_004b1614:;
  // 0x4b1614: mov edx, dword ptr [eax*8 + 0x7128a80]
  edx=(uint32_t)(R32((uint32_t)(eax*8u+0x7128a80u)));
  // 0x4b161b: cmp edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b161d: jne 0x4b162c
  if ((fa!=fb)) goto L_004b162c;
  // 0x4b161f: cmp dword ptr [eax*8 + 0x7128a84], ebx
  { uint32_t a=R32((uint32_t)(eax*8u+0x7128a84u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b1626: je 0x4b1808
  if ((fa==fb)) goto L_004b1808;
L_004b162c:;
  // 0x4b162c: cmp dword ptr [eax*8 + 0x7128a84], ecx
  { uint32_t a=R32((uint32_t)(eax*8u+0x7128a84u)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b1633: jne 0x4b163d
  if ((fa!=fb)) goto L_004b163d;
  // 0x4b1635: cmp edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b1637: je 0x4b1808
  if ((fa==fb)) goto L_004b1808;
L_004b163d:;
  // 0x4b163d: mov edx, dword ptr [0x7128a64]
  edx=(uint32_t)(R32((uint32_t)(0x7128a64u)));
  // 0x4b1643: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b1644: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b1646: jb 0x4b1614
  if ((fa<fb)) goto L_004b1614;
L_004b1648:;
  // 0x4b1648: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b1649: lea eax, [edi + 0x7122490]
  eax=(uint32_t)((uint32_t)(edi+0x7122490u));
  // 0x4b164f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b1650: lea ecx, [esp + 0x58]
  ecx=(uint32_t)((uint32_t)(esp+0x58u));
  // 0x4b1654: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b1655: call 0x4f4c50
  esp-=4; W32(esp,0x4b165au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f4c50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b165a: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b165d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b165f: je 0x4b1802
  if ((fr==0)) goto L_004b1802;
  // 0x4b1665: fld dword ptr [esp + 0x6c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x6cu))));
  // 0x4b1669: mov edx, dword ptr [esp + 0x28]
  edx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x4b166d: fmul dword ptr [esp + 0x6c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x6cu))); y1=y1*v; }
  // 0x4b1671: mov dword ptr [esp + 0x68], 0
  W32((uint32_t)(esp+0x68u),0x0u);
  // 0x4b1679: fld dword ptr [esp + 0x64]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x64u))));
  // 0x4b167d: fmul dword ptr [esp + 0x64]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x64u))); y2=y2*v; }
  // 0x4b1681: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x4b1683: fsqrt 
  y1=sqrt(y1);
  // 0x4b1685: fcom dword ptr [edx + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x2cu))); rt_fcom(c, y1, v);  }
  // 0x4b1688: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4b168a: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b168d: jne 0x4b16bc
  if ((fr!=0)) goto L_004b16bc;
  // 0x4b168f: fdivr dword ptr [edx + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x2cu))); y1=v/y1; }
  // 0x4b1692: fld dword ptr [esp + 0x64]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x64u))));
  // 0x4b1696: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4b1698: fstp dword ptr [esp + 0x64]
  W32((uint32_t)(esp+0x64u), rt_u32f((float)y2)); (void)0;
  // 0x4b169c: fld dword ptr [0x68a868]
  y2=((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x4b16a2: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4b16a4: fstp dword ptr [esp + 0x68]
  W32((uint32_t)(esp+0x68u), rt_u32f((float)y2)); (void)0;
  // 0x4b16a8: fld dword ptr [esp + 0x6c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x6cu))));
  // 0x4b16ac: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4b16ae: fstp dword ptr [esp + 0x6c]
  W32((uint32_t)(esp+0x6cu), rt_u32f((float)y2)); (void)0;
  // 0x4b16b2: fld dword ptr [esp + 0x70]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x70u))));
  // 0x4b16b6: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4b16b8: fstp dword ptr [esp + 0x70]
  W32((uint32_t)(esp+0x70u), rt_u32f((float)y2)); (void)0;
L_004b16bc:;
  // 0x4b16bc: fstp st(0)
  y1=y1; (void)0;
  // 0x4b16be: mov dword ptr [esp + 0x3c], 0x3f800000
  W32((uint32_t)(esp+0x3cu),0x3f800000u);
  // 0x4b16c6: fld dword ptr [esp + 0x64]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x64u))));
  // 0x4b16ca: mov dword ptr [esp + 0x40], 0x3f7ae148
  W32((uint32_t)(esp+0x40u),0x3f7ae148u);
  // 0x4b16d2: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1+v; }
  // 0x4b16d4: mov dword ptr [esp + 0x44], 0x3f70a3d7
  W32((uint32_t)(esp+0x44u),0x3f70a3d7u);
  // 0x4b16dc: mov dword ptr [esp + 0x48], 0x3f666666
  W32((uint32_t)(esp+0x48u),0x3f666666u);
  // 0x4b16e4: mov dword ptr [esp + 0x4c], 0x3f5c28f6
  W32((uint32_t)(esp+0x4cu),0x3f5c28f6u);
  // 0x4b16ec: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x4b16ee: fld dword ptr [esp + 0x68]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x68u))));
  // 0x4b16f2: fadd dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y1=y1+v; }
  // 0x4b16f5: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x4b16f8: fld dword ptr [esp + 0x6c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x6cu))));
  // 0x4b16fc: fadd dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y1=y1+v; }
  // 0x4b16ff: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x4b1702: fld dword ptr [esp + 0x70]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x70u))));
  // 0x4b1706: fadd dword ptr [esi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xcu))); y1=y1+v; }
  // 0x4b1709: fstp dword ptr [esi + 0xc]
  W32((uint32_t)(esi+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x4b170c: mov ecx, dword ptr [edi + 0x7122484]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x7122484u)));
  // 0x4b1712: cmp ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b1715: je 0x4b1757
  if ((fa==fb)) goto L_004b1757;
  // 0x4b1717: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x4b171a: sub eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4b171c: jns 0x4b1722
  if ((!((fr>>31)&1u))) goto L_004b1722;
  // 0x4b171e: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b1720: jmp 0x4b1723
  goto L_004b1723;
L_004b1722:;
  // 0x4b1722: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_004b1723:;
  // 0x4b1723: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x4b1729: fsub dword ptr [esp + eax*4 + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+eax*4u+0x3cu))); y1=y1-v; }
  // 0x4b172d: fst dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1));
  // 0x4b1731: fmul dword ptr [esp + 0x64]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x64u))); y1=y1*v; }
  // 0x4b1735: fld dword ptr [esp + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x4b1739: fmul dword ptr [esp + 0x68]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x68u))); y2=y2*v; }
  // 0x4b173d: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y2)); (void)0;
  // 0x4b1741: fld dword ptr [esp + 0x6c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x6cu))));
  // 0x4b1745: fmul dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y2=y2*v; }
  // 0x4b1749: fld dword ptr [esp + 0x70]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x70u))));
  // 0x4b174d: fmul dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y3=y3*v; }
  // 0x4b1751: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y3)); (void)0;
  // 0x4b1755: jmp 0x4b1773
  goto L_004b1773;
L_004b1757:;
  // 0x4b1757: fld dword ptr [0x68a868]
  y1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x4b175d: mov dword ptr [esp + 0x30], 0
  W32((uint32_t)(esp+0x30u),0x0u);
  // 0x4b1765: fld dword ptr [0x68a868]
  y2=((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x4b176b: mov dword ptr [esp + 0x38], 0x3f800000
  W32((uint32_t)(esp+0x38u),0x3f800000u);
L_004b1773:;
  // 0x4b1773: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x4b1775: fmul dword ptr [0x68e858]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e858u))); y2=y2*v; }
  // 0x4b177b: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y2)); (void)0;
  // 0x4b177f: fmul dword ptr [0x68e858]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e858u))); y1=y1*v; }
  // 0x4b1785: fst dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1));
  // 0x4b1789: fmul dword ptr [esp + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x34u))); y1=y1*v; }
  // 0x4b178d: fld dword ptr [esp + 0x2c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x4b1791: fmul dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); y2=y2*v; }
  // 0x4b1795: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x4b1797: fsqrt 
  y1=sqrt(y1);
  // 0x4b1799: fcom dword ptr [edi + 0x71224ac]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x71224acu))); rt_fcom(c, y1, v);  }
  // 0x4b179f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4b17a1: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b17a4: jne 0x4b17d4
  if ((fr!=0)) goto L_004b17d4;
  // 0x4b17a6: fdivr dword ptr [edi + 0x71224ac]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x71224acu))); y1=v/y1; }
  // 0x4b17ac: fld dword ptr [esp + 0x2c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x4b17b0: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4b17b2: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y2)); (void)0;
  // 0x4b17b6: fld dword ptr [esp + 0x30]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x4b17ba: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4b17bc: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y2)); (void)0;
  // 0x4b17c0: fld dword ptr [esp + 0x34]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x4b17c4: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4b17c6: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y2)); (void)0;
  // 0x4b17ca: fld dword ptr [esp + 0x38]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x38u))));
  // 0x4b17ce: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4b17d0: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y2)); (void)0;
L_004b17d4:;
  // 0x4b17d4: mov ebp, dword ptr [0x711fca8]
  ebp=(uint32_t)(R32((uint32_t)(0x711fca8u)));
  // 0x4b17da: fstp st(0)
  y1=y1; (void)0;
  // 0x4b17dc: mov edi, dword ptr [esp + 0x1c]
  edi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4b17e0: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x4b17e2: shl ecx, 5
  { uint32_t n=0x5u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4b17e5: add ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4b17e7: imul ecx, ecx, 0x10c
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)0x10cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x4b17ed: add ecx, 0x712255c
  { uint32_t a=ecx, b=0x712255cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4b17f3: lea edx, [esp + 0x2c]
  edx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x4b17f7: call 0x4ae3b0
  esp-=4; W32(esp,0x4b17fcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ae3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b17fc: inc dword ptr [esp + 0x18]
  { uint32_t r=(R32((uint32_t)(esp+0x18u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esp+0x18u),r); }
  // 0x4b1800: jmp 0x4b1808
  goto L_004b1808;
L_004b1802:;
  // 0x4b1802: mov ebp, dword ptr [0x711fca8]
  ebp=(uint32_t)(R32((uint32_t)(0x711fca8u)));
L_004b1808:;
  // 0x4b1808: mov ebx, dword ptr [esp + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
L_004b180c:;
  // 0x4b180c: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4b1810: mov eax, dword ptr [ebp*4 + 0x711fcb0]
  eax=(uint32_t)(R32((uint32_t)(ebp*4u+0x711fcb0u)));
  // 0x4b1817: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4b1818: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b181a: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
  // 0x4b181e: jl 0x4b15c8
  if (((int32_t)fa<(int32_t)fb)) goto L_004b15c8;
  // 0x4b1824: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_004b1826:;
  // 0x4b1826: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x4b1828: shl eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4b182b: add eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4b182d: imul eax, eax, 0x10c
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x10cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x4b1833: add eax, 0x7122524
  { uint32_t a=eax, b=0x7122524u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4b1838: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x4b183a: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
  // 0x4b183d: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x4b1840: mov dword ptr [eax + 0xc], ecx
  W32((uint32_t)(eax+0xcu),ecx);
  // 0x4b1843: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x4b1845: call 0x4b0d20
  esp-=4; W32(esp,0x4b184au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b0d20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b184a: mov ebp, dword ptr [0x711fca8]
  ebp=(uint32_t)(R32((uint32_t)(0x711fca8u)));
  // 0x4b1850: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x4b1852: shl eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4b1855: add eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4b1857: imul eax, eax, 0x10c
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x10cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x4b185d: mov ecx, dword ptr [eax + 0x7122558]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x7122558u)));
  // 0x4b1863: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b1865: je 0x4b1895
  if ((fr==0)) goto L_004b1895;
  // 0x4b1867: fld dword ptr [eax + 0x7122544]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x7122544u))));
  // 0x4b186d: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1+v; }
  // 0x4b186f: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x4b1871: fld dword ptr [eax + 0x7122548]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x7122548u))));
  // 0x4b1877: fadd dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y1=y1+v; }
  // 0x4b187a: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x4b187d: fld dword ptr [eax + 0x712254c]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x712254cu))));
  // 0x4b1883: fadd dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y1=y1+v; }
  // 0x4b1886: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x4b1889: fld dword ptr [eax + 0x7122550]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x7122550u))));
  // 0x4b188f: fadd dword ptr [esi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xcu))); y1=y1+v; }
  // 0x4b1892: fstp dword ptr [esi + 0xc]
  W32((uint32_t)(esi+0xcu), rt_u32f((float)y1)); (void)0;
L_004b1895:;
  // 0x4b1895: mov eax, dword ptr [ebp*4 + 0x711fcb0]
  eax=(uint32_t)(R32((uint32_t)(ebp*4u+0x711fcb0u)));
  // 0x4b189c: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4b189d: cmp ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b189f: mov dword ptr [esp + 0x10], ebx
  W32((uint32_t)(esp+0x10u),ebx);
  // 0x4b18a3: jl 0x4b13d4
  if (((int32_t)fa<(int32_t)fb)) goto L_004b13d4;
L_004b18a9:;
  // 0x4b18a9: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4b18ad: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4b18af: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b18b1: je 0x4b18c9
  if ((fa==fb)) goto L_004b18c9;
  // 0x4b18b3: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4b18b7: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b18b8: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b18bb: mov dword ptr [esp + 0x18], ebx
  W32((uint32_t)(esp+0x18u),ebx);
  // 0x4b18bf: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x4b18c3: jl 0x4b13c3
  if (((int32_t)fa<(int32_t)fb)) goto L_004b13c3;
L_004b18c9:;
  // 0x4b18c9: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x4b18cd: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b18ce: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b18d1: mov dword ptr [esp + 0x24], eax
  W32((uint32_t)(esp+0x24u),eax);
  // 0x4b18d5: jl 0x4b13b0
  if (((int32_t)fa<(int32_t)fb)) goto L_004b13b0;
  // 0x4b18db: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4b18dc: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4b18dd: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4b18de: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4b18df: add esp, 0x68
  { uint32_t a=esp, b=0x68u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b18e2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004b14e0(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  goto L_004b14e0;
L_004b13b0:;
  // 0x4b13b0: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b13b2: je 0x4b13bf
  if ((fa==fb)) goto L_004b13bf;
  // 0x4b13b4: call 0x4ae040
  esp-=4; W32(esp,0x4b13b9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ae040(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b13b9: mov ebp, dword ptr [0x711fca8]
  ebp=(uint32_t)(R32((uint32_t)(0x711fca8u)));
L_004b13bf:;
  // 0x4b13bf: mov dword ptr [esp + 0x20], ebx
  W32((uint32_t)(esp+0x20u),ebx);
L_004b13c3:;
  // 0x4b13c3: cmp dword ptr [ebp*4 + 0x711fcb0], ebx
  { uint32_t a=R32((uint32_t)(ebp*4u+0x711fcb0u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b13ca: mov dword ptr [esp + 0x10], ebx
  W32((uint32_t)(esp+0x10u),ebx);
  // 0x4b13ce: jle 0x4b18a9
  if (((int32_t)fa<=(int32_t)fb)) goto L_004b18a9;
L_004b13d4:;
  // 0x4b13d4: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x4b13d6: shl ecx, 5
  { uint32_t n=0x5u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4b13d9: add ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4b13db: imul ecx, ecx, 0x10c
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)0x10cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x4b13e1: cmp word ptr [ecx + 0x712257c], 0
  { uint32_t a=R16((uint32_t)(ecx+0x712257cu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b13e9: je 0x4b1895
  if ((fa==fb)) goto L_004b1895;
  // 0x4b13ef: lea edi, [ecx + 0x7122480]
  edi=(uint32_t)((uint32_t)(ecx+0x7122480u));
  // 0x4b13f5: lea esi, [edi + 0x10]
  esi=(uint32_t)((uint32_t)(edi+0x10u));
  // 0x4b13f8: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x4b13fa: mov ebp, dword ptr [edx]
  ebp=(uint32_t)(R32((uint32_t)(edx)));
  // 0x4b13fc: lea eax, [ecx + 0x7122514]
  eax=(uint32_t)((uint32_t)(ecx+0x7122514u));
  // 0x4b1402: mov dword ptr [eax], ebp
  W32((uint32_t)(eax),ebp);
  // 0x4b1404: mov ebp, dword ptr [edx + 4]
  ebp=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x4b1407: mov dword ptr [eax + 4], ebp
  W32((uint32_t)(eax+0x4u),ebp);
  // 0x4b140a: mov ebp, dword ptr [edx + 8]
  ebp=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x4b140d: mov dword ptr [eax + 8], ebp
  W32((uint32_t)(eax+0x8u),ebp);
  // 0x4b1410: mov edx, dword ptr [edx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x4b1413: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x4b1416: fld dword ptr [ecx + 0x712255c]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x712255cu))));
  // 0x4b141c: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4b1422: mov dword ptr [esp + 0x28], edi
  W32((uint32_t)(esp+0x28u),edi);
  // 0x4b1426: fld dword ptr [ecx + 0x7122524]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x7122524u))));
  // 0x4b142c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4b142e: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b1431: jnp 0x4b1479
  if (!pf) goto L_004b1479;
  // 0x4b1433: fmul dword ptr [ecx + 0x712255c]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x712255cu))); y1=y1*v; }
  // 0x4b1439: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4b143f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4b1441: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b1444: jp 0x4b144e
  if (pf) goto L_004b144e;
  // 0x4b1446: fld dword ptr [ecx + 0x712255c]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x712255cu))));
  // 0x4b144c: jmp 0x4b1479
  goto L_004b1479;
L_004b144e:;
  // 0x4b144e: fld dword ptr [ecx + 0x712255c]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x712255cu))));
  // 0x4b1454: fabs 
  y1=fabs(y1);
  // 0x4b1456: fld dword ptr [ecx + 0x7122524]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x7122524u))));
  // 0x4b145c: fabs 
  y2=fabs(y2);
  // 0x4b145e: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x4b1460: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x4b1462: fcompp 
  rt_fcom(c, y2, y1); (void)0; (void)0;
  // 0x4b1464: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4b1466: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b1469: jp 0x4b1473
  if (pf) goto L_004b1473;
  // 0x4b146b: fld dword ptr [ecx + 0x712255c]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x712255cu))));
  // 0x4b1471: jmp 0x4b1479
  goto L_004b1479;
L_004b1473:;
  // 0x4b1473: fld dword ptr [ecx + 0x7122524]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x7122524u))));
L_004b1479:;
  // 0x4b1479: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1+v; }
  // 0x4b147b: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x4b147d: fld dword ptr [ecx + 0x7122564]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x7122564u))));
  // 0x4b1483: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4b1489: fld dword ptr [ecx + 0x712252c]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x712252cu))));
  // 0x4b148f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4b1491: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b1494: jnp 0x4b14dc
  if (!pf) goto L_004b14dc;
  // 0x4b1496: fmul dword ptr [ecx + 0x7122564]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x7122564u))); y1=y1*v; }
  // 0x4b149c: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4b14a2: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4b14a4: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b14a7: jp 0x4b14b1
  if (pf) goto L_004b14b1;
  // 0x4b14a9: fld dword ptr [ecx + 0x7122564]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x7122564u))));
  // 0x4b14af: jmp 0x4b14dc
  goto L_004b14dc;
L_004b14b1:;
  // 0x4b14b1: fld dword ptr [ecx + 0x7122564]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x7122564u))));
  // 0x4b14b7: fabs 
  y1=fabs(y1);
  // 0x4b14b9: fld dword ptr [ecx + 0x712252c]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x712252cu))));
  // 0x4b14bf: fabs 
  y2=fabs(y2);
  // 0x4b14c1: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x4b14c3: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x4b14c5: fcompp 
  rt_fcom(c, y2, y1); (void)0; (void)0;
  // 0x4b14c7: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4b14c9: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b14cc: jp 0x4b14d6
  if (pf) goto L_004b14d6;
  // 0x4b14ce: fld dword ptr [ecx + 0x7122564]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x7122564u))));
  // 0x4b14d4: jmp 0x4b14dc
  goto L_004b14dc;
L_004b14d6:;
  // 0x4b14d6: fld dword ptr [ecx + 0x712252c]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x712252cu))));
L_004b14dc:;
  // 0x4b14dc: fadd dword ptr [edi + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x18u))); y1=y1+v; }
  // 0x4b14df: fstp dword ptr [edi + 0x18]
  W32((uint32_t)(edi+0x18u), rt_u32f((float)y1)); (void)0;
  goto L_004b14e2;
L_004b14e0:;
  // 0x4b14e0: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4b14e1: sbb cl, bl
  { uint32_t a=(ecx&0xffu), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  goto L_004b14e3;
L_004b14e2:;
  // 0x4b14e2: fld dword ptr [ecx + 0x7122524]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x7122524u))));
  goto L_004b14e8;
L_004b14e3:;
  // 0x4b14e3: and dword ptr [0x1dd80712], 0x68a868
  { uint32_t r=R32((uint32_t)(0x1dd80712u))&0x68a868u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x1dd80712u),r); }
  goto L_004b14ee;
L_004b14e8:;
  // 0x4b14e8: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
L_004b14ee:;
  // 0x4b14ee: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4b14f0: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b14f3: jp 0x4b1514
  if (pf) goto L_004b1514;
  // 0x4b14f5: fld dword ptr [ecx + 0x712252c]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x712252cu))));
  // 0x4b14fb: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4b1501: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4b1503: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b1506: jp 0x4b1514
  if (pf) goto L_004b1514;
  // 0x4b1508: mov dword ptr [ecx + 0x7122554], 0x7f7fffff
  W32((uint32_t)(ecx+0x7122554u),0x7f7fffffu);
  // 0x4b1512: jmp 0x4b1541
  goto L_004b1541;
L_004b1514:;
  // 0x4b1514: mov eax, dword ptr [ecx + 0x712252c]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x712252cu)));
  // 0x4b151a: mov ecx, dword ptr [ecx + 0x7122524]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x7122524u)));
  // 0x4b1520: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b1521: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b1522: call 0x60baf0
  esp-=4; W32(esp,0x4b1527u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4b1527: mov edx, dword ptr [0x711fca8]
  edx=(uint32_t)(R32((uint32_t)(0x711fca8u)));
  // 0x4b152d: shl edx, 5
  { uint32_t n=0x5u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4b1530: add edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4b1532: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b1535: imul edx, edx, 0x10c
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)0x10cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x4b153b: fstp dword ptr [edx + 0x7122554]
  W32((uint32_t)(edx+0x7122554u), rt_u32f((float)y1)); (void)0;
L_004b1541:;
  // 0x4b1541: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x4b1543: call 0x4b0d20
  esp-=4; W32(esp,0x4b1548u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b0d20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b1548: mov ebp, dword ptr [0x711fca8]
  ebp=(uint32_t)(R32((uint32_t)(0x711fca8u)));
  // 0x4b154e: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x4b1550: shl eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4b1553: add eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4b1555: imul eax, eax, 0x10c
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x10cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x4b155b: mov edx, dword ptr [eax + 0x7122558]
  edx=(uint32_t)(R32((uint32_t)(eax+0x7122558u)));
  // 0x4b1561: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4b1563: cmp edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b1565: je 0x4b1595
  if ((fa==fb)) goto L_004b1595;
  // 0x4b1567: fld dword ptr [esi]
  y1=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x4b1569: fadd dword ptr [eax + 0x7122544]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x7122544u))); y1=y1+v; }
  // 0x4b156f: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x4b1571: fld dword ptr [esi + 4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x4b1574: fadd dword ptr [eax + 0x7122548]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x7122548u))); y1=y1+v; }
  // 0x4b157a: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x4b157d: fld dword ptr [esi + 8]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x4b1580: fadd dword ptr [eax + 0x712254c]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x712254cu))); y1=y1+v; }
  // 0x4b1586: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x4b1589: fld dword ptr [esi + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xcu))));
  // 0x4b158c: fadd dword ptr [eax + 0x7122550]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x7122550u))); y1=y1+v; }
  // 0x4b1592: fstp dword ptr [esi + 0xc]
  W32((uint32_t)(esi+0xcu), rt_u32f((float)y1)); (void)0;
L_004b1595:;
  // 0x4b1595: mov dword ptr [eax + 0x712255c], ecx
  W32((uint32_t)(eax+0x712255cu),ecx);
  // 0x4b159b: mov dword ptr [eax + 0x7122560], ecx
  W32((uint32_t)(eax+0x7122560u),ecx);
  // 0x4b15a1: mov dword ptr [eax + 0x7122564], ecx
  W32((uint32_t)(eax+0x7122564u),ecx);
  // 0x4b15a7: mov dword ptr [eax + 0x7122568], ecx
  W32((uint32_t)(eax+0x7122568u),ecx);
  // 0x4b15ad: cmp dword ptr [edi + 4], 4
  { uint32_t a=R32((uint32_t)(edi+0x4u)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b15b1: je 0x4b1895
  if ((fa==fb)) goto L_004b1895;
  // 0x4b15b7: cmp dword ptr [ebp*4 + 0x711fcb0], ecx
  { uint32_t a=R32((uint32_t)(ebp*4u+0x711fcb0u)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b15be: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
  // 0x4b15c2: jle 0x4b1826
  if (((int32_t)fa<=(int32_t)fb)) goto L_004b1826;
L_004b15c8:;
  // 0x4b15c8: cmp ebx, ecx
  { uint32_t a=ebx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b15ca: je 0x4b180c
  if ((fa==fb)) goto L_004b180c;
  // 0x4b15d0: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x4b15d2: shl eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4b15d5: lea edi, [eax + ecx]
  edi=(uint32_t)((uint32_t)(eax+ecx));
  // 0x4b15d8: imul edi, edi, 0x10c
  { int64_t p=(int64_t)(int32_t)edi*(int32_t)0x10cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edi=(uint32_t)(r); }
  // 0x4b15de: cmp word ptr [edi + 0x712257c], 0
  { uint32_t a=R16((uint32_t)(edi+0x712257cu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b15e6: je 0x4b180c
  if ((fa==fb)) goto L_004b180c;
  // 0x4b15ec: add eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4b15ee: mov ebx, dword ptr [edi + 0x71224e0]
  ebx=(uint32_t)(R32((uint32_t)(edi+0x71224e0u)));
  // 0x4b15f4: imul eax, eax, 0x10c
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x10cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x4b15fa: mov ecx, dword ptr [eax + 0x71224e0]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x71224e0u)));
  // 0x4b1600: cmp ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b1602: je 0x4b1808
  if ((fa==fb)) goto L_004b1808;
  // 0x4b1608: mov edx, dword ptr [0x7128a64]
  edx=(uint32_t)(R32((uint32_t)(0x7128a64u)));
  // 0x4b160e: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b1610: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b1612: jbe 0x4b1648
  if ((fr==0)) goto L_004b1648;
L_004b1614:;
  // 0x4b1614: mov edx, dword ptr [eax*8 + 0x7128a80]
  edx=(uint32_t)(R32((uint32_t)(eax*8u+0x7128a80u)));
  // 0x4b161b: cmp edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b161d: jne 0x4b162c
  if ((fa!=fb)) goto L_004b162c;
  // 0x4b161f: cmp dword ptr [eax*8 + 0x7128a84], ebx
  { uint32_t a=R32((uint32_t)(eax*8u+0x7128a84u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b1626: je 0x4b1808
  if ((fa==fb)) goto L_004b1808;
L_004b162c:;
  // 0x4b162c: cmp dword ptr [eax*8 + 0x7128a84], ecx
  { uint32_t a=R32((uint32_t)(eax*8u+0x7128a84u)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b1633: jne 0x4b163d
  if ((fa!=fb)) goto L_004b163d;
  // 0x4b1635: cmp edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b1637: je 0x4b1808
  if ((fa==fb)) goto L_004b1808;
L_004b163d:;
  // 0x4b163d: mov edx, dword ptr [0x7128a64]
  edx=(uint32_t)(R32((uint32_t)(0x7128a64u)));
  // 0x4b1643: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b1644: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b1646: jb 0x4b1614
  if ((fa<fb)) goto L_004b1614;
L_004b1648:;
  // 0x4b1648: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b1649: lea eax, [edi + 0x7122490]
  eax=(uint32_t)((uint32_t)(edi+0x7122490u));
  // 0x4b164f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b1650: lea ecx, [esp + 0x58]
  ecx=(uint32_t)((uint32_t)(esp+0x58u));
  // 0x4b1654: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b1655: call 0x4f4c50
  esp-=4; W32(esp,0x4b165au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f4c50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b165a: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b165d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b165f: je 0x4b1802
  if ((fr==0)) goto L_004b1802;
  // 0x4b1665: fld dword ptr [esp + 0x6c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x6cu))));
  // 0x4b1669: mov edx, dword ptr [esp + 0x28]
  edx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x4b166d: fmul dword ptr [esp + 0x6c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x6cu))); y1=y1*v; }
  // 0x4b1671: mov dword ptr [esp + 0x68], 0
  W32((uint32_t)(esp+0x68u),0x0u);
  // 0x4b1679: fld dword ptr [esp + 0x64]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x64u))));
  // 0x4b167d: fmul dword ptr [esp + 0x64]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x64u))); y2=y2*v; }
  // 0x4b1681: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x4b1683: fsqrt 
  y1=sqrt(y1);
  // 0x4b1685: fcom dword ptr [edx + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x2cu))); rt_fcom(c, y1, v);  }
  // 0x4b1688: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4b168a: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b168d: jne 0x4b16bc
  if ((fr!=0)) goto L_004b16bc;
  // 0x4b168f: fdivr dword ptr [edx + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x2cu))); y1=v/y1; }
  // 0x4b1692: fld dword ptr [esp + 0x64]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x64u))));
  // 0x4b1696: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4b1698: fstp dword ptr [esp + 0x64]
  W32((uint32_t)(esp+0x64u), rt_u32f((float)y2)); (void)0;
  // 0x4b169c: fld dword ptr [0x68a868]
  y2=((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x4b16a2: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4b16a4: fstp dword ptr [esp + 0x68]
  W32((uint32_t)(esp+0x68u), rt_u32f((float)y2)); (void)0;
  // 0x4b16a8: fld dword ptr [esp + 0x6c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x6cu))));
  // 0x4b16ac: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4b16ae: fstp dword ptr [esp + 0x6c]
  W32((uint32_t)(esp+0x6cu), rt_u32f((float)y2)); (void)0;
  // 0x4b16b2: fld dword ptr [esp + 0x70]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x70u))));
  // 0x4b16b6: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4b16b8: fstp dword ptr [esp + 0x70]
  W32((uint32_t)(esp+0x70u), rt_u32f((float)y2)); (void)0;
L_004b16bc:;
  // 0x4b16bc: fstp st(0)
  y1=y1; (void)0;
  // 0x4b16be: mov dword ptr [esp + 0x3c], 0x3f800000
  W32((uint32_t)(esp+0x3cu),0x3f800000u);
  // 0x4b16c6: fld dword ptr [esp + 0x64]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x64u))));
  // 0x4b16ca: mov dword ptr [esp + 0x40], 0x3f7ae148
  W32((uint32_t)(esp+0x40u),0x3f7ae148u);
  // 0x4b16d2: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1+v; }
  // 0x4b16d4: mov dword ptr [esp + 0x44], 0x3f70a3d7
  W32((uint32_t)(esp+0x44u),0x3f70a3d7u);
  // 0x4b16dc: mov dword ptr [esp + 0x48], 0x3f666666
  W32((uint32_t)(esp+0x48u),0x3f666666u);
  // 0x4b16e4: mov dword ptr [esp + 0x4c], 0x3f5c28f6
  W32((uint32_t)(esp+0x4cu),0x3f5c28f6u);
  // 0x4b16ec: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x4b16ee: fld dword ptr [esp + 0x68]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x68u))));
  // 0x4b16f2: fadd dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y1=y1+v; }
  // 0x4b16f5: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x4b16f8: fld dword ptr [esp + 0x6c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x6cu))));
  // 0x4b16fc: fadd dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y1=y1+v; }
  // 0x4b16ff: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x4b1702: fld dword ptr [esp + 0x70]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x70u))));
  // 0x4b1706: fadd dword ptr [esi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xcu))); y1=y1+v; }
  // 0x4b1709: fstp dword ptr [esi + 0xc]
  W32((uint32_t)(esi+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x4b170c: mov ecx, dword ptr [edi + 0x7122484]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x7122484u)));
  // 0x4b1712: cmp ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b1715: je 0x4b1757
  if ((fa==fb)) goto L_004b1757;
  // 0x4b1717: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x4b171a: sub eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4b171c: jns 0x4b1722
  if ((!((fr>>31)&1u))) goto L_004b1722;
  // 0x4b171e: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b1720: jmp 0x4b1723
  goto L_004b1723;
L_004b1722:;
  // 0x4b1722: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_004b1723:;
  // 0x4b1723: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x4b1729: fsub dword ptr [esp + eax*4 + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+eax*4u+0x3cu))); y1=y1-v; }
  // 0x4b172d: fst dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1));
  // 0x4b1731: fmul dword ptr [esp + 0x64]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x64u))); y1=y1*v; }
  // 0x4b1735: fld dword ptr [esp + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x4b1739: fmul dword ptr [esp + 0x68]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x68u))); y2=y2*v; }
  // 0x4b173d: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y2)); (void)0;
  // 0x4b1741: fld dword ptr [esp + 0x6c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x6cu))));
  // 0x4b1745: fmul dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y2=y2*v; }
  // 0x4b1749: fld dword ptr [esp + 0x70]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x70u))));
  // 0x4b174d: fmul dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y3=y3*v; }
  // 0x4b1751: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y3)); (void)0;
  // 0x4b1755: jmp 0x4b1773
  goto L_004b1773;
L_004b1757:;
  // 0x4b1757: fld dword ptr [0x68a868]
  y1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x4b175d: mov dword ptr [esp + 0x30], 0
  W32((uint32_t)(esp+0x30u),0x0u);
  // 0x4b1765: fld dword ptr [0x68a868]
  y2=((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x4b176b: mov dword ptr [esp + 0x38], 0x3f800000
  W32((uint32_t)(esp+0x38u),0x3f800000u);
L_004b1773:;
  // 0x4b1773: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x4b1775: fmul dword ptr [0x68e858]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e858u))); y2=y2*v; }
  // 0x4b177b: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y2)); (void)0;
  // 0x4b177f: fmul dword ptr [0x68e858]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e858u))); y1=y1*v; }
  // 0x4b1785: fst dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1));
  // 0x4b1789: fmul dword ptr [esp + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x34u))); y1=y1*v; }
  // 0x4b178d: fld dword ptr [esp + 0x2c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x4b1791: fmul dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); y2=y2*v; }
  // 0x4b1795: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x4b1797: fsqrt 
  y1=sqrt(y1);
  // 0x4b1799: fcom dword ptr [edi + 0x71224ac]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x71224acu))); rt_fcom(c, y1, v);  }
  // 0x4b179f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4b17a1: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b17a4: jne 0x4b17d4
  if ((fr!=0)) goto L_004b17d4;
  // 0x4b17a6: fdivr dword ptr [edi + 0x71224ac]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x71224acu))); y1=v/y1; }
  // 0x4b17ac: fld dword ptr [esp + 0x2c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x4b17b0: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4b17b2: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y2)); (void)0;
  // 0x4b17b6: fld dword ptr [esp + 0x30]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x4b17ba: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4b17bc: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y2)); (void)0;
  // 0x4b17c0: fld dword ptr [esp + 0x34]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x4b17c4: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4b17c6: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y2)); (void)0;
  // 0x4b17ca: fld dword ptr [esp + 0x38]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x38u))));
  // 0x4b17ce: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4b17d0: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y2)); (void)0;
L_004b17d4:;
  // 0x4b17d4: mov ebp, dword ptr [0x711fca8]
  ebp=(uint32_t)(R32((uint32_t)(0x711fca8u)));
  // 0x4b17da: fstp st(0)
  y1=y1; (void)0;
  // 0x4b17dc: mov edi, dword ptr [esp + 0x1c]
  edi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4b17e0: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x4b17e2: shl ecx, 5
  { uint32_t n=0x5u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4b17e5: add ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4b17e7: imul ecx, ecx, 0x10c
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)0x10cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x4b17ed: add ecx, 0x712255c
  { uint32_t a=ecx, b=0x712255cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4b17f3: lea edx, [esp + 0x2c]
  edx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x4b17f7: call 0x4ae3b0
  esp-=4; W32(esp,0x4b17fcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ae3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b17fc: inc dword ptr [esp + 0x18]
  { uint32_t r=(R32((uint32_t)(esp+0x18u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esp+0x18u),r); }
  // 0x4b1800: jmp 0x4b1808
  goto L_004b1808;
L_004b1802:;
  // 0x4b1802: mov ebp, dword ptr [0x711fca8]
  ebp=(uint32_t)(R32((uint32_t)(0x711fca8u)));
L_004b1808:;
  // 0x4b1808: mov ebx, dword ptr [esp + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
L_004b180c:;
  // 0x4b180c: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4b1810: mov eax, dword ptr [ebp*4 + 0x711fcb0]
  eax=(uint32_t)(R32((uint32_t)(ebp*4u+0x711fcb0u)));
  // 0x4b1817: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4b1818: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b181a: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
  // 0x4b181e: jl 0x4b15c8
  if (((int32_t)fa<(int32_t)fb)) goto L_004b15c8;
  // 0x4b1824: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_004b1826:;
  // 0x4b1826: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x4b1828: shl eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4b182b: add eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4b182d: imul eax, eax, 0x10c
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x10cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x4b1833: add eax, 0x7122524
  { uint32_t a=eax, b=0x7122524u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4b1838: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x4b183a: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
  // 0x4b183d: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x4b1840: mov dword ptr [eax + 0xc], ecx
  W32((uint32_t)(eax+0xcu),ecx);
  // 0x4b1843: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x4b1845: call 0x4b0d20
  esp-=4; W32(esp,0x4b184au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b0d20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b184a: mov ebp, dword ptr [0x711fca8]
  ebp=(uint32_t)(R32((uint32_t)(0x711fca8u)));
  // 0x4b1850: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x4b1852: shl eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4b1855: add eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4b1857: imul eax, eax, 0x10c
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x10cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x4b185d: mov ecx, dword ptr [eax + 0x7122558]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x7122558u)));
  // 0x4b1863: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b1865: je 0x4b1895
  if ((fr==0)) goto L_004b1895;
  // 0x4b1867: fld dword ptr [eax + 0x7122544]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x7122544u))));
  // 0x4b186d: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1+v; }
  // 0x4b186f: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x4b1871: fld dword ptr [eax + 0x7122548]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x7122548u))));
  // 0x4b1877: fadd dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y1=y1+v; }
  // 0x4b187a: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x4b187d: fld dword ptr [eax + 0x712254c]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x712254cu))));
  // 0x4b1883: fadd dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y1=y1+v; }
  // 0x4b1886: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x4b1889: fld dword ptr [eax + 0x7122550]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x7122550u))));
  // 0x4b188f: fadd dword ptr [esi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xcu))); y1=y1+v; }
  // 0x4b1892: fstp dword ptr [esi + 0xc]
  W32((uint32_t)(esi+0xcu), rt_u32f((float)y1)); (void)0;
L_004b1895:;
  // 0x4b1895: mov eax, dword ptr [ebp*4 + 0x711fcb0]
  eax=(uint32_t)(R32((uint32_t)(ebp*4u+0x711fcb0u)));
  // 0x4b189c: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4b189d: cmp ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b189f: mov dword ptr [esp + 0x10], ebx
  W32((uint32_t)(esp+0x10u),ebx);
  // 0x4b18a3: jl 0x4b13d4
  if (((int32_t)fa<(int32_t)fb)) goto L_004b13d4;
L_004b18a9:;
  // 0x4b18a9: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4b18ad: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4b18af: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b18b1: je 0x4b18c9
  if ((fa==fb)) goto L_004b18c9;
  // 0x4b18b3: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4b18b7: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b18b8: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b18bb: mov dword ptr [esp + 0x18], ebx
  W32((uint32_t)(esp+0x18u),ebx);
  // 0x4b18bf: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x4b18c3: jl 0x4b13c3
  if (((int32_t)fa<(int32_t)fb)) goto L_004b13c3;
L_004b18c9:;
  // 0x4b18c9: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x4b18cd: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b18ce: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b18d1: mov dword ptr [esp + 0x24], eax
  W32((uint32_t)(esp+0x24u),eax);
  // 0x4b18d5: jl 0x4b13b0
  if (((int32_t)fa<(int32_t)fb)) goto L_004b13b0;
  // 0x4b18db: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4b18dc: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4b18dd: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4b18de: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4b18df: add esp, 0x68
  { uint32_t a=esp, b=0x68u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b18e2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004b18f0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b18f0: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b18f3: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4b18f7: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4b18fb: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4b18fc: mov ebx, dword ptr [esp + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4b1900: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4b1901: mov ebp, dword ptr [esp + 0x28]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x4b1905: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4b1906: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x4b190a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b190b: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x4b190f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b1910: mov ecx, dword ptr [esp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x4b1914: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b1915: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b1916: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b1917: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x4b1919: mov dword ptr [esp + 0x24], 0x7f7fffff
  W32((uint32_t)(esp+0x24u),0x7f7fffffu);
  // 0x4b1921: call 0x4b10e0
  esp-=4; W32(esp,0x4b1926u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b10e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b1926: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4b1928: call 0x4649f0
  esp-=4; W32(esp,0x4b192du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004649f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b192d: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b1930: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b1932: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4b1933: je 0x4b1942
  if ((fr==0)) goto L_004b1942;
  // 0x4b1935: call 0x4afb60
  esp-=4; W32(esp,0x4b193au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004afb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b193a: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x4b193c: mov dword ptr [esp + 0xc], ecx
  W32((uint32_t)(esp+0xcu),ecx);
  // 0x4b1940: jmp 0x4b194d
  goto L_004b194d;
L_004b1942:;
  // 0x4b1942: call 0x4ad580
  esp-=4; W32(esp,0x4b1947u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ad580(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b1947: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x4b194b: mov ecx, eax
  ecx=(uint32_t)(eax);
L_004b194d:;
  // 0x4b194d: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4b194f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b1952: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b1954: je 0x4b19ca
  if ((fr==0)) goto L_004b19ca;
  // 0x4b1956: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b1957: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4b1958: jmp 0x4b1960
  goto L_004b1960;
L_004b1960:;
  // 0x4b1960: movzx edx, byte ptr [ecx + 4]
  edx=(uint32_t)(R8((uint32_t)(ecx+0x4u)));
  // 0x4b1964: mov esi, dword ptr [eax + edx*4 + 0x20]
  esi=(uint32_t)(R32((uint32_t)(eax+edx*4u+0x20u)));
  // 0x4b1968: mov edi, dword ptr [eax + 0x160]
  edi=(uint32_t)(R32((uint32_t)(eax+0x160u)));
  // 0x4b196e: add esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4b1970: add edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4b1972: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4b1974: cmp eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b1977: je 0x4b19ba
  if ((fa==fb)) goto L_004b19ba;
  // 0x4b1979: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_004b1980:;
  // 0x4b1980: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x4b1984: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4b1985: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x4b1989: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b198a: mov ecx, dword ptr [esp + 0x34]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x4b198e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b198f: mov edx, dword ptr [esp + 0x34]
  edx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x4b1993: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b1994: mov ecx, dword ptr [esp + 0x30]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x4b1998: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b1999: lea edx, [eax + eax*4]
  edx=(uint32_t)((uint32_t)(eax+eax*4u));
  // 0x4b199c: shl edx, 4
  { uint32_t n=0x4u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4b199f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b19a0: add edx, edi
  { uint32_t a=edx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4b19a2: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b19a3: call 0x4b0790
  esp-=4; W32(esp,0x4b19a8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b0790(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b19a8: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4b19ab: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4b19ae: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b19b1: cmp eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b19b4: jne 0x4b1980
  if ((fa!=fb)) goto L_004b1980;
  // 0x4b19b6: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
L_004b19ba:;
  // 0x4b19ba: mov eax, dword ptr [ecx + 8]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x4b19bd: add ecx, 8
  { uint32_t a=ecx, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4b19c0: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b19c2: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x4b19c6: jne 0x4b1960
  if ((fr!=0)) goto L_004b1960;
  // 0x4b19c8: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4b19c9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_004b19ca:;
  // 0x4b19ca: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x4b19ce: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4b19cf: fcomp dword ptr [0x690644]
  { double v=(double)rt_f32(R32((uint32_t)(0x690644u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4b19d5: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4b19d6: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4b19d8: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b19db: jp 0x4b19e3
  if (pf) goto L_004b19e3;
  // 0x4b19dd: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b19df: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b19e2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004b19e3:;
  // 0x4b19e3: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4b19e8: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b19eb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004b1a10(CPU *c) {
  uint32_t ft0=c->ftop; double y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b1a10: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b1a13: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4b1a14: mov ebp, dword ptr [esp + 0x24]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x4b1a18: fld dword ptr [ebp]
  y1=((double)rt_f32(R32((uint32_t)(ebp))));
  // 0x4b1a1b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4b1a1c: mov edi, dword ptr [esp + 0x2c]
  edi=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x4b1a20: fsub dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1-v; }
  // 0x4b1a22: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4b1a26: fld dword ptr [ebp + 4]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0x4u))));
  // 0x4b1a29: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4b1a2b: fsub dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y2=y2-v; }
  // 0x4b1a2e: fld dword ptr [ebp + 8]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0x8u))));
  // 0x4b1a31: fsub dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y3=y3-v; }
  // 0x4b1a34: mov dword ptr [eax], 0
  W32((uint32_t)(eax),0x0u);
  // 0x4b1a3a: fld st(2)
  { double v=y1; y4=(v); }
  // 0x4b1a3c: fmul st(3)
  { double v=y1; y4=y4*v; }
  // 0x4b1a3e: fld st(1)
  { double v=y3; y5=(v); }
  // 0x4b1a40: fmul st(2)
  { double v=y3; y5=y5*v; }
  // 0x4b1a42: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x4b1a44: fld st(2)
  { double v=y2; y5=(v); }
  // 0x4b1a46: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x4b1a48: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x4b1a4a: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y4)); (void)0;
  // 0x4b1a4e: fstp st(0)
  y3=y3; (void)0;
  // 0x4b1a50: fstp st(0)
  y2=y2; (void)0;
  // 0x4b1a52: fstp st(0)
  y1=y1; (void)0;
  // 0x4b1a54: call 0x4649f0
  esp-=4; W32(esp,0x4b1a59u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004649f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b1a59: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b1a5c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b1a5e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4b1a5f: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4b1a60: je 0x4b1a69
  if ((fr==0)) goto L_004b1a69;
  // 0x4b1a62: call 0x4b1190
  esp-=4; W32(esp,0x4b1a67u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b1190(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b1a67: jmp 0x4b1a6e
  goto L_004b1a6e;
L_004b1a69:;
  // 0x4b1a69: call 0x4ad390
  esp-=4; W32(esp,0x4b1a6eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ad390(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_004b1a6e:;
  // 0x4b1a6e: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b1a71: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4b1a72: mov ebx, dword ptr [esp + 0x34]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x4b1a76: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b1a77: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x4b1a79: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x4b1a7b: mov dword ptr [esp + 0x30], eax
  W32((uint32_t)(esp+0x30u),eax);
  // 0x4b1a7f: shr esi, 0x18
  { uint32_t n=0x18u, a=esi, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x4b1a82: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x4b1a84: and esi, 1
  { uint32_t r=esi&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4b1a87: and eax, 2
  { uint32_t r=eax&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b1a8a: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x4b1a8e: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x4b1a92: je 0x4b1af6
  if ((fr==0)) goto L_004b1af6;
  // 0x4b1a94: test bh, 4
  { uint32_t r=((ebx>>8)&0xffu)&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b1a97: je 0x4b1aa6
  if ((fr==0)) goto L_004b1aa6;
  // 0x4b1a99: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b1a9a: push 0x199a00
  { uint32_t v=0x199a00u; esp-=4; W32(esp,v); }
  // 0x4b1a9f: lea edx, [esp + 0x18]
  edx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x4b1aa3: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b1aa4: jmp 0x4b1ae4
  goto L_004b1ae4;
L_004b1aa6:;
  // 0x4b1aa6: test bh, 2
  { uint32_t r=((ebx>>8)&0xffu)&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b1aa9: je 0x4b1ab3
  if ((fr==0)) goto L_004b1ab3;
  // 0x4b1aab: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b1aac: push 0x199000
  { uint32_t v=0x199000u; esp-=4; W32(esp,v); }
  // 0x4b1ab1: jmp 0x4b1adf
  goto L_004b1adf;
L_004b1ab3:;
  // 0x4b1ab3: test bh, 1
  { uint32_t r=((ebx>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b1ab6: je 0x4b1ac5
  if ((fr==0)) goto L_004b1ac5;
  // 0x4b1ab8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b1ab9: push 0x8000
  { uint32_t v=0x8000u; esp-=4; W32(esp,v); }
  // 0x4b1abe: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x4b1ac2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b1ac3: jmp 0x4b1ae4
  goto L_004b1ae4;
L_004b1ac5:;
  // 0x4b1ac5: test bh, 8
  { uint32_t r=((ebx>>8)&0xffu)&0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b1ac8: je 0x4b1ad7
  if ((fr==0)) goto L_004b1ad7;
  // 0x4b1aca: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b1acb: push 0x100000
  { uint32_t v=0x100000u; esp-=4; W32(esp,v); }
  // 0x4b1ad0: lea edx, [esp + 0x18]
  edx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x4b1ad4: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b1ad5: jmp 0x4b1ae4
  goto L_004b1ae4;
L_004b1ad7:;
  // 0x4b1ad7: test bh, 0x10
  { uint32_t r=((ebx>>8)&0xffu)&0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b1ada: je 0x4b1af6
  if ((fr==0)) goto L_004b1af6;
  // 0x4b1adc: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b1add: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
L_004b1adf:;
  // 0x4b1adf: lea eax, [esp + 0x18]
  eax=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x4b1ae3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
L_004b1ae4:;
  // 0x4b1ae4: mov ebx, dword ptr [esp + 0x34]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x4b1ae8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4b1ae9: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4b1aea: call 0x4aee10
  esp-=4; W32(esp,0x4b1aefu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004aee10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b1aef: mov ebx, dword ptr [esp + 0x4c]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x4b1af3: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004b1af6:;
  // 0x4b1af6: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x4b1af8: and eax, 8
  { uint32_t r=eax&0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b1afb: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x4b1aff: je 0x4b1b63
  if ((fr==0)) goto L_004b1b63;
  // 0x4b1b01: test bh, 4
  { uint32_t r=((ebx>>8)&0xffu)&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b1b04: je 0x4b1b13
  if ((fr==0)) goto L_004b1b13;
  // 0x4b1b06: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b1b07: push 0x1b9a00
  { uint32_t v=0x1b9a00u; esp-=4; W32(esp,v); }
  // 0x4b1b0c: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x4b1b10: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b1b11: jmp 0x4b1b51
  goto L_004b1b51;
L_004b1b13:;
  // 0x4b1b13: test bh, 2
  { uint32_t r=((ebx>>8)&0xffu)&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b1b16: je 0x4b1b20
  if ((fr==0)) goto L_004b1b20;
  // 0x4b1b18: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b1b19: push 0x1a9000
  { uint32_t v=0x1a9000u; esp-=4; W32(esp,v); }
  // 0x4b1b1e: jmp 0x4b1b4c
  goto L_004b1b4c;
L_004b1b20:;
  // 0x4b1b20: test bh, 1
  { uint32_t r=((ebx>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b1b23: je 0x4b1b32
  if ((fr==0)) goto L_004b1b32;
  // 0x4b1b25: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b1b26: push 0x18000
  { uint32_t v=0x18000u; esp-=4; W32(esp,v); }
  // 0x4b1b2b: lea eax, [esp + 0x18]
  eax=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x4b1b2f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b1b30: jmp 0x4b1b51
  goto L_004b1b51;
L_004b1b32:;
  // 0x4b1b32: test bh, 8
  { uint32_t r=((ebx>>8)&0xffu)&0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b1b35: je 0x4b1b44
  if ((fr==0)) goto L_004b1b44;
  // 0x4b1b37: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b1b38: push 0x100000
  { uint32_t v=0x100000u; esp-=4; W32(esp,v); }
  // 0x4b1b3d: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x4b1b41: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b1b42: jmp 0x4b1b51
  goto L_004b1b51;
L_004b1b44:;
  // 0x4b1b44: test bh, 0x10
  { uint32_t r=((ebx>>8)&0xffu)&0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b1b47: je 0x4b1b63
  if ((fr==0)) goto L_004b1b63;
  // 0x4b1b49: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b1b4a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
L_004b1b4c:;
  // 0x4b1b4c: lea edx, [esp + 0x18]
  edx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x4b1b50: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
L_004b1b51:;
  // 0x4b1b51: mov ebx, dword ptr [esp + 0x34]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x4b1b55: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4b1b56: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4b1b57: call 0x4aefc0
  esp-=4; W32(esp,0x4b1b5cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004aefc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b1b5c: mov ebx, dword ptr [esp + 0x4c]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x4b1b60: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004b1b63:;
  // 0x4b1b63: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4b1b67: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b1b69: je 0x4b1bc7
  if ((fr==0)) goto L_004b1bc7;
  // 0x4b1b6b: test bh, 4
  { uint32_t r=((ebx>>8)&0xffu)&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b1b6e: je 0x4b1b7d
  if ((fr==0)) goto L_004b1b7d;
  // 0x4b1b70: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b1b71: push 0x1a00
  { uint32_t v=0x1a00u; esp-=4; W32(esp,v); }
  // 0x4b1b76: lea eax, [esp + 0x18]
  eax=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x4b1b7a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b1b7b: jmp 0x4b1bb5
  goto L_004b1bb5;
L_004b1b7d:;
  // 0x4b1b7d: test bh, 2
  { uint32_t r=((ebx>>8)&0xffu)&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b1b80: je 0x4b1b8a
  if ((fr==0)) goto L_004b1b8a;
  // 0x4b1b82: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b1b83: push 0x1000
  { uint32_t v=0x1000u; esp-=4; W32(esp,v); }
  // 0x4b1b88: jmp 0x4b1bb0
  goto L_004b1bb0;
L_004b1b8a:;
  // 0x4b1b8a: test bh, 1
  { uint32_t r=((ebx>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b1b8d: je 0x4b1b99
  if ((fr==0)) goto L_004b1b99;
  // 0x4b1b8f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b1b90: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4b1b92: lea edx, [esp + 0x18]
  edx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x4b1b96: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b1b97: jmp 0x4b1bb5
  goto L_004b1bb5;
L_004b1b99:;
  // 0x4b1b99: test bh, 8
  { uint32_t r=((ebx>>8)&0xffu)&0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b1b9c: je 0x4b1ba8
  if ((fr==0)) goto L_004b1ba8;
  // 0x4b1b9e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b1b9f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4b1ba1: lea eax, [esp + 0x18]
  eax=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x4b1ba5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b1ba6: jmp 0x4b1bb5
  goto L_004b1bb5;
L_004b1ba8:;
  // 0x4b1ba8: test bh, 0x10
  { uint32_t r=((ebx>>8)&0xffu)&0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b1bab: je 0x4b1bc7
  if ((fr==0)) goto L_004b1bc7;
  // 0x4b1bad: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b1bae: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
L_004b1bb0:;
  // 0x4b1bb0: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x4b1bb4: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
L_004b1bb5:;
  // 0x4b1bb5: mov ebx, dword ptr [esp + 0x34]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x4b1bb9: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4b1bba: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4b1bbb: call 0x4af160
  esp-=4; W32(esp,0x4b1bc0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004af160(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b1bc0: mov ebx, dword ptr [esp + 0x4c]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x4b1bc4: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004b1bc7:;
  // 0x4b1bc7: test bh, 4
  { uint32_t r=((ebx>>8)&0xffu)&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b1bca: je 0x4b1bd6
  if ((fr==0)) goto L_004b1bd6;
  // 0x4b1bcc: mov dword ptr [esp + 0x14], 0x1a9a00
  W32((uint32_t)(esp+0x14u),0x1a9a00u);
  // 0x4b1bd4: jmp 0x4b1c10
  goto L_004b1c10;
L_004b1bd6:;
  // 0x4b1bd6: test bh, 2
  { uint32_t r=((ebx>>8)&0xffu)&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b1bd9: je 0x4b1be5
  if ((fr==0)) goto L_004b1be5;
  // 0x4b1bdb: mov dword ptr [esp + 0x14], 0x1a9000
  W32((uint32_t)(esp+0x14u),0x1a9000u);
  // 0x4b1be3: jmp 0x4b1c10
  goto L_004b1c10;
L_004b1be5:;
  // 0x4b1be5: test bh, 1
  { uint32_t r=((ebx>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b1be8: je 0x4b1bf4
  if ((fr==0)) goto L_004b1bf4;
  // 0x4b1bea: mov dword ptr [esp + 0x14], 0x188000
  W32((uint32_t)(esp+0x14u),0x188000u);
  // 0x4b1bf2: jmp 0x4b1c10
  goto L_004b1c10;
L_004b1bf4:;
  // 0x4b1bf4: test bh, 8
  { uint32_t r=((ebx>>8)&0xffu)&0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b1bf7: je 0x4b1c03
  if ((fr==0)) goto L_004b1c03;
  // 0x4b1bf9: mov dword ptr [esp + 0x14], 0x100000
  W32((uint32_t)(esp+0x14u),0x100000u);
  // 0x4b1c01: jmp 0x4b1c10
  goto L_004b1c10;
L_004b1c03:;
  // 0x4b1c03: test bh, 0x10
  { uint32_t r=((ebx>>8)&0xffu)&0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b1c06: je 0x4b1c10
  if ((fr==0)) goto L_004b1c10;
  // 0x4b1c08: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
L_004b1c10:;
  // 0x4b1c10: mov edx, dword ptr [esp + 0x30]
  edx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x4b1c14: mov ecx, dword ptr [edx]
  ecx=(uint32_t)(R32((uint32_t)(edx)));
  // 0x4b1c16: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b1c18: je 0x4b1def
  if ((fr==0)) goto L_004b1def;
  // 0x4b1c1e: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4b1c22: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b1c24: je 0x4b1c79
  if ((fr==0)) goto L_004b1c79;
  // 0x4b1c26: jmp 0x4b1c30
  goto L_004b1c30;
L_004b1c30:;
  // 0x4b1c30: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4b1c34: mov edx, dword ptr [esp + 0x30]
  edx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x4b1c38: mov ebx, dword ptr [ecx + 0x160]
  ebx=(uint32_t)(R32((uint32_t)(ecx+0x160u)));
  // 0x4b1c3e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b1c3f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b1c40: movzx eax, byte ptr [edx + 4]
  eax=(uint32_t)(R8((uint32_t)(edx+0x4u)));
  // 0x4b1c44: mov eax, dword ptr [ecx + eax*4 + 0x20]
  eax=(uint32_t)(R32((uint32_t)(ecx+eax*4u+0x20u)));
  // 0x4b1c48: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4b1c4a: add ebx, ecx
  { uint32_t a=ebx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x4b1c4c: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x4b1c50: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b1c51: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4b1c52: mov edi, dword ptr [esp + 0x38]
  edi=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x4b1c56: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4b1c57: call 0x4aecb0
  esp-=4; W32(esp,0x4b1c5cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004aecb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b1c5c: mov eax, dword ptr [esp + 0x44]
  eax=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x4b1c60: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4b1c63: mov edi, dword ptr [esp + 0x48]
  edi=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x4b1c67: add eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4b1c6a: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b1c6d: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b1c6f: mov dword ptr [esp + 0x30], eax
  W32((uint32_t)(esp+0x30u),eax);
  // 0x4b1c73: jne 0x4b1c30
  if ((fr!=0)) goto L_004b1c30;
  // 0x4b1c75: mov ebx, dword ptr [esp + 0x38]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
L_004b1c79:;
  // 0x4b1c79: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4b1c7d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b1c7f: je 0x4b1cd9
  if ((fr==0)) goto L_004b1cd9;
  // 0x4b1c81: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4b1c85: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4b1c87: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b1c89: mov dword ptr [esp + 0x30], eax
  W32((uint32_t)(esp+0x30u),eax);
  // 0x4b1c8d: je 0x4b1cd9
  if ((fr==0)) goto L_004b1cd9;
  // 0x4b1c8f: nop 
L_004b1c90:;
  // 0x4b1c90: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4b1c94: mov eax, dword ptr [esp + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x4b1c98: mov ebx, dword ptr [ecx + 0x164]
  ebx=(uint32_t)(R32((uint32_t)(ecx+0x164u)));
  // 0x4b1c9e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b1c9f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b1ca0: movzx edx, byte ptr [eax + 4]
  edx=(uint32_t)(R8((uint32_t)(eax+0x4u)));
  // 0x4b1ca4: mov eax, dword ptr [ecx + edx*4 + 0x60]
  eax=(uint32_t)(R32((uint32_t)(ecx+edx*4u+0x60u)));
  // 0x4b1ca8: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4b1caa: add ebx, ecx
  { uint32_t a=ebx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x4b1cac: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x4b1cb0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b1cb1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4b1cb2: mov edi, dword ptr [esp + 0x38]
  edi=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x4b1cb6: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4b1cb7: call 0x4aecb0
  esp-=4; W32(esp,0x4b1cbcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004aecb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b1cbc: mov eax, dword ptr [esp + 0x44]
  eax=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x4b1cc0: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4b1cc3: mov edi, dword ptr [esp + 0x48]
  edi=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x4b1cc7: add eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4b1cca: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b1ccd: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b1ccf: mov dword ptr [esp + 0x30], eax
  W32((uint32_t)(esp+0x30u),eax);
  // 0x4b1cd3: jne 0x4b1c90
  if ((fr!=0)) goto L_004b1c90;
  // 0x4b1cd5: mov ebx, dword ptr [esp + 0x38]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
L_004b1cd9:;
  // 0x4b1cd9: test bl, 0x20
  { uint32_t r=(ebx&0xffu)&0x20u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b1cdc: je 0x4b1d3c
  if ((fr==0)) goto L_004b1d3c;
  // 0x4b1cde: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4b1ce2: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4b1ce4: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b1ce6: mov dword ptr [esp + 0x30], eax
  W32((uint32_t)(esp+0x30u),eax);
  // 0x4b1cea: je 0x4b1d3c
  if ((fr==0)) goto L_004b1d3c;
  // 0x4b1cec: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_004b1cf0:;
  // 0x4b1cf0: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4b1cf4: mov eax, dword ptr [esp + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x4b1cf8: mov ebx, dword ptr [ecx + 0x16c]
  ebx=(uint32_t)(R32((uint32_t)(ecx+0x16cu)));
  // 0x4b1cfe: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b1cff: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b1d00: movzx edx, byte ptr [eax + 4]
  edx=(uint32_t)(R8((uint32_t)(eax+0x4u)));
  // 0x4b1d04: mov eax, dword ptr [ecx + edx*4 + 0xe0]
  eax=(uint32_t)(R32((uint32_t)(ecx+edx*4u+0xe0u)));
  // 0x4b1d0b: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4b1d0d: add ebx, ecx
  { uint32_t a=ebx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x4b1d0f: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x4b1d13: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b1d14: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4b1d15: mov edi, dword ptr [esp + 0x38]
  edi=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x4b1d19: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4b1d1a: call 0x4aecb0
  esp-=4; W32(esp,0x4b1d1fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004aecb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b1d1f: mov eax, dword ptr [esp + 0x44]
  eax=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x4b1d23: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4b1d26: mov edi, dword ptr [esp + 0x48]
  edi=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x4b1d2a: add eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4b1d2d: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b1d30: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b1d32: mov dword ptr [esp + 0x30], eax
  W32((uint32_t)(esp+0x30u),eax);
  // 0x4b1d36: jne 0x4b1cf0
  if ((fr!=0)) goto L_004b1cf0;
  // 0x4b1d38: mov ebx, dword ptr [esp + 0x38]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
L_004b1d3c:;
  // 0x4b1d3c: test bl, 4
  { uint32_t r=(ebx&0xffu)&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b1d3f: je 0x4b1d9c
  if ((fr==0)) goto L_004b1d9c;
  // 0x4b1d41: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4b1d45: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4b1d47: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b1d49: mov dword ptr [esp + 0x30], eax
  W32((uint32_t)(esp+0x30u),eax);
  // 0x4b1d4d: je 0x4b1d9c
  if ((fr==0)) goto L_004b1d9c;
  // 0x4b1d4f: nop 
L_004b1d50:;
  // 0x4b1d50: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4b1d54: mov eax, dword ptr [esp + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x4b1d58: mov ebx, dword ptr [ecx + 0x168]
  ebx=(uint32_t)(R32((uint32_t)(ecx+0x168u)));
  // 0x4b1d5e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b1d5f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b1d60: movzx edx, byte ptr [eax + 4]
  edx=(uint32_t)(R8((uint32_t)(eax+0x4u)));
  // 0x4b1d64: mov eax, dword ptr [ecx + edx*4 + 0xa0]
  eax=(uint32_t)(R32((uint32_t)(ecx+edx*4u+0xa0u)));
  // 0x4b1d6b: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4b1d6d: add ebx, ecx
  { uint32_t a=ebx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x4b1d6f: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x4b1d73: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b1d74: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4b1d75: mov edi, dword ptr [esp + 0x38]
  edi=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x4b1d79: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4b1d7a: call 0x4aecb0
  esp-=4; W32(esp,0x4b1d7fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004aecb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b1d7f: mov eax, dword ptr [esp + 0x44]
  eax=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x4b1d83: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4b1d86: mov edi, dword ptr [esp + 0x48]
  edi=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x4b1d8a: add eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4b1d8d: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b1d90: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b1d92: mov dword ptr [esp + 0x30], eax
  W32((uint32_t)(esp+0x30u),eax);
  // 0x4b1d96: jne 0x4b1d50
  if ((fr!=0)) goto L_004b1d50;
  // 0x4b1d98: mov ebx, dword ptr [esp + 0x38]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
L_004b1d9c:;
  // 0x4b1d9c: test bl, 0x10
  { uint32_t r=(ebx&0xffu)&0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b1d9f: je 0x4b1def
  if ((fr==0)) goto L_004b1def;
  // 0x4b1da1: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4b1da5: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4b1da7: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b1da9: mov dword ptr [esp + 0x30], eax
  W32((uint32_t)(esp+0x30u),eax);
  // 0x4b1dad: je 0x4b1def
  if ((fr==0)) goto L_004b1def;
  // 0x4b1daf: nop 
L_004b1db0:;
  // 0x4b1db0: mov edx, dword ptr [esp + 0x30]
  edx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x4b1db4: movzx eax, byte ptr [edx + 4]
  eax=(uint32_t)(R8((uint32_t)(edx+0x4u)));
  // 0x4b1db8: mov edx, dword ptr [ecx + 0x170]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x170u)));
  // 0x4b1dbe: mov eax, dword ptr [ecx + eax*4 + 0x120]
  eax=(uint32_t)(R32((uint32_t)(ecx+eax*4u+0x120u)));
  // 0x4b1dc5: mov esi, dword ptr [esp + 0x28]
  esi=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x4b1dc9: add edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4b1dcb: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b1dcc: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4b1dce: lea ecx, [esp + 0x14]
  ecx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x4b1dd2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b1dd3: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4b1dd4: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4b1dd5: call 0x4afd00
  esp-=4; W32(esp,0x4b1ddau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004afd00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b1dda: mov eax, dword ptr [esp + 0x40]
  eax=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x4b1dde: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4b1de1: add eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4b1de4: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b1de7: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b1de9: mov dword ptr [esp + 0x30], eax
  W32((uint32_t)(esp+0x30u),eax);
  // 0x4b1ded: jne 0x4b1db0
  if ((fr!=0)) goto L_004b1db0;
L_004b1def:;
  // 0x4b1def: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4b1df0: test bl, 1
  { uint32_t r=(ebx&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b1df3: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4b1df4: je 0x4b1e0e
  if ((fr==0)) goto L_004b1e0e;
  // 0x4b1df6: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x4b1dfa: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b1dfb: lea eax, [esp + 0xc]
  eax=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x4b1dff: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b1e00: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4b1e01: mov edi, dword ptr [esp + 0x2c]
  edi=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x4b1e05: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4b1e06: call 0x4afde0
  esp-=4; W32(esp,0x4b1e0bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004afde0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b1e0b: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004b1e0e:;
  // 0x4b1e0e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4b1e0f: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4b1e10: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b1e13: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004b1e60(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b1e60: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4b1e64: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4b1e68: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4b1e6c: push 0x208
  { uint32_t v=0x208u; esp-=4; W32(esp,v); }
  // 0x4b1e71: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b1e72: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4b1e76: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b1e77: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b1e78: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b1e79: call 0x4b1a10
  esp-=4; W32(esp,0x4b1e7eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b1a10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b1e7e: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b1e81: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004b1e90(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b1e90: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4b1e94: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4b1e98: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4b1e9c: push 0x408
  { uint32_t v=0x408u; esp-=4; W32(esp,v); }
  // 0x4b1ea1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b1ea2: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4b1ea6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b1ea7: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b1ea8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b1ea9: call 0x4b1a10
  esp-=4; W32(esp,0x4b1eaeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b1a10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b1eae: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b1eb1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004b1ec0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b1ec0: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4b1ec4: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4b1ec8: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4b1ecc: push 0x216
  { uint32_t v=0x216u; esp-=4; W32(esp,v); }
  // 0x4b1ed1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b1ed2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b1ed3: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4b1ed5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b1ed6: call 0x4b1a10
  esp-=4; W32(esp,0x4b1edbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b1a10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b1edb: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b1ede: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004b1f00(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b1f00: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b1f03: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4b1f04: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4b1f05: mov ebp, dword ptr [esp + 0x20]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4b1f09: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b1f0a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4b1f0b: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x4b1f0d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4b1f0f: mov dword ptr [esp + 0x14], 0x7f7fffff
  W32((uint32_t)(esp+0x14u),0x7f7fffffu);
  // 0x4b1f17: mov dword ptr [edi], 0
  W32((uint32_t)(edi),0x0u);
  // 0x4b1f1d: call 0x4649f0
  esp-=4; W32(esp,0x4b1f22u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004649f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b1f22: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b1f25: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b1f27: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4b1f28: je 0x4b1f36
  if ((fr==0)) goto L_004b1f36;
  // 0x4b1f2a: mov esi, dword ptr [esp + 0x28]
  esi=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x4b1f2e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b1f2f: call 0x4b1190
  esp-=4; W32(esp,0x4b1f34u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b1190(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b1f34: jmp 0x4b1f44
  goto L_004b1f44;
L_004b1f36:;
  // 0x4b1f36: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x4b1f3a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b1f3b: call 0x4ad390
  esp-=4; W32(esp,0x4b1f40u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ad390(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b1f40: mov esi, dword ptr [esp + 0x2c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
L_004b1f44:;
  // 0x4b1f44: mov edx, dword ptr [esp + 0x34]
  edx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x4b1f48: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b1f4b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4b1f4d: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x4b1f4f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b1f50: mov dword ptr [esp + 0x30], eax
  W32((uint32_t)(esp+0x30u),eax);
  // 0x4b1f54: lea eax, [esp + 0x18]
  eax=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x4b1f58: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b1f59: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4b1f5a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b1f5b: mov ebx, edi
  ebx=(uint32_t)(edi);
  // 0x4b1f5d: mov dword ptr [esp + 0x28], ecx
  W32((uint32_t)(esp+0x28u),ecx);
  // 0x4b1f61: call 0x4aee10
  esp-=4; W32(esp,0x4b1f66u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004aee10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b1f66: mov ecx, dword ptr [esp + 0x40]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x4b1f6a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4b1f6c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b1f6d: lea edx, [esp + 0x2c]
  edx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x4b1f71: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b1f72: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4b1f73: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b1f74: call 0x4aefc0
  esp-=4; W32(esp,0x4b1f79u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004aefc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b1f79: mov eax, dword ptr [esp + 0x54]
  eax=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x4b1f7d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4b1f7f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b1f80: lea ecx, [esp + 0x40]
  ecx=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x4b1f84: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b1f85: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4b1f86: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b1f87: call 0x4af160
  esp-=4; W32(esp,0x4b1f8cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004af160(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b1f8c: mov edx, dword ptr [esp + 0x64]
  edx=(uint32_t)(R32((uint32_t)(esp+0x64u)));
  // 0x4b1f90: mov ecx, dword ptr [edx]
  ecx=(uint32_t)(R32((uint32_t)(edx)));
  // 0x4b1f92: add esp, 0x3c
  { uint32_t a=esp, b=0x3cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b1f95: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b1f97: je 0x4b20c5
  if ((fr==0)) goto L_004b20c5;
  // 0x4b1f9d: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_004b1fa0:;
  // 0x4b1fa0: mov eax, dword ptr [esp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x4b1fa4: mov edx, dword ptr [esp + 0x28]
  edx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x4b1fa8: mov ebx, dword ptr [ecx + 0x160]
  ebx=(uint32_t)(R32((uint32_t)(ecx+0x160u)));
  // 0x4b1fae: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4b1fb0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b1fb1: movzx eax, byte ptr [edx + 4]
  eax=(uint32_t)(R8((uint32_t)(edx+0x4u)));
  // 0x4b1fb5: mov eax, dword ptr [ecx + eax*4 + 0x20]
  eax=(uint32_t)(R32((uint32_t)(ecx+eax*4u+0x20u)));
  // 0x4b1fb9: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4b1fbb: add ebx, ecx
  { uint32_t a=ebx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x4b1fbd: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x4b1fc1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b1fc2: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4b1fc3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b1fc4: call 0x4aecb0
  esp-=4; W32(esp,0x4b1fc9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004aecb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b1fc9: mov eax, dword ptr [esp + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x4b1fcd: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4b1fd0: add eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4b1fd3: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b1fd6: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b1fd8: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x4b1fdc: jne 0x4b1fa0
  if ((fr!=0)) goto L_004b1fa0;
  // 0x4b1fde: mov ebx, dword ptr [esp + 0x14]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4b1fe2: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4b1fe4: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b1fe6: mov dword ptr [esp + 0x28], ebx
  W32((uint32_t)(esp+0x28u),ebx);
  // 0x4b1fea: je 0x4b2032
  if ((fr==0)) goto L_004b2032;
  // 0x4b1fec: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_004b1ff0:;
  // 0x4b1ff0: mov edx, dword ptr [esp + 0x2c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x4b1ff4: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x4b1ff8: mov ebx, dword ptr [ecx + 0x164]
  ebx=(uint32_t)(R32((uint32_t)(ecx+0x164u)));
  // 0x4b1ffe: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4b2000: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b2001: movzx edx, byte ptr [eax + 4]
  edx=(uint32_t)(R8((uint32_t)(eax+0x4u)));
  // 0x4b2005: mov eax, dword ptr [ecx + edx*4 + 0x60]
  eax=(uint32_t)(R32((uint32_t)(ecx+edx*4u+0x60u)));
  // 0x4b2009: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4b200b: add ebx, ecx
  { uint32_t a=ebx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x4b200d: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x4b2011: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b2012: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4b2013: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b2014: call 0x4aecb0
  esp-=4; W32(esp,0x4b2019u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004aecb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b2019: mov eax, dword ptr [esp + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x4b201d: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4b2020: add eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4b2023: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b2026: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b2028: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x4b202c: jne 0x4b1ff0
  if ((fr!=0)) goto L_004b1ff0;
  // 0x4b202e: mov ebx, dword ptr [esp + 0x14]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
L_004b2032:;
  // 0x4b2032: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4b2034: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b2036: mov dword ptr [esp + 0x28], ebx
  W32((uint32_t)(esp+0x28u),ebx);
  // 0x4b203a: je 0x4b2085
  if ((fr==0)) goto L_004b2085;
  // 0x4b203c: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_004b2040:;
  // 0x4b2040: mov edx, dword ptr [esp + 0x2c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x4b2044: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x4b2048: mov ebx, dword ptr [ecx + 0x168]
  ebx=(uint32_t)(R32((uint32_t)(ecx+0x168u)));
  // 0x4b204e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4b2050: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b2051: movzx edx, byte ptr [eax + 4]
  edx=(uint32_t)(R8((uint32_t)(eax+0x4u)));
  // 0x4b2055: mov eax, dword ptr [ecx + edx*4 + 0xa0]
  eax=(uint32_t)(R32((uint32_t)(ecx+edx*4u+0xa0u)));
  // 0x4b205c: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4b205e: add ebx, ecx
  { uint32_t a=ebx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x4b2060: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x4b2064: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b2065: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4b2066: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b2067: call 0x4aecb0
  esp-=4; W32(esp,0x4b206cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004aecb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b206c: mov eax, dword ptr [esp + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x4b2070: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4b2073: add eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4b2076: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b2079: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b207b: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x4b207f: jne 0x4b2040
  if ((fr!=0)) goto L_004b2040;
  // 0x4b2081: mov ebx, dword ptr [esp + 0x14]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
L_004b2085:;
  // 0x4b2085: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4b2087: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b2089: je 0x4b20c5
  if ((fr==0)) goto L_004b20c5;
  // 0x4b208b: jmp 0x4b2090
  goto L_004b2090;
L_004b2090:;
  // 0x4b2090: movzx edx, byte ptr [ebx + 4]
  edx=(uint32_t)(R8((uint32_t)(ebx+0x4u)));
  // 0x4b2094: mov eax, dword ptr [ecx + edx*4 + 0x120]
  eax=(uint32_t)(R32((uint32_t)(ecx+edx*4u+0x120u)));
  // 0x4b209b: mov edx, dword ptr [ecx + 0x170]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x170u)));
  // 0x4b20a1: add edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4b20a3: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b20a4: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4b20a6: lea ecx, [esp + 0x14]
  ecx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x4b20aa: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b20ab: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4b20ac: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b20ad: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x4b20af: call 0x4afd00
  esp-=4; W32(esp,0x4b20b4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004afd00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b20b4: mov ecx, dword ptr [ebx + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x4b20b7: mov esi, dword ptr [esp + 0x34]
  esi=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x4b20bb: add ebx, 8
  { uint32_t a=ebx, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x4b20be: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b20c1: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b20c3: jne 0x4b2090
  if ((fr!=0)) goto L_004b2090;
L_004b20c5:;
  // 0x4b20c5: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4b20c9: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4b20cd: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b20ce: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x4b20d2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b20d3: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4b20d4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b20d5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b20d6: mov cl, byte ptr [esp + 0x44]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x44u)))&0xffu);
  // 0x4b20da: call 0x4aff00
  esp-=4; W32(esp,0x4b20dfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004aff00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b20df: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b20e2: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4b20e3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4b20e4: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4b20e5: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4b20e6: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b20e9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004b20f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b20f0: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b20f3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4b20f4: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4b20f5: mov ebp, dword ptr [esp + 0x20]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4b20f9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b20fa: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4b20fb: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x4b20fd: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4b20ff: mov dword ptr [esp + 0x14], 0x7f7fffff
  W32((uint32_t)(esp+0x14u),0x7f7fffffu);
  // 0x4b2107: mov dword ptr [edi], 0
  W32((uint32_t)(edi),0x0u);
  // 0x4b210d: call 0x4649f0
  esp-=4; W32(esp,0x4b2112u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004649f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b2112: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b2115: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b2117: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4b2118: je 0x4b2126
  if ((fr==0)) goto L_004b2126;
  // 0x4b211a: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x4b211e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b211f: call 0x4b1190
  esp-=4; W32(esp,0x4b2124u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b1190(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b2124: jmp 0x4b2130
  goto L_004b2130;
L_004b2126:;
  // 0x4b2126: mov ecx, dword ptr [esp + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x4b212a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b212b: call 0x4ad390
  esp-=4; W32(esp,0x4b2130u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ad390(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_004b2130:;
  // 0x4b2130: mov esi, dword ptr [esp + 0x28]
  esi=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x4b2134: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b2137: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x4b2139: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x4b213d: mov eax, dword ptr [esp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x4b2141: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b2142: lea ecx, [esp + 0x14]
  ecx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x4b2146: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b2147: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4b2148: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b2149: mov ebx, edi
  ebx=(uint32_t)(edi);
  // 0x4b214b: mov dword ptr [esp + 0x24], edx
  W32((uint32_t)(esp+0x24u),edx);
  // 0x4b214f: call 0x4ad790
  esp-=4; W32(esp,0x4b2154u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ad790(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b2154: mov edx, dword ptr [esp + 0x3c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x4b2158: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b2159: lea eax, [esp + 0x24]
  eax=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x4b215d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b215e: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4b215f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b2160: call 0x4ad940
  esp-=4; W32(esp,0x4b2165u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ad940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b2165: mov ecx, dword ptr [esp + 0x4c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x4b2169: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b216a: lea edx, [esp + 0x34]
  edx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x4b216e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b216f: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4b2170: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b2171: call 0x4adaf0
  esp-=4; W32(esp,0x4b2176u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004adaf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b2176: mov eax, dword ptr [esp + 0x58]
  eax=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x4b217a: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4b217c: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b217f: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b2181: je 0x4b22aa
  if ((fr==0)) goto L_004b22aa;
L_004b2187:;
  // 0x4b2187: mov edx, dword ptr [esp + 0x2c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x4b218b: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x4b218f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b2190: movzx edx, byte ptr [eax + 4]
  edx=(uint32_t)(R8((uint32_t)(eax+0x4u)));
  // 0x4b2194: mov eax, dword ptr [ecx + edx*4 + 0x20]
  eax=(uint32_t)(R32((uint32_t)(ecx+edx*4u+0x20u)));
  // 0x4b2198: mov edx, dword ptr [ecx + 0x160]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x160u)));
  // 0x4b219e: add edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4b21a0: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4b21a2: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b21a3: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x4b21a7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b21a8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b21a9: mov ebx, ebp
  ebx=(uint32_t)(ebp);
  // 0x4b21ab: call 0x4ad630
  esp-=4; W32(esp,0x4b21b0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ad630(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b21b0: mov eax, dword ptr [esp + 0x38]
  eax=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x4b21b4: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4b21b7: add eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4b21ba: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b21bd: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b21bf: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x4b21c3: jne 0x4b2187
  if ((fr!=0)) goto L_004b2187;
  // 0x4b21c5: mov ebx, dword ptr [esp + 0x14]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4b21c9: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4b21cb: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b21cd: mov dword ptr [esp + 0x28], ebx
  W32((uint32_t)(esp+0x28u),ebx);
  // 0x4b21d1: je 0x4b2215
  if ((fr==0)) goto L_004b2215;
L_004b21d3:;
  // 0x4b21d3: mov edx, dword ptr [esp + 0x2c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x4b21d7: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x4b21db: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b21dc: movzx edx, byte ptr [eax + 4]
  edx=(uint32_t)(R8((uint32_t)(eax+0x4u)));
  // 0x4b21e0: mov eax, dword ptr [ecx + edx*4 + 0x60]
  eax=(uint32_t)(R32((uint32_t)(ecx+edx*4u+0x60u)));
  // 0x4b21e4: mov edx, dword ptr [ecx + 0x164]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x164u)));
  // 0x4b21ea: add edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4b21ec: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4b21ee: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b21ef: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x4b21f3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b21f4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b21f5: mov ebx, ebp
  ebx=(uint32_t)(ebp);
  // 0x4b21f7: call 0x4ad630
  esp-=4; W32(esp,0x4b21fcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ad630(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b21fc: mov eax, dword ptr [esp + 0x38]
  eax=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x4b2200: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4b2203: add eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4b2206: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b2209: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b220b: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x4b220f: jne 0x4b21d3
  if ((fr!=0)) goto L_004b21d3;
  // 0x4b2211: mov ebx, dword ptr [esp + 0x14]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
L_004b2215:;
  // 0x4b2215: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4b2217: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b2219: mov dword ptr [esp + 0x28], ebx
  W32((uint32_t)(esp+0x28u),ebx);
  // 0x4b221d: je 0x4b2265
  if ((fr==0)) goto L_004b2265;
  // 0x4b221f: nop 
L_004b2220:;
  // 0x4b2220: mov edx, dword ptr [esp + 0x2c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x4b2224: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x4b2228: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b2229: movzx edx, byte ptr [eax + 4]
  edx=(uint32_t)(R8((uint32_t)(eax+0x4u)));
  // 0x4b222d: mov eax, dword ptr [ecx + edx*4 + 0xa0]
  eax=(uint32_t)(R32((uint32_t)(ecx+edx*4u+0xa0u)));
  // 0x4b2234: mov edx, dword ptr [ecx + 0x168]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x168u)));
  // 0x4b223a: add edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4b223c: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4b223e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b223f: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x4b2243: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b2244: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b2245: mov ebx, ebp
  ebx=(uint32_t)(ebp);
  // 0x4b2247: call 0x4ad630
  esp-=4; W32(esp,0x4b224cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ad630(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b224c: mov eax, dword ptr [esp + 0x38]
  eax=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x4b2250: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4b2253: add eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4b2256: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b2259: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b225b: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x4b225f: jne 0x4b2220
  if ((fr!=0)) goto L_004b2220;
  // 0x4b2261: mov ebx, dword ptr [esp + 0x14]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
L_004b2265:;
  // 0x4b2265: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4b2267: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b2269: je 0x4b22aa
  if ((fr==0)) goto L_004b22aa;
  // 0x4b226b: jmp 0x4b2270
  goto L_004b2270;
L_004b2270:;
  // 0x4b2270: movzx edx, byte ptr [ebx + 4]
  edx=(uint32_t)(R8((uint32_t)(ebx+0x4u)));
  // 0x4b2274: mov eax, dword ptr [ecx + edx*4 + 0x120]
  eax=(uint32_t)(R32((uint32_t)(ecx+edx*4u+0x120u)));
  // 0x4b227b: mov edx, dword ptr [ecx + 0x170]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x170u)));
  // 0x4b2281: add edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4b2283: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b2284: mov edx, dword ptr [esp + 0x28]
  edx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x4b2288: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4b228a: lea ecx, [esp + 0x14]
  ecx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x4b228e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b228f: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4b2290: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b2291: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b2292: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x4b2294: call 0x4b0050
  esp-=4; W32(esp,0x4b2299u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b0050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b2299: mov ecx, dword ptr [ebx + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x4b229c: mov esi, dword ptr [esp + 0x34]
  esi=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x4b22a0: add ebx, 8
  { uint32_t a=ebx, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x4b22a3: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b22a6: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b22a8: jne 0x4b2270
  if ((fr!=0)) goto L_004b2270;
L_004b22aa:;
  // 0x4b22aa: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4b22ae: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x4b22b2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b22b3: lea ecx, [esp + 0x14]
  ecx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x4b22b7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b22b8: mov cl, byte ptr [esp + 0x38]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x38u)))&0xffu);
  // 0x4b22bc: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4b22bd: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b22be: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b22bf: call 0x4aff00
  esp-=4; W32(esp,0x4b22c4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004aff00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b22c4: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b22c7: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4b22c8: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4b22c9: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4b22ca: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4b22cb: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b22ce: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004b22d0(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b22d0: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b22d3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4b22d4: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4b22d5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b22d6: call 0x4b1390
  esp-=4; W32(esp,0x4b22dbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b1390(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b22db: mov ebx, dword ptr [0x711fca8]
  ebx=(uint32_t)(R32((uint32_t)(0x711fca8u)));
  // 0x4b22e1: mov ebp, dword ptr [ebx*4 + 0x711fcb0]
  ebp=(uint32_t)(R32((uint32_t)(ebx*4u+0x711fcb0u)));
  // 0x4b22e8: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4b22ea: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b22ec: jle 0x4b263a
  if (((fr==0||((fr>>31)&1u)))) goto L_004b263a;
  // 0x4b22f2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
L_004b22f3:;
  // 0x4b22f3: mov edx, ebx
  edx=(uint32_t)(ebx);
  // 0x4b22f5: shl edx, 5
  { uint32_t n=0x5u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4b22f8: lea eax, [edx + esi]
  eax=(uint32_t)((uint32_t)(edx+esi));
  // 0x4b22fb: imul eax, eax, 0x10c
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x10cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x4b2301: cmp word ptr [eax + 0x712257c], 0
  { uint32_t a=R16((uint32_t)(eax+0x712257cu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b2309: jne 0x4b236d
  if ((fa!=fb)) goto L_004b236d;
  // 0x4b230b: cmp word ptr [eax + 0x712257e], 1
  { uint32_t a=R16((uint32_t)(eax+0x712257eu)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b2313: jne 0x4b2629
  if ((fa!=fb)) goto L_004b2629;
  // 0x4b2319: mov ecx, dword ptr [eax + 0x7122580]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x7122580u)));
  // 0x4b231f: add ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4b2321: imul ecx, ecx, 0x10c
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)0x10cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x4b2327: add ecx, 0x712256c
  { uint32_t a=ecx, b=0x712256cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4b232d: fld dword ptr [ecx]
  y1=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x4b232f: fadd dword ptr [eax + 0x71224c0]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x71224c0u))); y1=y1+v; }
  // 0x4b2335: fstp dword ptr [eax + 0x71224c0]
  W32((uint32_t)(eax+0x71224c0u), rt_u32f((float)y1)); (void)0;
  // 0x4b233b: fld dword ptr [eax + 0x71224c4]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x71224c4u))));
  // 0x4b2341: fadd dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); y1=y1+v; }
  // 0x4b2344: fstp dword ptr [eax + 0x71224c4]
  W32((uint32_t)(eax+0x71224c4u), rt_u32f((float)y1)); (void)0;
  // 0x4b234a: fld dword ptr [eax + 0x71224c8]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x71224c8u))));
  // 0x4b2350: fadd dword ptr [ecx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x8u))); y1=y1+v; }
  // 0x4b2353: fstp dword ptr [eax + 0x71224c8]
  W32((uint32_t)(eax+0x71224c8u), rt_u32f((float)y1)); (void)0;
  // 0x4b2359: fld dword ptr [eax + 0x71224cc]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x71224ccu))));
  // 0x4b235f: fadd dword ptr [ecx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xcu))); y1=y1+v; }
  // 0x4b2362: fstp dword ptr [eax + 0x71224cc]
  W32((uint32_t)(eax+0x71224ccu), rt_u32f((float)y1)); (void)0;
  // 0x4b2368: jmp 0x4b2629
  goto L_004b2629;
L_004b236d:;
  // 0x4b236d: lea edi, [esi + 1]
  edi=(uint32_t)((uint32_t)(esi+0x1u));
  // 0x4b2370: cmp edi, ebp
  { uint32_t a=edi, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b2372: jge 0x4b2416
  if (((int32_t)fa>=(int32_t)fb)) goto L_004b2416;
  // 0x4b2378: lea ecx, [edx + edi]
  ecx=(uint32_t)((uint32_t)(edx+edi));
  // 0x4b237b: imul ecx, ecx, 0x10c
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)0x10cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x4b2381: add ecx, 0x71224f8
  { uint32_t a=ecx, b=0x71224f8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4b2387: jmp 0x4b2390
  goto L_004b2390;
L_004b2390:;
  // 0x4b2390: mov edx, dword ptr [eax + 0x71224e0]
  edx=(uint32_t)(R32((uint32_t)(eax+0x71224e0u)));
  // 0x4b2396: cmp edx, dword ptr [ecx - 0x18]
  { uint32_t a=edx, b=R32((uint32_t)(ecx+0xffffffe8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b2399: jne 0x4b2416
  if ((fa!=fb)) goto L_004b2416;
  // 0x4b239b: fld dword ptr [ecx - 0x68]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0xffffff98u))));
  // 0x4b239e: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4b239f: fsub dword ptr [ecx - 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xfffffffcu))); y1=y1-v; }
  // 0x4b23a2: add ecx, 0x10c
  { uint32_t a=ecx, b=0x10cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4b23a8: cmp edi, ebp
  { uint32_t a=edi, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b23aa: fld dword ptr [ecx - 0x170]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0xfffffe90u))));
  // 0x4b23b0: fsub dword ptr [ecx - 0x10c]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xfffffef4u))); y2=y2-v; }
  // 0x4b23b6: fld dword ptr [ecx - 0x16c]
  y3=((double)rt_f32(R32((uint32_t)(ecx+0xfffffe94u))));
  // 0x4b23bc: fsub dword ptr [ecx - 0x108]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xfffffef8u))); y3=y3-v; }
  // 0x4b23c2: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y3)); (void)0;
  // 0x4b23c6: fld dword ptr [ecx - 0x168]
  y3=((double)rt_f32(R32((uint32_t)(ecx+0xfffffe98u))));
  // 0x4b23cc: fsub dword ptr [ecx - 0x104]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xfffffefcu))); y3=y3-v; }
  // 0x4b23d2: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y3)); (void)0;
  // 0x4b23d6: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x4b23d8: fadd dword ptr [eax + 0x7122490]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x7122490u))); y2=y2+v; }
  // 0x4b23de: fstp dword ptr [eax + 0x7122490]
  W32((uint32_t)(eax+0x7122490u), rt_u32f((float)y2)); (void)0;
  // 0x4b23e4: fadd dword ptr [eax + 0x7122494]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x7122494u))); y1=y1+v; }
  // 0x4b23ea: fstp dword ptr [eax + 0x7122494]
  W32((uint32_t)(eax+0x7122494u), rt_u32f((float)y1)); (void)0;
  // 0x4b23f0: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x4b23f4: fadd dword ptr [eax + 0x7122498]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x7122498u))); y1=y1+v; }
  // 0x4b23fa: fstp dword ptr [eax + 0x7122498]
  W32((uint32_t)(eax+0x7122498u), rt_u32f((float)y1)); (void)0;
  // 0x4b2400: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x4b2404: fadd dword ptr [eax + 0x712249c]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x712249cu))); y1=y1+v; }
  // 0x4b240a: fstp dword ptr [eax + 0x712249c]
  W32((uint32_t)(eax+0x712249cu), rt_u32f((float)y1)); (void)0;
  // 0x4b2410: jl 0x4b2390
  if (((int32_t)fa<(int32_t)fb)) goto L_004b2390;
L_004b2416:;
  // 0x4b2416: mov ecx, dword ptr [eax + 0x7122580]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x7122580u)));
  // 0x4b241c: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b241e: jne 0x4b2629
  if ((fr!=0)) goto L_004b2629;
  // 0x4b2424: mov ecx, 0x3f800000
  ecx=(uint32_t)(0x3f800000u);
  // 0x4b2429: mov dword ptr [eax + 0x712249c], ecx
  W32((uint32_t)(eax+0x712249cu),ecx);
  // 0x4b242f: fld dword ptr [eax + 0x7122490]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x7122490u))));
  // 0x4b2435: fsub dword ptr [eax + 0x71224f4]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x71224f4u))); y1=y1-v; }
  // 0x4b243b: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x4b243f: fld dword ptr [eax + 0x7122494]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x7122494u))));
  // 0x4b2445: fsub dword ptr [eax + 0x71224f8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x71224f8u))); y1=y1-v; }
  // 0x4b244b: fld dword ptr [eax + 0x7122498]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x7122498u))));
  // 0x4b2451: fsub dword ptr [eax + 0x71224fc]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x71224fcu))); y2=y2-v; }
  // 0x4b2457: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y2)); (void)0;
  // 0x4b245b: fld dword ptr [eax + 0x712249c]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x712249cu))));
  // 0x4b2461: fsub dword ptr [eax + 0x7122500]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x7122500u))); y2=y2-v; }
  // 0x4b2467: mov eax, dword ptr [eax + 0x71224e0]
  eax=(uint32_t)(R32((uint32_t)(eax+0x71224e0u)));
  // 0x4b246d: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y2)); (void)0;
  // 0x4b2471: fld dword ptr [esp + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x4b2475: fadd dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y2=y2+v; }
  // 0x4b2477: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y2)); (void)0;
  // 0x4b2479: mov eax, dword ptr [0x711fca8]
  eax=(uint32_t)(R32((uint32_t)(0x711fca8u)));
  // 0x4b247e: fld dword ptr [esp + 0x1c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x4b2482: shl eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4b2485: add eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4b2487: imul eax, eax, 0x10c
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x10cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x4b248d: mov eax, dword ptr [eax + 0x71224e0]
  eax=(uint32_t)(R32((uint32_t)(eax+0x71224e0u)));
  // 0x4b2493: fadd dword ptr [eax + 8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x8u))); y2=y2+v; }
  // 0x4b2496: fstp dword ptr [eax + 8]
  W32((uint32_t)(eax+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x4b2499: mov edx, dword ptr [0x711fca8]
  edx=(uint32_t)(R32((uint32_t)(0x711fca8u)));
  // 0x4b249f: fld dword ptr [esp + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x4b24a3: shl edx, 5
  { uint32_t n=0x5u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4b24a6: add edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4b24a8: imul edx, edx, 0x10c
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)0x10cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x4b24ae: mov eax, dword ptr [edx + 0x71224e0]
  eax=(uint32_t)(R32((uint32_t)(edx+0x71224e0u)));
  // 0x4b24b4: fadd dword ptr [eax + 0x50]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x50u))); y2=y2+v; }
  // 0x4b24b7: fstp dword ptr [eax + 0x50]
  W32((uint32_t)(eax+0x50u), rt_u32f((float)y2)); (void)0;
  // 0x4b24ba: mov eax, dword ptr [0x711fca8]
  eax=(uint32_t)(R32((uint32_t)(0x711fca8u)));
  // 0x4b24bf: fld dword ptr [esp + 0x1c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x4b24c3: shl eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4b24c6: add eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4b24c8: imul eax, eax, 0x10c
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x10cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x4b24ce: mov eax, dword ptr [eax + 0x71224e0]
  eax=(uint32_t)(R32((uint32_t)(eax+0x71224e0u)));
  // 0x4b24d4: fadd dword ptr [eax + 0x58]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x58u))); y2=y2+v; }
  // 0x4b24d7: fstp dword ptr [eax + 0x58]
  W32((uint32_t)(eax+0x58u), rt_u32f((float)y2)); (void)0;
  // 0x4b24da: mov eax, dword ptr [0x711fca8]
  eax=(uint32_t)(R32((uint32_t)(0x711fca8u)));
  // 0x4b24df: fld dword ptr [esp + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x4b24e3: shl eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4b24e6: add eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4b24e8: imul eax, eax, 0x10c
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x10cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x4b24ee: fadd dword ptr [eax + 0x71224c0]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x71224c0u))); y2=y2+v; }
  // 0x4b24f4: fstp dword ptr [eax + 0x71224c0]
  W32((uint32_t)(eax+0x71224c0u), rt_u32f((float)y2)); (void)0;
  // 0x4b24fa: fadd dword ptr [eax + 0x71224c4]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x71224c4u))); y1=y1+v; }
  // 0x4b2500: fstp dword ptr [eax + 0x71224c4]
  W32((uint32_t)(eax+0x71224c4u), rt_u32f((float)y1)); (void)0;
  // 0x4b2506: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x4b250a: fadd dword ptr [eax + 0x71224c8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x71224c8u))); y1=y1+v; }
  // 0x4b2510: fstp dword ptr [eax + 0x71224c8]
  W32((uint32_t)(eax+0x71224c8u), rt_u32f((float)y1)); (void)0;
  // 0x4b2516: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x4b251a: fadd dword ptr [eax + 0x71224cc]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x71224ccu))); y1=y1+v; }
  // 0x4b2520: fstp dword ptr [eax + 0x71224cc]
  W32((uint32_t)(eax+0x71224ccu), rt_u32f((float)y1)); (void)0;
  // 0x4b2526: mov dword ptr [eax + 0x71224cc], ecx
  W32((uint32_t)(eax+0x71224ccu),ecx);
  // 0x4b252c: mov ecx, dword ptr [eax + 0x71224e0]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x71224e0u)));
  // 0x4b2532: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b2533: call dword ptr [eax + 0x7122588]
  { uint32_t t=R32((uint32_t)(eax+0x7122588u)); esp-=4; W32(esp,0x4b2539u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x4b2539: mov edx, dword ptr [0x711fca8]
  edx=(uint32_t)(R32((uint32_t)(0x711fca8u)));
  // 0x4b253f: shl edx, 5
  { uint32_t n=0x5u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4b2542: add edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4b2544: imul edx, edx, 0x10c
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)0x10cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x4b254a: mov eax, dword ptr [edx + 0x71224e0]
  eax=(uint32_t)(R32((uint32_t)(edx+0x71224e0u)));
  // 0x4b2550: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b2553: fld dword ptr [eax + 0xd4]
  y1=((double)rt_f32(R32((uint32_t)(eax+0xd4u))));
  // 0x4b2559: fsub dword ptr [eax + 4]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x4u))); y1=y1-v; }
  // 0x4b255c: fst dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1));
  // 0x4b2560: fabs 
  y1=fabs(y1);
  // 0x4b2562: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x4b2566: call 0x60d8f0
  esp-=4; W32(esp,0x4b256bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4b256b: fdivr dword ptr [0x68f04c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f04cu))); y1=v/y1; }
  // 0x4b2571: mov ebx, dword ptr [0x711fca8]
  ebx=(uint32_t)(R32((uint32_t)(0x711fca8u)));
  // 0x4b2577: fcomp dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4b257b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4b257d: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b2580: jp 0x4b25f9
  if (pf) goto L_004b25f9;
  // 0x4b2582: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x4b2584: shl eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4b2587: add eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4b2589: imul eax, eax, 0x10c
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x10cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x4b258f: mov eax, dword ptr [eax + 0x71224e0]
  eax=(uint32_t)(R32((uint32_t)(eax+0x71224e0u)));
  // 0x4b2595: test byte ptr [eax + 0x78], 0xa
  { uint32_t r=R8((uint32_t)(eax+0x78u))&0xau; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b2599: jne 0x4b25f9
  if ((fr!=0)) goto L_004b25f9;
  // 0x4b259b: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x4b259f: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x4b25a5: fst dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1));
  // 0x4b25a9: fadd dword ptr [eax + 4]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x4u))); y1=y1+v; }
  // 0x4b25ac: fstp dword ptr [eax + 4]
  W32((uint32_t)(eax+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x4b25af: mov ecx, dword ptr [0x711fca8]
  ecx=(uint32_t)(R32((uint32_t)(0x711fca8u)));
  // 0x4b25b5: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x4b25b9: shl ecx, 5
  { uint32_t n=0x5u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4b25bc: add ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4b25be: imul ecx, ecx, 0x10c
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)0x10cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x4b25c4: mov eax, dword ptr [ecx + 0x71224e0]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x71224e0u)));
  // 0x4b25ca: fadd dword ptr [eax + 0x54]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x54u))); y1=y1+v; }
  // 0x4b25cd: fstp dword ptr [eax + 0x54]
  W32((uint32_t)(eax+0x54u), rt_u32f((float)y1)); (void)0;
  // 0x4b25d0: mov ebx, dword ptr [0x711fca8]
  ebx=(uint32_t)(R32((uint32_t)(0x711fca8u)));
  // 0x4b25d6: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x4b25da: mov edx, ebx
  edx=(uint32_t)(ebx);
  // 0x4b25dc: shl edx, 5
  { uint32_t n=0x5u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4b25df: add edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4b25e1: imul edx, edx, 0x10c
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)0x10cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x4b25e7: fadd dword ptr [edx + 0x71224c4]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x71224c4u))); y1=y1+v; }
  // 0x4b25ed: fstp dword ptr [edx + 0x71224c4]
  W32((uint32_t)(edx+0x71224c4u), rt_u32f((float)y1)); (void)0;
  // 0x4b25f3: lea eax, [edx + 0x71224c4]
  eax=(uint32_t)((uint32_t)(edx+0x71224c4u));
L_004b25f9:;
  // 0x4b25f9: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4b25fd: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4b2601: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x4b2603: shl eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4b2606: add eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4b2608: imul eax, eax, 0x10c
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x10cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x4b260e: add eax, 0x712256c
  { uint32_t a=eax, b=0x712256cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4b2613: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x4b2615: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4b2619: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x4b261c: mov edx, dword ptr [esp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4b2620: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x4b2623: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x4b2626: lea esi, [edi - 1]
  esi=(uint32_t)((uint32_t)(edi+0xffffffffu));
L_004b2629:;
  // 0x4b2629: mov ebp, dword ptr [ebx*4 + 0x711fcb0]
  ebp=(uint32_t)(R32((uint32_t)(ebx*4u+0x711fcb0u)));
  // 0x4b2630: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4b2631: cmp esi, ebp
  { uint32_t a=esi, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b2633: jl 0x4b22f3
  if (((int32_t)fa<(int32_t)fb)) goto L_004b22f3;
  // 0x4b2639: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_004b263a:;
  // 0x4b263a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4b263b: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4b263c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4b263d: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b2640: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004b2650(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b2650: sub esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b2653: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b2654: mov esi, dword ptr [esp + 0x50]
  esi=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x4b2658: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4b265a: fld dword ptr [esi + 4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x4b265d: mov ecx, dword ptr [esi + 8]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x4b2660: fsub dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); y1=y1-v; }
  // 0x4b2666: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x4b2668: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x4b266c: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x4b266e: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x4b2672: fld dword ptr [esi + 4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x4b2675: push 0x208
  { uint32_t v=0x208u; esp-=4; W32(esp,v); }
  // 0x4b267a: fadd dword ptr [0x68ebe4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebe4u))); y1=y1+v; }
  // 0x4b2680: mov dword ptr [esp + 0x20], ecx
  W32((uint32_t)(esp+0x20u),ecx);
  // 0x4b2684: lea ecx, [esp + 8]
  ecx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x4b2688: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b2689: mov dword ptr [esp + 0xc], edx
  W32((uint32_t)(esp+0xcu),edx);
  // 0x4b268d: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x4b2691: lea edx, [esp + 0x1c]
  edx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x4b2695: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b2696: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x4b269a: lea eax, [esp + 0x30]
  eax=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x4b269e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4b26a0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b26a1: mov dword ptr [esp + 0x34], 0x3f800000
  W32((uint32_t)(esp+0x34u),0x3f800000u);
  // 0x4b26a9: mov dword ptr [esp + 0x24], 0x3f800000
  W32((uint32_t)(esp+0x24u),0x3f800000u);
  // 0x4b26b1: call 0x4b1a10
  esp-=4; W32(esp,0x4b26b6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b1a10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b26b6: mov eax, dword ptr [esp + 0x38]
  eax=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x4b26ba: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b26bd: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b26c0: jne 0x4b26f4
  if ((fa!=fb)) goto L_004b26f4;
  // 0x4b26c2: mov ecx, dword ptr [esp + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x4b26c6: mov eax, dword ptr [esp + 0x38]
  eax=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x4b26ca: lea edx, [esi + 0x100]
  edx=(uint32_t)((uint32_t)(esi+0x100u));
  // 0x4b26d0: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x4b26d2: mov eax, dword ptr [esp + 0x40]
  eax=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x4b26d6: mov dword ptr [esi + 4], ecx
  W32((uint32_t)(esi+0x4u),ecx);
  // 0x4b26d9: mov ecx, dword ptr [esp + 0x3c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x4b26dd: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x4b26e0: mov ecx, dword ptr [esp + 0x44]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x4b26e4: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x4b26e7: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x4b26ea: mov edx, dword ptr [esp + 0x2c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x4b26ee: mov dword ptr [esi + 0x110], edx
  W32((uint32_t)(esi+0x110u),edx);
L_004b26f4:;
  // 0x4b26f4: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4b26f5: add esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b26f8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004b2700(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b2700: sub esp, 0x3c
  { uint32_t a=esp, b=0x3cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b2703: mov eax, 0x6ce11c
  eax=(uint32_t)(0x6ce11cu);
  // 0x4b2708: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4b2709: mov ebp, dword ptr [esp + 0x4c]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x4b270d: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x4b2711: jmp 0x4b2717
  goto L_004b2717;
L_004b2713:;
  // 0x4b2713: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
L_004b2717:;
  // 0x4b2717: fld dword ptr [ebp]
  y1=((double)rt_f32(R32((uint32_t)(ebp))));
  // 0x4b271a: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4b271c: fsub dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1-v; }
  // 0x4b271e: mov dword ptr [esp + 4], ecx
  W32((uint32_t)(esp+0x4u),ecx);
  // 0x4b2722: fld dword ptr [ebp + 4]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0x4u))));
  // 0x4b2725: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x4b2727: fsub dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y2=y2-v; }
  // 0x4b272a: mov dword ptr [esp + 8], edx
  W32((uint32_t)(esp+0x8u),edx);
  // 0x4b272e: fld dword ptr [ebp + 8]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0x8u))));
  // 0x4b2731: mov edx, dword ptr [esp + 0x48]
  edx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x4b2735: fsub dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y3=y3-v; }
  // 0x4b2738: push 0x21f
  { uint32_t v=0x21fu; esp-=4; W32(esp,v); }
  // 0x4b273d: lea eax, [esp + 0x24]
  eax=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x4b2741: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b2742: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y3)); (void)0;
  // 0x4b2746: mov eax, dword ptr [esp + 0x4c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x4b274a: fld dword ptr [ebp + 0xc]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xcu))));
  // 0x4b274d: lea ecx, [esp + 0x38]
  ecx=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x4b2751: fsub dword ptr [edi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0xcu))); y3=y3-v; }
  // 0x4b2754: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b2755: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b2756: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b2757: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y3)); (void)0;
  // 0x4b275b: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x4b275d: fmul dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y2=y2*v; }
  // 0x4b2761: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y2)); (void)0;
  // 0x4b2765: fmul dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1*v; }
  // 0x4b2769: fld dword ptr [esp + 0x18]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x4b276d: fmul dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); y2=y2*v; }
  // 0x4b2771: fld dword ptr [esp + 0x30]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x4b2775: fmul dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y3=y3*v; }
  // 0x4b2779: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y3)); (void)0;
  // 0x4b277d: fld dword ptr [esp + 0x24]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x4b2781: fadd dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y3=y3+v; }
  // 0x4b2783: fstp dword ptr [esp + 0x44]
  W32((uint32_t)(esp+0x44u), rt_u32f((float)y3)); (void)0;
  // 0x4b2787: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x4b2789: fadd dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y2=y2+v; }
  // 0x4b278c: fstp dword ptr [esp + 0x48]
  W32((uint32_t)(esp+0x48u), rt_u32f((float)y2)); (void)0;
  // 0x4b2790: fadd dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y1=y1+v; }
  // 0x4b2793: fstp dword ptr [esp + 0x4c]
  W32((uint32_t)(esp+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x4b2797: fld dword ptr [esp + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x4b279b: fadd dword ptr [edi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0xcu))); y1=y1+v; }
  // 0x4b279e: fstp dword ptr [esp + 0x50]
  W32((uint32_t)(esp+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x4b27a2: fld dword ptr [ebx]
  y1=((double)rt_f32(R32((uint32_t)(ebx))));
  // 0x4b27a4: fsub dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1-v; }
  // 0x4b27a6: fld dword ptr [ebx + 4]
  y2=((double)rt_f32(R32((uint32_t)(ebx+0x4u))));
  // 0x4b27a9: fsub dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y2=y2-v; }
  // 0x4b27ac: fld dword ptr [ebx + 8]
  y3=((double)rt_f32(R32((uint32_t)(ebx+0x8u))));
  // 0x4b27af: fsub dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y3=y3-v; }
  // 0x4b27b2: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y3)); (void)0;
  // 0x4b27b6: fld dword ptr [ebx + 0xc]
  y3=((double)rt_f32(R32((uint32_t)(ebx+0xcu))));
  // 0x4b27b9: fsub dword ptr [esi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xcu))); y3=y3-v; }
  // 0x4b27bc: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y3)); (void)0;
  // 0x4b27c0: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x4b27c2: fmul dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y2=y2*v; }
  // 0x4b27c6: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y2)); (void)0;
  // 0x4b27ca: fmul dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1*v; }
  // 0x4b27ce: fld dword ptr [esp + 0x2c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x4b27d2: fmul dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y2=y2*v; }
  // 0x4b27d6: fld dword ptr [esp + 0x30]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x4b27da: fmul dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y3=y3*v; }
  // 0x4b27de: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y3)); (void)0;
  // 0x4b27e2: fld dword ptr [esp + 0x24]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x4b27e6: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y3=y3+v; }
  // 0x4b27e8: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y3)); (void)0;
  // 0x4b27ec: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x4b27ee: fadd dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y2=y2+v; }
  // 0x4b27f1: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y2)); (void)0;
  // 0x4b27f5: fadd dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y1=y1+v; }
  // 0x4b27f8: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x4b27fc: fld dword ptr [esp + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x4b2800: fadd dword ptr [esi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xcu))); y1=y1+v; }
  // 0x4b2803: fstp dword ptr [esp + 0x40]
  W32((uint32_t)(esp+0x40u), rt_u32f((float)y1)); (void)0;
  // 0x4b2807: call 0x4b1a10
  esp-=4; W32(esp,0x4b280cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b1a10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b280c: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b280f: call 0x60c370
  esp-=4; W32(esp,0x4b2814u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060c370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b2814: cmp al, 3
  { uint32_t a=(eax&0xffu), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b2816: jb 0x4b2823
  if ((fa<fb)) goto L_004b2823;
  // 0x4b2818: mov ecx, dword ptr [esp + 0x44]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x4b281c: cmp dword ptr [ecx], 3
  { uint32_t a=R32((uint32_t)(ecx)), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b281f: je 0x4b2842
  if ((fa==fb)) goto L_004b2842;
  // 0x4b2821: jmp 0x4b282c
  goto L_004b282c;
L_004b2823:;
  // 0x4b2823: mov edx, dword ptr [esp + 0x44]
  edx=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x4b2827: cmp dword ptr [edx], 0
  { uint32_t a=R32((uint32_t)(edx)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b282a: jne 0x4b2842
  if ((fa!=fb)) goto L_004b2842;
L_004b282c:;
  // 0x4b282c: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4b2830: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4b2833: cmp eax, 0x6ce130
  { uint32_t a=eax, b=0x6ce130u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b2838: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x4b283c: jl 0x4b2713
  if (((int32_t)fa<(int32_t)fb)) goto L_004b2713;
L_004b2842:;
  // 0x4b2842: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4b2843: add esp, 0x3c
  { uint32_t a=esp, b=0x3cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b2846: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004b2850(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b2850: sub esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b2853: mov ecx, 0x6ce130
  ecx=(uint32_t)(0x6ce130u);
  // 0x4b2858: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4b2859: mov ebp, dword ptr [esp + 0x38]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x4b285d: mov dword ptr [esp + 8], ecx
  W32((uint32_t)(esp+0x8u),ecx);
L_004b2861:;
  // 0x4b2861: mov eax, dword ptr [esp + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x4b2865: fld dword ptr [eax]
  y1=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x4b2867: fsub dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1-v; }
  // 0x4b2869: fld dword ptr [eax + 4]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x4b286c: fsub dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y2=y2-v; }
  // 0x4b286f: fld dword ptr [eax + 8]
  y3=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x4b2872: fsub dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y3=y3-v; }
  // 0x4b2875: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y3)); (void)0;
  // 0x4b2879: fld dword ptr [eax + 0xc]
  y3=((double)rt_f32(R32((uint32_t)(eax+0xcu))));
  // 0x4b287c: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4b287e: fsub dword ptr [esi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xcu))); y3=y3-v; }
  // 0x4b2881: mov dword ptr [esp + 4], eax
  W32((uint32_t)(esp+0x4u),eax);
  // 0x4b2885: mov eax, dword ptr [esp + 0x40]
  eax=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x4b2889: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b288b: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y3)); (void)0;
  // 0x4b288f: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x4b2891: fmul dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); y2=y2*v; }
  // 0x4b2895: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y2)); (void)0;
  // 0x4b2899: fmul dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); y1=y1*v; }
  // 0x4b289d: fld dword ptr [esp + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x4b28a1: fmul dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); y2=y2*v; }
  // 0x4b28a5: fld dword ptr [esp + 0x18]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x4b28a9: fmul dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); y3=y3*v; }
  // 0x4b28ad: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y3)); (void)0;
  // 0x4b28b1: fld dword ptr [esp + 0xc]
  y3=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x4b28b5: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y3=y3+v; }
  // 0x4b28b7: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y3)); (void)0;
  // 0x4b28bb: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x4b28bd: fadd dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y2=y2+v; }
  // 0x4b28c0: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y2)); (void)0;
  // 0x4b28c4: fadd dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y1=y1+v; }
  // 0x4b28c7: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x4b28cb: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x4b28cf: fadd dword ptr [esi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xcu))); y1=y1+v; }
  // 0x4b28d2: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x4b28d6: je 0x4b290c
  if ((fr==0)) goto L_004b290c;
  // 0x4b28d8: mov eax, dword ptr [esp + 0x34]
  eax=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x4b28dc: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4b28df: je 0x4b28f8
  if ((fa==fb)) goto L_004b28f8;
  // 0x4b28e1: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b28e2: jne 0x4b2925
  if (!zf) goto L_004b2925;
  // 0x4b28e4: mov edx, dword ptr [esp + 0x30]
  edx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x4b28e8: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4b28e9: push 0x1b9a00
  { uint32_t v=0x1b9a00u; esp-=4; W32(esp,v); }
  // 0x4b28ee: lea ecx, [esp + 0x24]
  ecx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x4b28f2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b28f3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b28f4: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4b28f5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b28f6: jmp 0x4b291b
  goto L_004b291b;
L_004b28f8:;
  // 0x4b28f8: mov ecx, dword ptr [esp + 0x30]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x4b28fc: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4b28fd: push 0x1b9000
  { uint32_t v=0x1b9000u; esp-=4; W32(esp,v); }
  // 0x4b2902: lea eax, [esp + 0x24]
  eax=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x4b2906: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b2907: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b2908: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4b2909: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b290a: jmp 0x4b291b
  goto L_004b291b;
L_004b290c:;
  // 0x4b290c: mov eax, dword ptr [esp + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x4b2910: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4b2911: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x4b2913: lea edx, [esp + 0x24]
  edx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x4b2917: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b2918: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b2919: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4b291a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
L_004b291b:;
  // 0x4b291b: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4b291d: call 0x4b20f0
  esp-=4; W32(esp,0x4b2922u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b20f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b2922: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004b2925:;
  // 0x4b2925: cmp dword ptr [edi], 0
  { uint32_t a=R32((uint32_t)(edi)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b2928: jne 0x4b2941
  if ((fa!=fb)) goto L_004b2941;
  // 0x4b292a: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4b292e: add ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4b2931: cmp ecx, 0x6ce144
  { uint32_t a=ecx, b=0x6ce144u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b2937: mov dword ptr [esp + 8], ecx
  W32((uint32_t)(esp+0x8u),ecx);
  // 0x4b293b: jl 0x4b2861
  if (((int32_t)fa<(int32_t)fb)) goto L_004b2861;
L_004b2941:;
  // 0x4b2941: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4b2942: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b2945: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004b29c0(CPU *c) {
  uint32_t ft0=c->ftop; double y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b29c0: sub esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b29c3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4b29c4: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4b29c5: mov ebp, dword ptr [esp + 0x20]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4b29c9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b29ca: mov esi, dword ptr [esp + 0x20]
  esi=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4b29ce: fld dword ptr [esi]
  y1=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x4b29d0: mov eax, dword ptr [0x711fca4]
  eax=(uint32_t)(R32((uint32_t)(0x711fca4u)));
  // 0x4b29d5: fsub dword ptr [ebp]
  { double v=(double)rt_f32(R32((uint32_t)(ebp))); y1=y1-v; }
  // 0x4b29d8: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4b29da: fld dword ptr [esi + 4]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x4b29dd: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4b29de: fsub dword ptr [ebp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x4u))); y2=y2-v; }
  // 0x4b29e1: lea eax, [eax + eax*4]
  eax=(uint32_t)((uint32_t)(eax+eax*4u));
  // 0x4b29e4: fld dword ptr [esi + 8]
  y3=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x4b29e7: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4b29e8: fsub dword ptr [ebp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x8u))); y3=y3-v; }
  // 0x4b29eb: mov dword ptr [esp + 0x1c], ebx
  W32((uint32_t)(esp+0x1cu),ebx);
  // 0x4b29ef: mov dword ptr [eax*8 + 0x711fcc0], ebx
  W32((uint32_t)(eax*8u+0x711fcc0u),ebx);
  // 0x4b29f6: fld st(2)
  { double v=y1; y4=(v); }
  // 0x4b29f8: fmul st(3)
  { double v=y1; y4=y4*v; }
  // 0x4b29fa: fld st(1)
  { double v=y3; y5=(v); }
  // 0x4b29fc: fmul st(2)
  { double v=y3; y5=y5*v; }
  // 0x4b29fe: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x4b2a00: fld st(2)
  { double v=y2; y5=(v); }
  // 0x4b2a02: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x4b2a04: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x4b2a06: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y4)); (void)0;
  // 0x4b2a0a: fstp st(0)
  y3=y3; (void)0;
  // 0x4b2a0c: fstp st(0)
  y2=y2; (void)0;
  // 0x4b2a0e: fstp st(0)
  y1=y1; (void)0;
  // 0x4b2a10: call 0x4649f0
  esp-=4; W32(esp,0x4b2a15u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004649f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b2a15: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b2a18: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b2a1a: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4b2a1b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b2a1c: je 0x4b2a2b
  if ((fr==0)) goto L_004b2a2b;
  // 0x4b2a1e: call 0x4b1190
  esp-=4; W32(esp,0x4b2a23u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b1190(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b2a23: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x4b2a25: mov dword ptr [esp + 0x30], edi
  W32((uint32_t)(esp+0x30u),edi);
  // 0x4b2a29: jmp 0x4b2a36
  goto L_004b2a36;
L_004b2a2b:;
  // 0x4b2a2b: call 0x4ad390
  esp-=4; W32(esp,0x4b2a30u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ad390(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b2a30: mov dword ptr [esp + 0x30], eax
  W32((uint32_t)(esp+0x30u),eax);
  // 0x4b2a34: mov edi, eax
  edi=(uint32_t)(eax);
L_004b2a36:;
  // 0x4b2a36: mov eax, dword ptr [0x711fca4]
  eax=(uint32_t)(R32((uint32_t)(0x711fca4u)));
  // 0x4b2a3b: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b2a3e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4b2a3f: push 0x199000
  { uint32_t v=0x199000u; esp-=4; W32(esp,v); }
  // 0x4b2a44: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x4b2a48: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b2a49: lea ebx, [eax + eax*4]
  ebx=(uint32_t)((uint32_t)(eax+eax*4u));
  // 0x4b2a4c: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4b2a4d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b2a4e: lea ebx, [ebx*8 + 0x711fcc0]
  ebx=(uint32_t)((uint32_t)(ebx*8u+0x711fcc0u));
  // 0x4b2a55: mov dword ptr [esp + 0x28], edi
  W32((uint32_t)(esp+0x28u),edi);
  // 0x4b2a59: call 0x4aee10
  esp-=4; W32(esp,0x4b2a5eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004aee10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b2a5e: mov eax, dword ptr [0x711fca4]
  eax=(uint32_t)(R32((uint32_t)(0x711fca4u)));
  // 0x4b2a63: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4b2a65: push 0x21000
  { uint32_t v=0x21000u; esp-=4; W32(esp,v); }
  // 0x4b2a6a: lea edx, [esp + 0x2c]
  edx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x4b2a6e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b2a6f: lea ebx, [eax + eax*4]
  ebx=(uint32_t)((uint32_t)(eax+eax*4u));
  // 0x4b2a72: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4b2a73: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b2a74: lea ebx, [ebx*8 + 0x711fcc0]
  ebx=(uint32_t)((uint32_t)(ebx*8u+0x711fcc0u));
  // 0x4b2a7b: call 0x4aefc0
  esp-=4; W32(esp,0x4b2a80u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004aefc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b2a80: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4b2a82: push 0x1000
  { uint32_t v=0x1000u; esp-=4; W32(esp,v); }
  // 0x4b2a87: lea eax, [esp + 0x40]
  eax=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x4b2a8b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b2a8c: mov eax, dword ptr [0x711fca4]
  eax=(uint32_t)(R32((uint32_t)(0x711fca4u)));
  // 0x4b2a91: lea ebx, [eax + eax*4]
  ebx=(uint32_t)((uint32_t)(eax+eax*4u));
  // 0x4b2a94: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4b2a95: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b2a96: lea ebx, [ebx*8 + 0x711fcc0]
  ebx=(uint32_t)((uint32_t)(ebx*8u+0x711fcc0u));
  // 0x4b2a9d: call 0x4af160
  esp-=4; W32(esp,0x4b2aa2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004af160(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b2aa2: mov ecx, dword ptr [edi]
  ecx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x4b2aa4: add esp, 0x3c
  { uint32_t a=esp, b=0x3cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b2aa7: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b2aa9: je 0x4b2c23
  if ((fr==0)) goto L_004b2c23;
  // 0x4b2aaf: jmp 0x4b2ac0
  goto L_004b2ac0;
L_004b2ab1:;
  // 0x4b2ab1: mov edi, dword ptr [esp + 0x28]
  edi=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x4b2ab5: jmp 0x4b2ac0
  goto L_004b2ac0;
L_004b2ac0:;
  // 0x4b2ac0: movzx edx, byte ptr [edi + 4]
  edx=(uint32_t)(R8((uint32_t)(edi+0x4u)));
  // 0x4b2ac4: mov eax, dword ptr [ecx + edx*4 + 0x20]
  eax=(uint32_t)(R32((uint32_t)(ecx+edx*4u+0x20u)));
  // 0x4b2ac8: mov ebx, dword ptr [ecx + 0x160]
  ebx=(uint32_t)(R32((uint32_t)(ecx+0x160u)));
  // 0x4b2ace: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4b2ad0: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4b2ad2: add ebx, ecx
  { uint32_t a=ebx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x4b2ad4: push 0x1a1000
  { uint32_t v=0x1a1000u; esp-=4; W32(esp,v); }
  // 0x4b2ad9: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x4b2add: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b2ade: mov ecx, dword ptr [0x711fca4]
  ecx=(uint32_t)(R32((uint32_t)(0x711fca4u)));
  // 0x4b2ae4: lea edi, [ecx + ecx*4]
  edi=(uint32_t)((uint32_t)(ecx+ecx*4u));
  // 0x4b2ae7: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4b2ae8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b2ae9: lea edi, [edi*8 + 0x711fcc0]
  edi=(uint32_t)((uint32_t)(edi*8u+0x711fcc0u));
  // 0x4b2af0: call 0x4aecb0
  esp-=4; W32(esp,0x4b2af5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004aecb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b2af5: mov eax, dword ptr [esp + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x4b2af9: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4b2afc: add eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4b2aff: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b2b02: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b2b04: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x4b2b08: jne 0x4b2ab1
  if ((fr!=0)) goto L_004b2ab1;
  // 0x4b2b0a: mov edi, dword ptr [esp + 0x14]
  edi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4b2b0e: mov ecx, dword ptr [edi]
  ecx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x4b2b10: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b2b12: mov dword ptr [esp + 0x28], edi
  W32((uint32_t)(esp+0x28u),edi);
  // 0x4b2b16: je 0x4b2b72
  if ((fr==0)) goto L_004b2b72;
  // 0x4b2b18: jmp 0x4b2b20
  goto L_004b2b20;
L_004b2b20:;
  // 0x4b2b20: mov edx, dword ptr [esp + 0x28]
  edx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x4b2b24: movzx eax, byte ptr [edx + 4]
  eax=(uint32_t)(R8((uint32_t)(edx+0x4u)));
  // 0x4b2b28: mov eax, dword ptr [ecx + eax*4 + 0x60]
  eax=(uint32_t)(R32((uint32_t)(ecx+eax*4u+0x60u)));
  // 0x4b2b2c: mov ebx, dword ptr [ecx + 0x164]
  ebx=(uint32_t)(R32((uint32_t)(ecx+0x164u)));
  // 0x4b2b32: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4b2b34: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4b2b36: add ebx, ecx
  { uint32_t a=ebx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x4b2b38: push 0x189000
  { uint32_t v=0x189000u; esp-=4; W32(esp,v); }
  // 0x4b2b3d: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x4b2b41: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b2b42: mov ecx, dword ptr [0x711fca4]
  ecx=(uint32_t)(R32((uint32_t)(0x711fca4u)));
  // 0x4b2b48: lea edi, [ecx + ecx*4]
  edi=(uint32_t)((uint32_t)(ecx+ecx*4u));
  // 0x4b2b4b: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4b2b4c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b2b4d: lea edi, [edi*8 + 0x711fcc0]
  edi=(uint32_t)((uint32_t)(edi*8u+0x711fcc0u));
  // 0x4b2b54: call 0x4aecb0
  esp-=4; W32(esp,0x4b2b59u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004aecb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b2b59: mov eax, dword ptr [esp + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x4b2b5d: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4b2b60: add eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4b2b63: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b2b66: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b2b68: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x4b2b6c: jne 0x4b2b20
  if ((fr!=0)) goto L_004b2b20;
  // 0x4b2b6e: mov edi, dword ptr [esp + 0x14]
  edi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
L_004b2b72:;
  // 0x4b2b72: mov ecx, dword ptr [edi]
  ecx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x4b2b74: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b2b76: mov dword ptr [esp + 0x28], edi
  W32((uint32_t)(esp+0x28u),edi);
  // 0x4b2b7a: je 0x4b2bd5
  if ((fr==0)) goto L_004b2bd5;
  // 0x4b2b7c: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_004b2b80:;
  // 0x4b2b80: mov edx, dword ptr [esp + 0x28]
  edx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x4b2b84: movzx eax, byte ptr [edx + 4]
  eax=(uint32_t)(R8((uint32_t)(edx+0x4u)));
  // 0x4b2b88: mov eax, dword ptr [ecx + eax*4 + 0xa0]
  eax=(uint32_t)(R32((uint32_t)(ecx+eax*4u+0xa0u)));
  // 0x4b2b8f: mov ebx, dword ptr [ecx + 0x168]
  ebx=(uint32_t)(R32((uint32_t)(ecx+0x168u)));
  // 0x4b2b95: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4b2b97: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4b2b99: add ebx, ecx
  { uint32_t a=ebx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x4b2b9b: push 0x181000
  { uint32_t v=0x181000u; esp-=4; W32(esp,v); }
  // 0x4b2ba0: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x4b2ba4: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b2ba5: mov ecx, dword ptr [0x711fca4]
  ecx=(uint32_t)(R32((uint32_t)(0x711fca4u)));
  // 0x4b2bab: lea edi, [ecx + ecx*4]
  edi=(uint32_t)((uint32_t)(ecx+ecx*4u));
  // 0x4b2bae: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4b2baf: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b2bb0: lea edi, [edi*8 + 0x711fcc0]
  edi=(uint32_t)((uint32_t)(edi*8u+0x711fcc0u));
  // 0x4b2bb7: call 0x4aecb0
  esp-=4; W32(esp,0x4b2bbcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004aecb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b2bbc: mov eax, dword ptr [esp + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x4b2bc0: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4b2bc3: add eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4b2bc6: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b2bc9: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b2bcb: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x4b2bcf: jne 0x4b2b80
  if ((fr!=0)) goto L_004b2b80;
  // 0x4b2bd1: mov edi, dword ptr [esp + 0x14]
  edi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
L_004b2bd5:;
  // 0x4b2bd5: mov ecx, dword ptr [edi]
  ecx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x4b2bd7: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b2bd9: je 0x4b2c23
  if ((fr==0)) goto L_004b2c23;
  // 0x4b2bdb: jmp 0x4b2be0
  goto L_004b2be0;
L_004b2be0:;
  // 0x4b2be0: movzx edx, byte ptr [edi + 4]
  edx=(uint32_t)(R8((uint32_t)(edi+0x4u)));
  // 0x4b2be4: mov eax, dword ptr [ecx + edx*4 + 0x120]
  eax=(uint32_t)(R32((uint32_t)(ecx+edx*4u+0x120u)));
  // 0x4b2beb: mov edx, dword ptr [ecx + 0x170]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x170u)));
  // 0x4b2bf1: add edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4b2bf3: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4b2bf5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b2bf6: lea ecx, [esp + 0x14]
  ecx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x4b2bfa: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b2bfb: mov ecx, dword ptr [0x711fca4]
  ecx=(uint32_t)(R32((uint32_t)(0x711fca4u)));
  // 0x4b2c01: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4b2c02: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b2c03: lea esi, [ecx + ecx*4]
  esi=(uint32_t)((uint32_t)(ecx+ecx*4u));
  // 0x4b2c06: lea esi, [esi*8 + 0x711fcc0]
  esi=(uint32_t)((uint32_t)(esi*8u+0x711fcc0u));
  // 0x4b2c0d: call 0x4afd00
  esp-=4; W32(esp,0x4b2c12u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004afd00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b2c12: mov ecx, dword ptr [edi + 8]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x8u)));
  // 0x4b2c15: mov esi, dword ptr [esp + 0x34]
  esi=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x4b2c19: add edi, 8
  { uint32_t a=edi, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4b2c1c: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b2c1f: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b2c21: jne 0x4b2be0
  if ((fr!=0)) goto L_004b2be0;
L_004b2c23:;
  // 0x4b2c23: mov eax, dword ptr [0x711fca4]
  eax=(uint32_t)(R32((uint32_t)(0x711fca4u)));
  // 0x4b2c28: lea edx, [eax + eax*4]
  edx=(uint32_t)((uint32_t)(eax+eax*4u));
  // 0x4b2c2b: mov ecx, dword ptr [edx*8 + 0x711fcc0]
  ecx=(uint32_t)(R32((uint32_t)(edx*8u+0x711fcc0u)));
  // 0x4b2c32: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b2c34: je 0x4b2c44
  if ((fr==0)) goto L_004b2c44;
  // 0x4b2c36: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b2c37: mov dword ptr [0x711fca4], eax
  W32((uint32_t)(0x711fca4u),eax);
  // 0x4b2c3c: mov dword ptr [esp + 0x18], 1
  W32((uint32_t)(esp+0x18u),0x1u);
L_004b2c44:;
  // 0x4b2c44: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4b2c48: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4b2c4c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b2c4d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b2c4e: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4b2c4f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b2c50: call 0x4af300
  esp-=4; W32(esp,0x4b2c55u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004af300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b2c55: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x4b2c59: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b2c5c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4b2c5d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4b2c5e: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4b2c5f: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4b2c60: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b2c63: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004b2c70(CPU *c) {
  uint32_t ft0=c->ftop; double y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b2c70: sub esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b2c73: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4b2c74: mov ebp, dword ptr [esp + 0x1c]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4b2c78: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b2c79: mov esi, dword ptr [esp + 0x1c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4b2c7d: fld dword ptr [esi]
  y1=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x4b2c7f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4b2c80: fsub dword ptr [ebp]
  { double v=(double)rt_f32(R32((uint32_t)(ebp))); y1=y1-v; }
  // 0x4b2c83: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x4b2c85: fld dword ptr [esi + 4]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x4b2c88: mov eax, dword ptr [0x711fca4]
  eax=(uint32_t)(R32((uint32_t)(0x711fca4u)));
  // 0x4b2c8d: fsub dword ptr [ebp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x4u))); y2=y2-v; }
  // 0x4b2c90: lea eax, [eax + eax*4]
  eax=(uint32_t)((uint32_t)(eax+eax*4u));
  // 0x4b2c93: fld dword ptr [esi + 8]
  y3=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x4b2c96: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4b2c98: fsub dword ptr [ebp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x8u))); y3=y3-v; }
  // 0x4b2c9b: mov dword ptr [eax*8 + 0x711fcc0], 0
  W32((uint32_t)(eax*8u+0x711fcc0u),0x0u);
  // 0x4b2ca6: fld st(2)
  { double v=y1; y4=(v); }
  // 0x4b2ca8: fmul st(3)
  { double v=y1; y4=y4*v; }
  // 0x4b2caa: fld st(1)
  { double v=y3; y5=(v); }
  // 0x4b2cac: fmul st(2)
  { double v=y3; y5=y5*v; }
  // 0x4b2cae: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x4b2cb0: fld st(2)
  { double v=y2; y5=(v); }
  // 0x4b2cb2: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x4b2cb4: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x4b2cb6: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y4)); (void)0;
  // 0x4b2cba: fstp st(0)
  y3=y3; (void)0;
  // 0x4b2cbc: fstp st(0)
  y2=y2; (void)0;
  // 0x4b2cbe: fstp st(0)
  y1=y1; (void)0;
  // 0x4b2cc0: call 0x4649f0
  esp-=4; W32(esp,0x4b2cc5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004649f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b2cc5: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b2cc8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b2cca: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4b2ccb: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b2ccc: je 0x4b2cd5
  if ((fr==0)) goto L_004b2cd5;
  // 0x4b2cce: call 0x4b1190
  esp-=4; W32(esp,0x4b2cd3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b1190(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b2cd3: jmp 0x4b2cda
  goto L_004b2cda;
L_004b2cd5:;
  // 0x4b2cd5: call 0x4ad390
  esp-=4; W32(esp,0x4b2cdau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ad390(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_004b2cda:;
  // 0x4b2cda: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b2cdd: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4b2cde: shr edi, 0x18
  { uint32_t n=0x18u, a=edi, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x4b2ce1: and edi, 1
  { uint32_t r=edi&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4b2ce4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4b2ce5: push 0x199a00
  { uint32_t v=0x199a00u; esp-=4; W32(esp,v); }
  // 0x4b2cea: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x4b2cec: lea edx, [esp + 0x18]
  edx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x4b2cf0: mov dword ptr [esp + 0x30], eax
  W32((uint32_t)(esp+0x30u),eax);
  // 0x4b2cf4: mov eax, dword ptr [0x711fca4]
  eax=(uint32_t)(R32((uint32_t)(0x711fca4u)));
  // 0x4b2cf9: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b2cfa: lea ebx, [eax + eax*4]
  ebx=(uint32_t)((uint32_t)(eax+eax*4u));
  // 0x4b2cfd: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4b2cfe: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b2cff: lea ebx, [ebx*8 + 0x711fcc0]
  ebx=(uint32_t)((uint32_t)(ebx*8u+0x711fcc0u));
  // 0x4b2d06: mov dword ptr [esp + 0x2c], ecx
  W32((uint32_t)(esp+0x2cu),ecx);
  // 0x4b2d0a: mov dword ptr [esp + 0x28], edi
  W32((uint32_t)(esp+0x28u),edi);
  // 0x4b2d0e: call 0x4aee10
  esp-=4; W32(esp,0x4b2d13u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004aee10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b2d13: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4b2d14: push 0x1a9a00
  { uint32_t v=0x1a9a00u; esp-=4; W32(esp,v); }
  // 0x4b2d19: lea eax, [esp + 0x2c]
  eax=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x4b2d1d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b2d1e: mov eax, dword ptr [0x711fca4]
  eax=(uint32_t)(R32((uint32_t)(0x711fca4u)));
  // 0x4b2d23: lea ebx, [eax + eax*4]
  ebx=(uint32_t)((uint32_t)(eax+eax*4u));
  // 0x4b2d26: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4b2d27: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b2d28: lea ebx, [ebx*8 + 0x711fcc0]
  ebx=(uint32_t)((uint32_t)(ebx*8u+0x711fcc0u));
  // 0x4b2d2f: call 0x4aefc0
  esp-=4; W32(esp,0x4b2d34u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004aefc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b2d34: mov eax, dword ptr [0x711fca4]
  eax=(uint32_t)(R32((uint32_t)(0x711fca4u)));
  // 0x4b2d39: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4b2d3a: push 0x1a00
  { uint32_t v=0x1a00u; esp-=4; W32(esp,v); }
  // 0x4b2d3f: lea ecx, [esp + 0x40]
  ecx=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x4b2d43: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b2d44: lea ebx, [eax + eax*4]
  ebx=(uint32_t)((uint32_t)(eax+eax*4u));
  // 0x4b2d47: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4b2d48: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b2d49: lea ebx, [ebx*8 + 0x711fcc0]
  ebx=(uint32_t)((uint32_t)(ebx*8u+0x711fcc0u));
  // 0x4b2d50: call 0x4af160
  esp-=4; W32(esp,0x4b2d55u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004af160(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b2d55: mov edx, dword ptr [esp + 0x64]
  edx=(uint32_t)(R32((uint32_t)(esp+0x64u)));
  // 0x4b2d59: mov ecx, dword ptr [edx]
  ecx=(uint32_t)(R32((uint32_t)(edx)));
  // 0x4b2d5b: add esp, 0x3c
  { uint32_t a=esp, b=0x3cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b2d5e: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b2d60: je 0x4b2ed3
  if ((fr==0)) goto L_004b2ed3;
  // 0x4b2d66: jmp 0x4b2d70
  goto L_004b2d70;
L_004b2d68:;
  // 0x4b2d68: mov edi, dword ptr [esp + 0x14]
  edi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4b2d6c: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_004b2d70:;
  // 0x4b2d70: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x4b2d74: movzx edx, byte ptr [eax + 4]
  edx=(uint32_t)(R8((uint32_t)(eax+0x4u)));
  // 0x4b2d78: mov eax, dword ptr [ecx + edx*4 + 0x20]
  eax=(uint32_t)(R32((uint32_t)(ecx+edx*4u+0x20u)));
  // 0x4b2d7c: mov ebx, dword ptr [ecx + 0x160]
  ebx=(uint32_t)(R32((uint32_t)(ecx+0x160u)));
  // 0x4b2d82: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4b2d83: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4b2d85: add ebx, ecx
  { uint32_t a=ebx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x4b2d87: push 0x1a9a00
  { uint32_t v=0x1a9a00u; esp-=4; W32(esp,v); }
  // 0x4b2d8c: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x4b2d90: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b2d91: mov ecx, dword ptr [0x711fca4]
  ecx=(uint32_t)(R32((uint32_t)(0x711fca4u)));
  // 0x4b2d97: lea edi, [ecx + ecx*4]
  edi=(uint32_t)((uint32_t)(ecx+ecx*4u));
  // 0x4b2d9a: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4b2d9b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b2d9c: lea edi, [edi*8 + 0x711fcc0]
  edi=(uint32_t)((uint32_t)(edi*8u+0x711fcc0u));
  // 0x4b2da3: call 0x4aecb0
  esp-=4; W32(esp,0x4b2da8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004aecb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b2da8: mov eax, dword ptr [esp + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x4b2dac: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4b2daf: add eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4b2db2: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b2db5: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b2db7: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x4b2dbb: jne 0x4b2d68
  if ((fr!=0)) goto L_004b2d68;
  // 0x4b2dbd: mov edi, dword ptr [esp + 0x18]
  edi=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4b2dc1: mov ecx, dword ptr [edi]
  ecx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x4b2dc3: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b2dc5: mov dword ptr [esp + 0x28], edi
  W32((uint32_t)(esp+0x28u),edi);
  // 0x4b2dc9: je 0x4b2e25
  if ((fr==0)) goto L_004b2e25;
  // 0x4b2dcb: jmp 0x4b2dd0
  goto L_004b2dd0;
L_004b2dd0:;
  // 0x4b2dd0: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4b2dd4: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x4b2dd8: mov ebx, dword ptr [ecx + 0x164]
  ebx=(uint32_t)(R32((uint32_t)(ecx+0x164u)));
  // 0x4b2dde: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b2ddf: movzx edx, byte ptr [eax + 4]
  edx=(uint32_t)(R8((uint32_t)(eax+0x4u)));
  // 0x4b2de3: mov eax, dword ptr [ecx + edx*4 + 0x60]
  eax=(uint32_t)(R32((uint32_t)(ecx+edx*4u+0x60u)));
  // 0x4b2de7: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4b2de9: add ebx, ecx
  { uint32_t a=ebx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x4b2deb: push 0x189a00
  { uint32_t v=0x189a00u; esp-=4; W32(esp,v); }
  // 0x4b2df0: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x4b2df4: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b2df5: mov ecx, dword ptr [0x711fca4]
  ecx=(uint32_t)(R32((uint32_t)(0x711fca4u)));
  // 0x4b2dfb: lea edi, [ecx + ecx*4]
  edi=(uint32_t)((uint32_t)(ecx+ecx*4u));
  // 0x4b2dfe: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4b2dff: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b2e00: lea edi, [edi*8 + 0x711fcc0]
  edi=(uint32_t)((uint32_t)(edi*8u+0x711fcc0u));
  // 0x4b2e07: call 0x4aecb0
  esp-=4; W32(esp,0x4b2e0cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004aecb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b2e0c: mov eax, dword ptr [esp + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x4b2e10: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4b2e13: add eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4b2e16: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b2e19: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b2e1b: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x4b2e1f: jne 0x4b2dd0
  if ((fr!=0)) goto L_004b2dd0;
  // 0x4b2e21: mov edi, dword ptr [esp + 0x18]
  edi=(uint32_t)(R32((uint32_t)(esp+0x18u)));
L_004b2e25:;
  // 0x4b2e25: mov ecx, dword ptr [edi]
  ecx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x4b2e27: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b2e29: mov dword ptr [esp + 0x28], edi
  W32((uint32_t)(esp+0x28u),edi);
  // 0x4b2e2d: je 0x4b2e88
  if ((fr==0)) goto L_004b2e88;
  // 0x4b2e2f: nop 
L_004b2e30:;
  // 0x4b2e30: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4b2e34: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x4b2e38: mov ebx, dword ptr [ecx + 0x168]
  ebx=(uint32_t)(R32((uint32_t)(ecx+0x168u)));
  // 0x4b2e3e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b2e3f: movzx edx, byte ptr [eax + 4]
  edx=(uint32_t)(R8((uint32_t)(eax+0x4u)));
  // 0x4b2e43: mov eax, dword ptr [ecx + edx*4 + 0xa0]
  eax=(uint32_t)(R32((uint32_t)(ecx+edx*4u+0xa0u)));
  // 0x4b2e4a: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4b2e4c: add ebx, ecx
  { uint32_t a=ebx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x4b2e4e: push 0x189a00
  { uint32_t v=0x189a00u; esp-=4; W32(esp,v); }
  // 0x4b2e53: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x4b2e57: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b2e58: mov ecx, dword ptr [0x711fca4]
  ecx=(uint32_t)(R32((uint32_t)(0x711fca4u)));
  // 0x4b2e5e: lea edi, [ecx + ecx*4]
  edi=(uint32_t)((uint32_t)(ecx+ecx*4u));
  // 0x4b2e61: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4b2e62: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b2e63: lea edi, [edi*8 + 0x711fcc0]
  edi=(uint32_t)((uint32_t)(edi*8u+0x711fcc0u));
  // 0x4b2e6a: call 0x4aecb0
  esp-=4; W32(esp,0x4b2e6fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004aecb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b2e6f: mov eax, dword ptr [esp + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x4b2e73: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4b2e76: add eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4b2e79: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b2e7c: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b2e7e: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x4b2e82: jne 0x4b2e30
  if ((fr!=0)) goto L_004b2e30;
  // 0x4b2e84: mov edi, dword ptr [esp + 0x18]
  edi=(uint32_t)(R32((uint32_t)(esp+0x18u)));
L_004b2e88:;
  // 0x4b2e88: mov ecx, dword ptr [edi]
  ecx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x4b2e8a: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b2e8c: je 0x4b2ed3
  if ((fr==0)) goto L_004b2ed3;
  // 0x4b2e8e: mov edi, edi
  edi=(uint32_t)(edi);
L_004b2e90:;
  // 0x4b2e90: movzx edx, byte ptr [edi + 4]
  edx=(uint32_t)(R8((uint32_t)(edi+0x4u)));
  // 0x4b2e94: mov eax, dword ptr [ecx + edx*4 + 0x120]
  eax=(uint32_t)(R32((uint32_t)(ecx+edx*4u+0x120u)));
  // 0x4b2e9b: mov edx, dword ptr [ecx + 0x170]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x170u)));
  // 0x4b2ea1: add edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4b2ea3: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4b2ea5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b2ea6: lea ecx, [esp + 0x14]
  ecx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x4b2eaa: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b2eab: mov ecx, dword ptr [0x711fca4]
  ecx=(uint32_t)(R32((uint32_t)(0x711fca4u)));
  // 0x4b2eb1: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4b2eb2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b2eb3: lea esi, [ecx + ecx*4]
  esi=(uint32_t)((uint32_t)(ecx+ecx*4u));
  // 0x4b2eb6: lea esi, [esi*8 + 0x711fcc0]
  esi=(uint32_t)((uint32_t)(esi*8u+0x711fcc0u));
  // 0x4b2ebd: call 0x4afd00
  esp-=4; W32(esp,0x4b2ec2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004afd00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b2ec2: mov ecx, dword ptr [edi + 8]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x8u)));
  // 0x4b2ec5: mov esi, dword ptr [esp + 0x34]
  esi=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x4b2ec9: add edi, 8
  { uint32_t a=edi, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4b2ecc: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b2ecf: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b2ed1: jne 0x4b2e90
  if ((fr!=0)) goto L_004b2e90;
L_004b2ed3:;
  // 0x4b2ed3: mov eax, dword ptr [0x711fca4]
  eax=(uint32_t)(R32((uint32_t)(0x711fca4u)));
  // 0x4b2ed8: lea edx, [eax + eax*4]
  edx=(uint32_t)((uint32_t)(eax+eax*4u));
  // 0x4b2edb: mov ecx, dword ptr [edx*8 + 0x711fcc0]
  ecx=(uint32_t)(R32((uint32_t)(edx*8u+0x711fcc0u)));
  // 0x4b2ee2: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b2ee4: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4b2ee5: je 0x4b2eed
  if ((fr==0)) goto L_004b2eed;
  // 0x4b2ee7: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b2ee8: mov dword ptr [0x711fca4], eax
  W32((uint32_t)(0x711fca4u),eax);
L_004b2eed:;
  // 0x4b2eed: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4b2ef1: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4b2ef5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b2ef6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b2ef7: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4b2ef8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b2ef9: call 0x4af300
  esp-=4; W32(esp,0x4b2efeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004af300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b2efe: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b2f01: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4b2f02: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4b2f03: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4b2f04: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b2f07: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004b2f10(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b2f10: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b2f13: mov edx, dword ptr [0x711fca8]
  edx=(uint32_t)(R32((uint32_t)(0x711fca8u)));
  // 0x4b2f19: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4b2f1a: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4b2f1b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b2f1c: mov esi, dword ptr [esp + 0x24]
  esi=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x4b2f20: fld dword ptr [esi + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x2cu))));
  // 0x4b2f23: mov ebx, edx
  ebx=(uint32_t)(edx);
  // 0x4b2f25: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4b2f2b: lea ebp, [edx*4 + 0x711fcb0]
  ebp=(uint32_t)((uint32_t)(edx*4u+0x711fcb0u));
  // 0x4b2f32: shl ebx, 5
  { uint32_t n=0x5u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4b2f35: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4b2f36: mov ecx, 1
  ecx=(uint32_t)(0x1u);
  // 0x4b2f3b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4b2f3d: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b2f40: mov eax, dword ptr [ebp]
  eax=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x4b2f43: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x4b2f47: jp 0x4b2f5c
  if (pf) goto L_004b2f5c;
  // 0x4b2f49: add ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x4b2f4b: imul ebx, ebx, 0x10c
  { int64_t p=(int64_t)(int32_t)ebx*(int32_t)0x10cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ebx=(uint32_t)(r); }
  // 0x4b2f51: mov word ptr [ebx + 0x712257c], 0
  W16((uint32_t)(ebx+0x712257cu),0x0u);
  // 0x4b2f5a: jmp 0x4b2f6b
  goto L_004b2f6b;
L_004b2f5c:;
  // 0x4b2f5c: add ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x4b2f5e: imul ebx, ebx, 0x10c
  { int64_t p=(int64_t)(int32_t)ebx*(int32_t)0x10cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ebx=(uint32_t)(r); }
  // 0x4b2f64: mov word ptr [ebx + 0x712257c], cx
  W16((uint32_t)(ebx+0x712257cu),(ecx&0xffffu));
L_004b2f6b:;
  // 0x4b2f6b: mov eax, dword ptr [esp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x4b2f6f: fld dword ptr [eax + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x2cu))));
  // 0x4b2f72: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4b2f78: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4b2f7a: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b2f7d: jp 0x4b2f8a
  if (pf) goto L_004b2f8a;
  // 0x4b2f7f: mov word ptr [ebx + 0x712257e], 0
  W16((uint32_t)(ebx+0x712257eu),0x0u);
  // 0x4b2f88: jmp 0x4b2f91
  goto L_004b2f91;
L_004b2f8a:;
  // 0x4b2f8a: mov word ptr [ebx + 0x712257e], cx
  W16((uint32_t)(ebx+0x712257eu),(ecx&0xffffu));
L_004b2f91:;
  // 0x4b2f91: mov eax, dword ptr [esp + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x4b2f95: lea edi, [ebx + 0x7122480]
  edi=(uint32_t)((uint32_t)(ebx+0x7122480u));
  // 0x4b2f9b: mov ecx, 0xc
  ecx=(uint32_t)(0xcu);
  // 0x4b2fa0: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x4b2fa2: mov esi, dword ptr [esp + 0x2c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x4b2fa6: lea edi, [ebx + 0x71224b0]
  edi=(uint32_t)((uint32_t)(ebx+0x71224b0u));
  // 0x4b2fac: mov ecx, 0xc
  ecx=(uint32_t)(0xcu);
  // 0x4b2fb1: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x4b2fb3: fld dword ptr [eax]
  y1=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x4b2fb5: fsub dword ptr [eax + 0xd0]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xd0u))); y1=y1-v; }
  // 0x4b2fbb: fld dword ptr [eax + 4]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x4b2fbe: fsub dword ptr [eax + 0xd4]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xd4u))); y2=y2-v; }
  // 0x4b2fc4: fld dword ptr [eax + 8]
  y3=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x4b2fc7: fsub dword ptr [eax + 0xd8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xd8u))); y3=y3-v; }
  // 0x4b2fcd: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y3)); (void)0;
  // 0x4b2fd1: fld dword ptr [eax + 0xc]
  y3=((double)rt_f32(R32((uint32_t)(eax+0xcu))));
  // 0x4b2fd4: fsub dword ptr [eax + 0xdc]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xdcu))); y3=y3-v; }
  // 0x4b2fda: mov ecx, dword ptr [esp + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x4b2fde: add ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4b2fe1: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y3)); (void)0;
  // 0x4b2fe5: lea esi, [ebx + 0x71224f4]
  esi=(uint32_t)((uint32_t)(ebx+0x71224f4u));
  // 0x4b2feb: fld dword ptr [ecx]
  y3=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x4b2fed: fsub st(2)
  { double v=y1; y3=y3-v; }
  // 0x4b2fef: fstp dword ptr [ebx + 0x7122514]
  W32((uint32_t)(ebx+0x7122514u), rt_u32f((float)y3)); (void)0;
  // 0x4b2ff5: fld dword ptr [ecx + 4]
  y3=((double)rt_f32(R32((uint32_t)(ecx+0x4u))));
  // 0x4b2ff8: fsub st(1)
  { double v=y2; y3=y3-v; }
  // 0x4b2ffa: fstp dword ptr [ebx + 0x7122518]
  W32((uint32_t)(ebx+0x7122518u), rt_u32f((float)y3)); (void)0;
  // 0x4b3000: fld dword ptr [ecx + 8]
  y3=((double)rt_f32(R32((uint32_t)(ecx+0x8u))));
  // 0x4b3003: fsub dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y3=y3-v; }
  // 0x4b3007: fstp dword ptr [ebx + 0x712251c]
  W32((uint32_t)(ebx+0x712251cu), rt_u32f((float)y3)); (void)0;
  // 0x4b300d: fld dword ptr [ecx + 0xc]
  y3=((double)rt_f32(R32((uint32_t)(ecx+0xcu))));
  // 0x4b3010: fsub dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y3=y3-v; }
  // 0x4b3014: fstp dword ptr [ebx + 0x7122520]
  W32((uint32_t)(ebx+0x7122520u), rt_u32f((float)y3)); (void)0;
  // 0x4b301a: fld dword ptr [ecx]
  y3=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x4b301c: fsub st(2)
  { double v=y1; y3=y3-v; }
  // 0x4b301e: fstp dword ptr [ebx + 0x7122490]
  W32((uint32_t)(ebx+0x7122490u), rt_u32f((float)y3)); (void)0;
  // 0x4b3024: fld dword ptr [ecx + 4]
  y3=((double)rt_f32(R32((uint32_t)(ecx+0x4u))));
  // 0x4b3027: fsub st(1)
  { double v=y2; y3=y3-v; }
  // 0x4b3029: fstp dword ptr [ebx + 0x7122494]
  W32((uint32_t)(ebx+0x7122494u), rt_u32f((float)y3)); (void)0;
  // 0x4b302f: fld dword ptr [ecx + 8]
  y3=((double)rt_f32(R32((uint32_t)(ecx+0x8u))));
  // 0x4b3032: fsub dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y3=y3-v; }
  // 0x4b3036: fstp dword ptr [ebx + 0x7122498]
  W32((uint32_t)(ebx+0x7122498u), rt_u32f((float)y3)); (void)0;
  // 0x4b303c: fld dword ptr [ecx + 0xc]
  y3=((double)rt_f32(R32((uint32_t)(ecx+0xcu))));
  // 0x4b303f: fsub dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y3=y3-v; }
  // 0x4b3043: fstp dword ptr [ebx + 0x712249c]
  W32((uint32_t)(ebx+0x712249cu), rt_u32f((float)y3)); (void)0;
  // 0x4b3049: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x4b304b: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y2=y2*v; }
  // 0x4b3051: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y2)); (void)0;
  // 0x4b3055: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x4b305b: fld dword ptr [esp + 0x1c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x4b305f: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y2=y2*v; }
  // 0x4b3065: fld dword ptr [esp + 0x20]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x4b3069: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y3=y3*v; }
  // 0x4b306f: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y3)); (void)0;
  // 0x4b3073: fld dword ptr [esp + 0x14]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x4b3077: fadd dword ptr [ebx + 0x7122490]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x7122490u))); y3=y3+v; }
  // 0x4b307d: fstp dword ptr [ebx + 0x71224e4]
  W32((uint32_t)(ebx+0x71224e4u), rt_u32f((float)y3)); (void)0;
  // 0x4b3083: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x4b3085: fadd dword ptr [ebx + 0x7122494]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x7122494u))); y2=y2+v; }
  // 0x4b308b: fstp dword ptr [ebx + 0x71224e8]
  W32((uint32_t)(ebx+0x71224e8u), rt_u32f((float)y2)); (void)0;
  // 0x4b3091: fadd dword ptr [ebx + 0x7122498]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x7122498u))); y1=y1+v; }
  // 0x4b3097: fstp dword ptr [ebx + 0x71224ec]
  W32((uint32_t)(ebx+0x71224ecu), rt_u32f((float)y1)); (void)0;
  // 0x4b309d: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x4b30a1: fadd dword ptr [ebx + 0x712249c]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x712249cu))); y1=y1+v; }
  // 0x4b30a7: fstp dword ptr [ebx + 0x71224f0]
  W32((uint32_t)(ebx+0x71224f0u), rt_u32f((float)y1)); (void)0;
  // 0x4b30ad: mov edi, dword ptr [ecx]
  edi=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4b30af: mov dword ptr [esi], edi
  W32((uint32_t)(esi),edi);
  // 0x4b30b1: mov edi, dword ptr [ecx + 4]
  edi=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x4b30b4: mov dword ptr [esi + 4], edi
  W32((uint32_t)(esi+0x4u),edi);
  // 0x4b30b7: mov edi, dword ptr [ecx + 8]
  edi=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x4b30ba: mov dword ptr [esi + 8], edi
  W32((uint32_t)(esi+0x8u),edi);
  // 0x4b30bd: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x4b30c0: mov dword ptr [esi + 0xc], ecx
  W32((uint32_t)(esi+0xcu),ecx);
  // 0x4b30c3: mov dword ptr [ebx + 0x71224e0], eax
  W32((uint32_t)(ebx+0x71224e0u),eax);
  // 0x4b30c9: fld dword ptr [eax]
  y1=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x4b30cb: fsub dword ptr [eax + 0xd0]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xd0u))); y1=y1-v; }
  // 0x4b30d1: lea ecx, [ebx + 0x7122524]
  ecx=(uint32_t)((uint32_t)(ebx+0x7122524u));
  // 0x4b30d7: fstp dword ptr [ecx]
  W32((uint32_t)(ecx), rt_u32f((float)y1)); (void)0;
  // 0x4b30d9: fld dword ptr [eax + 4]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x4b30dc: fsub dword ptr [eax + 0xd4]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xd4u))); y1=y1-v; }
  // 0x4b30e2: fstp dword ptr [ecx + 4]
  W32((uint32_t)(ecx+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x4b30e5: fld dword ptr [eax + 8]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x4b30e8: fsub dword ptr [eax + 0xd8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xd8u))); y1=y1-v; }
  // 0x4b30ee: fstp dword ptr [ecx + 8]
  W32((uint32_t)(ecx+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x4b30f1: fld dword ptr [eax + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(eax+0xcu))));
  // 0x4b30f4: fsub dword ptr [eax + 0xdc]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xdcu))); y1=y1-v; }
  // 0x4b30fa: fstp dword ptr [ecx + 0xc]
  W32((uint32_t)(ecx+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x4b30fd: fld dword ptr [ecx]
  y1=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x4b30ff: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4b3105: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4b3107: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b310a: jp 0x4b312f
  if (pf) goto L_004b312f;
  // 0x4b310c: fld dword ptr [ebx + 0x712252c]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x712252cu))));
  // 0x4b3112: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4b3118: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4b311a: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b311d: jp 0x4b312f
  if (pf) goto L_004b312f;
  // 0x4b311f: mov esi, dword ptr [esp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4b3123: mov dword ptr [ebx + 0x7122554], 0x7f7fffff
  W32((uint32_t)(ebx+0x7122554u),0x7f7fffffu);
  // 0x4b312d: jmp 0x4b3162
  goto L_004b3162;
L_004b312f:;
  // 0x4b312f: mov esi, dword ptr [edx*4 + 0x711fcb0]
  esi=(uint32_t)(R32((uint32_t)(edx*4u+0x711fcb0u)));
  // 0x4b3136: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4b3138: lea ebp, [edx*4 + 0x711fcb0]
  ebp=(uint32_t)((uint32_t)(edx*4u+0x711fcb0u));
  // 0x4b313f: shl edx, 5
  { uint32_t n=0x5u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4b3142: add edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4b3144: mov ebx, edx
  ebx=(uint32_t)(edx);
  // 0x4b3146: imul ebx, ebx, 0x10c
  { int64_t p=(int64_t)(int32_t)ebx*(int32_t)0x10cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ebx=(uint32_t)(r); }
  // 0x4b314c: mov edx, dword ptr [ebx + 0x712252c]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x712252cu)));
  // 0x4b3152: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b3153: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b3154: call 0x60baf0
  esp-=4; W32(esp,0x4b3159u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4b3159: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b315c: fstp dword ptr [ebx + 0x7122554]
  W32((uint32_t)(ebx+0x7122554u), rt_u32f((float)y1)); (void)0;
L_004b3162:;
  // 0x4b3162: fld dword ptr [ebx + 0x7122524]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x7122524u))));
  // 0x4b3168: lea ecx, [ebx + 0x7122534]
  ecx=(uint32_t)((uint32_t)(ebx+0x7122534u));
  // 0x4b316e: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x4b3174: fstp dword ptr [ebx + 0x7122524]
  W32((uint32_t)(ebx+0x7122524u), rt_u32f((float)y1)); (void)0;
  // 0x4b317a: fld dword ptr [ebx + 0x7122528]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x7122528u))));
  // 0x4b3180: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x4b3186: fstp dword ptr [ebx + 0x7122528]
  W32((uint32_t)(ebx+0x7122528u), rt_u32f((float)y1)); (void)0;
  // 0x4b318c: fld dword ptr [ebx + 0x712252c]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x712252cu))));
  // 0x4b3192: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x4b3198: fstp dword ptr [ebx + 0x712252c]
  W32((uint32_t)(ebx+0x712252cu), rt_u32f((float)y1)); (void)0;
  // 0x4b319e: fld dword ptr [ebx + 0x7122530]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x7122530u))));
  // 0x4b31a4: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x4b31aa: fstp dword ptr [ebx + 0x7122530]
  W32((uint32_t)(ebx+0x7122530u), rt_u32f((float)y1)); (void)0;
  // 0x4b31b0: mov edx, dword ptr [ebx + 0x7122524]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x7122524u)));
  // 0x4b31b6: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x4b31b8: mov eax, dword ptr [ebx + 0x7122528]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x7122528u)));
  // 0x4b31be: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x4b31c1: mov edx, dword ptr [ebx + 0x712252c]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x712252cu)));
  // 0x4b31c7: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x4b31ca: mov eax, dword ptr [ebx + 0x7122530]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x7122530u)));
  // 0x4b31d0: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x4b31d3: mov ecx, dword ptr [esp + 0x34]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x4b31d7: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b31d9: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b31db: mov dword ptr [ebx + 0x712255c], eax
  W32((uint32_t)(ebx+0x712255cu),eax);
  // 0x4b31e1: mov dword ptr [ebx + 0x7122560], eax
  W32((uint32_t)(ebx+0x7122560u),eax);
  // 0x4b31e7: mov dword ptr [ebx + 0x7122564], eax
  W32((uint32_t)(ebx+0x7122564u),eax);
  // 0x4b31ed: mov dword ptr [ebx + 0x7122568], eax
  W32((uint32_t)(ebx+0x7122568u),eax);
  // 0x4b31f3: jne 0x4b3201
  if ((fa!=fb)) goto L_004b3201;
  // 0x4b31f5: mov dword ptr [ebx + 0x7122588], 0x4b2650
  W32((uint32_t)(ebx+0x7122588u),0x4b2650u);
  // 0x4b31ff: jmp 0x4b3207
  goto L_004b3207;
L_004b3201:;
  // 0x4b3201: mov dword ptr [ebx + 0x7122588], ecx
  W32((uint32_t)(ebx+0x7122588u),ecx);
L_004b3207:;
  // 0x4b3207: mov edi, dword ptr [esp + 0x38]
  edi=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x4b320b: mov cl, byte ptr [esp + 0x3c]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x3cu)))&0xffu);
  // 0x4b320f: mov dword ptr [ebx + 0x7122544], eax
  W32((uint32_t)(ebx+0x7122544u),eax);
  // 0x4b3215: mov dword ptr [ebx + 0x7122548], eax
  W32((uint32_t)(ebx+0x7122548u),eax);
  // 0x4b321b: mov dword ptr [ebx + 0x712254c], eax
  W32((uint32_t)(ebx+0x712254cu),eax);
  // 0x4b3221: mov dword ptr [ebx + 0x7122550], eax
  W32((uint32_t)(ebx+0x7122550u),eax);
  // 0x4b3227: mov dword ptr [ebx + 0x7122558], eax
  W32((uint32_t)(ebx+0x7122558u),eax);
  // 0x4b322d: mov dword ptr [ebx + 0x7122580], edi
  W32((uint32_t)(ebx+0x7122580u),edi);
  // 0x4b3233: mov byte ptr [ebx + 0x7122584], cl
  W8((uint32_t)(ebx+0x7122584u),(ecx&0xffu));
  // 0x4b3239: cmp edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b323b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4b323c: lea ecx, [esi + 1]
  ecx=(uint32_t)((uint32_t)(esi+0x1u));
  // 0x4b323f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4b3240: mov dword ptr [ebp], ecx
  W32((uint32_t)(ebp),ecx);
  // 0x4b3243: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4b3244: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4b3245: jne 0x4b324e
  if ((fa!=fb)) goto L_004b324e;
  // 0x4b3247: lea eax, [ecx - 1]
  eax=(uint32_t)((uint32_t)(ecx+0xffffffffu));
  // 0x4b324a: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b324d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004b324e:;
  // 0x4b324e: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b3250: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b3253: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004b3260(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b3260: sub esp, 0x3c
  { uint32_t a=esp, b=0x3cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b3263: mov eax, 0x6ce148
  eax=(uint32_t)(0x6ce148u);
  // 0x4b3268: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4b3269: mov ebp, dword ptr [esp + 0x48]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x4b326d: mov dword ptr [0x711fca4], 0
  W32((uint32_t)(0x711fca4u),0x0u);
  // 0x4b3277: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x4b327b: jmp 0x4b3281
  goto L_004b3281;
L_004b327d:;
  // 0x4b327d: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
L_004b3281:;
  // 0x4b3281: fld dword ptr [ebp]
  y1=((double)rt_f32(R32((uint32_t)(ebp))));
  // 0x4b3284: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4b3286: fsub dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1-v; }
  // 0x4b3288: mov dword ptr [esp + 4], ecx
  W32((uint32_t)(esp+0x4u),ecx);
  // 0x4b328c: fld dword ptr [ebp + 4]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0x4u))));
  // 0x4b328f: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x4b3291: fsub dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y2=y2-v; }
  // 0x4b3294: mov dword ptr [esp + 8], edx
  W32((uint32_t)(esp+0x8u),edx);
  // 0x4b3298: fld dword ptr [ebp + 8]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0x8u))));
  // 0x4b329b: mov edx, dword ptr [esp + 0x44]
  edx=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x4b329f: fsub dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y3=y3-v; }
  // 0x4b32a2: lea eax, [esp + 0x20]
  eax=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x4b32a6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b32a7: lea ecx, [esp + 0x34]
  ecx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x4b32ab: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y3)); (void)0;
  // 0x4b32af: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b32b0: fld dword ptr [ebp + 0xc]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xcu))));
  // 0x4b32b3: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b32b4: fsub dword ptr [edi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0xcu))); y3=y3-v; }
  // 0x4b32b7: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y3)); (void)0;
  // 0x4b32bb: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x4b32bd: fmul dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y2=y2*v; }
  // 0x4b32c1: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y2)); (void)0;
  // 0x4b32c5: fmul dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=y1*v; }
  // 0x4b32c9: fld dword ptr [esp + 0x24]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x4b32cd: fmul dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y2=y2*v; }
  // 0x4b32d1: fld dword ptr [esp + 0x28]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x4b32d5: fmul dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y3=y3*v; }
  // 0x4b32d9: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y3)); (void)0;
  // 0x4b32dd: fld dword ptr [esp + 0x1c]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x4b32e1: fadd dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y3=y3+v; }
  // 0x4b32e3: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y3)); (void)0;
  // 0x4b32e7: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x4b32e9: fadd dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y2=y2+v; }
  // 0x4b32ec: fstp dword ptr [esp + 0x40]
  W32((uint32_t)(esp+0x40u), rt_u32f((float)y2)); (void)0;
  // 0x4b32f0: fadd dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y1=y1+v; }
  // 0x4b32f3: fstp dword ptr [esp + 0x44]
  W32((uint32_t)(esp+0x44u), rt_u32f((float)y1)); (void)0;
  // 0x4b32f7: fld dword ptr [esp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x4b32fb: fadd dword ptr [edi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0xcu))); y1=y1+v; }
  // 0x4b32fe: fstp dword ptr [esp + 0x48]
  W32((uint32_t)(esp+0x48u), rt_u32f((float)y1)); (void)0;
  // 0x4b3302: fld dword ptr [ebx]
  y1=((double)rt_f32(R32((uint32_t)(ebx))));
  // 0x4b3304: fsub dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1-v; }
  // 0x4b3306: fld dword ptr [ebx + 4]
  y2=((double)rt_f32(R32((uint32_t)(ebx+0x4u))));
  // 0x4b3309: fsub dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y2=y2-v; }
  // 0x4b330c: fld dword ptr [ebx + 8]
  y3=((double)rt_f32(R32((uint32_t)(ebx+0x8u))));
  // 0x4b330f: fsub dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y3=y3-v; }
  // 0x4b3312: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y3)); (void)0;
  // 0x4b3316: fld dword ptr [ebx + 0xc]
  y3=((double)rt_f32(R32((uint32_t)(ebx+0xcu))));
  // 0x4b3319: fsub dword ptr [esi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xcu))); y3=y3-v; }
  // 0x4b331c: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y3)); (void)0;
  // 0x4b3320: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x4b3322: fmul dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y2=y2*v; }
  // 0x4b3326: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y2)); (void)0;
  // 0x4b332a: fmul dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1*v; }
  // 0x4b332e: fld dword ptr [esp + 0x24]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x4b3332: fmul dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y2=y2*v; }
  // 0x4b3336: fld dword ptr [esp + 0x28]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x4b333a: fmul dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y3=y3*v; }
  // 0x4b333e: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y3)); (void)0;
  // 0x4b3342: fld dword ptr [esp + 0x1c]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x4b3346: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y3=y3+v; }
  // 0x4b3348: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y3)); (void)0;
  // 0x4b334c: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x4b334e: fadd dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y2=y2+v; }
  // 0x4b3351: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y2)); (void)0;
  // 0x4b3355: fadd dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y1=y1+v; }
  // 0x4b3358: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x4b335c: fld dword ptr [esp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x4b3360: fadd dword ptr [esi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xcu))); y1=y1+v; }
  // 0x4b3363: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x4b3367: call 0x4b29c0
  esp-=4; W32(esp,0x4b336cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b29c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b336c: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b336f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b3371: jne 0x4b3389
  if ((fr!=0)) goto L_004b3389;
  // 0x4b3373: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4b3377: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4b337a: cmp eax, 0x6ce170
  { uint32_t a=eax, b=0x6ce170u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b337f: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x4b3383: jl 0x4b327d
  if (((int32_t)fa<(int32_t)fb)) goto L_004b327d;
L_004b3389:;
  // 0x4b3389: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4b338a: add esp, 0x3c
  { uint32_t a=esp, b=0x3cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b338d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}
