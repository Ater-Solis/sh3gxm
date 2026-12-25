#include "x86rt.h"
#include "x86_funcs.h"

void F_00441130(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x441130: sub esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x441133: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x441134: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x441136: jle 0x4412ec
  if (((fr==0||((fr>>31)&1u)))) goto L_004412ec;
  // 0x44113c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x44113d: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x44113e: mov ebp, dword ptr [esp + 0x5c]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x5cu)));
  // 0x441142: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x441143: shl ebp, 2
  { uint32_t n=0x2u, a=ebp, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); } }
  // 0x441146: mov dword ptr [esp + 0xc], ecx
  W32((uint32_t)(esp+0xcu),ecx);
  // 0x44114a: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x44114e: mov edi, edi
  edi=(uint32_t)(edi);
L_00441150:;
  // 0x441150: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x441154: and eax, 0x3f
  { uint32_t r=eax&0x3fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x441157: lea edi, [ebp + eax*8]
  edi=(uint32_t)((uint32_t)(ebp+eax*8u));
  // 0x44115b: lea ecx, [eax - 1]
  ecx=(uint32_t)((uint32_t)(eax+0xffffffffu));
  // 0x44115e: mov ax, word ptr [esi + edi*2]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+edi*2u)))&0xffffu);
  // 0x441162: movsx edx, ax
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)(eax&0xffffu));
  // 0x441165: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x441169: mov dx, word ptr [esi + edi*2 + 2]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+edi*2u+0x2u)))&0xffffu);
  // 0x44116e: fild dword ptr [esp + 0x14]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x14u)));
  // 0x441172: movsx ebx, dx
  ebx=(uint32_t)((uint32_t)(int32_t)(int16_t)(edx&0xffffu));
  // 0x441175: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x441179: mov dword ptr [esp + 0x18], ebx
  W32((uint32_t)(esp+0x18u),ebx);
  // 0x44117d: movsx ebx, word ptr [esi + edi*2 + 4]
  ebx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+edi*2u+0x4u)));
  // 0x441182: fild dword ptr [esp + 0x18]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x18u)));
  // 0x441186: mov dword ptr [esp + 0x14], ebx
  W32((uint32_t)(esp+0x14u),ebx);
  // 0x44118a: movsx ebx, word ptr [esi + edi*2 + 6]
  ebx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+edi*2u+0x6u)));
  // 0x44118f: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x441193: fild dword ptr [esp + 0x14]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x14u)));
  // 0x441197: and ecx, 0x3f
  { uint32_t r=ecx&0x3fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x44119a: mov dword ptr [esp + 0x18], ebx
  W32((uint32_t)(esp+0x18u),ebx);
  // 0x44119e: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x4411a2: lea ebx, [ebp + ecx*8]
  ebx=(uint32_t)((uint32_t)(ebp+ecx*8u));
  // 0x4411a6: fild dword ptr [esp + 0x18]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x18u)));
  // 0x4411aa: mov cx, word ptr [esi + ebx*2]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+ebx*2u)))&0xffffu);
  // 0x4411ae: cmp ax, cx
  { uint32_t a=(eax&0xffffu), b=(ecx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4411b1: mov dword ptr [esp + 0x2c], 0
  W32((uint32_t)(esp+0x2cu),0x0u);
  // 0x4411b9: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x4411bd: mov dword ptr [esp + 0x30], 0x3f800000
  W32((uint32_t)(esp+0x30u),0x3f800000u);
  // 0x4411c5: mov dword ptr [esp + 0x3c], 0
  W32((uint32_t)(esp+0x3cu),0x0u);
  // 0x4411cd: mov dword ptr [esp + 0x40], 0x3f800000
  W32((uint32_t)(esp+0x40u),0x3f800000u);
  // 0x4411d5: jne 0x4411f2
  if ((fa!=fb)) goto L_004411f2;
  // 0x4411d7: mov ax, word ptr [esi + ebx*2 + 2]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+ebx*2u+0x2u)))&0xffffu);
  // 0x4411dc: cmp dx, ax
  { uint32_t a=(edx&0xffffu), b=(eax&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4411df: jne 0x4411f2
  if ((fa!=fb)) goto L_004411f2;
  // 0x4411e1: movsx edx, ax
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)(eax&0xffffu));
  // 0x4411e4: movsx ecx, cx
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)(ecx&0xffffu));
  // 0x4411e7: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4411e8: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
  // 0x4411ec: mov dword ptr [esp + 0x18], edx
  W32((uint32_t)(esp+0x18u),edx);
  // 0x4411f0: jmp 0x441202
  goto L_00441202;
L_004411f2:;
  // 0x4411f2: movsx eax, cx
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)(ecx&0xffffu));
  // 0x4411f5: movsx ecx, word ptr [esi + ebx*2 + 2]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+ebx*2u+0x2u)));
  // 0x4411fa: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x4411fe: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
L_00441202:;
  // 0x441202: mov edx, dword ptr [esp + 0x58]
  edx=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x441206: fild dword ptr [esp + 0x14]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x14u)));
  // 0x44120a: mov eax, dword ptr [esp + 0x5c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x5cu)));
  // 0x44120e: push 0x80
  { uint32_t v=0x80u; esp-=4; W32(esp,v); }
  // 0x441213: push 0x80
  { uint32_t v=0x80u; esp-=4; W32(esp,v); }
  // 0x441218: fstp dword ptr [esp + 0x4c]
  W32((uint32_t)(esp+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x44121c: fild dword ptr [esp + 0x20]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x20u)));
  // 0x441220: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x441221: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x441222: lea ecx, [esp + 0x54]
  ecx=(uint32_t)((uint32_t)(esp+0x54u));
  // 0x441226: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x441227: fstp dword ptr [esp + 0x5c]
  W32((uint32_t)(esp+0x5cu), rt_u32f((float)y1)); (void)0;
  // 0x44122b: lea edx, [esp + 0x48]
  edx=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x44122f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x441230: lea eax, [esp + 0x3c]
  eax=(uint32_t)((uint32_t)(esp+0x3cu));
  // 0x441234: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x441235: mov dword ptr [esp + 0x68], 0
  W32((uint32_t)(esp+0x68u),0x0u);
  // 0x44123d: mov dword ptr [esp + 0x6c], 0x3f800000
  W32((uint32_t)(esp+0x6cu),0x3f800000u);
  // 0x441245: call 0x43fe00
  esp-=4; W32(esp,0x44124au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043fe00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44124a: mov ax, word ptr [esi + ebx*2 + 4]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+ebx*2u+0x4u)))&0xffffu);
  // 0x44124f: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x441252: cmp word ptr [esi + edi*2 + 4], ax
  { uint32_t a=R16((uint32_t)(esi+edi*2u+0x4u)), b=(eax&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x441257: jne 0x441276
  if ((fa!=fb)) goto L_00441276;
  // 0x441259: mov cx, word ptr [esi + ebx*2 + 6]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+ebx*2u+0x6u)))&0xffffu);
  // 0x44125e: cmp word ptr [esi + edi*2 + 6], cx
  { uint32_t a=R16((uint32_t)(esi+edi*2u+0x6u)), b=(ecx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x441263: jne 0x441276
  if ((fa!=fb)) goto L_00441276;
  // 0x441265: movsx edx, ax
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)(eax&0xffffu));
  // 0x441268: movsx eax, cx
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)(ecx&0xffffu));
  // 0x44126b: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44126c: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x441270: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x441274: jmp 0x441286
  goto L_00441286;
L_00441276:;
  // 0x441276: movsx edx, word ptr [esi + ebx*2 + 6]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+ebx*2u+0x6u)));
  // 0x44127b: movsx ecx, ax
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)(eax&0xffffu));
  // 0x44127e: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
  // 0x441282: mov dword ptr [esp + 0x18], edx
  W32((uint32_t)(esp+0x18u),edx);
L_00441286:;
  // 0x441286: mov eax, dword ptr [esp + 0x58]
  eax=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x44128a: fild dword ptr [esp + 0x14]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x14u)));
  // 0x44128e: mov ecx, dword ptr [esp + 0x5c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x5cu)));
  // 0x441292: push 0x80
  { uint32_t v=0x80u; esp-=4; W32(esp,v); }
  // 0x441297: push 0x80
  { uint32_t v=0x80u; esp-=4; W32(esp,v); }
  // 0x44129c: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x4412a0: fild dword ptr [esp + 0x20]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x20u)));
  // 0x4412a4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4412a5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4412a6: lea edx, [esp + 0x54]
  edx=(uint32_t)((uint32_t)(esp+0x54u));
  // 0x4412aa: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4412ab: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x4412af: lea eax, [esp + 0x48]
  eax=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x4412b3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4412b4: lea ecx, [esp + 0x3c]
  ecx=(uint32_t)((uint32_t)(esp+0x3cu));
  // 0x4412b8: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4412b9: mov dword ptr [esp + 0x48], 0
  W32((uint32_t)(esp+0x48u),0x0u);
  // 0x4412c1: mov dword ptr [esp + 0x4c], 0x3f800000
  W32((uint32_t)(esp+0x4cu),0x3f800000u);
  // 0x4412c9: call 0x43fe00
  esp-=4; W32(esp,0x4412ceu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043fe00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4412ce: mov ecx, dword ptr [esp + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x4412d2: mov eax, dword ptr [esp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x4412d6: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4412d9: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4412da: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4412db: mov dword ptr [esp + 0xc], ecx
  W32((uint32_t)(esp+0xcu),ecx);
  // 0x4412df: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x4412e3: jne 0x441150
  if (!zf) goto L_00441150;
  // 0x4412e9: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4412ea: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4412eb: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_004412ec:;
  // 0x4412ec: add esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4412ef: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004412f0(CPU *c) {
  uint32_t ft0=c->ftop; double y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4412f0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4412f1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x4412f3: sub esp, 0x1c4
  { uint32_t a=esp, b=0x1c4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4412f9: mov edx, 2
  edx=(uint32_t)(0x2u);
  // 0x4412fe: mov eax, 3
  eax=(uint32_t)(0x3u);
  // 0x441303: mov ecx, 4
  ecx=(uint32_t)(0x4u);
  // 0x441308: mov dword ptr [ebp - 0xe4], edx
  W32((uint32_t)(ebp+0xffffff1cu),edx);
  // 0x44130e: mov dword ptr [ebp - 0xe0], eax
  W32((uint32_t)(ebp+0xffffff20u),eax);
  // 0x441314: mov dword ptr [ebp - 0xdc], ecx
  W32((uint32_t)(ebp+0xffffff24u),ecx);
  // 0x44131a: mov dword ptr [ebp - 0xd8], edx
  W32((uint32_t)(ebp+0xffffff28u),edx);
  // 0x441320: mov dword ptr [ebp - 0xd4], eax
  W32((uint32_t)(ebp+0xffffff2cu),eax);
  // 0x441326: mov dword ptr [ebp - 0xd0], ecx
  W32((uint32_t)(ebp+0xffffff30u),ecx);
  // 0x44132c: call 0x466fc0
  esp-=4; W32(esp,0x441331u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00466fc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x441331: fst dword ptr [ebp - 0x1c]
  W32((uint32_t)(ebp+0xffffffe4u), rt_u32f((float)y1));
  // 0x441334: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x44133a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x44133c: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x44133f: jp 0x441349
  if (pf) goto L_00441349;
  // 0x441341: call 0x467be0
  esp-=4; W32(esp,0x441346u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00467be0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x441346: fstp dword ptr [ebp - 0x1c]
  W32((uint32_t)(ebp+0xffffffe4u), rt_u32f((float)y1)); (void)0;
L_00441349:;
  // 0x441349: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x44134a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x44134b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x44134c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x44134e: call 0x446f40
  esp-=4; W32(esp,0x441353u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00446f40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x441353: fld dword ptr [0x6b2804]
  y1=((double)rt_f32(R32((uint32_t)(0x6b2804u))));
  // 0x441359: fcomp dword ptr [0x68e858]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e858u))); rt_fcom(c, y1, v); (void)0; }
  // 0x44135f: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x441361: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x441364: mov dword ptr [ebp - 0x8c], ecx
  W32((uint32_t)(ebp+0xffffff74u),ecx);
  // 0x44136a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x44136c: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x44136f: jnp 0x441381
  if (!pf) goto L_00441381;
  // 0x441371: fld dword ptr [0x6b2804]
  y1=((double)rt_f32(R32((uint32_t)(0x6b2804u))));
  // 0x441377: fcomp dword ptr [ebp - 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x44137a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x44137c: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x44137f: jne 0x4413f9
  if ((fr!=0)) goto L_004413f9;
L_00441381:;
  // 0x441381: mov esi, dword ptr [0x6b2800]
  esi=(uint32_t)(R32((uint32_t)(0x6b2800u)));
  // 0x441387: mov edx, 0x3f
  edx=(uint32_t)(0x3fu);
  // 0x44138c: sub edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x44138e: cmp edx, 0x40
  { uint32_t a=edx, b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x441391: mov dword ptr [0x6b2804], 0xbf800000
  W32((uint32_t)(0x6b2804u),0xbf800000u);
  // 0x44139b: mov dword ptr [0x749ba8], 0
  W32((uint32_t)(0x749ba8u),0x0u);
  // 0x4413a5: jge 0x4413f9
  if (((int32_t)fa>=(int32_t)fb)) goto L_004413f9;
  // 0x4413a7: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x4413a9: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4413ac: lea eax, [eax + ecx + 4]
  eax=(uint32_t)((uint32_t)(eax+ecx+0x4u));
  // 0x4413b0: mov ecx, 0x40
  ecx=(uint32_t)(0x40u);
  // 0x4413b5: sub ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4413b7: mov esi, 0x34
  esi=(uint32_t)(0x34u);
  // 0x4413bc: mov edx, 0x35
  edx=(uint32_t)(0x35u);
  // 0x4413c1: mov ebx, 0x38
  ebx=(uint32_t)(0x38u);
  // 0x4413c6: mov edi, 0x5d
  edi=(uint32_t)(0x5du);
  // 0x4413cb: jmp 0x4413d0
  goto L_004413d0;
L_004413d0:;
  // 0x4413d0: mov word ptr [eax - 4], 0xb
  W16((uint32_t)(eax+0xfffffffcu),0xbu);
  // 0x4413d6: mov word ptr [eax - 2], si
  W16((uint32_t)(eax+0xfffffffeu),(esi&0xffffu));
  // 0x4413da: mov word ptr [eax], 0x30
  W16((uint32_t)(eax),0x30u);
  // 0x4413df: mov word ptr [eax + 2], dx
  W16((uint32_t)(eax+0x2u),(edx&0xffffu));
  // 0x4413e3: mov word ptr [eax + 4], bx
  W16((uint32_t)(eax+0x4u),(ebx&0xffffu));
  // 0x4413e7: mov word ptr [eax + 6], si
  W16((uint32_t)(eax+0x6u),(esi&0xffffu));
  // 0x4413eb: mov word ptr [eax + 8], di
  W16((uint32_t)(eax+0x8u),(edi&0xffffu));
  // 0x4413ef: mov word ptr [eax + 0xa], dx
  W16((uint32_t)(eax+0xau),(edx&0xffffu));
  // 0x4413f3: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4413f6: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4413f7: jne 0x4413d0
  if (!zf) goto L_004413d0;
L_004413f9:;
  // 0x4413f9: mov dword ptr [ebp - 0x18], 0
  W32((uint32_t)(ebp+0xffffffe8u),0x0u);
  // 0x441400: mov dword ptr [ebp - 0x30], 0x6b26d8
  W32((uint32_t)(ebp+0xffffffd0u),0x6b26d8u);
  // 0x441407: lea ebx, [ebp - 0xe4]
  ebx=(uint32_t)((uint32_t)(ebp+0xffffff1cu));
  // 0x44140d: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_00441410:;
  // 0x441410: lea esi, [ebp - 0xcc]
  esi=(uint32_t)((uint32_t)(ebp+0xffffff34u));
  // 0x441416: mov edi, ebx
  edi=(uint32_t)(ebx);
  // 0x441418: mov dword ptr [ebp - 4], 3
  W32((uint32_t)(ebp+0xfffffffcu),0x3u);
  // 0x44141f: nop 
L_00441420:;
  // 0x441420: mov ecx, dword ptr [edi]
  ecx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x441422: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x441425: add ecx, 0x6b2718
  { uint32_t a=ecx, b=0x6b2718u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x44142b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x44142c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x44142d: call 0x678050
  esp-=4; W32(esp,0x441432u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x441432: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x441435: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x441438: add edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x44143b: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44143e: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44143f: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x441442: jne 0x441420
  if (!zf) goto L_00441420;
  // 0x441444: fld dword ptr [ebp - 0xbc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffff44u))));
  // 0x44144a: mov dword ptr [ebp - 0x90], edi
  W32((uint32_t)(ebp+0xffffff70u),edi);
  // 0x441450: fsub dword ptr [ebp - 0xcc]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffff34u))); y1=y1-v; }
  // 0x441456: fstp dword ptr [ebp - 0x60]
  W32((uint32_t)(ebp+0xffffffa0u), rt_u32f((float)y1)); (void)0;
  // 0x441459: fld dword ptr [ebp - 0xb8]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffff48u))));
  // 0x44145f: fsub dword ptr [ebp - 0xc8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffff38u))); y1=y1-v; }
  // 0x441465: fstp dword ptr [ebp - 0x5c]
  W32((uint32_t)(ebp+0xffffffa4u), rt_u32f((float)y1)); (void)0;
  // 0x441468: fld dword ptr [ebp - 0xb4]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffff4cu))));
  // 0x44146e: fsub dword ptr [ebp - 0xc4]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffff3cu))); y1=y1-v; }
  // 0x441474: fstp dword ptr [ebp - 0x58]
  W32((uint32_t)(ebp+0xffffffa8u), rt_u32f((float)y1)); (void)0;
  // 0x441477: fld dword ptr [ebp - 0xac]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffff54u))));
  // 0x44147d: fsub dword ptr [ebp - 0xcc]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffff34u))); y1=y1-v; }
  // 0x441483: fstp dword ptr [ebp - 0x50]
  W32((uint32_t)(ebp+0xffffffb0u), rt_u32f((float)y1)); (void)0;
  // 0x441486: fld dword ptr [ebp - 0xa8]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffff58u))));
  // 0x44148c: fsub dword ptr [ebp - 0xc8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffff38u))); y1=y1-v; }
  // 0x441492: fstp dword ptr [ebp - 0x4c]
  W32((uint32_t)(ebp+0xffffffb4u), rt_u32f((float)y1)); (void)0;
  // 0x441495: fld dword ptr [ebp - 0xa4]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffff5cu))));
  // 0x44149b: fsub dword ptr [ebp - 0xc4]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffff3cu))); y1=y1-v; }
  // 0x4414a1: fstp dword ptr [ebp - 0x48]
  W32((uint32_t)(ebp+0xffffffb8u), rt_u32f((float)y1)); (void)0;
  // 0x4414a4: fld dword ptr [ebp - 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffb4u))));
  // 0x4414a7: fmul dword ptr [ebp - 0x58]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffa8u))); y1=y1*v; }
  // 0x4414aa: fld dword ptr [ebp - 0x48]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffb8u))));
  // 0x4414ad: fmul dword ptr [ebp - 0x5c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffa4u))); y2=y2*v; }
  // 0x4414b0: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x4414b2: fstp dword ptr [ebp - 0x9c]
  W32((uint32_t)(ebp+0xffffff64u), rt_u32f((float)y1)); (void)0;
  // 0x4414b8: mov edx, dword ptr [ebp - 0x9c]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffff64u)));
  // 0x4414be: fld dword ptr [ebp - 0x48]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffb8u))));
  // 0x4414c1: mov dword ptr [ebp - 0x2c], edx
  W32((uint32_t)(ebp+0xffffffd4u),edx);
  // 0x4414c4: fmul dword ptr [ebp - 0x60]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffa0u))); y1=y1*v; }
  // 0x4414c7: lea edx, [ebp - 0x2c]
  edx=(uint32_t)((uint32_t)(ebp+0xffffffd4u));
  // 0x4414ca: fld dword ptr [ebp - 0x50]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffb0u))));
  // 0x4414cd: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4414ce: fmul dword ptr [ebp - 0x58]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffa8u))); y2=y2*v; }
  // 0x4414d1: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x4414d3: fstp dword ptr [ebp - 0x98]
  W32((uint32_t)(ebp+0xffffff68u), rt_u32f((float)y1)); (void)0;
  // 0x4414d9: mov eax, dword ptr [ebp - 0x98]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffff68u)));
  // 0x4414df: fld dword ptr [ebp - 0x50]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffb0u))));
  // 0x4414e2: mov dword ptr [ebp - 0x28], eax
  W32((uint32_t)(ebp+0xffffffd8u),eax);
  // 0x4414e5: fmul dword ptr [ebp - 0x5c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffa4u))); y1=y1*v; }
  // 0x4414e8: lea eax, [ebp - 0x2c]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffd4u));
  // 0x4414eb: fld dword ptr [ebp - 0x4c]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffb4u))));
  // 0x4414ee: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4414ef: fmul dword ptr [ebp - 0x60]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffa0u))); y2=y2*v; }
  // 0x4414f2: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x4414f4: fstp dword ptr [ebp - 0x94]
  W32((uint32_t)(ebp+0xffffff6cu), rt_u32f((float)y1)); (void)0;
  // 0x4414fa: mov ecx, dword ptr [ebp - 0x94]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffff6cu)));
  // 0x441500: mov dword ptr [ebp - 0x24], ecx
  W32((uint32_t)(ebp+0xffffffdcu),ecx);
  // 0x441503: call 0x62a5f0
  esp-=4; W32(esp,0x441508u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x441508: fld dword ptr [ebp - 0x24]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffdcu))));
  // 0x44150b: fmul dword ptr [ebp - 0xc4]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffff3cu))); y1=y1*v; }
  // 0x441511: mov ecx, dword ptr [ebp - 0x60]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffa0u)));
  // 0x441514: fld dword ptr [ebp - 0x28]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffd8u))));
  // 0x441517: mov edx, dword ptr [ebp - 0x50]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffb0u)));
  // 0x44151a: fmul dword ptr [ebp - 0xc8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffff38u))); y2=y2*v; }
  // 0x441520: mov eax, dword ptr [ebp - 0x2c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffd4u)));
  // 0x441523: mov dword ptr [ebp - 0x84], ecx
  W32((uint32_t)(ebp+0xffffff7cu),ecx);
  // 0x441529: mov ecx, dword ptr [ebp - 0x5c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffa4u)));
  // 0x44152c: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x44152e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x441530: fld dword ptr [ebp - 0x2c]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffd4u))));
  // 0x441533: mov dword ptr [ebp - 0x78], edx
  W32((uint32_t)(ebp+0xffffff88u),edx);
  // 0x441536: fmul dword ptr [ebp - 0xcc]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffff34u))); y2=y2*v; }
  // 0x44153c: mov edx, dword ptr [ebp - 0x4c]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffb4u)));
  // 0x44153f: mov dword ptr [ebp - 0x6c], eax
  W32((uint32_t)(ebp+0xffffff94u),eax);
  // 0x441542: mov eax, dword ptr [ebp - 0x28]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffd8u)));
  // 0x441545: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x441547: mov dword ptr [ebp - 0x80], ecx
  W32((uint32_t)(ebp+0xffffff80u),ecx);
  // 0x44154a: mov ecx, dword ptr [ebp - 0x58]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffa8u)));
  // 0x44154d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x44154f: mov dword ptr [ebp - 0x74], edx
  W32((uint32_t)(ebp+0xffffff8cu),edx);
  // 0x441552: fchs 
  y1=-y1;
  // 0x441554: mov edx, dword ptr [ebp - 0x48]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffb8u)));
  // 0x441557: fstp dword ptr [ebp - 0x88]
  W32((uint32_t)(ebp+0xffffff78u), rt_u32f((float)y1)); (void)0;
  // 0x44155d: mov dword ptr [ebp - 0x68], eax
  W32((uint32_t)(ebp+0xffffff98u),eax);
  // 0x441560: mov eax, dword ptr [ebp - 0x24]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffdcu)));
  // 0x441563: mov dword ptr [ebp - 0x7c], ecx
  W32((uint32_t)(ebp+0xffffff84u),ecx);
  // 0x441566: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x441568: lea ecx, [ebp - 0x84]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffff7cu));
  // 0x44156e: mov dword ptr [ebp - 0x70], edx
  W32((uint32_t)(ebp+0xffffff90u),edx);
  // 0x441571: mov dword ptr [ebp - 0x64], eax
  W32((uint32_t)(ebp+0xffffff9cu),eax);
  // 0x441574: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x441575: call 0x43c720
  esp-=4; W32(esp,0x44157au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043c720(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44157a: mov eax, dword ptr [ebp - 0x78]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffff88u)));
  // 0x44157d: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x441582: mov esi, 0x6b0980
  esi=(uint32_t)(0x6b0980u);
  // 0x441587: lea edi, [ebp - 0x184]
  edi=(uint32_t)((uint32_t)(ebp+0xfffffe7cu));
  // 0x44158d: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x44158f: mov ecx, dword ptr [ebp - 0x6c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffff94u)));
  // 0x441592: mov dword ptr [ebp - 0x164], ecx
  W32((uint32_t)(ebp+0xfffffe9cu),ecx);
  // 0x441598: mov ecx, dword ptr [ebp - 0x68]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffff98u)));
  // 0x44159b: mov dword ptr [ebp - 0x160], ecx
  W32((uint32_t)(ebp+0xfffffea0u),ecx);
  // 0x4415a1: mov ecx, dword ptr [ebp - 0x64]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffff9cu)));
  // 0x4415a4: mov dword ptr [ebp - 0x15c], ecx
  W32((uint32_t)(ebp+0xfffffea4u),ecx);
  // 0x4415aa: mov dword ptr [ebp - 0x174], eax
  W32((uint32_t)(ebp+0xfffffe8cu),eax);
  // 0x4415b0: mov eax, dword ptr [ebp - 0x74]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffff8cu)));
  // 0x4415b3: mov dword ptr [ebp - 0x170], eax
  W32((uint32_t)(ebp+0xfffffe90u),eax);
  // 0x4415b9: mov eax, dword ptr [ebp - 0x70]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffff90u)));
  // 0x4415bc: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x4415c1: mov esi, 0x6b0980
  esi=(uint32_t)(0x6b0980u);
  // 0x4415c6: lea edi, [ebp - 0x144]
  edi=(uint32_t)((uint32_t)(ebp+0xfffffebcu));
  // 0x4415cc: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x4415ce: mov ecx, dword ptr [ebx + 4]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x4415d1: mov dword ptr [ebp - 0x16c], eax
  W32((uint32_t)(ebp+0xfffffe94u),eax);
  // 0x4415d7: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4415d9: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4415dc: add ecx, 0x6b2778
  { uint32_t a=ecx, b=0x6b2778u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4415e2: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4415e5: lea eax, [eax + 0x6b2778]
  eax=(uint32_t)((uint32_t)(eax+0x6b2778u));
  // 0x4415eb: fld dword ptr [ecx]
  y1=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x4415ed: mov edx, dword ptr [ebp - 0x84]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffff7cu)));
  // 0x4415f3: mov dword ptr [ebp - 0x184], edx
  W32((uint32_t)(ebp+0xfffffe7cu),edx);
  // 0x4415f9: fsub dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y1=y1-v; }
  // 0x4415fb: mov edx, dword ptr [ebp - 0x80]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffff80u)));
  // 0x4415fe: mov dword ptr [ebp - 0x180], edx
  W32((uint32_t)(ebp+0xfffffe80u),edx);
  // 0x441604: mov edx, dword ptr [ebp - 0x7c]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffff84u)));
  // 0x441607: fstp dword ptr [ebp - 0x144]
  W32((uint32_t)(ebp+0xfffffebcu), rt_u32f((float)y1)); (void)0;
  // 0x44160d: mov dword ptr [ebp - 0x17c], edx
  W32((uint32_t)(ebp+0xfffffe84u),edx);
  // 0x441613: fld dword ptr [ecx + 4]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x4u))));
  // 0x441616: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x441617: fsub dword ptr [eax + 4]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x4u))); y1=y1-v; }
  // 0x44161a: lea edx, [ebp - 0x114]
  edx=(uint32_t)((uint32_t)(ebp+0xfffffeecu));
  // 0x441620: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x441621: fstp dword ptr [ebp - 0x140]
  W32((uint32_t)(ebp+0xfffffec0u), rt_u32f((float)y1)); (void)0;
  // 0x441627: fld dword ptr [ecx + 8]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x8u))));
  // 0x44162a: fsub dword ptr [eax + 8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x8u))); y1=y1-v; }
  // 0x44162d: fstp dword ptr [ebp - 0x13c]
  W32((uint32_t)(ebp+0xfffffec4u), rt_u32f((float)y1)); (void)0;
  // 0x441633: fld dword ptr [ecx + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0xcu))));
  // 0x441636: mov ecx, dword ptr [ebx + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x441639: fsub dword ptr [eax + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xcu))); y1=y1-v; }
  // 0x44163c: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x44163f: add ecx, 0x6b2778
  { uint32_t a=ecx, b=0x6b2778u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x441645: fstp dword ptr [ebp - 0x138]
  W32((uint32_t)(ebp+0xfffffec8u), rt_u32f((float)y1)); (void)0;
  // 0x44164b: fld dword ptr [ecx]
  y1=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x44164d: fsub dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y1=y1-v; }
  // 0x44164f: fstp dword ptr [ebp - 0x134]
  W32((uint32_t)(ebp+0xfffffeccu), rt_u32f((float)y1)); (void)0;
  // 0x441655: fld dword ptr [ecx + 4]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x4u))));
  // 0x441658: fsub dword ptr [eax + 4]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x4u))); y1=y1-v; }
  // 0x44165b: fstp dword ptr [ebp - 0x130]
  W32((uint32_t)(ebp+0xfffffed0u), rt_u32f((float)y1)); (void)0;
  // 0x441661: fld dword ptr [ecx + 8]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x8u))));
  // 0x441664: fsub dword ptr [eax + 8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x8u))); y1=y1-v; }
  // 0x441667: fstp dword ptr [ebp - 0x12c]
  W32((uint32_t)(ebp+0xfffffed4u), rt_u32f((float)y1)); (void)0;
  // 0x44166d: fld dword ptr [ecx + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0xcu))));
  // 0x441670: fsub dword ptr [eax + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xcu))); y1=y1-v; }
  // 0x441673: fstp dword ptr [ebp - 0x128]
  W32((uint32_t)(ebp+0xfffffed8u), rt_u32f((float)y1)); (void)0;
  // 0x441679: call 0x678050
  esp-=4; W32(esp,0x44167eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44167e: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x441681: lea eax, [ebp - 0x144]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffebcu));
  // 0x441687: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x441688: lea ecx, [ebp - 0x184]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffe7cu));
  // 0x44168e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x44168f: lea edx, [ebp - 0x144]
  edx=(uint32_t)((uint32_t)(ebp+0xfffffebcu));
  // 0x441695: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x441696: call 0x62af9c
  esp-=4; W32(esp,0x44169bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44169b: mov edi, dword ptr [ebp - 0x18]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x44169e: lea eax, [ebp - 0x1c4]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffe3cu));
  // 0x4416a4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4416a5: lea ecx, [edi + 3]
  ecx=(uint32_t)((uint32_t)(edi+0x3u));
  // 0x4416a8: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4416a9: call 0x450bb0
  esp-=4; W32(esp,0x4416aeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00450bb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4416ae: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4416b1: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4416b3: je 0x4418db
  if ((fr==0)) goto L_004418db;
  // 0x4416b9: mov ebx, dword ptr [ebp - 0x30]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xffffffd0u)));
  // 0x4416bc: lea esi, [ebp - 0xfc]
  esi=(uint32_t)((uint32_t)(ebp+0xffffff04u));
  // 0x4416c2: mov dword ptr [ebp - 0x18], 2
  W32((uint32_t)(ebp+0xffffffe8u),0x2u);
  // 0x4416c9: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_004416d0:;
  // 0x4416d0: lea edx, [ebp - 0x1c4]
  edx=(uint32_t)((uint32_t)(ebp+0xfffffe3cu));
  // 0x4416d6: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4416d7: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4416d8: lea eax, [ebp - 0x40]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffc0u));
  // 0x4416db: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4416dc: call 0x62ade0
  esp-=4; W32(esp,0x4416e1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4416e1: fld dword ptr [ebp - 0x38]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffc8u))));
  // 0x4416e4: fmul dword ptr [ebp - 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffdcu))); y1=y1*v; }
  // 0x4416e7: mov ecx, dword ptr [ebp - 0x34]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffccu)));
  // 0x4416ea: fld dword ptr [ebp - 0x3c]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffc4u))));
  // 0x4416ed: lea edx, [ebp - 0x144]
  edx=(uint32_t)((uint32_t)(ebp+0xfffffebcu));
  // 0x4416f3: fmul dword ptr [ebp - 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffd8u))); y2=y2*v; }
  // 0x4416f6: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4416f7: lea eax, [ebp - 0x14]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffecu));
  // 0x4416fa: mov dword ptr [ebp - 8], ecx
  W32((uint32_t)(ebp+0xfffffff8u),ecx);
  // 0x4416fd: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x4416ff: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x441700: fld dword ptr [ebp - 0x40]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffc0u))));
  // 0x441703: lea ecx, [ebp - 0x14]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffecu));
  // 0x441706: fmul dword ptr [ebp - 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffd4u))); y2=y2*v; }
  // 0x441709: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x44170a: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x44170c: fadd dword ptr [ebp - 0x88]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffff78u))); y1=y1+v; }
  // 0x441712: fld dword ptr [ebp - 0x2c]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffd4u))));
  // 0x441715: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x441717: fld dword ptr [ebp - 0x28]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xffffffd8u))));
  // 0x44171a: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x44171c: fstp dword ptr [ebp - 0x10]
  W32((uint32_t)(ebp+0xfffffff0u), rt_u32f((float)y3)); (void)0;
  // 0x44171f: fld dword ptr [ebp - 0x24]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xffffffdcu))));
  // 0x441722: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x441724: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y3)); (void)0;
  // 0x441727: fld dword ptr [ebp - 0x40]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xffffffc0u))));
  // 0x44172a: fsub st(1)
  { double v=y2; y3=y3-v; }
  // 0x44172c: fstp dword ptr [ebp - 0x40]
  W32((uint32_t)(ebp+0xffffffc0u), rt_u32f((float)y3)); (void)0;
  // 0x44172f: fstp st(0)
  y2=y2; (void)0;
  // 0x441731: fstp st(0)
  y1=y1; (void)0;
  // 0x441733: fld dword ptr [ebp - 0x3c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffc4u))));
  // 0x441736: fsub dword ptr [ebp - 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))); y1=y1-v; }
  // 0x441739: fstp dword ptr [ebp - 0x3c]
  W32((uint32_t)(ebp+0xffffffc4u), rt_u32f((float)y1)); (void)0;
  // 0x44173c: fld dword ptr [ebp - 0x38]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffc8u))));
  // 0x44173f: fsub dword ptr [ebp - 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))); y1=y1-v; }
  // 0x441742: fstp dword ptr [ebp - 0x38]
  W32((uint32_t)(ebp+0xffffffc8u), rt_u32f((float)y1)); (void)0;
  // 0x441745: fld dword ptr [ebp - 0x40]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffc0u))));
  // 0x441748: fsub dword ptr [ebp - 0xcc]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffff34u))); y1=y1-v; }
  // 0x44174e: fstp dword ptr [ebp - 0x14]
  W32((uint32_t)(ebp+0xffffffecu), rt_u32f((float)y1)); (void)0;
  // 0x441751: fld dword ptr [ebp - 0x3c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffc4u))));
  // 0x441754: fsub dword ptr [ebp - 0xc8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffff38u))); y1=y1-v; }
  // 0x44175a: fstp dword ptr [ebp - 0x10]
  W32((uint32_t)(ebp+0xfffffff0u), rt_u32f((float)y1)); (void)0;
  // 0x44175d: fld dword ptr [ebp - 0x38]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffc8u))));
  // 0x441760: fsub dword ptr [ebp - 0xc4]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffff3cu))); y1=y1-v; }
  // 0x441766: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y1)); (void)0;
  // 0x441769: call 0x62ade0
  esp-=4; W32(esp,0x44176eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44176e: fld dword ptr [0x6b27d8]
  y1=((double)rt_f32(R32((uint32_t)(0x6b27d8u))));
  // 0x441774: fadd dword ptr [ebp - 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffecu))); y1=y1+v; }
  // 0x441777: fld dword ptr [0x6b27dc]
  y2=((double)rt_f32(R32((uint32_t)(0x6b27dcu))));
  // 0x44177d: fadd dword ptr [ebp - 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))); y2=y2+v; }
  // 0x441780: fstp dword ptr [ebp - 0x10]
  W32((uint32_t)(ebp+0xfffffff0u), rt_u32f((float)y2)); (void)0;
  // 0x441783: fld dword ptr [ebp - 0xc]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x441786: fadd dword ptr [0x6b27e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6b27e0u))); y2=y2+v; }
  // 0x44178c: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y2)); (void)0;
  // 0x44178f: fld dword ptr [0x6b27f8]
  y2=((double)rt_f32(R32((uint32_t)(0x6b27f8u))));
  // 0x441795: fmul dword ptr [0x68e758]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e758u))); y2=y2*v; }
  // 0x44179b: fst dword ptr [ebp - 4]
  W32((uint32_t)(ebp+0xfffffffcu), rt_u32f((float)y2));
  // 0x44179e: fmulp st(1)
  y1=y1*y2; (void)0;
  // 0x4417a0: fld dword ptr [ebp - 4]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))));
  // 0x4417a3: fmul dword ptr [ebp - 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))); y2=y2*v; }
  // 0x4417a6: fld dword ptr [ebp - 0xc]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x4417a9: fmul dword ptr [ebp - 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))); y3=y3*v; }
  // 0x4417ac: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y3)); (void)0;
  // 0x4417af: fcom dword ptr [0x6b2808]
  { double v=(double)rt_f32(R32((uint32_t)(0x6b2808u))); rt_fcom(c, y2, v);  }
  // 0x4417b5: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x4417b7: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4417ba: jp 0x4417da
  if (pf) goto L_004417da;
  // 0x4417bc: fld dword ptr [0x6b2808]
  y3=((double)rt_f32(R32((uint32_t)(0x6b2808u))));
  // 0x4417c2: fsub st(1)
  { double v=y2; y3=y3-v; }
  // 0x4417c4: fld dword ptr [0x6b280c]
  y4=((double)rt_f32(R32((uint32_t)(0x6b280cu))));
  // 0x4417ca: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x4417cc: faddp st(3)
  y1=y1+y4; (void)0;
  // 0x4417ce: fld dword ptr [0x6b2810]
  y4=((double)rt_f32(R32((uint32_t)(0x6b2810u))));
  // 0x4417d4: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x4417d6: faddp st(2)
  y2=y2+y4; (void)0;
  // 0x4417d8: fstp st(0)
  y3=y3; (void)0;
L_004417da:;
  // 0x4417da: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x4417dc: fsub dword ptr [0x68eac4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eac4u))); y2=y2-v; }
  // 0x4417e2: fmul dword ptr [0x68f124]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f124u))); y2=y2*v; }
  // 0x4417e8: fadd dword ptr [0x68eac4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eac4u))); y2=y2+v; }
  // 0x4417ee: fstp dword ptr [ebp - 0x14]
  W32((uint32_t)(ebp+0xffffffecu), rt_u32f((float)y2)); (void)0;
  // 0x4417f1: fsub dword ptr [0x68eac4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eac4u))); y1=y1-v; }
  // 0x4417f7: fmul dword ptr [0x68f120]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f120u))); y1=y1*v; }
  // 0x4417fd: fadd dword ptr [0x68eac4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eac4u))); y1=y1+v; }
  // 0x441803: fld dword ptr [ebp - 0x14]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffecu))));
  // 0x441806: fsub dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y2=y2-v; }
  // 0x44180c: fstp dword ptr [ebp - 0x14]
  W32((uint32_t)(ebp+0xffffffecu), rt_u32f((float)y2)); (void)0;
  // 0x44180f: fadd dword ptr [0x68eeb4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eeb4u))); y1=y1+v; }
  // 0x441815: fstp dword ptr [ebp - 0x10]
  W32((uint32_t)(ebp+0xfffffff0u), rt_u32f((float)y1)); (void)0;
  // 0x441818: fld dword ptr [ebp - 0x14]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffecu))));
  // 0x44181b: call 0x662c40
  esp-=4; W32(esp,0x441820u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x441820: fld dword ptr [ebp - 0x10]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))));
  // 0x441823: mov dword ptr [esi - 8], eax
  W32((uint32_t)(esi+0xfffffff8u),eax);
  // 0x441826: call 0x662c40
  esp-=4; W32(esp,0x44182bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44182b: fld dword ptr [ebp - 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x44182e: mov dword ptr [esi - 4], eax
  W32((uint32_t)(esi+0xfffffffcu),eax);
  // 0x441831: call 0x662c40
  esp-=4; W32(esp,0x441836u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x441836: fld dword ptr [ebp - 8]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x441839: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x44183b: call 0x662c40
  esp-=4; W32(esp,0x441840u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x441840: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x441843: mov eax, dword ptr [ebp - 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x441846: add ebx, 0x10
  { uint32_t a=ebx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x441849: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44184c: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44184d: mov dword ptr [ebp - 0x18], eax
  W32((uint32_t)(ebp+0xffffffe8u),eax);
  // 0x441850: jne 0x4416d0
  if (!zf) goto L_004416d0;
  // 0x441856: call 0x4242a0
  esp-=4; W32(esp,0x44185bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004242a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44185b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x44185d: je 0x441886
  if ((fr==0)) goto L_00441886;
  // 0x44185f: movsx eax, word ptr [0x6b2814]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(0x6b2814u)));
  // 0x441866: mov esi, dword ptr [ebp - 0x104]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xfffffefcu)));
  // 0x44186c: mov ecx, dword ptr [ebp - 0xf4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffff0cu)));
  // 0x441872: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x441874: sub edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x441876: sub eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x441878: mov dword ptr [ebp - 0x104], edx
  W32((uint32_t)(ebp+0xfffffefcu),edx);
  // 0x44187e: mov dword ptr [ebp - 0xf4], eax
  W32((uint32_t)(ebp+0xffffff0cu),eax);
  // 0x441884: jmp 0x44188c
  goto L_0044188c;
L_00441886:;
  // 0x441886: mov edx, dword ptr [ebp - 0x104]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffefcu)));
L_0044188c:;
  // 0x44188c: mov ecx, dword ptr [0x749ba8]
  ecx=(uint32_t)(R32((uint32_t)(0x749ba8u)));
  // 0x441892: mov esi, dword ptr [ebp - 0x8c]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xffffff74u)));
  // 0x441898: lea eax, [edi + ecx*2]
  eax=(uint32_t)((uint32_t)(edi+ecx*2u));
  // 0x44189b: mov word ptr [esi + eax*8], dx
  W16((uint32_t)(esi+eax*8u),(edx&0xffffu));
  // 0x44189f: mov dx, word ptr [ebp - 0x100]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0xffffff00u)))&0xffffu);
  // 0x4418a6: lea eax, [esi + eax*8]
  eax=(uint32_t)((uint32_t)(esi+eax*8u));
  // 0x4418a9: mov word ptr [eax + 2], dx
  W16((uint32_t)(eax+0x2u),(edx&0xffffu));
  // 0x4418ad: mov dx, word ptr [ebp - 0xf4]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0xffffff0cu)))&0xffffu);
  // 0x4418b4: mov word ptr [eax + 4], dx
  W16((uint32_t)(eax+0x4u),(edx&0xffffu));
  // 0x4418b8: mov dx, word ptr [ebp - 0xf0]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0xffffff10u)))&0xffffu);
  // 0x4418bf: mov word ptr [eax + 6], dx
  W16((uint32_t)(eax+0x6u),(edx&0xffffu));
  // 0x4418c3: mov eax, dword ptr [0x6b27fc]
  eax=(uint32_t)(R32((uint32_t)(0x6b27fcu)));
  // 0x4418c8: mov edx, dword ptr [ebp + 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4418cb: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4418cc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4418cd: mov eax, dword ptr [0x6b2800]
  eax=(uint32_t)(R32((uint32_t)(0x6b2800u)));
  // 0x4418d2: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4418d3: call 0x441130
  esp-=4; W32(esp,0x4418d8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00441130(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4418d8: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004418db:;
  // 0x4418db: mov eax, dword ptr [ebp - 0x30]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffd0u)));
  // 0x4418de: mov ebx, dword ptr [ebp - 0x90]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xffffff70u)));
  // 0x4418e4: add eax, 0x20
  { uint32_t a=eax, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4418e7: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4418e8: cmp eax, 0x6b2718
  { uint32_t a=eax, b=0x6b2718u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4418ed: mov dword ptr [ebp - 0x18], edi
  W32((uint32_t)(ebp+0xffffffe8u),edi);
  // 0x4418f0: mov dword ptr [ebp - 0x30], eax
  W32((uint32_t)(ebp+0xffffffd0u),eax);
  // 0x4418f3: jl 0x441410
  if (((int32_t)fa<(int32_t)fb)) goto L_00441410;
  // 0x4418f9: fld dword ptr [0x6b2804]
  y1=((double)rt_f32(R32((uint32_t)(0x6b2804u))));
  // 0x4418ff: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x441900: fcomp dword ptr [ebp - 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x441903: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x441904: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x441905: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x441907: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x44190a: jnp 0x441923
  if (!pf) goto L_00441923;
  // 0x44190c: mov eax, dword ptr [0x749ba8]
  eax=(uint32_t)(R32((uint32_t)(0x749ba8u)));
  // 0x441911: mov ecx, dword ptr [ebp - 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
  // 0x441914: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x441915: and eax, 0x3f
  { uint32_t r=eax&0x3fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x441918: mov dword ptr [0x749ba8], eax
  W32((uint32_t)(0x749ba8u),eax);
  // 0x44191d: mov dword ptr [0x6b2804], ecx
  W32((uint32_t)(0x6b2804u),ecx);
L_00441923:;
  // 0x441923: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x441925: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x441926: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00441930(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x441930: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x441931: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x441932: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x441933: mov edi, dword ptr [0x749bac]
  edi=(uint32_t)(R32((uint32_t)(0x749bacu)));
  // 0x441939: movsx esi, word ptr [edi + 0x1e]
  esi=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edi+0x1eu)));
  // 0x44193d: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x44193f: jl 0x44197b
  if ((((fr>>31)&1u))) goto L_0044197b;
  // 0x441941: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x441942: mov ebx, dword ptr [esp + 0x14]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x441946: jmp 0x441950
  goto L_00441950;
L_00441948:;
  // 0x441948: mov edi, dword ptr [0x749bac]
  edi=(uint32_t)(R32((uint32_t)(0x749bacu)));
  // 0x44194e: mov edi, edi
  edi=(uint32_t)(edi);
L_00441950:;
  // 0x441950: movsx eax, word ptr [edi + 0x14]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edi+0x14u)));
  // 0x441954: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x441958: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x441959: shl esi, 6
  { uint32_t n=0x6u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x44195c: fild dword ptr [esp + 0x10]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x10u)));
  // 0x441960: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x441961: add esi, 0x743fa0
  { uint32_t a=esi, b=0x743fa0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x441967: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x44196a: call 0x43f180
  esp-=4; W32(esp,0x44196fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043f180(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44196f: movsx esi, word ptr [esi + 0x38]
  esi=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0x38u)));
  // 0x441973: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x441976: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x441978: jge 0x441948
  if ((!((fr>>31)&1u))) goto L_00441948;
  // 0x44197a: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_0044197b:;
  // 0x44197b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x44197c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x44197d: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x44197e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00441980(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x441980: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x441981: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x441982: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x441983: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x441984: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x441986: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x44198a: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x44198c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x44198e: jbe 0x4419f1
  if ((fr==0)) goto L_004419f1;
L_00441990:;
  // 0x441990: mov eax, dword ptr [0x743f98]
  eax=(uint32_t)(R32((uint32_t)(0x743f98u)));
  // 0x441995: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x441997: jl 0x4419f1
  if ((((fr>>31)&1u))) goto L_004419f1;
  // 0x441999: movsx ecx, word ptr [edi + 0x1e]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edi+0x1eu)));
  // 0x44199d: mov word ptr [edi + 0x1e], ax
  W16((uint32_t)(edi+0x1eu),(eax&0xffffu));
  // 0x4419a1: shl eax, 6
  { uint32_t n=0x6u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4419a4: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4419a6: movsx edx, word ptr [eax + 0x743fd8]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax+0x743fd8u)));
  // 0x4419ad: mov dword ptr [0x743f98], edx
  W32((uint32_t)(0x743f98u),edx);
  // 0x4419b3: mov word ptr [eax + 0x743fd8], cx
  W16((uint32_t)(eax+0x743fd8u),(ecx&0xffffu));
  // 0x4419ba: je 0x4419db
  if ((fr==0)) goto L_004419db;
  // 0x4419bc: movsx ecx, word ptr [edi + 0x14]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edi+0x14u)));
  // 0x4419c0: mov dword ptr [esp + 0xc], ecx
  W32((uint32_t)(esp+0xcu),ecx);
  // 0x4419c4: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4419c5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4419c6: fild dword ptr [esp + 0x14]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x14u)));
  // 0x4419ca: lea esi, [eax + 0x743fa0]
  esi=(uint32_t)((uint32_t)(eax+0x743fa0u));
  // 0x4419d0: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4419d3: call 0x43f180
  esp-=4; W32(esp,0x4419d8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043f180(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4419d8: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004419db:;
  // 0x4419db: mov edx, dword ptr [0x743f94]
  edx=(uint32_t)(R32((uint32_t)(0x743f94u)));
  // 0x4419e1: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4419e5: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4419e6: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x4419e7: cmp ebp, eax
  { uint32_t a=ebp, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4419e9: mov dword ptr [0x743f94], edx
  W32((uint32_t)(0x743f94u),edx);
  // 0x4419ef: jb 0x441990
  if ((fa<fb)) goto L_00441990;
L_004419f1:;
  // 0x4419f1: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4419f2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4419f3: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x4419f5: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4419f6: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4419f7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00441a00(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x441a00: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x441a04: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x441a06: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x441a08: jl 0x441a4f
  if ((((fr>>31)&1u))) goto L_00441a4f;
  // 0x441a0a: cmp ecx, 0x166
  { uint32_t a=ecx, b=0x166u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x441a10: jg 0x441a4f
  if (((int32_t)fa>(int32_t)fb)) goto L_00441a4f;
  // 0x441a12: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x441a13: mov esi, dword ptr [0x749bac]
  esi=(uint32_t)(R32((uint32_t)(0x749bacu)));
  // 0x441a19: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x441a1a: movzx edi, word ptr [esi + 8]
  edi=(uint32_t)(R16((uint32_t)(esi+0x8u)));
  // 0x441a1e: cmp ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x441a20: jle 0x441a40
  if (((int32_t)fa<=(int32_t)fb)) goto L_00441a40;
  // 0x441a22: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x441a23: sub ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x441a25: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x441a26: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x441a28: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x441a2a: call 0x441980
  esp-=4; W32(esp,0x441a2fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00441980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x441a2f: mov esi, dword ptr [0x749bac]
  esi=(uint32_t)(R32((uint32_t)(0x749bacu)));
  // 0x441a35: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x441a38: add word ptr [esi + 8], ax
  { uint32_t a=R16((uint32_t)(esi+0x8u)), b=(eax&0xffffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^r)&(b^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; W16((uint32_t)(esi+0x8u),r); }
  // 0x441a3c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x441a3d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x441a3e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x441a3f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00441a40:;
  // 0x441a40: jge 0x441a49
  if ((sf==of)) goto L_00441a49;
  // 0x441a42: sub edi, ecx
  { uint32_t a=edi, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x441a44: call 0x43ef40
  esp-=4; W32(esp,0x441a49u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0043ef40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00441a49:;
  // 0x441a49: add word ptr [esi + 8], ax
  { uint32_t a=R16((uint32_t)(esi+0x8u)), b=(eax&0xffffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^r)&(b^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; W16((uint32_t)(esi+0x8u),r); }
  // 0x441a4d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x441a4e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_00441a4f:;
  // 0x441a4f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00441a50(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x441a50: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x441a54: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x441a56: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x441a58: jl 0x441aa1
  if ((((fr>>31)&1u))) goto L_00441aa1;
  // 0x441a5a: cmp ecx, 0x166
  { uint32_t a=ecx, b=0x166u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x441a60: jg 0x441aa1
  if (((int32_t)fa>(int32_t)fb)) goto L_00441aa1;
  // 0x441a62: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x441a63: mov esi, dword ptr [0x749bac]
  esi=(uint32_t)(R32((uint32_t)(0x749bacu)));
  // 0x441a69: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x441a6a: movzx edi, word ptr [esi + 8]
  edi=(uint32_t)(R16((uint32_t)(esi+0x8u)));
  // 0x441a6e: cmp ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x441a70: jle 0x441a92
  if (((int32_t)fa<=(int32_t)fb)) goto L_00441a92;
  // 0x441a72: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x441a73: movzx ebx, byte ptr [esi + 2]
  ebx=(uint32_t)(R8((uint32_t)(esi+0x2u)));
  // 0x441a77: sub ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x441a79: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x441a7a: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x441a7c: call 0x441980
  esp-=4; W32(esp,0x441a81u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00441980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x441a81: mov esi, dword ptr [0x749bac]
  esi=(uint32_t)(R32((uint32_t)(0x749bacu)));
  // 0x441a87: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x441a8a: add word ptr [esi + 8], ax
  { uint32_t a=R16((uint32_t)(esi+0x8u)), b=(eax&0xffffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^r)&(b^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; W16((uint32_t)(esi+0x8u),r); }
  // 0x441a8e: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x441a8f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x441a90: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x441a91: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00441a92:;
  // 0x441a92: jge 0x441a9b
  if ((sf==of)) goto L_00441a9b;
  // 0x441a94: sub edi, ecx
  { uint32_t a=edi, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x441a96: call 0x43ef40
  esp-=4; W32(esp,0x441a9bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0043ef40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00441a9b:;
  // 0x441a9b: add word ptr [esi + 8], ax
  { uint32_t a=R16((uint32_t)(esi+0x8u)), b=(eax&0xffffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^r)&(b^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; W16((uint32_t)(esi+0x8u),r); }
  // 0x441a9f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x441aa0: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_00441aa1:;
  // 0x441aa1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00441ab0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x441ab0: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x441ab3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x441ab4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x441ab5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x441ab6: mov esi, 0x7499bd
  esi=(uint32_t)(0x7499bdu);
  // 0x441abb: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x441abd: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_00441ac0:;
  // 0x441ac0: cmp word ptr [esi + 1], di
  { uint32_t a=R16((uint32_t)(esi+0x1u)), b=(edi&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x441ac4: jl 0x441b92
  if (((int16_t)fa<(int16_t)fb)) goto L_00441b92;
  // 0x441aca: movzx eax, byte ptr [esi]
  eax=(uint32_t)(R8((uint32_t)(esi)));
  // 0x441acd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x441ace: call 0x4354b0
  esp-=4; W32(esp,0x441ad3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004354b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x441ad3: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x441ad7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x441ad8: call 0x434d10
  esp-=4; W32(esp,0x441addu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00434d10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x441add: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x441ae1: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x441ae5: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x441ae7: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x441ae9: shrd ecx, ebx, 0x1e
  { uint32_t n=(0x1eu)&31u, d=ecx, s=ebx, r; if (n) { r=(d>>n)|(s<<(32u-n)); cf=(d>>(n-1u))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x441aed: and ecx, 0xf
  { uint32_t r=ecx&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x441af0: shr ebx, 0x1e
  { uint32_t n=0x1eu, a=ebx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x441af3: mov ebx, 1
  ebx=(uint32_t)(0x1u);
  // 0x441af8: shl ebx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=ebx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x441afa: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x441afc: shrd ecx, eax, 0x1a
  { uint32_t n=(0x1au)&31u, d=ecx, s=eax, r; if (n) { r=(d>>n)|(s<<(32u-n)); cf=(d>>(n-1u))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x441b00: and ecx, 0xf
  { uint32_t r=ecx&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x441b03: shr eax, 0x1a
  { uint32_t n=0x1au, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x441b06: movzx eax, byte ptr [esi - 0x1b]
  eax=(uint32_t)(R8((uint32_t)(esi+0xffffffe5u)));
  // 0x441b0a: mov edx, 1
  edx=(uint32_t)(0x1u);
  // 0x441b0f: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x441b11: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x441b14: dec ebx
  { uint32_t a=ebx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x441b15: mov word ptr [esi - 7], di
  W16((uint32_t)(esi+0xfffffff9u),(edi&0xffffu));
  // 0x441b19: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x441b1a: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x441b1b: cmp eax, 6
  { uint32_t a=eax, b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x441b1e: mov word ptr [esi - 3], di
  W16((uint32_t)(esi+0xfffffffdu),(edi&0xffffu));
  // 0x441b22: mov word ptr [esi - 5], bx
  W16((uint32_t)(esi+0xfffffffbu),(ebx&0xffffu));
  // 0x441b26: mov word ptr [esi - 9], dx
  W16((uint32_t)(esi+0xfffffff7u),(edx&0xffffu));
  // 0x441b2a: ja 0x441b81
  if ((fa>fb)) goto L_00441b81;
  // 0x441b2c: jmp dword ptr [eax*4 + 0x441ba8]
  { uint32_t t=R32((uint32_t)(eax*4u+0x441ba8u)); switch (t) { case 0x441b33u: goto L_00441b33; case 0x441b46u: goto L_00441b46; case 0x441b59u: goto L_00441b59; case 0x441b68u: goto L_00441b68; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_00441b33:;
  // 0x441b33: lea ebx, [esi - 0x1d]
  ebx=(uint32_t)((uint32_t)(esi+0xffffffe3u));
  // 0x441b36: call 0x60d8e0
  esp-=4; W32(esp,0x441b3bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x441b3b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x441b3c: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x441b3f: call 0x43f4d0
  esp-=4; W32(esp,0x441b44u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043f4d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x441b44: jmp 0x441b7e
  goto L_00441b7e;
L_00441b46:;
  // 0x441b46: lea ebx, [esi - 0x1d]
  ebx=(uint32_t)((uint32_t)(esi+0xffffffe3u));
  // 0x441b49: call 0x60d8e0
  esp-=4; W32(esp,0x441b4eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x441b4e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x441b4f: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x441b52: call 0x43f750
  esp-=4; W32(esp,0x441b57u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043f750(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x441b57: jmp 0x441b7e
  goto L_00441b7e;
L_00441b59:;
  // 0x441b59: lea ebx, [esi - 0x1d]
  ebx=(uint32_t)((uint32_t)(esi+0xffffffe3u));
  // 0x441b5c: call 0x60d8e0
  esp-=4; W32(esp,0x441b61u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x441b61: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x441b66: jmp 0x441b75
  goto L_00441b75;
L_00441b68:;
  // 0x441b68: lea ebx, [esi - 0x1d]
  ebx=(uint32_t)((uint32_t)(esi+0xffffffe3u));
  // 0x441b6b: call 0x60d8e0
  esp-=4; W32(esp,0x441b70u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x441b70: mov eax, 0x11
  eax=(uint32_t)(0x11u);
L_00441b75:;
  // 0x441b75: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x441b76: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x441b79: call 0x43fa20
  esp-=4; W32(esp,0x441b7eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043fa20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_00441b7e:;
  // 0x441b7e: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00441b81:;
  // 0x441b81: call 0x4354e0
  esp-=4; W32(esp,0x441b86u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004354e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x441b86: lea eax, [esi - 0x1d]
  eax=(uint32_t)((uint32_t)(esi+0xffffffe3u));
  // 0x441b89: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x441b8a: call 0x450ae0
  esp-=4; W32(esp,0x441b8fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00450ae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x441b8f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00441b92:;
  // 0x441b92: add esi, 0x68
  { uint32_t a=esi, b=0x68u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x441b95: cmp esi, 0x749bc5
  { uint32_t a=esi, b=0x749bc5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x441b9b: jl 0x441ac0
  if (((int32_t)fa<(int32_t)fb)) goto L_00441ac0;
  // 0x441ba1: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x441ba2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x441ba3: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x441ba4: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x441ba7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00441bd0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x441bd0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x441bd1: mov edi, dword ptr [esp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x441bd5: imul edi, edi, 0x68
  { int64_t p=(int64_t)(int32_t)edi*(int32_t)0x68u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edi=(uint32_t)(r); }
  // 0x441bd8: add edi, 0x7499a0
  { uint32_t a=edi, b=0x7499a0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x441bde: mov al, byte ptr [edi + 3]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+0x3u)))&0xffu);
  // 0x441be1: cmp al, 2
  { uint32_t a=(eax&0xffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x441be3: jb 0x441c7d
  if ((fa<fb)) goto L_00441c7d;
  // 0x441be9: cmp al, 3
  { uint32_t a=(eax&0xffu), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x441beb: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x441bec: mov esi, dword ptr [esp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x441bf0: ja 0x441c34
  if ((fa>fb)) goto L_00441c34;
  // 0x441bf2: movzx eax, byte ptr [edi + 6]
  eax=(uint32_t)(R8((uint32_t)(edi+0x6u)));
  // 0x441bf6: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x441bf9: je 0x441c27
  if ((fa==fb)) goto L_00441c27;
  // 0x441bfb: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x441bfc: je 0x441c1a
  if (zf) goto L_00441c1a;
  // 0x441bfe: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x441bff: jne 0x441c3e
  if (!zf) goto L_00441c3e;
  // 0x441c01: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x441c02: call 0x43e910
  esp-=4; W32(esp,0x441c07u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0043e910(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x441c07: mov al, byte ptr [edi + 2]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+0x2u)))&0xffu);
  // 0x441c0a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x441c0d: cmp al, 4
  { uint32_t a=(eax&0xffu), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x441c0f: jb 0x441c3e
  if ((fa<fb)) goto L_00441c3e;
  // 0x441c11: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x441c13: call 0x440640
  esp-=4; W32(esp,0x441c18u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00440640(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x441c18: jmp 0x441c3e
  goto L_00441c3e;
L_00441c1a:;
  // 0x441c1a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x441c1b: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x441c1d: call 0x440b60
  esp-=4; W32(esp,0x441c22u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00440b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x441c22: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x441c25: jmp 0x441c3e
  goto L_00441c3e;
L_00441c27:;
  // 0x441c27: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x441c28: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x441c2a: call 0x4406b0
  esp-=4; W32(esp,0x441c2fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004406b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x441c2f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x441c32: jmp 0x441c3e
  goto L_00441c3e;
L_00441c34:;
  // 0x441c34: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x441c35: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x441c36: call 0x43ea80
  esp-=4; W32(esp,0x441c3bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0043ea80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x441c3b: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00441c3e:;
  // 0x441c3e: mov al, byte ptr [edi + 0x1c]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+0x1cu)))&0xffu);
  // 0x441c41: cmp al, 1
  { uint32_t a=(eax&0xffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x441c43: jne 0x441c54
  if ((fa!=fb)) goto L_00441c54;
  // 0x441c45: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x441c46: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x441c47: mov ebx, edi
  ebx=(uint32_t)(edi);
  // 0x441c49: call 0x440fc0
  esp-=4; W32(esp,0x441c4eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00440fc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x441c4e: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x441c51: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x441c52: jmp 0x441c62
  goto L_00441c62;
L_00441c54:;
  // 0x441c54: cmp al, 2
  { uint32_t a=(eax&0xffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x441c56: jne 0x441c62
  if ((fa!=fb)) goto L_00441c62;
  // 0x441c58: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x441c59: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x441c5a: call 0x43eb30
  esp-=4; W32(esp,0x441c5fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0043eb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x441c5f: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00441c62:;
  // 0x441c62: call 0x420b80
  esp-=4; W32(esp,0x441c67u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00420b80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x441c67: cmp eax, 0x28
  { uint32_t a=eax, b=0x28u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x441c6a: jne 0x441c7c
  if ((fa!=fb)) goto L_00441c7c;
  // 0x441c6c: mov al, byte ptr [edi + 0x1d]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+0x1du)))&0xffu);
  // 0x441c6f: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x441c71: jne 0x441c7c
  if ((fr!=0)) goto L_00441c7c;
  // 0x441c73: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x441c74: call 0x4412f0
  esp-=4; W32(esp,0x441c79u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004412f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x441c79: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00441c7c:;
  // 0x441c7c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_00441c7d:;
  // 0x441c7d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x441c7e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00441c80(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x441c80: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x441c81: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x441c82: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x441c84: mov ecx, 0x37d
  ecx=(uint32_t)(0x37du);
  // 0x441c89: mov edi, 0x749bb8
  edi=(uint32_t)(0x749bb8u);
  // 0x441c8e: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x441c90: mov eax, 0x749c34
  eax=(uint32_t)(0x749c34u);
  // 0x441c95: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x441c97: jmp 0x441ca0
  goto L_00441ca0;
L_00441ca0:;
  // 0x441ca0: lea esi, [eax + 0x4bc]
  esi=(uint32_t)((uint32_t)(eax+0x4bcu));
  // 0x441ca6: mov dword ptr [eax + 4], esi
  W32((uint32_t)(eax+0x4u),esi);
  // 0x441ca9: lea esi, [eax + 0x5fc]
  esi=(uint32_t)((uint32_t)(eax+0x5fcu));
  // 0x441caf: mov dword ptr [eax + 8], esi
  W32((uint32_t)(eax+0x8u),esi);
  // 0x441cb2: lea ecx, [eax + 0xc]
  ecx=(uint32_t)((uint32_t)(eax+0xcu));
  // 0x441cb5: mov dword ptr [eax - 4], ecx
  W32((uint32_t)(eax+0xfffffffcu),ecx);
  // 0x441cb8: lea esi, [eax + 0x3c]
  esi=(uint32_t)((uint32_t)(eax+0x3cu));
  // 0x441cbb: lea edx, [eax + 0x1bc]
  edx=(uint32_t)((uint32_t)(eax+0x1bcu));
  // 0x441cc1: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x441cc3: mov dword ptr [ecx], esi
  W32((uint32_t)(ecx),esi);
  // 0x441cc5: lea ecx, [eax + 0x6c]
  ecx=(uint32_t)((uint32_t)(eax+0x6cu));
  // 0x441cc8: mov dword ptr [esi], ecx
  W32((uint32_t)(esi),ecx);
  // 0x441cca: lea esi, [eax + 0x9c]
  esi=(uint32_t)((uint32_t)(eax+0x9cu));
  // 0x441cd0: mov dword ptr [ecx], esi
  W32((uint32_t)(ecx),esi);
  // 0x441cd2: lea ecx, [eax + 0xcc]
  ecx=(uint32_t)((uint32_t)(eax+0xccu));
  // 0x441cd8: mov dword ptr [esi], ecx
  W32((uint32_t)(esi),ecx);
  // 0x441cda: lea esi, [eax + 0xfc]
  esi=(uint32_t)((uint32_t)(eax+0xfcu));
  // 0x441ce0: mov dword ptr [ecx], esi
  W32((uint32_t)(ecx),esi);
  // 0x441ce2: lea ecx, [eax + 0x12c]
  ecx=(uint32_t)((uint32_t)(eax+0x12cu));
  // 0x441ce8: mov dword ptr [esi], ecx
  W32((uint32_t)(esi),ecx);
  // 0x441cea: lea esi, [eax + 0x15c]
  esi=(uint32_t)((uint32_t)(eax+0x15cu));
  // 0x441cf0: mov dword ptr [ecx], esi
  W32((uint32_t)(ecx),esi);
  // 0x441cf2: lea ecx, [eax + 0x18c]
  ecx=(uint32_t)((uint32_t)(eax+0x18cu));
  // 0x441cf8: mov dword ptr [esi], ecx
  W32((uint32_t)(esi),ecx);
  // 0x441cfa: mov dword ptr [eax + 0x18c], edi
  W32((uint32_t)(eax+0x18cu),edi);
  // 0x441d00: mov ecx, 0xb
  ecx=(uint32_t)(0xbu);
L_00441d05:;
  // 0x441d05: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x441d06: lea esi, [edx + 0x40]
  esi=(uint32_t)((uint32_t)(edx+0x40u));
  // 0x441d09: mov dword ptr [edx], esi
  W32((uint32_t)(edx),esi);
  // 0x441d0b: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x441d0d: jne 0x441d05
  if (!zf) goto L_00441d05;
  // 0x441d0f: mov dword ptr [eax + 0x47c], edi
  W32((uint32_t)(eax+0x47cu),edi);
  // 0x441d15: lea ecx, [eax + 0x50c]
  ecx=(uint32_t)((uint32_t)(eax+0x50cu));
  // 0x441d1b: lea edx, [eax + 0x55c]
  edx=(uint32_t)((uint32_t)(eax+0x55cu));
  // 0x441d21: mov dword ptr [eax + 0x4bc], ecx
  W32((uint32_t)(eax+0x4bcu),ecx);
  // 0x441d27: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x441d29: lea ecx, [eax + 0x5ac]
  ecx=(uint32_t)((uint32_t)(eax+0x5acu));
  // 0x441d2f: mov dword ptr [edx], ecx
  W32((uint32_t)(edx),ecx);
  // 0x441d31: mov dword ptr [eax + 0x5ac], edi
  W32((uint32_t)(eax+0x5acu),edi);
  // 0x441d37: lea edx, [eax + 0x63c]
  edx=(uint32_t)((uint32_t)(eax+0x63cu));
  // 0x441d3d: mov dword ptr [eax + 0x5fc], edx
  W32((uint32_t)(eax+0x5fcu),edx);
  // 0x441d43: mov dword ptr [eax + 0x63c], edi
  W32((uint32_t)(eax+0x63cu),edi);
  // 0x441d49: add eax, 0x6f8
  { uint32_t a=eax, b=0x6f8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x441d4e: cmp eax, 0x74aa24
  { uint32_t a=eax, b=0x74aa24u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x441d53: jl 0x441ca0
  if (((int32_t)fa<(int32_t)fb)) goto L_00441ca0;
  // 0x441d59: mov eax, dword ptr [0x74a9a8]
  eax=(uint32_t)(R32((uint32_t)(0x74a9a8u)));
  // 0x441d5e: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x441d60: xor eax, 1
  { uint32_t r=eax^0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x441d63: imul ecx, ecx, 0x6f8
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)0x6f8u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x441d69: imul eax, eax, 0x6f8
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x6f8u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x441d6f: mov word ptr [0x74a9ac], di
  W16((uint32_t)(0x74a9acu),(edi&0xffffu));
  // 0x441d76: add ecx, 0x749bb8
  { uint32_t a=ecx, b=0x749bb8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x441d7c: add eax, 0x749bb8
  { uint32_t a=eax, b=0x749bb8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x441d81: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x441d82: mov dword ptr [0x749bb0], ecx
  W32((uint32_t)(0x749bb0u),ecx);
  // 0x441d88: mov dword ptr [0x749bb4], eax
  W32((uint32_t)(0x749bb4u),eax);
  // 0x441d8d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x441d8e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00441dd0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x441dd0: mov eax, dword ptr [0x749bb0]
  eax=(uint32_t)(R32((uint32_t)(0x749bb0u)));
  // 0x441dd5: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x441dd9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x441dda: mov esi, dword ptr [eax + 0x78]
  esi=(uint32_t)(R32((uint32_t)(eax+0x78u)));
  // 0x441ddd: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x441ddf: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x441de0: mov edi, dword ptr [eax]
  edi=(uint32_t)(R32((uint32_t)(eax)));
  // 0x441de2: mov dword ptr [eax + 0x78], ecx
  W32((uint32_t)(eax+0x78u),ecx);
  // 0x441de5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x441de6: lea eax, [esi + 0x10]
  eax=(uint32_t)((uint32_t)(esi+0x10u));
  // 0x441de9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x441dea: call 0x678050
  esp-=4; W32(esp,0x441defu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x441def: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x441df3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x441df4: lea edx, [esi + 0x20]
  edx=(uint32_t)((uint32_t)(esi+0x20u));
  // 0x441df7: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x441df8: call 0x678050
  esp-=4; W32(esp,0x441dfdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x441dfd: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x441e01: mov dword ptr [esi + 0x2c], eax
  W32((uint32_t)(esi+0x2cu),eax);
  // 0x441e04: mov eax, dword ptr [0x749bb0]
  eax=(uint32_t)(R32((uint32_t)(0x749bb0u)));
  // 0x441e09: mov dword ptr [esi], edi
  W32((uint32_t)(esi),edi);
  // 0x441e0b: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x441e0d: mov dword ptr [eax], esi
  W32((uint32_t)(eax),esi);
  // 0x441e0f: mov dword ptr [esi], ecx
  W32((uint32_t)(esi),ecx);
  // 0x441e11: mov ecx, dword ptr [eax + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x441e14: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x441e17: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x441e18: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x441e19: mov dword ptr [eax + 0xc], ecx
  W32((uint32_t)(eax+0xcu),ecx);
  // 0x441e1c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x441e1d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00441e20(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x441e20: mov eax, dword ptr [0x749bb0]
  eax=(uint32_t)(R32((uint32_t)(0x749bb0u)));
  // 0x441e25: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x441e29: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x441e2a: mov esi, dword ptr [eax + 0x78]
  esi=(uint32_t)(R32((uint32_t)(eax+0x78u)));
  // 0x441e2d: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x441e2f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x441e30: mov edi, dword ptr [eax + 4]
  edi=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x441e33: mov dword ptr [eax + 0x78], ecx
  W32((uint32_t)(eax+0x78u),ecx);
  // 0x441e36: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x441e37: lea eax, [esi + 0x10]
  eax=(uint32_t)((uint32_t)(esi+0x10u));
  // 0x441e3a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x441e3b: call 0x678050
  esp-=4; W32(esp,0x441e40u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x441e40: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x441e44: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x441e45: lea edx, [esi + 0x20]
  edx=(uint32_t)((uint32_t)(esi+0x20u));
  // 0x441e48: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x441e49: call 0x678050
  esp-=4; W32(esp,0x441e4eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x441e4e: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x441e52: mov dword ptr [esi + 0x2c], eax
  W32((uint32_t)(esi+0x2cu),eax);
  // 0x441e55: mov eax, dword ptr [0x749bb0]
  eax=(uint32_t)(R32((uint32_t)(0x749bb0u)));
  // 0x441e5a: mov dword ptr [esi], edi
  W32((uint32_t)(esi),edi);
  // 0x441e5c: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x441e5f: mov dword ptr [eax + 4], esi
  W32((uint32_t)(eax+0x4u),esi);
  // 0x441e62: mov dword ptr [esi], ecx
  W32((uint32_t)(esi),ecx);
  // 0x441e64: mov ecx, dword ptr [eax + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x10u)));
  // 0x441e67: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x441e6a: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x441e6b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x441e6c: mov dword ptr [eax + 0x10], ecx
  W32((uint32_t)(eax+0x10u),ecx);
  // 0x441e6f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x441e70: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00441ee0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x441ee0: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x441ee4: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x441ee8: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x441eea: sub ecx, 2
  { uint32_t a=ecx, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x441eed: mov dword ptr [edx + 0xc], 0x3dcccccd
  W32((uint32_t)(edx+0xcu),0x3dcccccdu);
  // 0x441ef4: je 0x441f12
  if ((fa==fb)) goto L_00441f12;
  // 0x441ef6: sub ecx, 3
  { uint32_t a=ecx, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x441ef9: je 0x441f23
  if ((fa==fb)) goto L_00441f23;
  // 0x441efb: and eax, 0xff
  { uint32_t r=eax&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x441f00: or eax, 0x200
  { uint32_t r=eax|0x200u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x441f05: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x441f09: mov dword ptr [esp + 4], edx
  W32((uint32_t)(esp+0x4u),edx);
  // 0x441f0d: jmp 0x441dd0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00441dd0(c); return;
L_00441f12:;
  // 0x441f12: mov dword ptr [esp + 0xc], 2
  W32((uint32_t)(esp+0xcu),0x2u);
  // 0x441f1a: mov dword ptr [esp + 4], edx
  W32((uint32_t)(esp+0x4u),edx);
  // 0x441f1e: jmp 0x441e20
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00441e20(c); return;
L_00441f23:;
  // 0x441f23: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00441f30(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x441f30: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x441f32: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x441f34: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x441f35: mov ebp, dword ptr [esp + 8]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x441f39: je 0x441f67
  if ((fr==0)) goto L_00441f67;
  // 0x441f3b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x441f3c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x441f3d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x441f3e: mov ebx, ecx
  ebx=(uint32_t)(ecx);
L_00441f40:;
  // 0x441f40: lea esi, [edx + 0x10]
  esi=(uint32_t)((uint32_t)(edx+0x10u));
  // 0x441f43: mov edi, ebx
  edi=(uint32_t)(ebx);
  // 0x441f45: mov ecx, 8
  ecx=(uint32_t)(0x8u);
  // 0x441f4a: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x441f4c: mov ecx, dword ptr [edx + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x2cu)));
  // 0x441f4f: mov dword ptr [ebp + eax*4], ecx
  W32((uint32_t)(ebp+eax*4u),ecx);
  // 0x441f53: mov edx, dword ptr [edx]
  edx=(uint32_t)(R32((uint32_t)(edx)));
  // 0x441f55: mov dword ptr [ebx + 0x1c], 0
  W32((uint32_t)(ebx+0x1cu),0x0u);
  // 0x441f5c: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x441f5d: add ebx, 0x20
  { uint32_t a=ebx, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x441f60: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x441f62: jne 0x441f40
  if ((fr!=0)) goto L_00441f40;
  // 0x441f64: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x441f65: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x441f66: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_00441f67:;
  // 0x441f67: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x441f68: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00441f90(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x441f90: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x441f94: mov edx, dword ptr [0x749bb4]
  edx=(uint32_t)(R32((uint32_t)(0x749bb4u)));
  // 0x441f9a: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x441f9e: mov edx, dword ptr [edx + 4]
  edx=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x441fa1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x441fa2: call 0x441f30
  esp-=4; W32(esp,0x441fa7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00441f30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x441fa7: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x441faa: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00442250(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x442250: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x442252: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x442254: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x442255: mov ebp, dword ptr [esp + 8]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x442259: je 0x442289
  if ((fr==0)) goto L_00442289;
  // 0x44225b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x44225c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x44225d: mov ebx, ecx
  ebx=(uint32_t)(ecx);
  // 0x44225f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x442260: add ebx, 0x2c
  { uint32_t a=ebx, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
L_00442263:;
  // 0x442263: lea esi, [edx + 0x10]
  esi=(uint32_t)((uint32_t)(edx+0x10u));
  // 0x442266: lea edi, [ebx - 0x2c]
  edi=(uint32_t)((uint32_t)(ebx+0xffffffd4u));
  // 0x442269: mov ecx, 0xc
  ecx=(uint32_t)(0xcu);
  // 0x44226e: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x442270: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x442272: mov dword ptr [ebp + eax*4], ecx
  W32((uint32_t)(ebp+eax*4u),ecx);
  // 0x442276: mov edx, dword ptr [edx]
  edx=(uint32_t)(R32((uint32_t)(edx)));
  // 0x442278: mov dword ptr [ebx], 0x3f800000
  W32((uint32_t)(ebx),0x3f800000u);
  // 0x44227e: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44227f: add ebx, 0x30
  { uint32_t a=ebx, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x442282: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x442284: jne 0x442263
  if ((fr!=0)) goto L_00442263;
  // 0x442286: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x442287: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x442288: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_00442289:;
  // 0x442289: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x44228a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00442290(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x442290: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x442294: mov edx, dword ptr [0x749bb4]
  edx=(uint32_t)(R32((uint32_t)(0x749bb4u)));
  // 0x44229a: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x44229e: mov edx, dword ptr [edx + 0x18]
  edx=(uint32_t)(R32((uint32_t)(edx+0x18u)));
  // 0x4422a1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4422a2: call 0x442250
  esp-=4; W32(esp,0x4422a7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00442250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4422a7: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4422aa: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004422b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4422b0: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4422b4: mov edx, dword ptr [0x749bb4]
  edx=(uint32_t)(R32((uint32_t)(0x749bb4u)));
  // 0x4422ba: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4422be: mov edx, dword ptr [edx + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(edx+0x1cu)));
  // 0x4422c1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4422c2: call 0x442250
  esp-=4; W32(esp,0x4422c7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00442250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4422c7: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4422ca: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004422d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4422d0: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4422d4: mov edx, dword ptr [0x749bb4]
  edx=(uint32_t)(R32((uint32_t)(0x749bb4u)));
  // 0x4422da: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4422de: mov edx, dword ptr [edx + 0x20]
  edx=(uint32_t)(R32((uint32_t)(edx+0x20u)));
  // 0x4422e1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4422e2: call 0x442250
  esp-=4; W32(esp,0x4422e7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00442250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4422e7: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4422ea: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004422f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4422f0: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4422f4: mov edx, dword ptr [0x749bb4]
  edx=(uint32_t)(R32((uint32_t)(0x749bb4u)));
  // 0x4422fa: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4422fe: mov edx, dword ptr [edx + 0x24]
  edx=(uint32_t)(R32((uint32_t)(edx+0x24u)));
  // 0x442301: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x442302: call 0x442250
  esp-=4; W32(esp,0x442307u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00442250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x442307: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44230a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00442330(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x442330: mov eax, dword ptr [0x749bb4]
  eax=(uint32_t)(R32((uint32_t)(0x749bb4u)));
  // 0x442335: mov ecx, dword ptr [eax + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x18u)));
  // 0x442338: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44233a: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x44233c: je 0x442351
  if ((fr==0)) goto L_00442351;
  // 0x44233e: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x442342: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
L_00442343:;
  // 0x442343: lea esi, [ecx + 0x10]
  esi=(uint32_t)((uint32_t)(ecx+0x10u));
  // 0x442346: mov dword ptr [edx + eax*4], esi
  W32((uint32_t)(edx+eax*4u),esi);
  // 0x442349: mov ecx, dword ptr [ecx]
  ecx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x44234b: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44234c: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x44234e: jne 0x442343
  if ((fr!=0)) goto L_00442343;
  // 0x442350: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_00442351:;
  // 0x442351: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00442380(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x442380: mov eax, dword ptr [0x749bb4]
  eax=(uint32_t)(R32((uint32_t)(0x749bb4u)));
  // 0x442385: mov eax, dword ptr [eax + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(eax+0x1cu)));
  // 0x442388: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x44238a: je 0x44239c
  if ((fr==0)) goto L_0044239c;
  // 0x44238c: mov ecx, 0x400
  ecx=(uint32_t)(0x400u);
L_00442391:;
  // 0x442391: test dword ptr [eax + 0x3c], ecx
  { uint32_t r=R32((uint32_t)(eax+0x3cu))&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x442394: jne 0x44239f
  if ((fr!=0)) goto L_0044239f;
  // 0x442396: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x442398: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x44239a: jne 0x442391
  if ((fr!=0)) goto L_00442391;
L_0044239c:;
  // 0x44239c: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44239e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0044239f:;
  // 0x44239f: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4423a4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004423e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4423e0: mov eax, dword ptr [0x749bb4]
  eax=(uint32_t)(R32((uint32_t)(0x749bb4u)));
  // 0x4423e5: mov eax, dword ptr [eax + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(eax+0x1cu)));
  // 0x4423e8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4423ea: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4423eb: je 0x442402
  if ((fr==0)) goto L_00442402;
  // 0x4423ed: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4423f1: or ecx, 0x400
  { uint32_t r=ecx|0x400u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_004423f7:;
  // 0x4423f7: cmp ecx, dword ptr [eax + 0x3c]
  { uint32_t a=ecx, b=R32((uint32_t)(eax+0x3cu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4423fa: je 0x442406
  if ((fa==fb)) goto L_00442406;
  // 0x4423fc: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4423fe: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x442400: jne 0x4423f7
  if ((fr!=0)) goto L_004423f7;
L_00442402:;
  // 0x442402: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x442404: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x442405: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00442406:;
  // 0x442406: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x442407: mov edi, dword ptr [esp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x44240b: lea esi, [eax + 0x10]
  esi=(uint32_t)((uint32_t)(eax+0x10u));
  // 0x44240e: mov ecx, 0xc
  ecx=(uint32_t)(0xcu);
  // 0x442413: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x442415: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x442416: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x44241b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x44241c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00442480(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x442480: mov edx, dword ptr [0x749bb0]
  edx=(uint32_t)(R32((uint32_t)(0x749bb0u)));
  // 0x442486: mov eax, dword ptr [edx + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(edx+0x1cu)));
  // 0x442489: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x44248b: je 0x4424a1
  if ((fr==0)) goto L_004424a1;
  // 0x44248d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x44248e: mov edi, edi
  edi=(uint32_t)(edi);
L_00442490:;
  // 0x442490: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x442492: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x442494: mov edi, dword ptr [edx + 0x7c]
  edi=(uint32_t)(R32((uint32_t)(edx+0x7cu)));
  // 0x442497: mov dword ptr [eax], edi
  W32((uint32_t)(eax),edi);
  // 0x442499: mov dword ptr [edx + 0x7c], eax
  W32((uint32_t)(edx+0x7cu),eax);
  // 0x44249c: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x44249e: jne 0x442490
  if ((fr!=0)) goto L_00442490;
  // 0x4424a0: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_004424a1:;
  // 0x4424a1: mov dword ptr [edx + 0x1c], 0
  W32((uint32_t)(edx+0x1cu),0x0u);
  // 0x4424a8: mov dword ptr [edx + 0x2c], 0
  W32((uint32_t)(edx+0x2cu),0x0u);
  // 0x4424af: mov word ptr [0x74a9ac], 0
  W16((uint32_t)(0x74a9acu),0x0u);
  // 0x4424b8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004425f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4425f0: mov eax, dword ptr [0x749bb0]
  eax=(uint32_t)(R32((uint32_t)(0x749bb0u)));
  // 0x4425f5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4425f6: mov esi, dword ptr [eax + 0x80]
  esi=(uint32_t)(R32((uint32_t)(eax+0x80u)));
  // 0x4425fc: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4425fe: mov dword ptr [eax + 0x80], ecx
  W32((uint32_t)(eax+0x80u),ecx);
  // 0x442604: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x442605: lea eax, [esi + 0x10]
  eax=(uint32_t)((uint32_t)(esi+0x10u));
  // 0x442608: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x442609: call 0x678050
  esp-=4; W32(esp,0x44260eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44260e: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x442612: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x442613: lea edx, [esi + 0x20]
  edx=(uint32_t)((uint32_t)(esi+0x20u));
  // 0x442616: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x442617: call 0x678050
  esp-=4; W32(esp,0x44261cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44261c: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x442620: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x442621: lea ecx, [esi + 0x30]
  ecx=(uint32_t)((uint32_t)(esi+0x30u));
  // 0x442624: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x442625: call 0x678050
  esp-=4; W32(esp,0x44262au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44262a: mov edx, dword ptr [esp + 0x2c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x44262e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x44262f: lea eax, [esi + 0x40]
  eax=(uint32_t)((uint32_t)(esi+0x40u));
  // 0x442632: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x442633: call 0x678050
  esp-=4; W32(esp,0x442638u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x442638: mov ecx, dword ptr [esp + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x44263c: mov edx, dword ptr [esp + 0x38]
  edx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x442640: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x442643: mov dword ptr [esi], ecx
  W32((uint32_t)(esi),ecx);
  // 0x442645: mov dword ptr [esi + 0x4c], edx
  W32((uint32_t)(esi+0x4cu),edx);
  // 0x442648: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x44264a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x44264b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004426d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4426d0: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4426d2: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4426d4: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4426d5: mov ebp, dword ptr [esp + 8]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4426d9: je 0x442707
  if ((fr==0)) goto L_00442707;
  // 0x4426db: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4426dc: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4426dd: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4426de: mov ebx, ecx
  ebx=(uint32_t)(ecx);
L_004426e0:;
  // 0x4426e0: lea esi, [edx + 0x10]
  esi=(uint32_t)((uint32_t)(edx+0x10u));
  // 0x4426e3: mov edi, ebx
  edi=(uint32_t)(ebx);
  // 0x4426e5: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x4426ea: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x4426ec: mov ecx, dword ptr [edx + 0x4c]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x4cu)));
  // 0x4426ef: mov dword ptr [ebp + eax*4], ecx
  W32((uint32_t)(ebp+eax*4u),ecx);
  // 0x4426f3: mov dword ptr [ebx + 0x2c], 0x3f800000
  W32((uint32_t)(ebx+0x2cu),0x3f800000u);
  // 0x4426fa: mov edx, dword ptr [edx]
  edx=(uint32_t)(R32((uint32_t)(edx)));
  // 0x4426fc: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4426fd: add ebx, 0x40
  { uint32_t a=ebx, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x442700: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x442702: jne 0x4426e0
  if ((fr!=0)) goto L_004426e0;
  // 0x442704: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x442705: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x442706: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_00442707:;
  // 0x442707: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x442708: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00442710(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x442710: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x442714: mov edx, dword ptr [0x749bb4]
  edx=(uint32_t)(R32((uint32_t)(0x749bb4u)));
  // 0x44271a: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x44271e: mov edx, dword ptr [edx + 0x38]
  edx=(uint32_t)(R32((uint32_t)(edx+0x38u)));
  // 0x442721: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x442722: call 0x4426d0
  esp-=4; W32(esp,0x442727u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004426d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x442727: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44272a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00442730(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x442730: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x442734: mov edx, dword ptr [0x749bb4]
  edx=(uint32_t)(R32((uint32_t)(0x749bb4u)));
  // 0x44273a: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x44273e: mov edx, dword ptr [edx + 0x40]
  edx=(uint32_t)(R32((uint32_t)(edx+0x40u)));
  // 0x442741: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x442742: call 0x4426d0
  esp-=4; W32(esp,0x442747u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004426d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x442747: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44274a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00442750(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x442750: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x442754: mov edx, dword ptr [0x749bb4]
  edx=(uint32_t)(R32((uint32_t)(0x749bb4u)));
  // 0x44275a: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x44275e: mov edx, dword ptr [edx + 0x3c]
  edx=(uint32_t)(R32((uint32_t)(edx+0x3cu)));
  // 0x442761: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x442762: call 0x4426d0
  esp-=4; W32(esp,0x442767u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004426d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x442767: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44276a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00442770(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x442770: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x442774: mov edx, dword ptr [0x749bb4]
  edx=(uint32_t)(R32((uint32_t)(0x749bb4u)));
  // 0x44277a: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x44277e: mov edx, dword ptr [edx + 0x44]
  edx=(uint32_t)(R32((uint32_t)(edx+0x44u)));
  // 0x442781: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x442782: call 0x4426d0
  esp-=4; W32(esp,0x442787u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004426d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x442787: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44278a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004427c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4427c0: mov eax, dword ptr [0x749bb4]
  eax=(uint32_t)(R32((uint32_t)(0x749bb4u)));
  // 0x4427c5: mov ecx, dword ptr [eax + 0x40]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x40u)));
  // 0x4427c8: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4427ca: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4427cc: je 0x4427f1
  if ((fr==0)) goto L_004427f1;
  // 0x4427ce: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
L_004427d2:;
  // 0x4427d2: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4427d4: je 0x4427d9
  if ((fa==fb)) goto L_004427d9;
  // 0x4427d6: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4427d7: jmp 0x4427d2
  goto L_004427d2;
L_004427d9:;
  // 0x4427d9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4427da: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4427db: mov edi, dword ptr [esp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4427df: lea esi, [ecx + 0x10]
  esi=(uint32_t)((uint32_t)(ecx+0x10u));
  // 0x4427e2: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x4427e7: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x4427e9: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4427ea: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4427ef: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4427f0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004427f1:;
  // 0x4427f1: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4427f3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00442800(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x442800: mov eax, dword ptr [0x749bb4]
  eax=(uint32_t)(R32((uint32_t)(0x749bb4u)));
  // 0x442805: mov ecx, dword ptr [eax + 0x44]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x44u)));
  // 0x442808: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44280a: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x44280c: je 0x442831
  if ((fr==0)) goto L_00442831;
  // 0x44280e: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
L_00442812:;
  // 0x442812: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x442814: je 0x442819
  if ((fa==fb)) goto L_00442819;
  // 0x442816: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x442817: jmp 0x442812
  goto L_00442812;
L_00442819:;
  // 0x442819: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x44281a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x44281b: mov edi, dword ptr [esp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x44281f: lea esi, [ecx + 0x10]
  esi=(uint32_t)((uint32_t)(ecx+0x10u));
  // 0x442822: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x442827: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x442829: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x44282a: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x44282f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x442830: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00442831:;
  // 0x442831: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x442833: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00442a00(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x442a00: mov eax, dword ptr [0x749bb0]
  eax=(uint32_t)(R32((uint32_t)(0x749bb0u)));
  // 0x442a05: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x442a06: mov esi, dword ptr [eax + 0x84]
  esi=(uint32_t)(R32((uint32_t)(eax+0x84u)));
  // 0x442a0c: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x442a0e: mov dword ptr [eax + 0x84], ecx
  W32((uint32_t)(eax+0x84u),ecx);
  // 0x442a14: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x442a15: lea eax, [esi + 0x10]
  eax=(uint32_t)((uint32_t)(esi+0x10u));
  // 0x442a18: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x442a19: call 0x678050
  esp-=4; W32(esp,0x442a1eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x442a1e: fld dword ptr [edi + 8]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x8u))));
  // 0x442a21: fsub dword ptr [edi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0xcu))); y1=y1-v; }
  // 0x442a24: lea eax, [esi + 0x30]
  eax=(uint32_t)((uint32_t)(esi+0x30u));
  // 0x442a27: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x442a28: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x442a29: fmul dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y1=y1*v; }
  // 0x442a2c: fmul dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1*v; }
  // 0x442a2e: fld dword ptr [edi + 4]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x4u))));
  // 0x442a31: fsub dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y2=y2-v; }
  // 0x442a33: fdivp st(1)
  y1=y1/y2; (void)0;
  // 0x442a35: fst dword ptr [esi + 0x28]
  W32((uint32_t)(esi+0x28u), rt_u32f((float)y1));
  // 0x442a38: fdiv dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1/v; }
  // 0x442a3a: fsubr dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y1=v-y1; }
  // 0x442a3d: fstp dword ptr [esi + 0x2c]
  W32((uint32_t)(esi+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x442a40: mov ecx, dword ptr [edi + 8]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x8u)));
  // 0x442a43: mov dword ptr [esi + 0x20], ecx
  W32((uint32_t)(esi+0x20u),ecx);
  // 0x442a46: mov edx, dword ptr [ebx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebx+0xcu)));
  // 0x442a49: mov dword ptr [esi + 0x24], edx
  W32((uint32_t)(esi+0x24u),edx);
  // 0x442a4c: call 0x678050
  esp-=4; W32(esp,0x442a51u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x442a51: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x442a55: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x442a59: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x442a5c: mov dword ptr [esi], ecx
  W32((uint32_t)(esi),ecx);
  // 0x442a5e: mov dword ptr [esi + 0x3c], edx
  W32((uint32_t)(esi+0x3cu),edx);
  // 0x442a61: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x442a63: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x442a64: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00442a70(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x442a70: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x442a74: mov ecx, dword ptr [0x749bb0]
  ecx=(uint32_t)(R32((uint32_t)(0x749bb0u)));
  // 0x442a7a: mov edx, dword ptr [ecx + 0x58]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x58u)));
  // 0x442a7d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x442a7e: mov ebx, dword ptr [esp + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x442a82: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x442a83: mov edi, dword ptr [esp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x442a87: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x442a88: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x442a89: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x442a8d: call 0x442a00
  esp-=4; W32(esp,0x442a92u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00442a00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x442a92: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x442a95: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x442a97: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x442a98: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x442a99: je 0x442aac
  if ((fr==0)) goto L_00442aac;
  // 0x442a9b: mov ecx, dword ptr [0x749bb0]
  ecx=(uint32_t)(R32((uint32_t)(0x749bb0u)));
  // 0x442aa1: mov edx, dword ptr [ecx + 0x58]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x58u)));
  // 0x442aa4: mov dword ptr [ecx + 0x58], eax
  W32((uint32_t)(ecx+0x58u),eax);
  // 0x442aa7: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x442aa9: inc dword ptr [ecx + 0x5c]
  { uint32_t r=(R32((uint32_t)(ecx+0x5cu))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ecx+0x5cu),r); }
L_00442aac:;
  // 0x442aac: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00442ab0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x442ab0: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x442ab2: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x442ab4: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x442ab5: mov ebp, dword ptr [esp + 8]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x442ab9: je 0x442ae9
  if ((fr==0)) goto L_00442ae9;
  // 0x442abb: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x442abc: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x442abd: mov ebx, ecx
  ebx=(uint32_t)(ecx);
  // 0x442abf: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x442ac0: add ebx, 0x2c
  { uint32_t a=ebx, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
L_00442ac3:;
  // 0x442ac3: lea esi, [edx + 0x10]
  esi=(uint32_t)((uint32_t)(edx+0x10u));
  // 0x442ac6: lea edi, [ebx - 0x2c]
  edi=(uint32_t)((uint32_t)(ebx+0xffffffd4u));
  // 0x442ac9: mov ecx, 0xc
  ecx=(uint32_t)(0xcu);
  // 0x442ace: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x442ad0: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x442ad2: mov dword ptr [ebp + eax*4], ecx
  W32((uint32_t)(ebp+eax*4u),ecx);
  // 0x442ad6: mov edx, dword ptr [edx]
  edx=(uint32_t)(R32((uint32_t)(edx)));
  // 0x442ad8: mov dword ptr [ebx], 0x3f800000
  W32((uint32_t)(ebx),0x3f800000u);
  // 0x442ade: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x442adf: add ebx, 0x30
  { uint32_t a=ebx, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x442ae2: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x442ae4: jne 0x442ac3
  if ((fr!=0)) goto L_00442ac3;
  // 0x442ae6: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x442ae7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x442ae8: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_00442ae9:;
  // 0x442ae9: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x442aea: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00442af0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x442af0: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x442af4: mov edx, dword ptr [0x749bb4]
  edx=(uint32_t)(R32((uint32_t)(0x749bb4u)));
  // 0x442afa: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x442afe: mov edx, dword ptr [edx + 0x58]
  edx=(uint32_t)(R32((uint32_t)(edx+0x58u)));
  // 0x442b01: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x442b02: call 0x442ab0
  esp-=4; W32(esp,0x442b07u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00442ab0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x442b07: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x442b0a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00442c00(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x442c00: mov eax, dword ptr [0x749bb4]
  eax=(uint32_t)(R32((uint32_t)(0x749bb4u)));
  // 0x442c05: mov eax, dword ptr [eax + 0x4c]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4cu)));
  // 0x442c08: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00442c10(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x442c10: mov eax, dword ptr [0x749bb4]
  eax=(uint32_t)(R32((uint32_t)(0x749bb4u)));
  // 0x442c15: mov eax, dword ptr [eax + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(eax+0x2cu)));
  // 0x442c18: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00442c40(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x442c40: mov ecx, dword ptr [0x749bb4]
  ecx=(uint32_t)(R32((uint32_t)(0x749bb4u)));
  // 0x442c46: mov edx, dword ptr [ecx + 0x4c]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4cu)));
  // 0x442c49: mov eax, dword ptr [ecx + 0x54]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x54u)));
  // 0x442c4c: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x442c4e: add eax, dword ptr [ecx + 0x48]
  { uint32_t a=eax, b=R32((uint32_t)(ecx+0x48u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x442c51: add eax, dword ptr [ecx + 0x34]
  { uint32_t a=eax, b=R32((uint32_t)(ecx+0x34u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x442c54: add eax, dword ptr [ecx + 0x2c]
  { uint32_t a=eax, b=R32((uint32_t)(ecx+0x2cu)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x442c57: add eax, dword ptr [ecx + 0x28]
  { uint32_t a=eax, b=R32((uint32_t)(ecx+0x28u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x442c5a: add eax, dword ptr [ecx + 0x14]
  { uint32_t a=eax, b=R32((uint32_t)(ecx+0x14u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x442c5d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00442c60(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x442c60: mov eax, dword ptr [0x749bb4]
  eax=(uint32_t)(R32((uint32_t)(0x749bb4u)));
  // 0x442c65: mov eax, dword ptr [eax + 0x48]
  eax=(uint32_t)(R32((uint32_t)(eax+0x48u)));
  // 0x442c68: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00442c70(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x442c70: mov eax, dword ptr [0x749bb4]
  eax=(uint32_t)(R32((uint32_t)(0x749bb4u)));
  // 0x442c75: mov eax, dword ptr [eax + 0x28]
  eax=(uint32_t)(R32((uint32_t)(eax+0x28u)));
  // 0x442c78: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00442c80(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x442c80: mov eax, dword ptr [0x749bb4]
  eax=(uint32_t)(R32((uint32_t)(0x749bb4u)));
  // 0x442c85: mov eax, dword ptr [eax + 0x10]
  eax=(uint32_t)(R32((uint32_t)(eax+0x10u)));
  // 0x442c88: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00442c90(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x442c90: mov eax, dword ptr [0x749bb4]
  eax=(uint32_t)(R32((uint32_t)(0x749bb4u)));
  // 0x442c95: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x442c98: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00442ca0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x442ca0: mov eax, dword ptr [0x749bb4]
  eax=(uint32_t)(R32((uint32_t)(0x749bb4u)));
  // 0x442ca5: mov eax, dword ptr [eax + 0x50]
  eax=(uint32_t)(R32((uint32_t)(eax+0x50u)));
  // 0x442ca8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00442cb0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x442cb0: mov eax, dword ptr [0x749bb4]
  eax=(uint32_t)(R32((uint32_t)(0x749bb4u)));
  // 0x442cb5: mov eax, dword ptr [eax + 0x30]
  eax=(uint32_t)(R32((uint32_t)(eax+0x30u)));
  // 0x442cb8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00442cc0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x442cc0: mov eax, dword ptr [0x749bb4]
  eax=(uint32_t)(R32((uint32_t)(0x749bb4u)));
  // 0x442cc5: mov eax, dword ptr [eax + 0x54]
  eax=(uint32_t)(R32((uint32_t)(eax+0x54u)));
  // 0x442cc8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00442cd0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x442cd0: mov eax, dword ptr [0x749bb4]
  eax=(uint32_t)(R32((uint32_t)(0x749bb4u)));
  // 0x442cd5: mov eax, dword ptr [eax + 0x34]
  eax=(uint32_t)(R32((uint32_t)(eax+0x34u)));
  // 0x442cd8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00442cf0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x442cf0: mov eax, dword ptr [0x749bb4]
  eax=(uint32_t)(R32((uint32_t)(0x749bb4u)));
  // 0x442cf5: mov eax, dword ptr [eax + 0x5c]
  eax=(uint32_t)(R32((uint32_t)(eax+0x5cu)));
  // 0x442cf8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00442d20(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x442d20: cmp dword ptr [esp + 4], 8
  { uint32_t a=R32((uint32_t)(esp+0x4u)), b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x442d25: je 0x442d3e
  if ((fa==fb)) goto L_00442d3e;
  // 0x442d27: call 0x42d450
  esp-=4; W32(esp,0x442d2cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0042d450(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x442d2c: sub eax, 0xff
  { uint32_t a=eax, b=0xffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x442d31: je 0x442d38
  if ((fa==fb)) goto L_00442d38;
  // 0x442d33: sub eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x442d36: jne 0x442d3e
  if ((fa!=fb)) goto L_00442d3e;
L_00442d38:;
  // 0x442d38: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x442d3d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00442d3e:;
  // 0x442d3e: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x442d40: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00442d50(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x442d50: call 0x42d450
  esp-=4; W32(esp,0x442d55u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0042d450(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x442d55: sub eax, 0xff
  { uint32_t a=eax, b=0xffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x442d5a: je 0x442d6d
  if ((fa==fb)) goto L_00442d6d;
  // 0x442d5c: sub eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x442d5f: je 0x442d6d
  if ((fa==fb)) goto L_00442d6d;
  // 0x442d61: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x442d63: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x442d65: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x442d67: sete cl
  ecx=(ecx&0xffffff00u)|((uint32_t)(((fr==0)?1u:0u))&0xffu);
  // 0x442d6a: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x442d6c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00442d6d:;
  // 0x442d6d: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x442d72: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x442d74: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x442d76: sete cl
  ecx=(ecx&0xffffff00u)|((uint32_t)(((fr==0)?1u:0u))&0xffu);
  // 0x442d79: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x442d7b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00442d80(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x442d80: mov eax, dword ptr [0x749bb4]
  eax=(uint32_t)(R32((uint32_t)(0x749bb4u)));
  // 0x442d85: mov ecx, dword ptr [eax + 0x5c]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x5cu)));
  // 0x442d88: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x442d8a: je 0x442dcb
  if ((fr==0)) goto L_00442dcb;
  // 0x442d8c: call 0x42d450
  esp-=4; W32(esp,0x442d91u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0042d450(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x442d91: sub eax, 0xff
  { uint32_t a=eax, b=0xffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x442d96: je 0x442da3
  if ((fa==fb)) goto L_00442da3;
  // 0x442d98: sub eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x442d9b: je 0x442da3
  if ((fa==fb)) goto L_00442da3;
L_00442d9d:;
  // 0x442d9d: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x442da2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00442da3:;
  // 0x442da3: call 0x44ace0
  esp-=4; W32(esp,0x442da8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0044ace0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x442da8: cmp eax, 0x100
  { uint32_t a=eax, b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x442dad: je 0x442dcb
  if ((fa==fb)) goto L_00442dcb;
  // 0x442daf: cmp eax, 0x800
  { uint32_t a=eax, b=0x800u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x442db4: jb 0x442dbd
  if ((fa<fb)) goto L_00442dbd;
  // 0x442db6: cmp eax, 0x893
  { uint32_t a=eax, b=0x893u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x442dbb: jbe 0x442dcb
  if ((fa<=fb)) goto L_00442dcb;
L_00442dbd:;
  // 0x442dbd: cmp eax, 0x200
  { uint32_t a=eax, b=0x200u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x442dc2: jb 0x442d9d
  if ((fa<fb)) goto L_00442d9d;
  // 0x442dc4: cmp eax, 0x216
  { uint32_t a=eax, b=0x216u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x442dc9: ja 0x442d9d
  if ((fa>fb)) goto L_00442d9d;
L_00442dcb:;
  // 0x442dcb: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x442dcd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00442dd0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x442dd0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x442dd1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x442dd2: call 0x43b0c0
  esp-=4; W32(esp,0x442dd7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0043b0c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x442dd7: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x442dd9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x442ddb: mov dword ptr [esp + 4], eax
  W32((uint32_t)(esp+0x4u),eax);
  // 0x442ddf: jle 0x442e54
  if (((fr==0||((fr>>31)&1u)))) goto L_00442e54;
  // 0x442de1: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x442de2: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x442de3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
L_00442de4:;
  // 0x442de4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x442de5: call 0x43b260
  esp-=4; W32(esp,0x442deau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0043b260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x442dea: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x442dec: mov eax, dword ptr [0x749bb0]
  eax=(uint32_t)(R32((uint32_t)(0x749bb0u)));
  // 0x442df1: mov esi, dword ptr [eax + 0x7c]
  esi=(uint32_t)(R32((uint32_t)(eax+0x7cu)));
  // 0x442df4: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x442df6: mov ebp, dword ptr [eax + 0x24]
  ebp=(uint32_t)(R32((uint32_t)(eax+0x24u)));
  // 0x442df9: lea edx, [esi + 0x10]
  edx=(uint32_t)((uint32_t)(esi+0x10u));
  // 0x442dfc: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x442dfd: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x442dfe: mov dword ptr [eax + 0x7c], ecx
  W32((uint32_t)(eax+0x7cu),ecx);
  // 0x442e01: call 0x678050
  esp-=4; W32(esp,0x442e06u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x442e06: lea eax, [ebx + 0x10]
  eax=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x442e09: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x442e0a: lea ecx, [esi + 0x20]
  ecx=(uint32_t)((uint32_t)(esi+0x20u));
  // 0x442e0d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x442e0e: call 0x678050
  esp-=4; W32(esp,0x442e13u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x442e13: add ebx, 0x20
  { uint32_t a=ebx, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x442e16: lea edx, [esi + 0x30]
  edx=(uint32_t)((uint32_t)(esi+0x30u));
  // 0x442e19: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x442e1a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x442e1b: call 0x678050
  esp-=4; W32(esp,0x442e20u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x442e20: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x442e22: and eax, 0xff
  { uint32_t r=eax&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x442e27: or eax, 0x300
  { uint32_t r=eax|0x300u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x442e2c: mov dword ptr [esi + 0x3c], eax
  W32((uint32_t)(esi+0x3cu),eax);
  // 0x442e2f: mov eax, dword ptr [0x749bb0]
  eax=(uint32_t)(R32((uint32_t)(0x749bb0u)));
  // 0x442e34: mov dword ptr [esi], ebp
  W32((uint32_t)(esi),ebp);
  // 0x442e36: mov ecx, dword ptr [eax + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x24u)));
  // 0x442e39: mov dword ptr [eax + 0x24], esi
  W32((uint32_t)(eax+0x24u),esi);
  // 0x442e3c: mov dword ptr [esi], ecx
  W32((uint32_t)(esi),ecx);
  // 0x442e3e: mov edx, dword ptr [eax + 0x34]
  edx=(uint32_t)(R32((uint32_t)(eax+0x34u)));
  // 0x442e41: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x442e44: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x442e45: mov dword ptr [eax + 0x34], edx
  W32((uint32_t)(eax+0x34u),edx);
  // 0x442e48: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x442e4c: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x442e4d: cmp edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x442e4f: jl 0x442de4
  if (((int32_t)fa<(int32_t)fb)) goto L_00442de4;
  // 0x442e51: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x442e52: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x442e53: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_00442e54:;
  // 0x442e54: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x442e55: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x442e56: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00442e60(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x442e60: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x442e61: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x442e62: call 0x43b0b0
  esp-=4; W32(esp,0x442e67u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0043b0b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x442e67: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x442e69: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x442e6b: mov dword ptr [esp + 4], eax
  W32((uint32_t)(esp+0x4u),eax);
  // 0x442e6f: jle 0x442edf
  if (((fr==0||((fr>>31)&1u)))) goto L_00442edf;
  // 0x442e71: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x442e72: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x442e73: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
L_00442e74:;
  // 0x442e74: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x442e75: call 0x43b230
  esp-=4; W32(esp,0x442e7au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0043b230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x442e7a: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x442e7c: mov eax, dword ptr [0x749bb0]
  eax=(uint32_t)(R32((uint32_t)(0x749bb0u)));
  // 0x442e81: mov esi, dword ptr [eax + 0x7c]
  esi=(uint32_t)(R32((uint32_t)(eax+0x7cu)));
  // 0x442e84: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x442e86: mov ebp, dword ptr [eax + 0x20]
  ebp=(uint32_t)(R32((uint32_t)(eax+0x20u)));
  // 0x442e89: lea edx, [esi + 0x10]
  edx=(uint32_t)((uint32_t)(esi+0x10u));
  // 0x442e8c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x442e8d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x442e8e: mov dword ptr [eax + 0x7c], ecx
  W32((uint32_t)(eax+0x7cu),ecx);
  // 0x442e91: call 0x678050
  esp-=4; W32(esp,0x442e96u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x442e96: lea eax, [ebx + 0x10]
  eax=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x442e99: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x442e9a: lea ecx, [esi + 0x20]
  ecx=(uint32_t)((uint32_t)(esi+0x20u));
  // 0x442e9d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x442e9e: call 0x678050
  esp-=4; W32(esp,0x442ea3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x442ea3: add ebx, 0x20
  { uint32_t a=ebx, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x442ea6: lea edx, [esi + 0x30]
  edx=(uint32_t)((uint32_t)(esi+0x30u));
  // 0x442ea9: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x442eaa: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x442eab: call 0x678050
  esp-=4; W32(esp,0x442eb0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x442eb0: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x442eb2: and eax, 0xff
  { uint32_t r=eax&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x442eb7: mov dword ptr [esi + 0x3c], eax
  W32((uint32_t)(esi+0x3cu),eax);
  // 0x442eba: mov eax, dword ptr [0x749bb0]
  eax=(uint32_t)(R32((uint32_t)(0x749bb0u)));
  // 0x442ebf: mov dword ptr [esi], ebp
  W32((uint32_t)(esi),ebp);
  // 0x442ec1: mov ecx, dword ptr [eax + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x20u)));
  // 0x442ec4: mov dword ptr [eax + 0x20], esi
  W32((uint32_t)(eax+0x20u),esi);
  // 0x442ec7: mov dword ptr [esi], ecx
  W32((uint32_t)(esi),ecx);
  // 0x442ec9: mov edx, dword ptr [eax + 0x30]
  edx=(uint32_t)(R32((uint32_t)(eax+0x30u)));
  // 0x442ecc: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x442ecf: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x442ed0: mov dword ptr [eax + 0x30], edx
  W32((uint32_t)(eax+0x30u),edx);
  // 0x442ed3: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x442ed7: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x442ed8: cmp edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x442eda: jl 0x442e74
  if (((int32_t)fa<(int32_t)fb)) goto L_00442e74;
  // 0x442edc: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x442edd: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x442ede: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_00442edf:;
  // 0x442edf: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x442ee0: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x442ee1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00442f50(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x442f50: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x442f51: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x442f52: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x442f53: call 0x43b090
  esp-=4; W32(esp,0x442f58u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0043b090(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x442f58: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x442f5a: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x442f5c: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x442f5e: mov dword ptr [esp + 8], esi
  W32((uint32_t)(esp+0x8u),esi);
  // 0x442f62: jle 0x442ffd
  if (((fr==0||((fr>>31)&1u)))) goto L_00442ffd;
  // 0x442f68: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x442f69: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x442f6a: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_00442f70:;
  // 0x442f70: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x442f71: call 0x43b1d0
  esp-=4; W32(esp,0x442f76u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0043b1d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x442f76: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x442f7a: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x442f7c: mov edx, dword ptr [edi + 0x2c]
  edx=(uint32_t)(R32((uint32_t)(edi+0x2cu)));
  // 0x442f7f: or edx, ebx
  { uint32_t r=edx|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x442f81: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x442f84: cmp ebx, ecx
  { uint32_t a=ebx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x442f86: mov dword ptr [edi + 0x2c], edx
  W32((uint32_t)(edi+0x2cu),edx);
  // 0x442f89: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x442f8b: jne 0x442ff2
  if ((fa!=fb)) goto L_00442ff2;
  // 0x442f8d: or eax, ebx
  { uint32_t r=eax|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x442f8f: mov dword ptr [edi + 0x2c], eax
  W32((uint32_t)(edi+0x2cu),eax);
  // 0x442f92: mov eax, dword ptr [0x749bb0]
  eax=(uint32_t)(R32((uint32_t)(0x749bb0u)));
  // 0x442f97: mov esi, dword ptr [eax + 0x7c]
  esi=(uint32_t)(R32((uint32_t)(eax+0x7cu)));
  // 0x442f9a: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x442f9c: mov ebp, dword ptr [eax + 0x24]
  ebp=(uint32_t)(R32((uint32_t)(eax+0x24u)));
  // 0x442f9f: lea edx, [esi + 0x10]
  edx=(uint32_t)((uint32_t)(esi+0x10u));
  // 0x442fa2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x442fa3: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x442fa4: mov dword ptr [eax + 0x7c], ecx
  W32((uint32_t)(eax+0x7cu),ecx);
  // 0x442fa7: call 0x678050
  esp-=4; W32(esp,0x442facu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x442fac: lea eax, [edi + 0x10]
  eax=(uint32_t)((uint32_t)(edi+0x10u));
  // 0x442faf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x442fb0: lea ecx, [esi + 0x20]
  ecx=(uint32_t)((uint32_t)(esi+0x20u));
  // 0x442fb3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x442fb4: call 0x678050
  esp-=4; W32(esp,0x442fb9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x442fb9: add edi, 0x20
  { uint32_t a=edi, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x442fbc: lea edx, [esi + 0x30]
  edx=(uint32_t)((uint32_t)(esi+0x30u));
  // 0x442fbf: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x442fc0: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x442fc1: call 0x678050
  esp-=4; W32(esp,0x442fc6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x442fc6: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x442fc8: and eax, 0xff
  { uint32_t r=eax&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x442fcd: or eax, 0x300
  { uint32_t r=eax|0x300u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x442fd2: mov dword ptr [esi + 0x3c], eax
  W32((uint32_t)(esi+0x3cu),eax);
  // 0x442fd5: mov eax, dword ptr [0x749bb0]
  eax=(uint32_t)(R32((uint32_t)(0x749bb0u)));
  // 0x442fda: mov dword ptr [esi], ebp
  W32((uint32_t)(esi),ebp);
  // 0x442fdc: mov ecx, dword ptr [eax + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x24u)));
  // 0x442fdf: mov dword ptr [eax + 0x24], esi
  W32((uint32_t)(eax+0x24u),esi);
  // 0x442fe2: mov dword ptr [esi], ecx
  W32((uint32_t)(esi),ecx);
  // 0x442fe4: mov ecx, dword ptr [eax + 0x34]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x34u)));
  // 0x442fe7: mov esi, dword ptr [esp + 0x28]
  esi=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x442feb: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x442fee: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x442fef: mov dword ptr [eax + 0x34], ecx
  W32((uint32_t)(eax+0x34u),ecx);
L_00442ff2:;
  // 0x442ff2: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x442ff3: cmp ebx, esi
  { uint32_t a=ebx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x442ff5: jl 0x442f70
  if (((int32_t)fa<(int32_t)fb)) goto L_00442f70;
  // 0x442ffb: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x442ffc: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
L_00442ffd:;
  // 0x442ffd: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x442ffe: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x442fff: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x443000: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00443030(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x443030: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x443031: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x443032: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x443033: call 0x43b290
  esp-=4; W32(esp,0x443038u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0043b290(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x443038: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x44303a: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x44303c: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x44303e: mov dword ptr [esp + 8], esi
  W32((uint32_t)(esp+0x8u),esi);
  // 0x443042: jle 0x4430a8
  if (((fr==0||((fr>>31)&1u)))) goto L_004430a8;
  // 0x443044: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x443045: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
L_00443046:;
  // 0x443046: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x443047: call 0x43b330
  esp-=4; W32(esp,0x44304cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0043b330(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44304c: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x44304e: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x443051: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x443053: je 0x4430a1
  if ((fr==0)) goto L_004430a1;
  // 0x443055: mov eax, dword ptr [0x749bb0]
  eax=(uint32_t)(R32((uint32_t)(0x749bb0u)));
  // 0x44305a: mov esi, dword ptr [eax + 0x78]
  esi=(uint32_t)(R32((uint32_t)(eax+0x78u)));
  // 0x44305d: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x44305f: mov ebp, dword ptr [eax]
  ebp=(uint32_t)(R32((uint32_t)(eax)));
  // 0x443061: lea edx, [esi + 0x10]
  edx=(uint32_t)((uint32_t)(esi+0x10u));
  // 0x443064: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x443065: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x443066: mov dword ptr [eax + 0x78], ecx
  W32((uint32_t)(eax+0x78u),ecx);
  // 0x443069: call 0x678050
  esp-=4; W32(esp,0x44306eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44306e: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x443071: lea eax, [esi + 0x20]
  eax=(uint32_t)((uint32_t)(esi+0x20u));
  // 0x443074: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x443075: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x443076: call 0x678050
  esp-=4; W32(esp,0x44307bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44307b: mov eax, dword ptr [0x749bb0]
  eax=(uint32_t)(R32((uint32_t)(0x749bb0u)));
  // 0x443080: mov dword ptr [esi], ebp
  W32((uint32_t)(esi),ebp);
  // 0x443082: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x443084: and ecx, 0xff
  { uint32_t r=ecx&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x44308a: mov dword ptr [esi + 0x2c], ecx
  W32((uint32_t)(esi+0x2cu),ecx);
  // 0x44308d: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x44308f: mov dword ptr [eax], esi
  W32((uint32_t)(eax),esi);
  // 0x443091: mov dword ptr [esi], ecx
  W32((uint32_t)(esi),ecx);
  // 0x443093: mov ecx, dword ptr [eax + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x443096: mov esi, dword ptr [esp + 0x20]
  esi=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x44309a: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44309d: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x44309e: mov dword ptr [eax + 0xc], ecx
  W32((uint32_t)(eax+0xcu),ecx);
L_004430a1:;
  // 0x4430a1: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4430a2: cmp ebx, esi
  { uint32_t a=ebx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4430a4: jl 0x443046
  if (((int32_t)fa<(int32_t)fb)) goto L_00443046;
  // 0x4430a6: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4430a7: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
L_004430a8:;
  // 0x4430a8: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4430a9: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4430aa: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4430ab: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004430b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4430b0: sub esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4430b3: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4430b4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4430b5: call 0x43aeb0
  esp-=4; W32(esp,0x4430bau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0043aeb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4430ba: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x4430bc: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4430be: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4430c0: jle 0x443150
  if (((fr==0||((fr>>31)&1u)))) goto L_00443150;
  // 0x4430c6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4430c7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
L_004430c8:;
  // 0x4430c8: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x4430cc: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4430cd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4430ce: call 0x43af50
  esp-=4; W32(esp,0x4430d3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0043af50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4430d3: mov eax, dword ptr [0x749bb0]
  eax=(uint32_t)(R32((uint32_t)(0x749bb0u)));
  // 0x4430d8: mov esi, dword ptr [eax + 0x80]
  esi=(uint32_t)(R32((uint32_t)(eax+0x80u)));
  // 0x4430de: mov ebx, dword ptr [eax + 0x3c]
  ebx=(uint32_t)(R32((uint32_t)(eax+0x3cu)));
  // 0x4430e1: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4430e3: lea edx, [esp + 0x18]
  edx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x4430e7: mov dword ptr [eax + 0x80], ecx
  W32((uint32_t)(eax+0x80u),ecx);
  // 0x4430ed: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4430ee: lea eax, [esi + 0x10]
  eax=(uint32_t)((uint32_t)(esi+0x10u));
  // 0x4430f1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4430f2: call 0x678050
  esp-=4; W32(esp,0x4430f7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4430f7: lea ecx, [esp + 0x30]
  ecx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x4430fb: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4430fc: lea edx, [esi + 0x20]
  edx=(uint32_t)((uint32_t)(esi+0x20u));
  // 0x4430ff: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x443100: call 0x678050
  esp-=4; W32(esp,0x443105u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x443105: lea eax, [esp + 0x48]
  eax=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x443109: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44310a: lea ecx, [esi + 0x30]
  ecx=(uint32_t)((uint32_t)(esi+0x30u));
  // 0x44310d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x44310e: call 0x678050
  esp-=4; W32(esp,0x443113u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x443113: lea edx, [esp + 0x60]
  edx=(uint32_t)((uint32_t)(esp+0x60u));
  // 0x443117: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x443118: lea eax, [esi + 0x40]
  eax=(uint32_t)((uint32_t)(esi+0x40u));
  // 0x44311b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44311c: call 0x678050
  esp-=4; W32(esp,0x443121u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x443121: mov eax, dword ptr [0x749bb0]
  eax=(uint32_t)(R32((uint32_t)(0x749bb0u)));
  // 0x443126: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x443128: and ecx, 0xff
  { uint32_t r=ecx&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x44312e: mov dword ptr [esi], ebx
  W32((uint32_t)(esi),ebx);
  // 0x443130: mov dword ptr [esi + 0x4c], ecx
  W32((uint32_t)(esi+0x4cu),ecx);
  // 0x443133: mov ecx, dword ptr [eax + 0x3c]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x3cu)));
  // 0x443136: mov dword ptr [eax + 0x3c], esi
  W32((uint32_t)(eax+0x3cu),esi);
  // 0x443139: mov dword ptr [esi], ecx
  W32((uint32_t)(esi),ecx);
  // 0x44313b: mov edx, dword ptr [eax + 0x50]
  edx=(uint32_t)(R32((uint32_t)(eax+0x50u)));
  // 0x44313e: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x443141: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x443142: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x443143: cmp edi, ebp
  { uint32_t a=edi, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x443145: mov dword ptr [eax + 0x50], edx
  W32((uint32_t)(eax+0x50u),edx);
  // 0x443148: jl 0x4430c8
  if (((int32_t)fa<(int32_t)fb)) goto L_004430c8;
  // 0x44314e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x44314f: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_00443150:;
  // 0x443150: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x443151: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x443152: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x443155: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00443160(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x443160: sub esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x443163: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x443164: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x443165: call 0x43aec0
  esp-=4; W32(esp,0x44316au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0043aec0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44316a: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x44316c: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x44316e: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x443170: jle 0x443206
  if (((fr==0||((fr>>31)&1u)))) goto L_00443206;
  // 0x443176: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x443177: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
L_00443178:;
  // 0x443178: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x44317c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x44317d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44317e: call 0x43af90
  esp-=4; W32(esp,0x443183u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0043af90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x443183: mov eax, dword ptr [0x749bb0]
  eax=(uint32_t)(R32((uint32_t)(0x749bb0u)));
  // 0x443188: mov esi, dword ptr [eax + 0x80]
  esi=(uint32_t)(R32((uint32_t)(eax+0x80u)));
  // 0x44318e: mov ebx, dword ptr [eax + 0x44]
  ebx=(uint32_t)(R32((uint32_t)(eax+0x44u)));
  // 0x443191: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x443193: lea edx, [esp + 0x18]
  edx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x443197: mov dword ptr [eax + 0x80], ecx
  W32((uint32_t)(eax+0x80u),ecx);
  // 0x44319d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x44319e: lea eax, [esi + 0x10]
  eax=(uint32_t)((uint32_t)(esi+0x10u));
  // 0x4431a1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4431a2: call 0x678050
  esp-=4; W32(esp,0x4431a7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4431a7: lea ecx, [esp + 0x30]
  ecx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x4431ab: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4431ac: lea edx, [esi + 0x20]
  edx=(uint32_t)((uint32_t)(esi+0x20u));
  // 0x4431af: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4431b0: call 0x678050
  esp-=4; W32(esp,0x4431b5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4431b5: lea eax, [esp + 0x48]
  eax=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x4431b9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4431ba: lea ecx, [esi + 0x30]
  ecx=(uint32_t)((uint32_t)(esi+0x30u));
  // 0x4431bd: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4431be: call 0x678050
  esp-=4; W32(esp,0x4431c3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4431c3: lea edx, [esp + 0x60]
  edx=(uint32_t)((uint32_t)(esp+0x60u));
  // 0x4431c7: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4431c8: lea eax, [esi + 0x40]
  eax=(uint32_t)((uint32_t)(esi+0x40u));
  // 0x4431cb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4431cc: call 0x678050
  esp-=4; W32(esp,0x4431d1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4431d1: mov eax, dword ptr [0x749bb0]
  eax=(uint32_t)(R32((uint32_t)(0x749bb0u)));
  // 0x4431d6: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4431d8: and ecx, 0xff
  { uint32_t r=ecx&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4431de: or ecx, 0x300
  { uint32_t r=ecx|0x300u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4431e4: mov dword ptr [esi], ebx
  W32((uint32_t)(esi),ebx);
  // 0x4431e6: mov dword ptr [esi + 0x4c], ecx
  W32((uint32_t)(esi+0x4cu),ecx);
  // 0x4431e9: mov ecx, dword ptr [eax + 0x44]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x44u)));
  // 0x4431ec: mov dword ptr [eax + 0x44], esi
  W32((uint32_t)(eax+0x44u),esi);
  // 0x4431ef: mov dword ptr [esi], ecx
  W32((uint32_t)(esi),ecx);
  // 0x4431f1: mov edx, dword ptr [eax + 0x54]
  edx=(uint32_t)(R32((uint32_t)(eax+0x54u)));
  // 0x4431f4: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4431f7: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4431f8: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4431f9: cmp edi, ebp
  { uint32_t a=edi, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4431fb: mov dword ptr [eax + 0x54], edx
  W32((uint32_t)(eax+0x54u),edx);
  // 0x4431fe: jl 0x443178
  if (((int32_t)fa<(int32_t)fb)) goto L_00443178;
  // 0x443204: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x443205: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_00443206:;
  // 0x443206: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x443207: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x443208: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44320b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00443230(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x443230: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x443231: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x443232: call 0x43b2a0
  esp-=4; W32(esp,0x443237u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0043b2a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x443237: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x443239: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x44323b: mov dword ptr [esp + 4], eax
  W32((uint32_t)(esp+0x4u),eax);
  // 0x44323f: jle 0x4432a3
  if (((fr==0||((fr>>31)&1u)))) goto L_004432a3;
  // 0x443241: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x443242: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x443243: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
L_00443244:;
  // 0x443244: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x443245: call 0x43b360
  esp-=4; W32(esp,0x44324au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0043b360(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44324a: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x44324c: mov eax, dword ptr [0x749bb0]
  eax=(uint32_t)(R32((uint32_t)(0x749bb0u)));
  // 0x443251: mov esi, dword ptr [eax + 0x78]
  esi=(uint32_t)(R32((uint32_t)(eax+0x78u)));
  // 0x443254: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x443256: mov ebp, dword ptr [eax + 4]
  ebp=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x443259: lea edx, [esi + 0x10]
  edx=(uint32_t)((uint32_t)(esi+0x10u));
  // 0x44325c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x44325d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x44325e: mov dword ptr [eax + 0x78], ecx
  W32((uint32_t)(eax+0x78u),ecx);
  // 0x443261: call 0x678050
  esp-=4; W32(esp,0x443266u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x443266: add ebx, 0x10
  { uint32_t a=ebx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x443269: lea eax, [esi + 0x20]
  eax=(uint32_t)((uint32_t)(esi+0x20u));
  // 0x44326c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x44326d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44326e: call 0x678050
  esp-=4; W32(esp,0x443273u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x443273: mov eax, dword ptr [0x749bb0]
  eax=(uint32_t)(R32((uint32_t)(0x749bb0u)));
  // 0x443278: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x44327a: and ecx, 0xff
  { uint32_t r=ecx&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x443280: mov dword ptr [esi], ebp
  W32((uint32_t)(esi),ebp);
  // 0x443282: mov dword ptr [esi + 0x2c], ecx
  W32((uint32_t)(esi+0x2cu),ecx);
  // 0x443285: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x443288: mov dword ptr [eax + 4], esi
  W32((uint32_t)(eax+0x4u),esi);
  // 0x44328b: mov dword ptr [esi], ecx
  W32((uint32_t)(esi),ecx);
  // 0x44328d: mov edx, dword ptr [eax + 0x10]
  edx=(uint32_t)(R32((uint32_t)(eax+0x10u)));
  // 0x443290: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x443293: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x443294: mov dword ptr [eax + 0x10], edx
  W32((uint32_t)(eax+0x10u),edx);
  // 0x443297: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x44329b: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x44329c: cmp edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44329e: jl 0x443244
  if (((int32_t)fa<(int32_t)fb)) goto L_00443244;
  // 0x4432a0: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4432a1: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4432a2: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_004432a3:;
  // 0x4432a3: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4432a4: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4432a5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00443374(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x443374: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x443375: or al, 0xc3
  { uint32_t r=(eax&0xffu)|0xc3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x443377: nop 
  // 0x443378: nop 
  // 0x443379: nop 
  // 0x44337a: nop 
  // 0x44337b: nop 
  // 0x44337c: nop 
  // 0x44337d: nop 
  // 0x44337e: nop 
  // 0x44337f: nop 
  // 0x443380: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x443382: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x443384: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x443387: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x44338a: mov eax, dword ptr [eax + 8]
  eax=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x44338d: mov dword ptr [ecx + 8], eax
  W32((uint32_t)(ecx+0x8u),eax);
  // 0x443390: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00443490(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x443490: mov eax, dword ptr [0x74a9a8]
  eax=(uint32_t)(R32((uint32_t)(0x74a9a8u)));
  // 0x443495: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x443498: xor eax, 1
  { uint32_t r=eax^0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44349b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x44349c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x44349d: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x44349f: mov dword ptr [0x74a9a8], eax
  W32((uint32_t)(0x74a9a8u),eax);
  // 0x4434a4: imul esi, esi, 0x6f8
  { int64_t p=(int64_t)(int32_t)esi*(int32_t)0x6f8u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); esi=(uint32_t)(r); }
  // 0x4434aa: xor eax, 1
  { uint32_t r=eax^0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4434ad: imul eax, eax, 0x6f8
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x6f8u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x4434b3: add eax, 0x749bb8
  { uint32_t a=eax, b=0x749bb8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4434b8: add esi, 0x749bb8
  { uint32_t a=esi, b=0x749bb8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4434be: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x4434c0: mov eax, dword ptr [esi + 0x40]
  eax=(uint32_t)(R32((uint32_t)(esi+0x40u)));
  // 0x4434c3: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4434c4: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4434c6: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4434c8: mov dword ptr [0x749bb0], esi
  W32((uint32_t)(0x749bb0u),esi);
  // 0x4434ce: mov dword ptr [0x749bb4], ebx
  W32((uint32_t)(0x749bb4u),ebx);
  // 0x4434d4: je 0x4434ec
  if ((fa==fb)) goto L_004434ec;
L_004434d6:;
  // 0x4434d6: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4434d8: cmp ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4434da: mov edx, dword ptr [esi + 0x80]
  edx=(uint32_t)(R32((uint32_t)(esi+0x80u)));
  // 0x4434e0: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x4434e2: mov dword ptr [esi + 0x80], eax
  W32((uint32_t)(esi+0x80u),eax);
  // 0x4434e8: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x4434ea: jne 0x4434d6
  if ((fa!=fb)) goto L_004434d6;
L_004434ec:;
  // 0x4434ec: mov dword ptr [esi + 0x40], edi
  W32((uint32_t)(esi+0x40u),edi);
  // 0x4434ef: mov dword ptr [esi + 0x4c], edi
  W32((uint32_t)(esi+0x4cu),edi);
  // 0x4434f2: call 0x442480
  esp-=4; W32(esp,0x4434f7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00442480(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4434f7: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4434fa: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4434fc: je 0x443510
  if ((fa==fb)) goto L_00443510;
  // 0x4434fe: mov edi, edi
  edi=(uint32_t)(edi);
L_00443500:;
  // 0x443500: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x443502: cmp ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x443504: mov edx, dword ptr [esi + 0x78]
  edx=(uint32_t)(R32((uint32_t)(esi+0x78u)));
  // 0x443507: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x443509: mov dword ptr [esi + 0x78], eax
  W32((uint32_t)(esi+0x78u),eax);
  // 0x44350c: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x44350e: jne 0x443500
  if ((fa!=fb)) goto L_00443500;
L_00443510:;
  // 0x443510: mov dword ptr [esi + 4], edi
  W32((uint32_t)(esi+0x4u),edi);
  // 0x443513: mov dword ptr [esi + 0x10], edi
  W32((uint32_t)(esi+0x10u),edi);
  // 0x443516: mov eax, dword ptr [esi + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esi+0x18u)));
  // 0x443519: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44351b: je 0x443530
  if ((fa==fb)) goto L_00443530;
  // 0x44351d: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_00443520:;
  // 0x443520: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x443522: cmp ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x443524: mov edx, dword ptr [esi + 0x7c]
  edx=(uint32_t)(R32((uint32_t)(esi+0x7cu)));
  // 0x443527: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x443529: mov dword ptr [esi + 0x7c], eax
  W32((uint32_t)(esi+0x7cu),eax);
  // 0x44352c: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x44352e: jne 0x443520
  if ((fa!=fb)) goto L_00443520;
L_00443530:;
  // 0x443530: mov dword ptr [esi + 0x18], edi
  W32((uint32_t)(esi+0x18u),edi);
  // 0x443533: mov dword ptr [esi + 0x28], edi
  W32((uint32_t)(esi+0x28u),edi);
  // 0x443536: mov eax, dword ptr [esi + 0x38]
  eax=(uint32_t)(R32((uint32_t)(esi+0x38u)));
  // 0x443539: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44353b: je 0x443556
  if ((fa==fb)) goto L_00443556;
  // 0x44353d: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_00443540:;
  // 0x443540: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x443542: cmp ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x443544: mov edx, dword ptr [esi + 0x80]
  edx=(uint32_t)(R32((uint32_t)(esi+0x80u)));
  // 0x44354a: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x44354c: mov dword ptr [esi + 0x80], eax
  W32((uint32_t)(esi+0x80u),eax);
  // 0x443552: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x443554: jne 0x443540
  if ((fa!=fb)) goto L_00443540;
L_00443556:;
  // 0x443556: mov dword ptr [esi + 0x38], edi
  W32((uint32_t)(esi+0x38u),edi);
  // 0x443559: mov dword ptr [esi + 0x48], edi
  W32((uint32_t)(esi+0x48u),edi);
  // 0x44355c: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x44355e: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x443560: je 0x443572
  if ((fa==fb)) goto L_00443572;
L_00443562:;
  // 0x443562: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x443564: cmp ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x443566: mov edx, dword ptr [esi + 0x78]
  edx=(uint32_t)(R32((uint32_t)(esi+0x78u)));
  // 0x443569: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x44356b: mov dword ptr [esi + 0x78], eax
  W32((uint32_t)(esi+0x78u),eax);
  // 0x44356e: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x443570: jne 0x443562
  if ((fa!=fb)) goto L_00443562;
L_00443572:;
  // 0x443572: mov dword ptr [esi], edi
  W32((uint32_t)(esi),edi);
  // 0x443574: mov dword ptr [esi + 0xc], edi
  W32((uint32_t)(esi+0xcu),edi);
  // 0x443577: mov eax, dword ptr [esi + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x3cu)));
  // 0x44357a: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44357c: je 0x443596
  if ((fa==fb)) goto L_00443596;
  // 0x44357e: mov edi, edi
  edi=(uint32_t)(edi);
L_00443580:;
  // 0x443580: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x443582: cmp ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x443584: mov edx, dword ptr [esi + 0x80]
  edx=(uint32_t)(R32((uint32_t)(esi+0x80u)));
  // 0x44358a: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x44358c: mov dword ptr [esi + 0x80], eax
  W32((uint32_t)(esi+0x80u),eax);
  // 0x443592: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x443594: jne 0x443580
  if ((fa!=fb)) goto L_00443580;
L_00443596:;
  // 0x443596: mov dword ptr [esi + 0x3c], edi
  W32((uint32_t)(esi+0x3cu),edi);
  // 0x443599: mov dword ptr [esi + 0x50], edi
  W32((uint32_t)(esi+0x50u),edi);
  // 0x44359c: mov eax, dword ptr [esi + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esi+0x20u)));
  // 0x44359f: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4435a1: je 0x4435b3
  if ((fa==fb)) goto L_004435b3;
L_004435a3:;
  // 0x4435a3: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4435a5: cmp ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4435a7: mov edx, dword ptr [esi + 0x7c]
  edx=(uint32_t)(R32((uint32_t)(esi+0x7cu)));
  // 0x4435aa: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x4435ac: mov dword ptr [esi + 0x7c], eax
  W32((uint32_t)(esi+0x7cu),eax);
  // 0x4435af: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x4435b1: jne 0x4435a3
  if ((fa!=fb)) goto L_004435a3;
L_004435b3:;
  // 0x4435b3: mov dword ptr [esi + 0x20], edi
  W32((uint32_t)(esi+0x20u),edi);
  // 0x4435b6: mov dword ptr [esi + 0x30], edi
  W32((uint32_t)(esi+0x30u),edi);
  // 0x4435b9: mov eax, dword ptr [esi + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esi+0x24u)));
  // 0x4435bc: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4435be: je 0x4435d0
  if ((fa==fb)) goto L_004435d0;
L_004435c0:;
  // 0x4435c0: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4435c2: cmp ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4435c4: mov edx, dword ptr [esi + 0x7c]
  edx=(uint32_t)(R32((uint32_t)(esi+0x7cu)));
  // 0x4435c7: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x4435c9: mov dword ptr [esi + 0x7c], eax
  W32((uint32_t)(esi+0x7cu),eax);
  // 0x4435cc: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x4435ce: jne 0x4435c0
  if ((fa!=fb)) goto L_004435c0;
L_004435d0:;
  // 0x4435d0: mov dword ptr [esi + 0x24], edi
  W32((uint32_t)(esi+0x24u),edi);
  // 0x4435d3: mov dword ptr [esi + 0x34], edi
  W32((uint32_t)(esi+0x34u),edi);
  // 0x4435d6: mov eax, dword ptr [esi + 0x44]
  eax=(uint32_t)(R32((uint32_t)(esi+0x44u)));
  // 0x4435d9: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4435db: je 0x4435f6
  if ((fa==fb)) goto L_004435f6;
  // 0x4435dd: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_004435e0:;
  // 0x4435e0: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4435e2: cmp ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4435e4: mov edx, dword ptr [esi + 0x80]
  edx=(uint32_t)(R32((uint32_t)(esi+0x80u)));
  // 0x4435ea: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x4435ec: mov dword ptr [esi + 0x80], eax
  W32((uint32_t)(esi+0x80u),eax);
  // 0x4435f2: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x4435f4: jne 0x4435e0
  if ((fa!=fb)) goto L_004435e0;
L_004435f6:;
  // 0x4435f6: mov dword ptr [esi + 0x44], edi
  W32((uint32_t)(esi+0x44u),edi);
  // 0x4435f9: mov dword ptr [esi + 0x54], edi
  W32((uint32_t)(esi+0x54u),edi);
  // 0x4435fc: mov eax, dword ptr [esi + 0x58]
  eax=(uint32_t)(R32((uint32_t)(esi+0x58u)));
  // 0x4435ff: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x443601: je 0x443619
  if ((fa==fb)) goto L_00443619;
L_00443603:;
  // 0x443603: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x443605: cmp ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x443607: mov edx, dword ptr [esi + 0x84]
  edx=(uint32_t)(R32((uint32_t)(esi+0x84u)));
  // 0x44360d: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x44360f: mov dword ptr [esi + 0x84], eax
  W32((uint32_t)(esi+0x84u),eax);
  // 0x443615: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x443617: jne 0x443603
  if ((fa!=fb)) goto L_00443603;
L_00443619:;
  // 0x443619: mov dword ptr [esi + 0x58], edi
  W32((uint32_t)(esi+0x58u),edi);
  // 0x44361c: mov dword ptr [esi + 0x5c], edi
  W32((uint32_t)(esi+0x5cu),edi);
  // 0x44361f: cmp dword ptr [ebx + 0x5c], edi
  { uint32_t a=R32((uint32_t)(ebx+0x5cu)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x443622: je 0x44366b
  if ((fa==fb)) goto L_0044366b;
  // 0x443624: mov eax, dword ptr [ebx + 0x58]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x58u)));
  // 0x443627: fld dword ptr [eax + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x10u))));
  // 0x44362a: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x44362d: fmul dword ptr [0x68f128]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f128u))); y1=y1*v; }
  // 0x443633: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x443637: fld dword ptr [eax + 4]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x44363a: fmul dword ptr [0x68f128]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f128u))); y1=y1*v; }
  // 0x443640: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x443644: fld dword ptr [eax + 8]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x443647: fmul dword ptr [0x68f128]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f128u))); y1=y1*v; }
  // 0x44364d: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x443651: fld dword ptr [eax + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(eax+0xcu))));
  // 0x443654: lea eax, [esp + 0xc]
  eax=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x443658: fmul dword ptr [0x68f128]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f128u))); y1=y1*v; }
  // 0x44365e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44365f: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x443663: call 0x43a9b0
  esp-=4; W32(esp,0x443668u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043a9b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x443668: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0044366b:;
  // 0x44366b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x44366c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x44366d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x44366e: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x443671: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00443680(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x443680: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x443684: fcomp dword ptr [0x68ee94]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee94u))); rt_fcom(c, y1, v); (void)0; }
  // 0x44368a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x44368c: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x44368f: jp 0x4436ac
  if (pf) goto L_004436ac;
  // 0x443691: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x443695: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x443699: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x44369d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44369e: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4436a2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4436a3: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4436a4: push 0x3c23d70a
  { uint32_t v=0x3c23d70au; esp-=4; W32(esp,v); }
  // 0x4436a9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4436aa: jmp 0x4436c5
  goto L_004436c5;
L_004436ac:;
  // 0x4436ac: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4436b0: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4436b4: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4436b8: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4436b9: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4436bd: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4436be: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4436bf: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4436c0: push 0x3c23d70a
  { uint32_t v=0x3c23d70au; esp-=4; W32(esp,v); }
L_004436c5:;
  // 0x4436c5: call 0x43cc60
  esp-=4; W32(esp,0x4436cau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043cc60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4436ca: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4436cd: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4436cf: jle 0x443704
  if (((fr==0||((fr>>31)&1u)))) goto L_00443704;
  // 0x4436d1: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4436d5: add eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4436d8: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x4436da: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_004436e0:;
  // 0x4436e0: fld st(0)
  { double v=y1; y2=(v); }
  // 0x4436e2: add eax, 0x20
  { uint32_t a=eax, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4436e5: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4436e6: fmul dword ptr [eax - 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xffffffd8u))); y2=y2*v; }
  // 0x4436e9: fstp dword ptr [eax - 0x28]
  W32((uint32_t)(eax+0xffffffd8u), rt_u32f((float)y2)); (void)0;
  // 0x4436ec: fld st(0)
  { double v=y1; y2=(v); }
  // 0x4436ee: fmul dword ptr [eax - 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xffffffdcu))); y2=y2*v; }
  // 0x4436f1: fstp dword ptr [eax - 0x24]
  W32((uint32_t)(eax+0xffffffdcu), rt_u32f((float)y2)); (void)0;
  // 0x4436f4: fld st(0)
  { double v=y1; y2=(v); }
  // 0x4436f6: fmul dword ptr [eax - 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xffffffe0u))); y2=y2*v; }
  // 0x4436f9: fstp dword ptr [eax - 0x20]
  W32((uint32_t)(eax+0xffffffe0u), rt_u32f((float)y2)); (void)0;
  // 0x4436fc: mov edx, dword ptr [eax - 0x1c]
  edx=(uint32_t)(R32((uint32_t)(eax+0xffffffe4u)));
  // 0x4436ff: mov dword ptr [eax - 0x1c], edx
  W32((uint32_t)(eax+0xffffffe4u),edx);
  // 0x443702: jne 0x4436e0
  if (!zf) goto L_004436e0;
L_00443704:;
  // 0x443704: fstp st(0)
  y1=y1; (void)0;
  // 0x443706: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00443710(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x443710: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x443716: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x443717: fld dword ptr [ecx]
  y2=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x443719: mov esi, dword ptr [esp + 0x2c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x44371d: fcomp dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); rt_fcom(c, y2, v); (void)0; }
  // 0x443721: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x443723: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x443726: jne 0x443740
  if ((fr!=0)) goto L_00443740;
  // 0x443728: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x44372a: fstp st(0)
  y1=y1; (void)0;
  // 0x44372c: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x443730: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x443734: fadd dword ptr [0x68f12c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f12cu))); y1=y1+v; }
  // 0x44373a: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x44373e: jmp 0x44378b
  goto L_0044378b;
L_00443740:;
  // 0x443740: fld dword ptr [ecx + 8]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x8u))));
  // 0x443743: fcomp dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); rt_fcom(c, y2, v); (void)0; }
  // 0x443747: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x443749: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x44374c: jne 0x443767
  if ((fr!=0)) goto L_00443767;
  // 0x44374e: mov eax, dword ptr [ecx + 8]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x443751: fstp st(0)
  y1=y1; (void)0;
  // 0x443753: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x443757: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x44375b: fadd dword ptr [0x68ebdc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebdcu))); y1=y1+v; }
  // 0x443761: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x443765: jmp 0x44378b
  goto L_0044378b;
L_00443767:;
  // 0x443767: fld dword ptr [ecx]
  y2=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x443769: fcomp dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); rt_fcom(c, y2, v); (void)0; }
  // 0x44376d: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x44376f: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x443772: jp 0x44379f
  if (pf) goto L_0044379f;
  // 0x443774: mov eax, dword ptr [ecx + 8]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x443777: fstp st(0)
  y1=y1; (void)0;
  // 0x443779: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x44377d: mov ecx, dword ptr [esp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x443781: fsub dword ptr [0x68ebdc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebdcu))); y1=y1-v; }
  // 0x443787: mov edx, dword ptr [esp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
L_0044378b:;
  // 0x44378b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44378c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x44378d: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x443792: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x443793: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x443796: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x443797: call 0x43cc60
  esp-=4; W32(esp,0x44379cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043cc60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x44379c: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0044379f:;
  // 0x44379f: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4437a1: jle 0x4437d4
  if (((fr==0||((fr>>31)&1u)))) goto L_004437d4;
  // 0x4437a3: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x4437a7: add eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4437aa: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x4437ac: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_004437b0:;
  // 0x4437b0: fld st(0)
  { double v=y1; y2=(v); }
  // 0x4437b2: add eax, 0x20
  { uint32_t a=eax, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4437b5: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4437b6: fmul dword ptr [eax - 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xffffffd8u))); y2=y2*v; }
  // 0x4437b9: fstp dword ptr [eax - 0x28]
  W32((uint32_t)(eax+0xffffffd8u), rt_u32f((float)y2)); (void)0;
  // 0x4437bc: fld st(0)
  { double v=y1; y2=(v); }
  // 0x4437be: fmul dword ptr [eax - 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xffffffdcu))); y2=y2*v; }
  // 0x4437c1: fstp dword ptr [eax - 0x24]
  W32((uint32_t)(eax+0xffffffdcu), rt_u32f((float)y2)); (void)0;
  // 0x4437c4: fld st(0)
  { double v=y1; y2=(v); }
  // 0x4437c6: fmul dword ptr [eax - 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xffffffe0u))); y2=y2*v; }
  // 0x4437c9: fstp dword ptr [eax - 0x20]
  W32((uint32_t)(eax+0xffffffe0u), rt_u32f((float)y2)); (void)0;
  // 0x4437cc: mov edx, dword ptr [eax - 0x1c]
  edx=(uint32_t)(R32((uint32_t)(eax+0xffffffe4u)));
  // 0x4437cf: mov dword ptr [eax - 0x1c], edx
  W32((uint32_t)(eax+0xffffffe4u),edx);
  // 0x4437d2: jne 0x4437b0
  if (!zf) goto L_004437b0;
L_004437d4:;
  // 0x4437d4: fstp st(0)
  y1=y1; (void)0;
  // 0x4437d6: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4437d7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004437e0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4437e0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4437e1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4437e2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4437e3: call 0x46a630
  esp-=4; W32(esp,0x4437e8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046a630(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4437e8: mov edi, dword ptr [esp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4437ec: mov edx, dword ptr [0x749bb4]
  edx=(uint32_t)(R32((uint32_t)(0x749bb4u)));
  // 0x4437f2: mov edx, dword ptr [edx]
  edx=(uint32_t)(R32((uint32_t)(edx)));
  // 0x4437f4: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x4437f6: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4437fa: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4437fb: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4437fd: call 0x441f30
  esp-=4; W32(esp,0x443802u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00441f30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x443802: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x443805: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x443807: call 0x42d450
  esp-=4; W32(esp,0x44380cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0042d450(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44380c: add eax, -0x2f
  { uint32_t a=eax, b=0xffffffd1u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x44380f: cmp eax, 0xc0
  { uint32_t a=eax, b=0xc0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x443814: ja 0x4439c1
  if ((fa>fb)) goto L_004439c1;
  // 0x44381a: movzx eax, byte ptr [eax + 0x4439ec]
  eax=(uint32_t)(R8((uint32_t)(eax+0x4439ecu)));
  // 0x443821: jmp dword ptr [eax*4 + 0x4439c8]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4439c8u)); switch (t) { case 0x443828u: goto L_00443828; case 0x443854u: goto L_00443854; case 0x443880u: goto L_00443880; case 0x4438acu: goto L_004438ac; case 0x4438d8u: goto L_004438d8; case 0x443904u: goto L_00443904; case 0x44393eu: goto L_0044393e; case 0x44399bu: goto L_0044399b; case 0x4439c1u: goto L_004439c1; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_00443828:;
  // 0x443828: mov ecx, dword ptr [ebx + 4]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x44382b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x44382c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x44382d: push 0x3ecccccd
  { uint32_t v=0x3ecccccdu; esp-=4; W32(esp,v); }
  // 0x443832: push 0x38d1b717
  { uint32_t v=0x38d1b717u; esp-=4; W32(esp,v); }
  // 0x443837: push 0x43fa0000
  { uint32_t v=0x43fa0000u; esp-=4; W32(esp,v); }
  // 0x44383c: push 0x3e19999a
  { uint32_t v=0x3e19999au; esp-=4; W32(esp,v); }
  // 0x443841: push 0xc4160000
  { uint32_t v=0xc4160000u; esp-=4; W32(esp,v); }
  // 0x443846: call 0x443680
  esp-=4; W32(esp,0x44384bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00443680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44384b: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44384e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x44384f: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x443851: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x443852: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x443853: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00443854:;
  // 0x443854: mov edx, dword ptr [ebx + 4]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x443857: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x443858: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x443859: push 0x3f000000
  { uint32_t v=0x3f000000u; esp-=4; W32(esp,v); }
  // 0x44385e: push 0x3e19999a
  { uint32_t v=0x3e19999au; esp-=4; W32(esp,v); }
  // 0x443863: push 0x44abe000
  { uint32_t v=0x44abe000u; esp-=4; W32(esp,v); }
  // 0x443868: push 0x3e19999a
  { uint32_t v=0x3e19999au; esp-=4; W32(esp,v); }
  // 0x44386d: push 0xc48ca000
  { uint32_t v=0xc48ca000u; esp-=4; W32(esp,v); }
  // 0x443872: call 0x443680
  esp-=4; W32(esp,0x443877u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00443680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x443877: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44387a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x44387b: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x44387d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x44387e: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x44387f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00443880:;
  // 0x443880: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x443883: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x443884: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x443885: push 0x3f000000
  { uint32_t v=0x3f000000u; esp-=4; W32(esp,v); }
  // 0x44388a: push 0x3e4ccccd
  { uint32_t v=0x3e4ccccdu; esp-=4; W32(esp,v); }
  // 0x44388f: push 0x447a0000
  { uint32_t v=0x447a0000u; esp-=4; W32(esp,v); }
  // 0x443894: push 0x3e19999a
  { uint32_t v=0x3e19999au; esp-=4; W32(esp,v); }
  // 0x443899: push 0xc48ca000
  { uint32_t v=0xc48ca000u; esp-=4; W32(esp,v); }
  // 0x44389e: call 0x443680
  esp-=4; W32(esp,0x4438a3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00443680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4438a3: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4438a6: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4438a7: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x4438a9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4438aa: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4438ab: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004438ac:;
  // 0x4438ac: mov ecx, dword ptr [ebx + 4]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x4438af: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4438b0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4438b1: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x4438b6: push 0x3dcccccd
  { uint32_t v=0x3dcccccdu; esp-=4; W32(esp,v); }
  // 0x4438bb: push 0x43fa0000
  { uint32_t v=0x43fa0000u; esp-=4; W32(esp,v); }
  // 0x4438c0: push 0x3f666666
  { uint32_t v=0x3f666666u; esp-=4; W32(esp,v); }
  // 0x4438c5: push 0xc48ca000
  { uint32_t v=0xc48ca000u; esp-=4; W32(esp,v); }
  // 0x4438ca: call 0x443680
  esp-=4; W32(esp,0x4438cfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00443680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4438cf: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4438d2: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4438d3: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x4438d5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4438d6: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4438d7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004438d8:;
  // 0x4438d8: mov edx, dword ptr [ebx + 4]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x4438db: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4438dc: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4438dd: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x4438e2: push 0x3dcccccd
  { uint32_t v=0x3dcccccdu; esp-=4; W32(esp,v); }
  // 0x4438e7: push 0x43fa0000
  { uint32_t v=0x43fa0000u; esp-=4; W32(esp,v); }
  // 0x4438ec: push 0x3e99999a
  { uint32_t v=0x3e99999au; esp-=4; W32(esp,v); }
  // 0x4438f1: push 0xc4160000
  { uint32_t v=0xc4160000u; esp-=4; W32(esp,v); }
  // 0x4438f6: call 0x443680
  esp-=4; W32(esp,0x4438fbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00443680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4438fb: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4438fe: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4438ff: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x443901: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x443902: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x443903: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00443904:;
  // 0x443904: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x443905: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x443906: push 0x3eb33333
  { uint32_t v=0x3eb33333u; esp-=4; W32(esp,v); }
  // 0x44390b: push 0x466fd800
  { uint32_t v=0x466fd800u; esp-=4; W32(esp,v); }
  // 0x443910: push 0x3eb33333
  { uint32_t v=0x3eb33333u; esp-=4; W32(esp,v); }
  // 0x443915: push 0x46bd7400
  { uint32_t v=0x46bd7400u; esp-=4; W32(esp,v); }
  // 0x44391a: push 0x3f000000
  { uint32_t v=0x3f000000u; esp-=4; W32(esp,v); }
  // 0x44391f: push 0xc6bfcc00
  { uint32_t v=0xc6bfcc00u; esp-=4; W32(esp,v); }
  // 0x443924: push 0x3e4ccccd
  { uint32_t v=0x3e4ccccdu; esp-=4; W32(esp,v); }
  // 0x443929: push 0xc67de800
  { uint32_t v=0xc67de800u; esp-=4; W32(esp,v); }
  // 0x44392e: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x443930: call 0x443710
  esp-=4; W32(esp,0x443935u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00443710(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x443935: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x443938: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x443939: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x44393b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x44393c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x44393d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0044393e:;
  // 0x44393e: fld dword ptr [ebx + 8]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x8u))));
  // 0x443941: fcomp dword ptr [0x68f130]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f130u))); rt_fcom(c, y1, v); (void)0; }
  // 0x443947: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x443949: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x44394c: jnp 0x44395c
  if (!pf) goto L_0044395c;
  // 0x44394e: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x443950: call 0x60b330
  esp-=4; W32(esp,0x443955u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b330(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x443955: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x443958: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x44395a: jne 0x4439c1
  if ((fr!=0)) goto L_004439c1;
L_0044395c:;
  // 0x44395c: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x44395e: jle 0x4439c1
  if (((fr==0||((fr>>31)&1u)))) goto L_004439c1;
  // 0x443960: lea eax, [edi + 8]
  eax=(uint32_t)((uint32_t)(edi+0x8u));
  // 0x443963: mov ecx, esi
  ecx=(uint32_t)(esi);
L_00443965:;
  // 0x443965: fld dword ptr [eax - 8]
  y1=((double)rt_f32(R32((uint32_t)(eax+0xfffffff8u))));
  // 0x443968: add eax, 0x20
  { uint32_t a=eax, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x44396b: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x44396c: fmul dword ptr [0x68eac0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eac0u))); y1=y1*v; }
  // 0x443972: fstp dword ptr [eax - 0x28]
  W32((uint32_t)(eax+0xffffffd8u), rt_u32f((float)y1)); (void)0;
  // 0x443975: fld dword ptr [eax - 0x24]
  y1=((double)rt_f32(R32((uint32_t)(eax+0xffffffdcu))));
  // 0x443978: fmul dword ptr [0x68eac0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eac0u))); y1=y1*v; }
  // 0x44397e: fstp dword ptr [eax - 0x24]
  W32((uint32_t)(eax+0xffffffdcu), rt_u32f((float)y1)); (void)0;
  // 0x443981: fld dword ptr [eax - 0x20]
  y1=((double)rt_f32(R32((uint32_t)(eax+0xffffffe0u))));
  // 0x443984: fmul dword ptr [0x68eac0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eac0u))); y1=y1*v; }
  // 0x44398a: fstp dword ptr [eax - 0x20]
  W32((uint32_t)(eax+0xffffffe0u), rt_u32f((float)y1)); (void)0;
  // 0x44398d: mov edx, dword ptr [eax - 0x1c]
  edx=(uint32_t)(R32((uint32_t)(eax+0xffffffe4u)));
  // 0x443990: mov dword ptr [eax - 0x1c], edx
  W32((uint32_t)(eax+0xffffffe4u),edx);
  // 0x443993: jne 0x443965
  if (!zf) goto L_00443965;
  // 0x443995: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x443996: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x443998: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x443999: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x44399a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0044399b:;
  // 0x44399b: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x44399e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x44399f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4439a0: push 0x3c23d70a
  { uint32_t v=0x3c23d70au; esp-=4; W32(esp,v); }
  // 0x4439a5: push 0x3e4ccccd
  { uint32_t v=0x3e4ccccdu; esp-=4; W32(esp,v); }
  // 0x4439aa: push 0x42c80000
  { uint32_t v=0x42c80000u; esp-=4; W32(esp,v); }
  // 0x4439af: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x4439b4: push 0xc47a0000
  { uint32_t v=0xc47a0000u; esp-=4; W32(esp,v); }
  // 0x4439b9: call 0x443680
  esp-=4; W32(esp,0x4439beu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00443680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4439be: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004439c1:;
  // 0x4439c1: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4439c2: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x4439c4: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4439c5: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4439c6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00443ab0(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x443ab0: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x443ab4: fld dword ptr [0x6b281c]
  y1=((double)rt_f32(R32((uint32_t)(0x6b281cu))));
  // 0x443aba: fmul dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); y1=y1*v; }
  // 0x443abd: fld dword ptr [0x6b2820]
  y2=((double)rt_f32(R32((uint32_t)(0x6b2820u))));
  // 0x443ac3: fmul dword ptr [ecx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x8u))); y2=y2*v; }
  // 0x443ac6: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x443ac8: fld dword ptr [0x6b2818]
  y2=((double)rt_f32(R32((uint32_t)(0x6b2818u))));
  // 0x443ace: fmul dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y2=y2*v; }
  // 0x443ad0: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x443ad2: fcomp dword ptr [0x68ee8c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee8cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x443ad8: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x443ada: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x443add: jnp 0x443b39
  if (!pf) goto L_00443b39;
  // 0x443adf: mov eax, dword ptr [0x749bb0]
  eax=(uint32_t)(R32((uint32_t)(0x749bb0u)));
  // 0x443ae4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x443ae5: mov esi, dword ptr [eax + 0x7c]
  esi=(uint32_t)(R32((uint32_t)(eax+0x7cu)));
  // 0x443ae8: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x443aea: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x443aeb: mov edi, dword ptr [eax + 0x18]
  edi=(uint32_t)(R32((uint32_t)(eax+0x18u)));
  // 0x443aee: mov dword ptr [eax + 0x7c], edx
  W32((uint32_t)(eax+0x7cu),edx);
  // 0x443af1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x443af2: lea eax, [esi + 0x10]
  eax=(uint32_t)((uint32_t)(esi+0x10u));
  // 0x443af5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x443af6: call 0x678050
  esp-=4; W32(esp,0x443afbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x443afb: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x443aff: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x443b00: lea edx, [esi + 0x20]
  edx=(uint32_t)((uint32_t)(esi+0x20u));
  // 0x443b03: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x443b04: call 0x678050
  esp-=4; W32(esp,0x443b09u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x443b09: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x443b0d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x443b0e: lea ecx, [esi + 0x30]
  ecx=(uint32_t)((uint32_t)(esi+0x30u));
  // 0x443b11: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x443b12: call 0x678050
  esp-=4; W32(esp,0x443b17u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x443b17: mov eax, dword ptr [0x749bb0]
  eax=(uint32_t)(R32((uint32_t)(0x749bb0u)));
  // 0x443b1c: mov edx, dword ptr [esp + 0x30]
  edx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x443b20: mov dword ptr [esi], edi
  W32((uint32_t)(esi),edi);
  // 0x443b22: mov dword ptr [esi + 0x3c], edx
  W32((uint32_t)(esi+0x3cu),edx);
  // 0x443b25: mov ecx, dword ptr [eax + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x18u)));
  // 0x443b28: mov dword ptr [eax + 0x18], esi
  W32((uint32_t)(eax+0x18u),esi);
  // 0x443b2b: mov dword ptr [esi], ecx
  W32((uint32_t)(esi),ecx);
  // 0x443b2d: mov ecx, dword ptr [eax + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x28u)));
  // 0x443b30: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x443b33: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x443b34: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x443b35: mov dword ptr [eax + 0x28], ecx
  W32((uint32_t)(eax+0x28u),ecx);
  // 0x443b38: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_00443b39:;
  // 0x443b39: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00443b40(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x443b40: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x443b44: fld dword ptr [0x6b281c]
  y1=((double)rt_f32(R32((uint32_t)(0x6b281cu))));
  // 0x443b4a: fmul dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); y1=y1*v; }
  // 0x443b4d: fld dword ptr [0x6b2820]
  y2=((double)rt_f32(R32((uint32_t)(0x6b2820u))));
  // 0x443b53: fmul dword ptr [ecx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x8u))); y2=y2*v; }
  // 0x443b56: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x443b58: fld dword ptr [0x6b2818]
  y2=((double)rt_f32(R32((uint32_t)(0x6b2818u))));
  // 0x443b5e: fmul dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y2=y2*v; }
  // 0x443b60: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x443b62: fcomp dword ptr [0x68ee8c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee8cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x443b68: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x443b6a: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x443b6d: jnp 0x443bc9
  if (!pf) goto L_00443bc9;
  // 0x443b6f: mov eax, dword ptr [0x749bb0]
  eax=(uint32_t)(R32((uint32_t)(0x749bb0u)));
  // 0x443b74: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x443b75: mov esi, dword ptr [eax + 0x7c]
  esi=(uint32_t)(R32((uint32_t)(eax+0x7cu)));
  // 0x443b78: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x443b7a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x443b7b: mov edi, dword ptr [eax + 0x1c]
  edi=(uint32_t)(R32((uint32_t)(eax+0x1cu)));
  // 0x443b7e: mov dword ptr [eax + 0x7c], edx
  W32((uint32_t)(eax+0x7cu),edx);
  // 0x443b81: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x443b82: lea eax, [esi + 0x10]
  eax=(uint32_t)((uint32_t)(esi+0x10u));
  // 0x443b85: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x443b86: call 0x678050
  esp-=4; W32(esp,0x443b8bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x443b8b: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x443b8f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x443b90: lea edx, [esi + 0x20]
  edx=(uint32_t)((uint32_t)(esi+0x20u));
  // 0x443b93: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x443b94: call 0x678050
  esp-=4; W32(esp,0x443b99u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x443b99: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x443b9d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x443b9e: lea ecx, [esi + 0x30]
  ecx=(uint32_t)((uint32_t)(esi+0x30u));
  // 0x443ba1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x443ba2: call 0x678050
  esp-=4; W32(esp,0x443ba7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x443ba7: mov eax, dword ptr [0x749bb0]
  eax=(uint32_t)(R32((uint32_t)(0x749bb0u)));
  // 0x443bac: mov edx, dword ptr [esp + 0x30]
  edx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x443bb0: mov dword ptr [esi], edi
  W32((uint32_t)(esi),edi);
  // 0x443bb2: mov dword ptr [esi + 0x3c], edx
  W32((uint32_t)(esi+0x3cu),edx);
  // 0x443bb5: mov ecx, dword ptr [eax + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x1cu)));
  // 0x443bb8: mov dword ptr [eax + 0x1c], esi
  W32((uint32_t)(eax+0x1cu),esi);
  // 0x443bbb: mov dword ptr [esi], ecx
  W32((uint32_t)(esi),ecx);
  // 0x443bbd: mov ecx, dword ptr [eax + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x2cu)));
  // 0x443bc0: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x443bc3: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x443bc4: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x443bc5: mov dword ptr [eax + 0x2c], ecx
  W32((uint32_t)(eax+0x2cu),ecx);
  // 0x443bc8: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_00443bc9:;
  // 0x443bc9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00443bd0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x443bd0: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x443bd4: sub eax, 0xa
  { uint32_t a=eax, b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x443bd7: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x443bdb: mov dword ptr [ecx + 0xc], 0x3dcccccd
  W32((uint32_t)(ecx+0xcu),0x3dcccccdu);
  // 0x443be2: je 0x443bff
  if ((fa==fb)) goto L_00443bff;
  // 0x443be4: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x443be5: jne 0x443c10
  if (!zf) goto L_00443c10;
  // 0x443be7: inc word ptr [0x74a9ac]
  { uint32_t r=(R16((uint32_t)(0x74a9acu))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(0x74a9acu),r); }
  // 0x443bee: mov dword ptr [esp + 0x10], 0x20b
  W32((uint32_t)(esp+0x10u),0x20bu);
  // 0x443bf6: mov dword ptr [esp + 4], ecx
  W32((uint32_t)(esp+0x4u),ecx);
  // 0x443bfa: jmp 0x443b40
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00443b40(c); return;
L_00443bff:;
  // 0x443bff: mov dword ptr [esp + 0x10], 0x20a
  W32((uint32_t)(esp+0x10u),0x20au);
  // 0x443c07: mov dword ptr [esp + 4], ecx
  W32((uint32_t)(esp+0x4u),ecx);
  // 0x443c0b: jmp 0x443ab0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00443ab0(c); return;
L_00443c10:;
  // 0x443c10: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00443c20(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x443c20: sub esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x443c23: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x443c24: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x443c25: mov ebp, dword ptr [esp + 0x30]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x443c29: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x443c2a: call 0x46a630
  esp-=4; W32(esp,0x443c2fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046a630(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x443c2f: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x443c31: mov eax, dword ptr [0x749bb4]
  eax=(uint32_t)(R32((uint32_t)(0x749bb4u)));
  // 0x443c36: mov edx, dword ptr [eax + 0x18]
  edx=(uint32_t)(R32((uint32_t)(eax+0x18u)));
  // 0x443c39: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x443c3a: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x443c3c: call 0x442250
  esp-=4; W32(esp,0x443c41u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00442250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x443c41: lea ecx, [esp + 0x14]
  ecx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x443c45: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x443c46: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x443c48: call 0x43a800
  esp-=4; W32(esp,0x443c4du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043a800(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x443c4d: lea edx, [esp + 0x18]
  edx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x443c51: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x443c52: mov dword ptr [esp + 0x24], 0x3e19999a
  W32((uint32_t)(esp+0x24u),0x3e19999au);
  // 0x443c5a: mov dword ptr [esp + 0x20], 0x3e19999a
  W32((uint32_t)(esp+0x20u),0x3e19999au);
  // 0x443c62: mov dword ptr [esp + 0x1c], 0x3e19999a
  W32((uint32_t)(esp+0x1cu),0x3e19999au);
  // 0x443c6a: call 0x43a7e0
  esp-=4; W32(esp,0x443c6fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043a7e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x443c6f: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x443c71: call 0x60b330
  esp-=4; W32(esp,0x443c76u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b330(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x443c76: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x443c79: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x443c7b: jne 0x443d99
  if ((fr!=0)) goto L_00443d99;
  // 0x443c81: fld dword ptr [ebx + 8]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x8u))));
  // 0x443c84: fcomp dword ptr [0x68f134]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f134u))); rt_fcom(c, y1, v); (void)0; }
  // 0x443c8a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x443c8c: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x443c8f: jp 0x443d0f
  if (pf) goto L_00443d0f;
  // 0x443c91: mov dword ptr [esp + 0x10], 0x3f000000
  W32((uint32_t)(esp+0x10u),0x3f000000u);
  // 0x443c99: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x443c9d: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x443c9f: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x443ca1: mov dword ptr [esp + 0x14], 0x3f0ccccd
  W32((uint32_t)(esp+0x14u),0x3f0ccccdu);
  // 0x443ca9: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x443cad: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x443cb0: mov dword ptr [esp + 0x18], 0x3f0ccccd
  W32((uint32_t)(esp+0x18u),0x3f0ccccdu);
  // 0x443cb8: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x443cbc: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x443cbf: mov dword ptr [esp + 0x20], 0xc6810800
  W32((uint32_t)(esp+0x20u),0xc6810800u);
  // 0x443cc7: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x443ccb: lea edx, [esi + 0x20]
  edx=(uint32_t)((uint32_t)(esi+0x20u));
  // 0x443cce: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x443cd0: mov dword ptr [esp + 0x24], 0xc49c4000
  W32((uint32_t)(esp+0x24u),0xc49c4000u);
  // 0x443cd8: mov ecx, dword ptr [esp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x443cdc: mov dword ptr [esp + 0x28], 0x47637100
  W32((uint32_t)(esp+0x28u),0x47637100u);
  // 0x443ce4: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x443ce8: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x443ceb: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x443cee: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x443cef: mov dword ptr [esi + 0x10], 0x447a0000
  W32((uint32_t)(esi+0x10u),0x447a0000u);
  // 0x443cf6: mov dword ptr [esi + 0x14], 0x453b8000
  W32((uint32_t)(esi+0x14u),0x453b8000u);
  // 0x443cfd: mov dword ptr [ebp], 0
  W32((uint32_t)(ebp),0x0u);
  // 0x443d04: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x443d05: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x443d0a: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x443d0b: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x443d0e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00443d0f:;
  // 0x443d0f: mov ecx, dword ptr [ebx + 4]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x443d12: mov edx, dword ptr [0x6b2828]
  edx=(uint32_t)(R32((uint32_t)(0x6b2828u)));
  // 0x443d18: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x443d19: push 0x38d1b717
  { uint32_t v=0x38d1b717u; esp-=4; W32(esp,v); }
  // 0x443d1e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x443d1f: push 0xc3fa0000
  { uint32_t v=0xc3fa0000u; esp-=4; W32(esp,v); }
  // 0x443d24: push 0x3c23d70a
  { uint32_t v=0x3c23d70au; esp-=4; W32(esp,v); }
  // 0x443d29: call 0x43cc60
  esp-=4; W32(esp,0x443d2eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043cc60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x443d2e: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x443d32: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x443d35: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x443d37: jle 0x443d6a
  if (((fr==0||((fr>>31)&1u)))) goto L_00443d6a;
  // 0x443d39: lea eax, [esi + 8]
  eax=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x443d3c: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x443d3e: mov edi, edi
  edi=(uint32_t)(edi);
L_00443d40:;
  // 0x443d40: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x443d44: add eax, 0x30
  { uint32_t a=eax, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x443d47: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x443d48: fmul dword ptr [eax - 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xffffffc8u))); y1=y1*v; }
  // 0x443d4b: fstp dword ptr [eax - 0x38]
  W32((uint32_t)(eax+0xffffffc8u), rt_u32f((float)y1)); (void)0;
  // 0x443d4e: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x443d52: fmul dword ptr [eax - 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xffffffccu))); y1=y1*v; }
  // 0x443d55: fstp dword ptr [eax - 0x34]
  W32((uint32_t)(eax+0xffffffccu), rt_u32f((float)y1)); (void)0;
  // 0x443d58: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x443d5c: fmul dword ptr [eax - 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xffffffd0u))); y1=y1*v; }
  // 0x443d5f: fstp dword ptr [eax - 0x30]
  W32((uint32_t)(eax+0xffffffd0u), rt_u32f((float)y1)); (void)0;
  // 0x443d62: mov edx, dword ptr [eax - 0x2c]
  edx=(uint32_t)(R32((uint32_t)(eax+0xffffffd4u)));
  // 0x443d65: mov dword ptr [eax - 0x2c], edx
  W32((uint32_t)(eax+0xffffffd4u),edx);
  // 0x443d68: jne 0x443d40
  if (!zf) goto L_00443d40;
L_00443d6a:;
  // 0x443d6a: mov eax, dword ptr [0x715d07c]
  eax=(uint32_t)(R32((uint32_t)(0x715d07cu)));
  // 0x443d6f: test ah, 0x40
  { uint32_t r=((eax>>8)&0xffu)&0x40u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x443d72: je 0x443d99
  if ((fr==0)) goto L_00443d99;
  // 0x443d74: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x443d78: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x443d79: mov dword ptr [esp + 0x14], 0x3e4ccccd
  W32((uint32_t)(esp+0x14u),0x3e4ccccdu);
  // 0x443d81: mov dword ptr [esp + 0x1c], 0x3e666666
  W32((uint32_t)(esp+0x1cu),0x3e666666u);
  // 0x443d89: mov dword ptr [esp + 0x18], 0x3e666666
  W32((uint32_t)(esp+0x18u),0x3e666666u);
  // 0x443d91: call 0x43a7e0
  esp-=4; W32(esp,0x443d96u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043a7e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x443d96: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00443d99:;
  // 0x443d99: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x443d9b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x443d9c: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x443d9d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x443d9e: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x443da1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00443db0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x443db0: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x443db3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x443db4: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x443db5: call 0x46a630
  esp-=4; W32(esp,0x443dbau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046a630(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x443dba: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x443dbc: mov eax, dword ptr [0x749bb4]
  eax=(uint32_t)(R32((uint32_t)(0x749bb4u)));
  // 0x443dc1: mov edx, dword ptr [eax + 0x18]
  edx=(uint32_t)(R32((uint32_t)(eax+0x18u)));
  // 0x443dc4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x443dc5: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x443dc7: call 0x442250
  esp-=4; W32(esp,0x443dccu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00442250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x443dcc: lea ecx, [esp + 0xc]
  ecx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x443dd0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x443dd1: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x443dd3: call 0x43a800
  esp-=4; W32(esp,0x443dd8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043a800(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x443dd8: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x443ddc: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x443ddd: mov dword ptr [esp + 0x1c], 0x3e19999a
  W32((uint32_t)(esp+0x1cu),0x3e19999au);
  // 0x443de5: mov dword ptr [esp + 0x18], 0x3e19999a
  W32((uint32_t)(esp+0x18u),0x3e19999au);
  // 0x443ded: mov dword ptr [esp + 0x14], 0x3e19999a
  W32((uint32_t)(esp+0x14u),0x3e19999au);
  // 0x443df5: call 0x43a7e0
  esp-=4; W32(esp,0x443dfau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043a7e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x443dfa: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x443dfc: call 0x60b330
  esp-=4; W32(esp,0x443e01u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b330(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x443e01: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x443e04: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x443e06: jne 0x443eef
  if ((fr!=0)) goto L_00443eef;
  // 0x443e0c: fld dword ptr [ebx + 8]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x8u))));
  // 0x443e0f: fcomp dword ptr [0x68f130]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f130u))); rt_fcom(c, y1, v); (void)0; }
  // 0x443e15: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x443e17: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x443e1a: jne 0x443eef
  if ((fr!=0)) goto L_00443eef;
  // 0x443e20: mov ecx, dword ptr [0x6b284c]
  ecx=(uint32_t)(R32((uint32_t)(0x6b284cu)));
  // 0x443e26: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x443e28: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x443e2a: mov edx, dword ptr [0x6b2850]
  edx=(uint32_t)(R32((uint32_t)(0x6b2850u)));
  // 0x443e30: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x443e33: mov ecx, dword ptr [0x6b2854]
  ecx=(uint32_t)(R32((uint32_t)(0x6b2854u)));
  // 0x443e39: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x443e3c: mov eax, dword ptr [0x6b282c]
  eax=(uint32_t)(R32((uint32_t)(0x6b282cu)));
  // 0x443e41: lea edx, [esi + 0x20]
  edx=(uint32_t)((uint32_t)(esi+0x20u));
  // 0x443e44: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x443e46: mov ecx, dword ptr [0x6b2830]
  ecx=(uint32_t)(R32((uint32_t)(0x6b2830u)));
  // 0x443e4c: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x443e4f: mov eax, dword ptr [0x6b2834]
  eax=(uint32_t)(R32((uint32_t)(0x6b2834u)));
  // 0x443e54: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x443e57: mov ecx, dword ptr [0x6b286c]
  ecx=(uint32_t)(R32((uint32_t)(0x6b286cu)));
  // 0x443e5d: mov dword ptr [esi + 0x10], ecx
  W32((uint32_t)(esi+0x10u),ecx);
  // 0x443e60: mov edx, dword ptr [0x6b2874]
  edx=(uint32_t)(R32((uint32_t)(0x6b2874u)));
  // 0x443e66: mov dword ptr [esi + 0x14], edx
  W32((uint32_t)(esi+0x14u),edx);
  // 0x443e69: mov dword ptr [edi], 0
  W32((uint32_t)(edi),0x0u);
  // 0x443e6f: mov ecx, dword ptr [0x6b285c]
  ecx=(uint32_t)(R32((uint32_t)(0x6b285cu)));
  // 0x443e75: lea eax, [esi + 0x30]
  eax=(uint32_t)((uint32_t)(esi+0x30u));
  // 0x443e78: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x443e7a: mov edx, dword ptr [0x6b2860]
  edx=(uint32_t)(R32((uint32_t)(0x6b2860u)));
  // 0x443e80: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x443e83: mov ecx, dword ptr [0x6b2864]
  ecx=(uint32_t)(R32((uint32_t)(0x6b2864u)));
  // 0x443e89: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x443e8c: mov eax, dword ptr [0x6b283c]
  eax=(uint32_t)(R32((uint32_t)(0x6b283cu)));
  // 0x443e91: lea edx, [esi + 0x50]
  edx=(uint32_t)((uint32_t)(esi+0x50u));
  // 0x443e94: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x443e96: mov ecx, dword ptr [0x6b2840]
  ecx=(uint32_t)(R32((uint32_t)(0x6b2840u)));
  // 0x443e9c: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x443e9f: mov eax, dword ptr [0x6b2844]
  eax=(uint32_t)(R32((uint32_t)(0x6b2844u)));
  // 0x443ea4: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x443ea7: mov ecx, dword ptr [0x6b2870]
  ecx=(uint32_t)(R32((uint32_t)(0x6b2870u)));
  // 0x443ead: mov dword ptr [esi + 0x40], ecx
  W32((uint32_t)(esi+0x40u),ecx);
  // 0x443eb0: mov edx, dword ptr [0x6b2878]
  edx=(uint32_t)(R32((uint32_t)(0x6b2878u)));
  // 0x443eb6: mov dword ptr [esi + 0x44], edx
  W32((uint32_t)(esi+0x44u),edx);
  // 0x443eb9: mov dword ptr [edi + 4], 1
  W32((uint32_t)(edi+0x4u),0x1u);
  // 0x443ec0: mov eax, dword ptr [0x715d07c]
  eax=(uint32_t)(R32((uint32_t)(0x715d07cu)));
  // 0x443ec5: test ah, 0x40
  { uint32_t r=((eax>>8)&0xffu)&0x40u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x443ec8: je 0x443eef
  if ((fr==0)) goto L_00443eef;
  // 0x443eca: lea eax, [esp + 8]
  eax=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x443ece: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x443ecf: mov dword ptr [esp + 0xc], 0x3e4ccccd
  W32((uint32_t)(esp+0xcu),0x3e4ccccdu);
  // 0x443ed7: mov dword ptr [esp + 0x14], 0x3e666666
  W32((uint32_t)(esp+0x14u),0x3e666666u);
  // 0x443edf: mov dword ptr [esp + 0x10], 0x3e666666
  W32((uint32_t)(esp+0x10u),0x3e666666u);
  // 0x443ee7: call 0x43a7e0
  esp-=4; W32(esp,0x443eecu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043a7e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x443eec: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00443eef:;
  // 0x443eef: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x443ef1: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x443ef2: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x443ef3: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x443ef6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}
