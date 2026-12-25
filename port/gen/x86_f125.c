#include "x86rt.h"
#include "x86_funcs.h"

void F_005ba8a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5ba8a0: movsx ecx, byte ptr [eax + 0x18]
  ecx=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(eax+0x18u)));
  // 0x5ba8a4: cmp ecx, 3
  { uint32_t a=ecx, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ba8a7: ja 0x5ba8d5
  if ((fa>fb)) goto L_005ba8d5;
  // 0x5ba8a9: jmp dword ptr [ecx*4 + 0x5ba8d8]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x5ba8d8u)); switch (t) { case 0x5ba8b0u: goto L_005ba8b0; case 0x5ba8bau: goto L_005ba8ba; case 0x5ba8c4u: goto L_005ba8c4; case 0x5ba8ceu: goto L_005ba8ce; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_005ba8b0:;
  // 0x5ba8b0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ba8b1: call 0x5b9740
  esp-=4; W32(esp,0x5ba8b6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005b9740(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ba8b6: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ba8b9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005ba8ba:;
  // 0x5ba8ba: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ba8bb: call 0x5b9a90
  esp-=4; W32(esp,0x5ba8c0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005b9a90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ba8c0: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ba8c3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005ba8c4:;
  // 0x5ba8c4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ba8c5: call 0x5b9cb0
  esp-=4; W32(esp,0x5ba8cau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005b9cb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ba8ca: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ba8cd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005ba8ce:;
  // 0x5ba8ce: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ba8cf: call 0x5b9e80
  esp-=4; W32(esp,0x5ba8d4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005b9e80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ba8d4: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_005ba8d5:;
  // 0x5ba8d5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005ba8f0(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5ba8f0: sub esp, 0x60
  { uint32_t a=esp, b=0x60u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ba8f3: mov eax, dword ptr [edx + 0x30]
  eax=(uint32_t)(R32((uint32_t)(edx+0x30u)));
  // 0x5ba8f6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5ba8f7: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5ba8f8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5ba8f9: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x5ba8fd: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ba8ff: mov ecx, 0xa
  ecx=(uint32_t)(0xau);
  // 0x5ba904: lea edi, [esp + 0x44]
  edi=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x5ba908: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x5ba90a: mov cl, byte ptr [edx + 0x38]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edx+0x38u)))&0xffu);
  // 0x5ba90d: mov byte ptr [esi + 0x18], cl
  W8((uint32_t)(esi+0x18u),(ecx&0xffu));
  // 0x5ba910: mov al, byte ptr [edx + 0x3c]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edx+0x3cu)))&0xffu);
  // 0x5ba913: movsx ecx, cl
  ecx=(uint32_t)((uint32_t)(int32_t)(int8_t)(ecx&0xffu));
  // 0x5ba916: cmp ecx, 3
  { uint32_t a=ecx, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ba919: mov byte ptr [esi + 0x4c], al
  W8((uint32_t)(esi+0x4cu),(eax&0xffu));
  // 0x5ba91c: ja 0x5ba97d
  if ((fa>fb)) goto L_005ba97d;
  // 0x5ba91e: jmp dword ptr [ecx*4 + 0x5bab60]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x5bab60u)); switch (t) { case 0x5ba925u: goto L_005ba925; case 0x5ba93bu: goto L_005ba93b; case 0x5ba951u: goto L_005ba951; case 0x5ba967u: goto L_005ba967; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_005ba925:;
  // 0x5ba925: movsx edi, al
  edi=(uint32_t)((uint32_t)(int32_t)(int8_t)(eax&0xffu));
  // 0x5ba928: imul edi, edi, 0x38
  { int64_t p=(int64_t)(int32_t)edi*(int32_t)0x38u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edi=(uint32_t)(r); }
  // 0x5ba92b: add edi, 0x714f78
  { uint32_t a=edi, b=0x714f78u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5ba931: mov dword ptr [esp + 0xc], 0x44160000
  W32((uint32_t)(esp+0xcu),0x44160000u);
  // 0x5ba939: jmp 0x5ba981
  goto L_005ba981;
L_005ba93b:;
  // 0x5ba93b: movsx edi, al
  edi=(uint32_t)((uint32_t)(int32_t)(int8_t)(eax&0xffu));
  // 0x5ba93e: imul edi, edi, 0x38
  { int64_t p=(int64_t)(int32_t)edi*(int32_t)0x38u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edi=(uint32_t)(r); }
  // 0x5ba941: add edi, 0x715090
  { uint32_t a=edi, b=0x715090u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5ba947: mov dword ptr [esp + 0xc], 0x43fa0000
  W32((uint32_t)(esp+0xcu),0x43fa0000u);
  // 0x5ba94f: jmp 0x5ba981
  goto L_005ba981;
L_005ba951:;
  // 0x5ba951: movsx edi, al
  edi=(uint32_t)((uint32_t)(int32_t)(int8_t)(eax&0xffu));
  // 0x5ba954: imul edi, edi, 0x38
  { int64_t p=(int64_t)(int32_t)edi*(int32_t)0x38u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edi=(uint32_t)(r); }
  // 0x5ba957: add edi, 0x7150c8
  { uint32_t a=edi, b=0x7150c8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5ba95d: mov dword ptr [esp + 0xc], 0x43898000
  W32((uint32_t)(esp+0xcu),0x43898000u);
  // 0x5ba965: jmp 0x5ba981
  goto L_005ba981;
L_005ba967:;
  // 0x5ba967: movsx edi, al
  edi=(uint32_t)((uint32_t)(int32_t)(int8_t)(eax&0xffu));
  // 0x5ba96a: imul edi, edi, 0x38
  { int64_t p=(int64_t)(int32_t)edi*(int32_t)0x38u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edi=(uint32_t)(r); }
  // 0x5ba96d: add edi, 0x715170
  { uint32_t a=edi, b=0x715170u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5ba973: mov dword ptr [esp + 0xc], 0x43898000
  W32((uint32_t)(esp+0xcu),0x43898000u);
  // 0x5ba97b: jmp 0x5ba981
  goto L_005ba981;
L_005ba97d:;
  // 0x5ba97d: mov edi, dword ptr [esp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
L_005ba981:;
  // 0x5ba981: mov dword ptr [esi + 0xc], 0
  W32((uint32_t)(esi+0xcu),0x0u);
  // 0x5ba988: movsx eax, byte ptr [edi + 1]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(edi+0x1u)));
  // 0x5ba98c: movsx ecx, byte ptr [edi]
  ecx=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(edi)));
  // 0x5ba98f: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ba991: cmp eax, 5
  { uint32_t a=eax, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ba994: mov dword ptr [esi + 0x14], eax
  W32((uint32_t)(esi+0x14u),eax);
  // 0x5ba997: jbe 0x5ba9a0
  if ((fa<=fb)) goto L_005ba9a0;
  // 0x5ba999: mov dword ptr [esi + 0x14], 5
  W32((uint32_t)(esi+0x14u),0x5u);
L_005ba9a0:;
  // 0x5ba9a0: lea eax, [edx + 0x10]
  eax=(uint32_t)((uint32_t)(edx+0x10u));
  // 0x5ba9a3: mov ebx, dword ptr [eax]
  ebx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5ba9a5: lea ecx, [esi + 0x1c]
  ecx=(uint32_t)((uint32_t)(esi+0x1cu));
  // 0x5ba9a8: mov dword ptr [ecx], ebx
  W32((uint32_t)(ecx),ebx);
  // 0x5ba9aa: mov ebx, dword ptr [eax + 4]
  ebx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5ba9ad: mov dword ptr [ecx + 4], ebx
  W32((uint32_t)(ecx+0x4u),ebx);
  // 0x5ba9b0: mov ebx, dword ptr [eax + 8]
  ebx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x5ba9b3: mov dword ptr [ecx + 8], ebx
  W32((uint32_t)(ecx+0x8u),ebx);
  // 0x5ba9b6: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x5ba9b9: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x5ba9bc: lea eax, [edx + 0x20]
  eax=(uint32_t)((uint32_t)(edx+0x20u));
  // 0x5ba9bf: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x5ba9c1: mov ebp, dword ptr [ecx]
  ebp=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x5ba9c3: lea ebx, [esi + 0x2c]
  ebx=(uint32_t)((uint32_t)(esi+0x2cu));
  // 0x5ba9c6: mov edx, ebx
  edx=(uint32_t)(ebx);
  // 0x5ba9c8: mov dword ptr [edx], ebp
  W32((uint32_t)(edx),ebp);
  // 0x5ba9ca: mov ebp, dword ptr [ecx + 4]
  ebp=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x5ba9cd: mov dword ptr [edx + 4], ebp
  W32((uint32_t)(edx+0x4u),ebp);
  // 0x5ba9d0: mov ebp, dword ptr [ecx + 8]
  ebp=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x5ba9d3: mov dword ptr [edx + 8], ebp
  W32((uint32_t)(edx+0x8u),ebp);
  // 0x5ba9d6: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x5ba9d9: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x5ba9dc: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5ba9e0: mov ecx, dword ptr [edx]
  ecx=(uint32_t)(R32((uint32_t)(edx)));
  // 0x5ba9e2: mov dword ptr [esp + 0x24], ecx
  W32((uint32_t)(esp+0x24u),ecx);
  // 0x5ba9e6: mov ecx, dword ptr [edx + 4]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x5ba9e9: mov dword ptr [esp + 0x28], ecx
  W32((uint32_t)(esp+0x28u),ecx);
  // 0x5ba9ed: mov ecx, dword ptr [edx + 8]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x5ba9f0: mov dword ptr [esp + 0x2c], ecx
  W32((uint32_t)(esp+0x2cu),ecx);
  // 0x5ba9f4: mov edx, dword ptr [edx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x5ba9f7: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5ba9f9: mov dword ptr [esp + 0x30], edx
  W32((uint32_t)(esp+0x30u),edx);
  // 0x5ba9fd: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5baa00: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
  // 0x5baa04: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x5baa07: mov dword ptr [esp + 0x18], edx
  W32((uint32_t)(esp+0x18u),edx);
  // 0x5baa0b: mov edx, dword ptr [eax + 0xc]
  edx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x5baa0e: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x5baa12: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
  // 0x5baa16: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5baa17: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x5baa1b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5baa1c: mov dword ptr [esp + 0x28], edx
  W32((uint32_t)(esp+0x28u),edx);
  // 0x5baa20: mov dword ptr [esp + 0x20], 0
  W32((uint32_t)(esp+0x20u),0x0u);
  // 0x5baa28: call 0x62a5f0
  esp-=4; W32(esp,0x5baa2du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5baa2d: fld dword ptr [edi + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x2cu))));
  // 0x5baa30: fld dword ptr [esp + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x5baa34: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5baa36: fld st(1)
  { double v=y1; y3=(v); }
  // 0x5baa38: fmul dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y3=y3*v; }
  // 0x5baa3c: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y3)); (void)0;
  // 0x5baa40: fld dword ptr [esp + 0x1c]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x5baa44: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x5baa46: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y3)); (void)0;
  // 0x5baa4a: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x5baa4c: fmul dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y2=y2*v; }
  // 0x5baa50: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y2)); (void)0;
  // 0x5baa54: fld dword ptr [esp + 0x24]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x5baa58: fadd st(1)
  { double v=y1; y2=y2+v; }
  // 0x5baa5a: fstp dword ptr [esi + 0x3c]
  W32((uint32_t)(esi+0x3cu), rt_u32f((float)y2)); (void)0;
  // 0x5baa5d: fstp st(0)
  y1=y1; (void)0;
  // 0x5baa5f: fld dword ptr [esp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x5baa63: fadd dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1+v; }
  // 0x5baa67: fstp dword ptr [esi + 0x40]
  W32((uint32_t)(esi+0x40u), rt_u32f((float)y1)); (void)0;
  // 0x5baa6a: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x5baa6e: fadd dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1+v; }
  // 0x5baa72: fstp dword ptr [esi + 0x44]
  W32((uint32_t)(esi+0x44u), rt_u32f((float)y1)); (void)0;
  // 0x5baa75: fld dword ptr [esp + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x5baa79: fadd dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1+v; }
  // 0x5baa7d: fstp dword ptr [esi + 0x48]
  W32((uint32_t)(esi+0x48u), rt_u32f((float)y1)); (void)0;
  // 0x5baa80: mov edx, dword ptr [ebx]
  edx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5baa82: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x5baa85: mov ecx, dword ptr [ebx + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x5baa88: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x5baa8c: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x5baa90: mov edx, dword ptr [ebx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebx+0xcu)));
  // 0x5baa93: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x5baa97: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
  // 0x5baa9b: mov dword ptr [esp + 0x20], edx
  W32((uint32_t)(esp+0x20u),edx);
  // 0x5baa9f: mov dword ptr [esp + 0x18], 0
  W32((uint32_t)(esp+0x18u),0x0u);
  // 0x5baaa7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5baaa8: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x5baaac: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5baaad: call 0x62a5f0
  esp-=4; W32(esp,0x5baab2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5baab2: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x5baab6: fmul dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y1=y1*v; }
  // 0x5baaba: lea edx, [esp + 0x34]
  edx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x5baabe: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5baabf: lea eax, [esp + 0x28]
  eax=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x5baac3: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x5baac7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5baac8: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x5baacc: lea ecx, [esp + 0x4c]
  ecx=(uint32_t)((uint32_t)(esp+0x4cu));
  // 0x5baad0: fmul dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1*v; }
  // 0x5baad4: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5baad6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5baad7: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x5baadb: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x5baadf: fmul dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1*v; }
  // 0x5baae3: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x5baae7: fld dword ptr [esp + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x5baaeb: fmul dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1*v; }
  // 0x5baaef: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x5baaf3: fld dword ptr [esp + 0x34]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x5baaf7: fadd dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y1=y1+v; }
  // 0x5baafb: fstp dword ptr [esp + 0x44]
  W32((uint32_t)(esp+0x44u), rt_u32f((float)y1)); (void)0;
  // 0x5baaff: fld dword ptr [esp + 0x38]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x38u))));
  // 0x5bab03: fadd dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y1=y1+v; }
  // 0x5bab07: fld dword ptr [esp + 0x3c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x3cu))));
  // 0x5bab0b: fadd dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); y2=y2+v; }
  // 0x5bab0f: fstp dword ptr [esp + 0x4c]
  W32((uint32_t)(esp+0x4cu), rt_u32f((float)y2)); (void)0;
  // 0x5bab13: fld dword ptr [esp + 0x40]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x40u))));
  // 0x5bab17: fadd dword ptr [esp + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x30u))); y2=y2+v; }
  // 0x5bab1b: fstp dword ptr [esp + 0x50]
  W32((uint32_t)(esp+0x50u), rt_u32f((float)y2)); (void)0;
  // 0x5bab1f: fadd dword ptr [0x69026c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69026cu))); y1=y1+v; }
  // 0x5bab25: fstp dword ptr [esp + 0x48]
  W32((uint32_t)(esp+0x48u), rt_u32f((float)y1)); (void)0;
  // 0x5bab29: fld dword ptr [esp + 0x38]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x38u))));
  // 0x5bab2d: fsub dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); y1=y1-v; }
  // 0x5bab33: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x5bab37: call 0x4b1e60
  esp-=4; W32(esp,0x5bab3cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b1e60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5bab3c: mov eax, dword ptr [esp + 0x54]
  eax=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x5bab40: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5bab43: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5bab46: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5bab47: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5bab48: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5bab49: jne 0x5bab56
  if ((fa!=fb)) goto L_005bab56;
  // 0x5bab4b: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5bab4d: call 0x5ba8a0
  esp-=4; W32(esp,0x5bab52u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ba8a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5bab52: add esp, 0x60
  { uint32_t a=esp, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5bab55: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005bab56:;
  // 0x5bab56: mov dword ptr [esi], 0
  W32((uint32_t)(esi),0x0u);
  // 0x5bab5c: add esp, 0x60
  { uint32_t a=esp, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5bab5f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005bab70(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5bab70: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5bab71: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5bab75: movzx eax, byte ptr [esi + 8]
  eax=(uint32_t)(R8((uint32_t)(esi+0x8u)));
  // 0x5bab79: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5bab7c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5bab7d: mov edi, 1
  edi=(uint32_t)(0x1u);
  // 0x5bab82: je 0x5baba5
  if ((fa==fb)) goto L_005baba5;
  // 0x5bab84: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5bab85: je 0x5bab92
  if (zf) goto L_005bab92;
  // 0x5bab87: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5bab88: mov dword ptr [esi], 0
  W32((uint32_t)(esi),0x0u);
  // 0x5bab8e: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5bab90: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5bab91: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005bab92:;
  // 0x5bab92: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5bab96: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5bab97: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5bab98: call 0x5ba050
  esp-=4; W32(esp,0x5bab9du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ba050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5bab9d: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5baba0: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5baba2: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5baba3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5baba4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005baba5:;
  // 0x5baba5: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5baba9: call 0x5ba8f0
  esp-=4; W32(esp,0x5babaeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ba8f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5babae: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5babb0: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5babb1: mov byte ptr [esi + 8], 1
  W8((uint32_t)(esi+0x8u),0x1u);
  // 0x5babb5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5babb6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005babc0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5babc0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5babc1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5babc2: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x5babc4: mov edi, dword ptr [edx]
  edi=(uint32_t)(R32((uint32_t)(edx)));
  // 0x5babc6: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x5babc8: mov dword ptr [esi], edi
  W32((uint32_t)(esi),edi);
  // 0x5babca: mov edi, dword ptr [edx + 4]
  edi=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x5babcd: mov dword ptr [esi + 4], edi
  W32((uint32_t)(esi+0x4u),edi);
  // 0x5babd0: mov edi, dword ptr [edx + 8]
  edi=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x5babd3: mov dword ptr [esi + 8], edi
  W32((uint32_t)(esi+0x8u),edi);
  // 0x5babd6: mov edx, dword ptr [edx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x5babd9: mov dword ptr [esi + 0xc], edx
  W32((uint32_t)(esi+0xcu),edx);
  // 0x5babdc: add ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5babdf: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5babe2: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x5babe4: mov edi, dword ptr [edx]
  edi=(uint32_t)(R32((uint32_t)(edx)));
  // 0x5babe6: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x5babe8: mov dword ptr [esi], edi
  W32((uint32_t)(esi),edi);
  // 0x5babea: mov edi, dword ptr [edx + 4]
  edi=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x5babed: mov dword ptr [esi + 4], edi
  W32((uint32_t)(esi+0x4u),edi);
  // 0x5babf0: mov edi, dword ptr [edx + 8]
  edi=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x5babf3: mov dword ptr [esi + 8], edi
  W32((uint32_t)(esi+0x8u),edi);
  // 0x5babf6: mov edx, dword ptr [edx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x5babf9: mov dword ptr [esi + 0xc], edx
  W32((uint32_t)(esi+0xcu),edx);
  // 0x5babfc: mov edx, dword ptr [eax + 0x10]
  edx=(uint32_t)(R32((uint32_t)(eax+0x10u)));
  // 0x5babff: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5bac02: add ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5bac05: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x5bac07: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5bac0a: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x5bac0d: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x5bac10: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x5bac13: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x5bac16: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5bac17: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x5bac1a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5bac1b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005bad30(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5bad30: movzx eax, word ptr [eax + 0x154]
  eax=(uint32_t)(R16((uint32_t)(eax+0x154u)));
  // 0x5bad37: add eax, -0x53
  { uint32_t a=eax, b=0xffffffadu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5bad3a: cmp eax, 0x27
  { uint32_t a=eax, b=0x27u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5bad3d: ja 0x5bad74
  if ((fa>fb)) goto L_005bad74;
  // 0x5bad3f: movzx eax, byte ptr [eax + 0x5bad94]
  eax=(uint32_t)(R8((uint32_t)(eax+0x5bad94u)));
  // 0x5bad46: jmp dword ptr [eax*4 + 0x5bad84]
  { uint32_t t=R32((uint32_t)(eax*4u+0x5bad84u)); switch (t) { case 0x5bad4du: goto L_005bad4d; case 0x5bad5au: goto L_005bad5a; case 0x5bad67u: goto L_005bad67; case 0x5bad74u: goto L_005bad74; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_005bad4d:;
  // 0x5bad4d: mov dword ptr [edx], 2
  W32((uint32_t)(edx),0x2u);
  // 0x5bad53: mov dword ptr [ecx], 0
  W32((uint32_t)(ecx),0x0u);
  // 0x5bad59: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005bad5a:;
  // 0x5bad5a: mov dword ptr [edx], 2
  W32((uint32_t)(edx),0x2u);
  // 0x5bad60: mov dword ptr [ecx], 5
  W32((uint32_t)(ecx),0x5u);
  // 0x5bad66: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005bad67:;
  // 0x5bad67: mov dword ptr [edx], 1
  W32((uint32_t)(edx),0x1u);
  // 0x5bad6d: mov dword ptr [ecx], 1
  W32((uint32_t)(ecx),0x1u);
  // 0x5bad73: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005bad74:;
  // 0x5bad74: mov dword ptr [edx], 2
  W32((uint32_t)(edx),0x2u);
  // 0x5bad7a: mov dword ptr [ecx], 4
  W32((uint32_t)(ecx),0x4u);
  // 0x5bad80: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005badc0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5badc0: movzx edx, word ptr [esi + 0x154]
  edx=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x5badc7: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5badc8: cmp edx, 0x51
  { uint32_t a=edx, b=0x51u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5badcb: ja 0x5bae29
  if ((fa>fb)) goto L_005bae29;
  // 0x5badcd: movzx edx, byte ptr [edx + 0x5bae70]
  edx=(uint32_t)(R8((uint32_t)(edx+0x5bae70u)));
  // 0x5badd4: jmp dword ptr [edx*4 + 0x5bae50]
  { uint32_t t=R32((uint32_t)(edx*4u+0x5bae50u)); switch (t) { case 0x5baddbu: goto L_005baddb; case 0x5bade9u: goto L_005bade9; case 0x5badf7u: goto L_005badf7; case 0x5bae05u: goto L_005bae05; case 0x5bae13u: goto L_005bae13; case 0x5bae21u: goto L_005bae21; case 0x5bae29u: goto L_005bae29; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_005baddb:;
  // 0x5baddb: mov dword ptr [eax], 0
  W32((uint32_t)(eax),0x0u);
  // 0x5bade1: mov dword ptr [ecx], 3
  W32((uint32_t)(ecx),0x3u);
  // 0x5bade7: jmp 0x5bae35
  goto L_005bae35;
L_005bade9:;
  // 0x5bade9: mov dword ptr [eax], 3
  W32((uint32_t)(eax),0x3u);
  // 0x5badef: mov dword ptr [ecx], 0
  W32((uint32_t)(ecx),0x0u);
  // 0x5badf5: jmp 0x5bae35
  goto L_005bae35;
L_005badf7:;
  // 0x5badf7: mov dword ptr [eax], 1
  W32((uint32_t)(eax),0x1u);
  // 0x5badfd: mov dword ptr [ecx], 1
  W32((uint32_t)(ecx),0x1u);
  // 0x5bae03: jmp 0x5bae35
  goto L_005bae35;
L_005bae05:;
  // 0x5bae05: mov dword ptr [eax], 2
  W32((uint32_t)(eax),0x2u);
  // 0x5bae0b: mov dword ptr [ecx], 0
  W32((uint32_t)(ecx),0x0u);
  // 0x5bae11: jmp 0x5bae35
  goto L_005bae35;
L_005bae13:;
  // 0x5bae13: mov dword ptr [eax], 2
  W32((uint32_t)(eax),0x2u);
  // 0x5bae19: mov dword ptr [ecx], 1
  W32((uint32_t)(ecx),0x1u);
  // 0x5bae1f: jmp 0x5bae35
  goto L_005bae35;
L_005bae21:;
  // 0x5bae21: mov dword ptr [eax], 0xffffffff
  W32((uint32_t)(eax),0xffffffffu);
  // 0x5bae27: jmp 0x5bae35
  goto L_005bae35;
L_005bae29:;
  // 0x5bae29: mov dword ptr [eax], 1
  W32((uint32_t)(eax),0x1u);
  // 0x5bae2f: mov dword ptr [ecx], 2
  W32((uint32_t)(ecx),0x2u);
L_005bae35:;
  // 0x5bae35: cmp word ptr [esi + 0x80], 0x213
  { uint32_t a=R16((uint32_t)(esi+0x80u)), b=0x213u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5bae3e: jne 0x5bae4c
  if ((fa!=fb)) goto L_005bae4c;
  // 0x5bae40: mov dword ptr [eax], 1
  W32((uint32_t)(eax),0x1u);
  // 0x5bae46: mov dword ptr [ecx], 2
  W32((uint32_t)(ecx),0x2u);
L_005bae4c:;
  // 0x5bae4c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005bafa0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5bafa0: sub esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5bafa3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5bafa4: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5bafa6: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5bafa8: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5bafaa: call 0x5f65d0
  esp-=4; W32(esp,0x5bafafu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f65d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5bafaf: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5bafb1: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5bafb3: mov eax, 0x42
  eax=(uint32_t)(0x42u);
  // 0x5bafb8: mov dword ptr [esp + 0x30], eax
  W32((uint32_t)(esp+0x30u),eax);
  // 0x5bafbc: mov dword ptr [esp + 0x38], eax
  W32((uint32_t)(esp+0x38u),eax);
  // 0x5bafc0: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5bafc3: lea eax, [esp + 4]
  eax=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x5bafc7: mov dword ptr [esp + 4], 0x8001
  W32((uint32_t)(esp+0x4u),0x8001u);
  // 0x5bafcf: mov dword ptr [esp + 8], 0x20000000
  W32((uint32_t)(esp+0x8u),0x20000000u);
  // 0x5bafd7: mov dword ptr [esp + 0xc], 0xee
  W32((uint32_t)(esp+0xcu),0xeeu);
  // 0x5bafdf: mov dword ptr [esp + 0x10], 0
  W32((uint32_t)(esp+0x10u),0x0u);
  // 0x5bafe7: mov dword ptr [esp + 0x14], 0xff001fff
  W32((uint32_t)(esp+0x14u),0xff001fffu);
  // 0x5bafef: mov dword ptr [esp + 0x18], 1
  W32((uint32_t)(esp+0x18u),0x1u);
  // 0x5baff7: mov dword ptr [esp + 0x1c], 8
  W32((uint32_t)(esp+0x1cu),0x8u);
  // 0x5bafff: mov dword ptr [esp + 0x20], 0
  W32((uint32_t)(esp+0x20u),0x0u);
  // 0x5bb007: mov dword ptr [esp + 0x28], 0x80
  W32((uint32_t)(esp+0x28u),0x80u);
  // 0x5bb00f: mov dword ptr [esp + 0x30], 0
  W32((uint32_t)(esp+0x30u),0x0u);
  // 0x5bb017: call 0x5babc0
  esp-=4; W32(esp,0x5bb01cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005babc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5bb01c: add dword ptr [esi], 0x30
  { uint32_t a=R32((uint32_t)(esi)), b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(esi),r); }
  // 0x5bb01f: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5bb024: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5bb025: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5bb028: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005bb030(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5bb030: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5bb035: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005bb100(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5bb100: sub esp, 0x60
  { uint32_t a=esp, b=0x60u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5bb103: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5bb104: call 0x466fd0
  esp-=4; W32(esp,0x5bb109u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00466fd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5bb109: mov esi, dword ptr [esp + 0x70]
  esi=(uint32_t)(R32((uint32_t)(esp+0x70u)));
  // 0x5bb10d: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5bb10f: cmp esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5bb111: jne 0x5bb125
  if ((fa!=fb)) goto L_005bb125;
  // 0x5bb113: push 0x697938
  { uint32_t v=0x697938u; esp-=4; W32(esp,v); }
  // 0x5bb118: call 0x41b6a0
  esp-=4; W32(esp,0x5bb11du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5bb11d: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5bb120: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5bb121: add esp, 0x60
  { uint32_t a=esp, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5bb124: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005bb125:;
  // 0x5bb125: mov dword ptr [esp + 0x2c], eax
  W32((uint32_t)(esp+0x2cu),eax);
  // 0x5bb129: mov dword ptr [esp + 0x30], eax
  W32((uint32_t)(esp+0x30u),eax);
  // 0x5bb12d: mov eax, dword ptr [esp + 0x68]
  eax=(uint32_t)(R32((uint32_t)(esp+0x68u)));
  // 0x5bb131: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5bb132: mov ebx, dword ptr [eax]
  ebx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5bb134: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5bb135: mov ebp, dword ptr [eax + 4]
  ebp=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5bb138: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x5bb13b: mov edx, dword ptr [eax + 0xc]
  edx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x5bb13e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5bb13f: mov edi, dword ptr [esp + 0x78]
  edi=(uint32_t)(R32((uint32_t)(esp+0x78u)));
  // 0x5bb143: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5bb144: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x5bb148: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5bb149: mov dword ptr [esp + 0x3c], 0x22
  W32((uint32_t)(esp+0x3cu),0x22u);
  // 0x5bb151: mov dword ptr [esp + 0x30], ecx
  W32((uint32_t)(esp+0x30u),ecx);
  // 0x5bb155: mov dword ptr [esp + 0x34], edx
  W32((uint32_t)(esp+0x34u),edx);
  // 0x5bb159: call 0x62a5f0
  esp-=4; W32(esp,0x5bb15eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5bb15e: fld dword ptr [edi + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(edi+0xcu))));
  // 0x5bb161: fld dword ptr [esp + 0x10]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x5bb165: mov eax, dword ptr [0xbcb42c]
  eax=(uint32_t)(R32((uint32_t)(0xbcb42cu)));
  // 0x5bb16a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5bb16c: fmul dword ptr [0x68e858]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e858u))); y2=y2*v; }
  // 0x5bb172: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y2)); (void)0;
  // 0x5bb176: fld dword ptr [esp + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x5bb17a: fmul dword ptr [0x68e858]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e858u))); y2=y2*v; }
  // 0x5bb180: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y2)); (void)0;
  // 0x5bb184: fld dword ptr [esp + 0x18]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x5bb188: fmul dword ptr [0x68e858]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e858u))); y2=y2*v; }
  // 0x5bb18e: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y2)); (void)0;
  // 0x5bb192: fmul dword ptr [0x68e858]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e858u))); y1=y1*v; }
  // 0x5bb198: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x5bb19c: jne 0x5bb1d8
  if ((fr!=0)) goto L_005bb1d8;
  // 0x5bb19e: mov ax, word ptr [esi + 0x80]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x80u)))&0xffffu);
  // 0x5bb1a5: cmp ax, 0x100
  { uint32_t a=(eax&0xffffu), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5bb1a9: jne 0x5bb1be
  if ((fa!=fb)) goto L_005bb1be;
  // 0x5bb1ab: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5bb1ad: mov ecx, 0x7151c0
  ecx=(uint32_t)(0x7151c0u);
  // 0x5bb1b2: mov edx, 0xbcb428
  edx=(uint32_t)(0xbcb428u);
  // 0x5bb1b7: call 0x5bad30
  esp-=4; W32(esp,0x5bb1bcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005bad30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5bb1bc: jmp 0x5bb1d8
  goto L_005bb1d8;
L_005bb1be:;
  // 0x5bb1be: and eax, 0xffffff00
  { uint32_t r=eax&0xffffff00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5bb1c3: cmp ax, 0x200
  { uint32_t a=(eax&0xffffu), b=0x200u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5bb1c7: jne 0x5bb1d8
  if ((fa!=fb)) goto L_005bb1d8;
  // 0x5bb1c9: mov ecx, 0x7151c0
  ecx=(uint32_t)(0x7151c0u);
  // 0x5bb1ce: mov eax, 0xbcb428
  eax=(uint32_t)(0xbcb428u);
  // 0x5bb1d3: call 0x5badc0
  esp-=4; W32(esp,0x5bb1d8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005badc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_005bb1d8:;
  // 0x5bb1d8: mov eax, dword ptr [0xbcb428]
  eax=(uint32_t)(R32((uint32_t)(0xbcb428u)));
  // 0x5bb1dd: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5bb1df: jl 0x5bb291
  if ((((fr>>31)&1u))) goto L_005bb291;
  // 0x5bb1e5: mov ecx, dword ptr [esp + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x5bb1e9: mov edx, dword ptr [esp + 0x2c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x5bb1ed: mov dword ptr [esp + 0x48], ecx
  W32((uint32_t)(esp+0x48u),ecx);
  // 0x5bb1f1: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5bb1f5: mov dword ptr [esp + 0x4c], edx
  W32((uint32_t)(esp+0x4cu),edx);
  // 0x5bb1f9: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5bb1fd: mov dword ptr [esp + 0x50], ecx
  W32((uint32_t)(esp+0x50u),ecx);
  // 0x5bb201: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5bb205: mov dword ptr [esp + 0x54], edx
  W32((uint32_t)(esp+0x54u),edx);
  // 0x5bb209: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5bb20d: mov dword ptr [esp + 0x58], ecx
  W32((uint32_t)(esp+0x58u),ecx);
  // 0x5bb211: mov ecx, dword ptr [esp + 0x7c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x7cu)));
  // 0x5bb215: mov dword ptr [esp + 0x68], eax
  W32((uint32_t)(esp+0x68u),eax);
  // 0x5bb219: mov eax, dword ptr [0x7151c0]
  eax=(uint32_t)(R32((uint32_t)(0x7151c0u)));
  // 0x5bb21e: mov dword ptr [esp + 0x40], ebx
  W32((uint32_t)(esp+0x40u),ebx);
  // 0x5bb222: mov dword ptr [esp + 0x44], ebp
  W32((uint32_t)(esp+0x44u),ebp);
  // 0x5bb226: mov dword ptr [esp + 0x5c], edx
  W32((uint32_t)(esp+0x5cu),edx);
  // 0x5bb22a: mov dword ptr [esp + 0x6c], eax
  W32((uint32_t)(esp+0x6cu),eax);
  // 0x5bb22e: mov dword ptr [esp + 0x60], ecx
  W32((uint32_t)(esp+0x60u),ecx);
  // 0x5bb232: call 0x466fd0
  esp-=4; W32(esp,0x5bb237u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00466fd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5bb237: push 0xbcb418
  { uint32_t v=0xbcb418u; esp-=4; W32(esp,v); }
  // 0x5bb23c: call 0x471800
  esp-=4; W32(esp,0x5bb241u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00471800(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5bb241: lea edx, [esp + 0x34]
  edx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x5bb245: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5bb248: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5bb249: call 0x4e9960
  esp-=4; W32(esp,0x5bb24eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004e9960(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5bb24e: lea eax, [esp + 0x34]
  eax=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x5bb252: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5bb253: mov dword ptr [esp + 0x70], 5
  W32((uint32_t)(esp+0x70u),0x5u);
  // 0x5bb25b: mov dword ptr [esp + 0x74], 0
  W32((uint32_t)(esp+0x74u),0x0u);
  // 0x5bb263: call 0x4e9960
  esp-=4; W32(esp,0x5bb268u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004e9960(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5bb268: mov eax, dword ptr [0xbcb428]
  eax=(uint32_t)(R32((uint32_t)(0xbcb428u)));
  // 0x5bb26d: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5bb270: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5bb272: jne 0x5bb291
  if ((fr!=0)) goto L_005bb291;
  // 0x5bb274: lea ecx, [esp + 0x30]
  ecx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x5bb278: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5bb279: mov dword ptr [esp + 0x6c], 4
  W32((uint32_t)(esp+0x6cu),0x4u);
  // 0x5bb281: mov dword ptr [esp + 0x70], 1
  W32((uint32_t)(esp+0x70u),0x1u);
  // 0x5bb289: call 0x4e9960
  esp-=4; W32(esp,0x5bb28eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004e9960(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5bb28e: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005bb291:;
  // 0x5bb291: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5bb292: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5bb293: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5bb294: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5bb295: add esp, 0x60
  { uint32_t a=esp, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5bb298: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005bb2a0(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5bb2a0: sub esp, 0x50
  { uint32_t a=esp, b=0x50u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5bb2a3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5bb2a4: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5bb2a5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5bb2a6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5bb2a7: call 0x466fd0
  esp-=4; W32(esp,0x5bb2acu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00466fd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5bb2ac: mov ecx, dword ptr [esp + 0x68]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x68u)));
  // 0x5bb2b0: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5bb2b2: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x5bb2b6: mov dword ptr [esp + 0x2c], eax
  W32((uint32_t)(esp+0x2cu),eax);
  // 0x5bb2ba: mov eax, dword ptr [esp + 0x64]
  eax=(uint32_t)(R32((uint32_t)(esp+0x64u)));
  // 0x5bb2be: mov esi, dword ptr [eax]
  esi=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5bb2c0: mov edi, dword ptr [eax + 4]
  edi=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5bb2c3: mov ebx, dword ptr [eax + 8]
  ebx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x5bb2c6: mov ebp, dword ptr [eax + 0xc]
  ebp=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x5bb2c9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5bb2ca: lea edx, [esp + 0x14]
  edx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x5bb2ce: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5bb2cf: mov dword ptr [esp + 0x2c], 0x22
  W32((uint32_t)(esp+0x2cu),0x22u);
  // 0x5bb2d7: call 0x62a5f0
  esp-=4; W32(esp,0x5bb2dcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5bb2dc: mov eax, dword ptr [esp + 0x68]
  eax=(uint32_t)(R32((uint32_t)(esp+0x68u)));
  // 0x5bb2e0: fld dword ptr [eax + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(eax+0xcu))));
  // 0x5bb2e3: mov dword ptr [esp + 0x30], esi
  W32((uint32_t)(esp+0x30u),esi);
  // 0x5bb2e7: fld dword ptr [esp + 0x10]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x5bb2eb: mov dword ptr [esp + 0x34], edi
  W32((uint32_t)(esp+0x34u),edi);
  // 0x5bb2ef: fmul dword ptr [0x68e858]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e858u))); y2=y2*v; }
  // 0x5bb2f5: mov dword ptr [esp + 0x38], ebx
  W32((uint32_t)(esp+0x38u),ebx);
  // 0x5bb2f9: mov dword ptr [esp + 0x3c], ebp
  W32((uint32_t)(esp+0x3cu),ebp);
  // 0x5bb2fd: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y2)); (void)0;
  // 0x5bb301: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5bb305: fld dword ptr [esp + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x5bb309: mov dword ptr [esp + 0x40], ecx
  W32((uint32_t)(esp+0x40u),ecx);
  // 0x5bb30d: fmul dword ptr [0x68e858]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e858u))); y2=y2*v; }
  // 0x5bb313: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y2)); (void)0;
  // 0x5bb317: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5bb31b: fld dword ptr [esp + 0x18]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x5bb31f: mov dword ptr [esp + 0x44], edx
  W32((uint32_t)(esp+0x44u),edx);
  // 0x5bb323: fmul dword ptr [0x68e858]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e858u))); y2=y2*v; }
  // 0x5bb329: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y2)); (void)0;
  // 0x5bb32d: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5bb331: mov dword ptr [esp + 0x48], eax
  W32((uint32_t)(esp+0x48u),eax);
  // 0x5bb335: fmul dword ptr [0x68e858]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e858u))); y1=y1*v; }
  // 0x5bb33b: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x5bb33f: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5bb343: mov dword ptr [esp + 0x4c], ecx
  W32((uint32_t)(esp+0x4cu),ecx);
  // 0x5bb347: call 0x466fc0
  esp-=4; W32(esp,0x5bb34cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00466fc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5bb34c: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v);  }
  // 0x5bb352: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5bb353: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5bb354: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5bb355: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5bb357: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5bb358: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5bb35b: jp 0x5bb364
  if (pf) goto L_005bb364;
  // 0x5bb35d: fstp st(0)
  y1=y1; (void)0;
  // 0x5bb35f: call 0x467be0
  esp-=4; W32(esp,0x5bb364u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00467be0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
L_005bb364:;
  // 0x5bb364: fcomp dword ptr [0x69794c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69794cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x5bb36a: mov dword ptr [esp + 0x4c], 0
  W32((uint32_t)(esp+0x4cu),0x0u);
  // 0x5bb372: mov dword ptr [esp + 0x48], 6
  W32((uint32_t)(esp+0x48u),0x6u);
  // 0x5bb37a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5bb37c: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5bb37f: jnp 0x5bb389
  if (!pf) goto L_005bb389;
  // 0x5bb381: mov dword ptr [esp + 0x48], 4
  W32((uint32_t)(esp+0x48u),0x4u);
L_005bb389:;
  // 0x5bb389: mov edx, dword ptr [esp + 0x5c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x5cu)));
  // 0x5bb38d: push 0xbcb418
  { uint32_t v=0xbcb418u; esp-=4; W32(esp,v); }
  // 0x5bb392: mov dword ptr [esp + 0x44], edx
  W32((uint32_t)(esp+0x44u),edx);
  // 0x5bb396: call 0x471800
  esp-=4; W32(esp,0x5bb39bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00471800(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5bb39b: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x5bb39f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5bb3a0: call 0x4e9960
  esp-=4; W32(esp,0x5bb3a5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004e9960(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5bb3a5: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x5bb3a9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5bb3aa: mov dword ptr [esp + 0x54], 5
  W32((uint32_t)(esp+0x54u),0x5u);
  // 0x5bb3b2: mov dword ptr [esp + 0x58], 0
  W32((uint32_t)(esp+0x58u),0x0u);
  // 0x5bb3ba: call 0x4e9960
  esp-=4; W32(esp,0x5bb3bfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004e9960(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5bb3bf: add esp, 0x5c
  { uint32_t a=esp, b=0x5cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5bb3c2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005bb3d0(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5bb3d0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5bb3d1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x5bb3d3: sub esp, 0x8c
  { uint32_t a=esp, b=0x8cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5bb3d9: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5bb3da: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5bb3db: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5bb3dc: mov edi, dword ptr [ebp + 8]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5bb3df: movsx eax, byte ptr [edi + 0x40]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(edi+0x40u)));
  // 0x5bb3e3: lea esi, [eax + eax*4]
  esi=(uint32_t)((uint32_t)(eax+eax*4u));
  // 0x5bb3e6: lea ebx, [edi + 0x2c]
  ebx=(uint32_t)((uint32_t)(edi+0x2cu));
  // 0x5bb3e9: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x5bb3eb: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5bb3ed: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5bb3f0: mov dword ptr [ebp - 0x3c], ecx
  W32((uint32_t)(ebp+0xffffffc4u),ecx);
  // 0x5bb3f3: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x5bb3f6: mov dword ptr [ebp - 0x38], edx
  W32((uint32_t)(ebp+0xffffffc8u),edx);
  // 0x5bb3f9: mov edx, dword ptr [eax + 0xc]
  edx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x5bb3fc: lea eax, [ebp - 0x3c]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffc4u));
  // 0x5bb3ff: mov dword ptr [ebp - 0x34], ecx
  W32((uint32_t)(ebp+0xffffffccu),ecx);
  // 0x5bb402: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5bb403: lea ecx, [ebp - 0x3c]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffc4u));
  // 0x5bb406: lea esi, [esi*8 + 0x7151d8]
  esi=(uint32_t)((uint32_t)(esi*8u+0x7151d8u));
  // 0x5bb40d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5bb40e: mov dword ptr [ebp - 0x2c], esi
  W32((uint32_t)(ebp+0xffffffd4u),esi);
  // 0x5bb411: mov dword ptr [ebp - 0x30], edx
  W32((uint32_t)(ebp+0xffffffd0u),edx);
  // 0x5bb414: mov dword ptr [ebp - 0x38], 0x3f000000
  W32((uint32_t)(ebp+0xffffffc8u),0x3f000000u);
  // 0x5bb41b: call 0x62a5f0
  esp-=4; W32(esp,0x5bb420u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5bb420: lea edx, [ebp - 0x28]
  edx=(uint32_t)((uint32_t)(ebp+0xffffffd8u));
  // 0x5bb423: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5bb424: call 0x471800
  esp-=4; W32(esp,0x5bb429u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00471800(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5bb429: mov ecx, dword ptr [ebx + 4]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x5bb42c: mov edx, dword ptr [ebx + 8]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x5bb42f: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5bb431: mov dword ptr [ebp - 0x10], ecx
  W32((uint32_t)(ebp+0xfffffff0u),ecx);
  // 0x5bb434: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5bb437: lea ecx, [ebp - 0x14]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffecu));
  // 0x5bb43a: mov dword ptr [ebp - 0xc], edx
  W32((uint32_t)(ebp+0xfffffff4u),edx);
  // 0x5bb43d: mov dword ptr [ebp - 0x14], eax
  W32((uint32_t)(ebp+0xffffffecu),eax);
  // 0x5bb440: mov eax, dword ptr [ebx + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebx+0xcu)));
  // 0x5bb443: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5bb444: lea edx, [ebp - 0x14]
  edx=(uint32_t)((uint32_t)(ebp+0xffffffecu));
  // 0x5bb447: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5bb448: mov dword ptr [ebp - 8], eax
  W32((uint32_t)(ebp+0xfffffff8u),eax);
  // 0x5bb44b: mov dword ptr [ebp - 0x10], 0
  W32((uint32_t)(ebp+0xfffffff0u),0x0u);
  // 0x5bb452: call 0x62a5f0
  esp-=4; W32(esp,0x5bb457u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5bb457: fld dword ptr [ebp - 0x28]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffd8u))));
  // 0x5bb45a: mov eax, dword ptr [edi + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(edi+0x3cu)));
  // 0x5bb45d: fsub dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y1=y1-v; }
  // 0x5bb45f: lea ecx, [ebp - 0x28]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffd8u));
  // 0x5bb462: fstp dword ptr [ebp - 0x28]
  W32((uint32_t)(ebp+0xffffffd8u), rt_u32f((float)y1)); (void)0;
  // 0x5bb465: fld dword ptr [ebp - 0x24]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffdcu))));
  // 0x5bb468: fsub dword ptr [eax + 4]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x4u))); y1=y1-v; }
  // 0x5bb46b: fstp dword ptr [ebp - 0x24]
  W32((uint32_t)(ebp+0xffffffdcu), rt_u32f((float)y1)); (void)0;
  // 0x5bb46e: fld dword ptr [ebp - 0x20]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe0u))));
  // 0x5bb471: fsub dword ptr [eax + 8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x8u))); y1=y1-v; }
  // 0x5bb474: fstp dword ptr [ebp - 0x20]
  W32((uint32_t)(ebp+0xffffffe0u), rt_u32f((float)y1)); (void)0;
  // 0x5bb477: fld dword ptr [ebp - 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe4u))));
  // 0x5bb47a: fsub dword ptr [eax + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xcu))); y1=y1-v; }
  // 0x5bb47d: lea eax, [ebp - 0x28]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffd8u));
  // 0x5bb480: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5bb481: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5bb482: fstp dword ptr [ebp - 0x1c]
  W32((uint32_t)(ebp+0xffffffe4u), rt_u32f((float)y1)); (void)0;
  // 0x5bb485: mov dword ptr [ebp - 0x24], 0
  W32((uint32_t)(ebp+0xffffffdcu),0x0u);
  // 0x5bb48c: call 0x62a5f0
  esp-=4; W32(esp,0x5bb491u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5bb491: fld dword ptr [ebp - 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x5bb494: fmul dword ptr [ebp - 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe0u))); y1=y1*v; }
  // 0x5bb497: fld dword ptr [ebp - 0x28]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffd8u))));
  // 0x5bb49a: fmul dword ptr [ebp - 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffecu))); y2=y2*v; }
  // 0x5bb49d: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x5bb49f: fld dword ptr [ebp - 0x24]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffdcu))));
  // 0x5bb4a2: fmul dword ptr [ebp - 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))); y2=y2*v; }
  // 0x5bb4a5: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x5bb4a7: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v);  }
  // 0x5bb4ad: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5bb4af: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5bb4b2: jp 0x5bb4ba
  if (pf) goto L_005bb4ba;
  // 0x5bb4b4: fmul dword ptr [0x68e858]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e858u))); y1=y1*v; }
L_005bb4ba:;
  // 0x5bb4ba: fsubr dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=v-y1; }
  // 0x5bb4c0: mov eax, dword ptr [edi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x5bb4c3: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5bb4c5: mov dword ptr [ebp - 0x18], 0
  W32((uint32_t)(ebp+0xffffffe8u),0x0u);
  // 0x5bb4cc: fmul dword ptr [0x715520]
  { double v=(double)rt_f32(R32((uint32_t)(0x715520u))); y1=y1*v; }
  // 0x5bb4d2: fld dword ptr [ebp - 0x14]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffecu))));
  // 0x5bb4d5: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5bb4d7: fstp dword ptr [ebp - 0x14]
  W32((uint32_t)(ebp+0xffffffecu), rt_u32f((float)y2)); (void)0;
  // 0x5bb4da: fld dword ptr [ebp - 0x10]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))));
  // 0x5bb4dd: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5bb4df: fstp dword ptr [ebp - 0x10]
  W32((uint32_t)(ebp+0xfffffff0u), rt_u32f((float)y2)); (void)0;
  // 0x5bb4e2: fld dword ptr [ebp - 0xc]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x5bb4e5: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5bb4e7: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y2)); (void)0;
  // 0x5bb4ea: fld dword ptr [ebp - 8]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x5bb4ed: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5bb4ef: fstp dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y2)); (void)0;
  // 0x5bb4f2: fstp st(0)
  y1=y1; (void)0;
  // 0x5bb4f4: jbe 0x5bb728
  if ((fr==0)) goto L_005bb728;
  // 0x5bb4fa: jmp 0x5bb502
  goto L_005bb502;
L_005bb4fc:;
  // 0x5bb4fc: mov esi, dword ptr [ebp - 0x2c]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xffffffd4u)));
  // 0x5bb4ff: mov edi, dword ptr [ebp + 8]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
L_005bb502:;
  // 0x5bb502: mov edx, dword ptr [ebp - 0x18]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x5bb505: imul edx, edx, 0x5c
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)0x5cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x5bb508: lea ebx, [edx + edi + 0x44]
  ebx=(uint32_t)((uint32_t)(edx+edi+0x44u));
  // 0x5bb50c: mov dword ptr [ebx], 0
  W32((uint32_t)(ebx),0x0u);
  // 0x5bb512: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5bb513: fld dword ptr [esi + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x1cu))));
  // 0x5bb516: lea edx, [ebx + 0x4c]
  edx=(uint32_t)((uint32_t)(ebx+0x4cu));
  // 0x5bb519: fmul dword ptr [0x697328]
  { double v=(double)rt_f32(R32((uint32_t)(0x697328u))); y1=y1*v; }
  // 0x5bb51f: fstp dword ptr [ebx + 4]
  W32((uint32_t)(ebx+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x5bb522: mov eax, dword ptr [esi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x5bb525: fld dword ptr [esi + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x18u))));
  // 0x5bb528: mov ecx, dword ptr [esi + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x10u)));
  // 0x5bb52b: fmul dword ptr [0x697328]
  { double v=(double)rt_f32(R32((uint32_t)(0x697328u))); y1=y1*v; }
  // 0x5bb531: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5bb534: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5bb535: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5bb536: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5bb537: call 0x5a03a0
  esp-=4; W32(esp,0x5bb53cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a03a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5bb53c: fld dword ptr [esi + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xcu))));
  // 0x5bb53f: fmul dword ptr [0x697328]
  { double v=(double)rt_f32(R32((uint32_t)(0x697328u))); y1=y1*v; }
  // 0x5bb545: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x5bb548: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5bb54b: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5bb54e: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5bb551: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5bb552: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5bb553: lea edx, [ebx + 0x3c]
  edx=(uint32_t)((uint32_t)(ebx+0x3cu));
  // 0x5bb556: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5bb557: call 0x5a03a0
  esp-=4; W32(esp,0x5bb55cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a03a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5bb55c: mov eax, dword ptr [ebp - 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x5bb55f: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5bb562: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5bb564: jne 0x5bb570
  if ((fr!=0)) goto L_005bb570;
  // 0x5bb566: mov byte ptr [ebx + 8], 8
  W8((uint32_t)(ebx+0x8u),0x8u);
  // 0x5bb56a: mov byte ptr [ebx + 9], 3
  W8((uint32_t)(ebx+0x9u),0x3u);
  // 0x5bb56e: jmp 0x5bb5b0
  goto L_005bb5b0;
L_005bb570:;
  // 0x5bb570: call 0x60b3b0
  esp-=4; W32(esp,0x5bb575u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5bb575: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x5bb577: mov eax, 0x80000005
  eax=(uint32_t)(0x80000005u);
  // 0x5bb57c: imul ecx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)ecx; eax=(uint32_t)p; edx=(uint32_t)((uint64_t)p>>32); cf=of=(p!=(int32_t)eax); }
  // 0x5bb57e: add edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5bb580: sar edx, 0x1c
  { uint32_t n=0x1cu, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5bb583: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x5bb585: shr eax, 0x1f
  { uint32_t n=0x1fu, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5bb588: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5bb58a: cmp edx, 3
  { uint32_t a=edx, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5bb58d: ja 0x5bb5b0
  if ((fa>fb)) goto L_005bb5b0;
  // 0x5bb58f: jmp dword ptr [edx*4 + 0x5bb730]
  { uint32_t t=R32((uint32_t)(edx*4u+0x5bb730u)); switch (t) { case 0x5bb596u: goto L_005bb596; case 0x5bb59cu: goto L_005bb59c; case 0x5bb5a2u: goto L_005bb5a2; case 0x5bb5a8u: goto L_005bb5a8; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_005bb596:;
  // 0x5bb596: mov byte ptr [ebx + 8], 1
  W8((uint32_t)(ebx+0x8u),0x1u);
  // 0x5bb59a: jmp 0x5bb5ac
  goto L_005bb5ac;
L_005bb59c:;
  // 0x5bb59c: mov byte ptr [ebx + 8], 2
  W8((uint32_t)(ebx+0x8u),0x2u);
  // 0x5bb5a0: jmp 0x5bb5ac
  goto L_005bb5ac;
L_005bb5a2:;
  // 0x5bb5a2: mov byte ptr [ebx + 8], 3
  W8((uint32_t)(ebx+0x8u),0x3u);
  // 0x5bb5a6: jmp 0x5bb5ac
  goto L_005bb5ac;
L_005bb5a8:;
  // 0x5bb5a8: mov byte ptr [ebx + 8], 4
  W8((uint32_t)(ebx+0x8u),0x4u);
L_005bb5ac:;
  // 0x5bb5ac: mov byte ptr [ebx + 9], 4
  W8((uint32_t)(ebx+0x9u),0x4u);
L_005bb5b0:;
  // 0x5bb5b0: call 0x60b3b0
  esp-=4; W32(esp,0x5bb5b5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5bb5b5: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x5bb5b7: mov eax, 0x80000005
  eax=(uint32_t)(0x80000005u);
  // 0x5bb5bc: imul ecx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)ecx; eax=(uint32_t)p; edx=(uint32_t)((uint64_t)p>>32); cf=of=(p!=(int32_t)eax); }
  // 0x5bb5be: add edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5bb5c0: sar edx, 0x1c
  { uint32_t n=0x1cu, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5bb5c3: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x5bb5c5: shr ecx, 0x1f
  { uint32_t n=0x1fu, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5bb5c8: add edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5bb5ca: mov byte ptr [ebx + 0xa], dl
  W8((uint32_t)(ebx+0xau),(edx&0xffu));
  // 0x5bb5cd: lea eax, [ebx + 0xc]
  eax=(uint32_t)((uint32_t)(ebx+0xcu));
  // 0x5bb5d0: lea ecx, [edi + 0x1c]
  ecx=(uint32_t)((uint32_t)(edi+0x1cu));
  // 0x5bb5d3: mov esi, dword ptr [ecx]
  esi=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x5bb5d5: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x5bb5d7: mov dword ptr [edx], esi
  W32((uint32_t)(edx),esi);
  // 0x5bb5d9: mov esi, dword ptr [ecx + 4]
  esi=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x5bb5dc: mov dword ptr [edx + 4], esi
  W32((uint32_t)(edx+0x4u),esi);
  // 0x5bb5df: mov esi, dword ptr [ecx + 8]
  esi=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x5bb5e2: mov dword ptr [edx + 8], esi
  W32((uint32_t)(edx+0x8u),esi);
  // 0x5bb5e5: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x5bb5e8: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x5bb5eb: fld dword ptr [eax]
  y1=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x5bb5ed: fsub dword ptr [ebp - 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffecu))); y1=y1-v; }
  // 0x5bb5f0: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y1)); (void)0;
  // 0x5bb5f2: fld dword ptr [eax + 4]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x5bb5f5: fsub dword ptr [ebp - 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))); y1=y1-v; }
  // 0x5bb5f8: fstp dword ptr [eax + 4]
  W32((uint32_t)(eax+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x5bb5fb: fld dword ptr [eax + 8]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x5bb5fe: fsub dword ptr [ebp - 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))); y1=y1-v; }
  // 0x5bb601: fstp dword ptr [eax + 8]
  W32((uint32_t)(eax+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x5bb604: fld dword ptr [eax + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(eax+0xcu))));
  // 0x5bb607: fsub dword ptr [ebp - 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))); y1=y1-v; }
  // 0x5bb60a: fstp dword ptr [eax + 0xc]
  W32((uint32_t)(eax+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x5bb60d: call 0x60b3b0
  esp-=4; W32(esp,0x5bb612u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5bb612: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x5bb615: fild dword ptr [ebp - 4]
  y1=((double)(int32_t)R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x5bb618: fmul dword ptr [0x690610]
  { double v=(double)rt_f32(R32((uint32_t)(0x690610u))); y1=y1*v; }
  // 0x5bb61e: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x5bb624: fmul dword ptr [0x68ec00]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ec00u))); y1=y1*v; }
  // 0x5bb62a: fstp dword ptr [ebp - 0x4c]
  W32((uint32_t)(ebp+0xffffffb4u), rt_u32f((float)y1)); (void)0;
  // 0x5bb62d: call 0x60b3b0
  esp-=4; W32(esp,0x5bb632u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5bb632: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x5bb635: fild dword ptr [ebp - 4]
  y1=((double)(int32_t)R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x5bb638: fmul dword ptr [0x690610]
  { double v=(double)rt_f32(R32((uint32_t)(0x690610u))); y1=y1*v; }
  // 0x5bb63e: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x5bb644: fmul dword ptr [0x68ec00]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ec00u))); y1=y1*v; }
  // 0x5bb64a: fstp dword ptr [ebp - 0x48]
  W32((uint32_t)(ebp+0xffffffb8u), rt_u32f((float)y1)); (void)0;
  // 0x5bb64d: call 0x60b3b0
  esp-=4; W32(esp,0x5bb652u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5bb652: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x5bb655: fild dword ptr [ebp - 4]
  y1=((double)(int32_t)R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x5bb658: lea edx, [ebp - 0x4c]
  edx=(uint32_t)((uint32_t)(ebp+0xffffffb4u));
  // 0x5bb65b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5bb65c: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x5bb661: fmul dword ptr [0x690610]
  { double v=(double)rt_f32(R32((uint32_t)(0x690610u))); y1=y1*v; }
  // 0x5bb667: mov esi, 0x6b0980
  esi=(uint32_t)(0x6b0980u);
  // 0x5bb66c: lea edi, [ebp - 0x8c]
  edi=(uint32_t)((uint32_t)(ebp+0xffffff74u));
  // 0x5bb672: lea eax, [ebp - 0x8c]
  eax=(uint32_t)((uint32_t)(ebp+0xffffff74u));
  // 0x5bb678: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x5bb67e: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x5bb680: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5bb681: fmul dword ptr [0x68ec00]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ec00u))); y1=y1*v; }
  // 0x5bb687: lea ecx, [ebp - 0x8c]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffff74u));
  // 0x5bb68d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5bb68e: fstp dword ptr [ebp - 0x44]
  W32((uint32_t)(ebp+0xffffffbcu), rt_u32f((float)y1)); (void)0;
  // 0x5bb691: mov dword ptr [ebp - 0x40], 0x3f800000
  W32((uint32_t)(ebp+0xffffffc0u),0x3f800000u);
  // 0x5bb698: call 0x6784d0
  esp-=4; W32(esp,0x5bb69du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006784d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5bb69d: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5bb6a0: lea edx, [ebp - 0x8c]
  edx=(uint32_t)((uint32_t)(ebp+0xffffff74u));
  // 0x5bb6a6: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5bb6a7: lea eax, [ebp - 0x3c]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffc4u));
  // 0x5bb6aa: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5bb6ab: lea esi, [ebx + 0x1c]
  esi=(uint32_t)((uint32_t)(ebx+0x1cu));
  // 0x5bb6ae: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5bb6af: call 0x62ade0
  esp-=4; W32(esp,0x5bb6b4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5bb6b4: call 0x60b3b0
  esp-=4; W32(esp,0x5bb6b9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5bb6b9: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x5bb6bc: fild dword ptr [ebp - 4]
  y1=((double)(int32_t)R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x5bb6bf: mov ecx, dword ptr [ebp - 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffd4u)));
  // 0x5bb6c2: mov edx, dword ptr [ebp + 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5bb6c5: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5bb6c7: fmul dword ptr [0x690610]
  { double v=(double)rt_f32(R32((uint32_t)(0x690610u))); y1=y1*v; }
  // 0x5bb6cd: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x5bb6d3: fmul dword ptr [0x68f110]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f110u))); y1=y1*v; }
  // 0x5bb6d9: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1+v; }
  // 0x5bb6df: fmul dword ptr [0x68ec0c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ec0cu))); y1=y1*v; }
  // 0x5bb6e5: fld st(0)
  { double v=y1; y2=(v); }
  // 0x5bb6e7: fmul dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y2=y2*v; }
  // 0x5bb6e9: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y2)); (void)0;
  // 0x5bb6eb: fld st(0)
  { double v=y1; y2=(v); }
  // 0x5bb6ed: fmul dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y2=y2*v; }
  // 0x5bb6f0: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y2)); (void)0;
  // 0x5bb6f3: fld st(0)
  { double v=y1; y2=(v); }
  // 0x5bb6f5: fmul dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y2=y2*v; }
  // 0x5bb6f8: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x5bb6fb: fmul dword ptr [esi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xcu))); y1=y1*v; }
  // 0x5bb6fe: fstp dword ptr [esi + 0xc]
  W32((uint32_t)(esi+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x5bb701: mov dword ptr [ebx + 0x38], eax
  W32((uint32_t)(ebx+0x38u),eax);
  // 0x5bb704: mov dword ptr [ebx + 0x34], eax
  W32((uint32_t)(ebx+0x34u),eax);
  // 0x5bb707: mov dword ptr [ebx + 0x2c], eax
  W32((uint32_t)(ebx+0x2cu),eax);
  // 0x5bb70a: fld dword ptr [ecx + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x24u))));
  // 0x5bb70d: fmul dword ptr [0x697950]
  { double v=(double)rt_f32(R32((uint32_t)(0x697950u))); y1=y1*v; }
  // 0x5bb713: mov eax, dword ptr [ebp - 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x5bb716: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5bb717: mov dword ptr [ebp - 0x18], eax
  W32((uint32_t)(ebp+0xffffffe8u),eax);
  // 0x5bb71a: fstp dword ptr [ebx + 0x30]
  W32((uint32_t)(ebx+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x5bb71d: mov ecx, dword ptr [edx + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x14u)));
  // 0x5bb720: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5bb722: jb 0x5bb4fc
  if ((fa<fb)) goto L_005bb4fc;
L_005bb728:;
  // 0x5bb728: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5bb729: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5bb72a: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5bb72b: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x5bb72d: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5bb72e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005bb740(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5bb740: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5bb743: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5bb744: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5bb745: mov ebp, dword ptr [esp + 0x20]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5bb749: movsx eax, byte ptr [ebp + 0x40]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(ebp+0x40u)));
  // 0x5bb74d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5bb74e: lea edi, [eax + eax*4]
  edi=(uint32_t)((uint32_t)(eax+eax*4u));
  // 0x5bb751: lea eax, [ebp + 0x2c]
  eax=(uint32_t)((uint32_t)(ebp+0x2cu));
  // 0x5bb754: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5bb756: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5bb759: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x5bb75d: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x5bb760: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x5bb764: mov edx, dword ptr [eax + 0xc]
  edx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x5bb767: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x5bb76b: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x5bb76f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5bb770: lea ecx, [esp + 0x14]
  ecx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x5bb774: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5bb775: lea edi, [edi*8 + 0x7152a0]
  edi=(uint32_t)((uint32_t)(edi*8u+0x7152a0u));
  // 0x5bb77c: mov dword ptr [esp + 0x24], edx
  W32((uint32_t)(esp+0x24u),edx);
  // 0x5bb780: mov dword ptr [esp + 0x1c], 0xbf000000
  W32((uint32_t)(esp+0x1cu),0xbf000000u);
  // 0x5bb788: call 0x62a5f0
  esp-=4; W32(esp,0x5bb78du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5bb78d: mov eax, dword ptr [ebp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x5bb790: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5bb792: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5bb794: mov dword ptr [esp + 0x24], ebx
  W32((uint32_t)(esp+0x24u),ebx);
  // 0x5bb798: jbe 0x5bb8a3
  if ((fa<=fb)) goto L_005bb8a3;
  // 0x5bb79e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5bb79f: lea esi, [ebp + 0x68]
  esi=(uint32_t)((uint32_t)(ebp+0x68u));
L_005bb7a2:;
  // 0x5bb7a2: fild dword ptr [esp + 0x28]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x28u)));
  // 0x5bb7a6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5bb7a7: lea ecx, [esi + 0x28]
  ecx=(uint32_t)((uint32_t)(esi+0x28u));
  // 0x5bb7aa: fmul dword ptr [0x697328]
  { double v=(double)rt_f32(R32((uint32_t)(0x697328u))); y1=y1*v; }
  // 0x5bb7b0: fsubr dword ptr [esi - 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xffffffdcu))); y1=v-y1; }
  // 0x5bb7b3: fstp dword ptr [esi - 0x24]
  W32((uint32_t)(esi+0xffffffdcu), rt_u32f((float)y1)); (void)0;
  // 0x5bb7b6: fld dword ptr [edi + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x1cu))));
  // 0x5bb7b9: fmul dword ptr [0x697328]
  { double v=(double)rt_f32(R32((uint32_t)(0x697328u))); y1=y1*v; }
  // 0x5bb7bf: fstp dword ptr [esi - 0x20]
  W32((uint32_t)(esi+0xffffffe0u), rt_u32f((float)y1)); (void)0;
  // 0x5bb7c2: mov edx, dword ptr [edi + 0x14]
  edx=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x5bb7c5: fld dword ptr [edi + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x18u))));
  // 0x5bb7c8: mov eax, dword ptr [edi + 0x10]
  eax=(uint32_t)(R32((uint32_t)(edi+0x10u)));
  // 0x5bb7cb: fmul dword ptr [0x697328]
  { double v=(double)rt_f32(R32((uint32_t)(0x697328u))); y1=y1*v; }
  // 0x5bb7d1: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5bb7d4: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5bb7d5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5bb7d6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5bb7d7: call 0x5a03a0
  esp-=4; W32(esp,0x5bb7dcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a03a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5bb7dc: fld dword ptr [edi + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(edi+0xcu))));
  // 0x5bb7df: fmul dword ptr [0x697328]
  { double v=(double)rt_f32(R32((uint32_t)(0x697328u))); y1=y1*v; }
  // 0x5bb7e5: mov edx, dword ptr [edi + 8]
  edx=(uint32_t)(R32((uint32_t)(edi+0x8u)));
  // 0x5bb7e8: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x5bb7eb: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5bb7ee: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5bb7f1: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5bb7f2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5bb7f3: lea ecx, [esi + 0x18]
  ecx=(uint32_t)((uint32_t)(esi+0x18u));
  // 0x5bb7f6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5bb7f7: call 0x5a03a0
  esp-=4; W32(esp,0x5bb7fcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a03a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5bb7fc: mov byte ptr [esi - 0x1c], 7
  W8((uint32_t)(esi+0xffffffe4u),0x7u);
  // 0x5bb800: mov byte ptr [esi - 0x1b], bl
  W8((uint32_t)(esi+0xffffffe5u),(ebx&0xffu));
  // 0x5bb803: mov byte ptr [esi - 0x1a], bl
  W8((uint32_t)(esi+0xffffffe6u),(ebx&0xffu));
  // 0x5bb806: lea eax, [ebp + 0x1c]
  eax=(uint32_t)((uint32_t)(ebp+0x1cu));
  // 0x5bb809: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5bb80b: lea edx, [esi - 0x18]
  edx=(uint32_t)((uint32_t)(esi+0xffffffe8u));
  // 0x5bb80e: mov dword ptr [edx], ecx
  W32((uint32_t)(edx),ecx);
  // 0x5bb810: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5bb813: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x5bb816: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x5bb819: mov dword ptr [edx + 8], ecx
  W32((uint32_t)(edx+0x8u),ecx);
  // 0x5bb81c: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x5bb81f: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5bb822: mov dword ptr [edx + 0xc], eax
  W32((uint32_t)(edx+0xcu),eax);
  // 0x5bb825: call 0x60b3b0
  esp-=4; W32(esp,0x5bb82au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5bb82a: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x5bb82e: fild dword ptr [esp + 0x10]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x10u)));
  // 0x5bb832: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x5bb836: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5bb837: add esi, 0x5c
  { uint32_t a=esi, b=0x5cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5bb83a: fmul dword ptr [0x690610]
  { double v=(double)rt_f32(R32((uint32_t)(0x690610u))); y1=y1*v; }
  // 0x5bb840: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x5bb844: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x5bb84a: fmul dword ptr [0x68f110]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f110u))); y1=y1*v; }
  // 0x5bb850: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1+v; }
  // 0x5bb856: fmul dword ptr [0x68efdc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efdcu))); y1=y1*v; }
  // 0x5bb85c: fld dword ptr [esp + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x5bb860: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5bb862: fstp dword ptr [esi - 0x64]
  W32((uint32_t)(esi+0xffffff9cu), rt_u32f((float)y2)); (void)0;
  // 0x5bb865: fld dword ptr [esp + 0x18]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x5bb869: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5bb86b: fstp dword ptr [esi - 0x60]
  W32((uint32_t)(esi+0xffffffa0u), rt_u32f((float)y2)); (void)0;
  // 0x5bb86e: fld dword ptr [esp + 0x1c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x5bb872: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5bb874: fstp dword ptr [esi - 0x5c]
  W32((uint32_t)(esi+0xffffffa4u), rt_u32f((float)y2)); (void)0;
  // 0x5bb877: fld dword ptr [esp + 0x20]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x5bb87b: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5bb87d: fstp dword ptr [esi - 0x58]
  W32((uint32_t)(esi+0xffffffa8u), rt_u32f((float)y2)); (void)0;
  // 0x5bb880: mov dword ptr [esi - 0x48], ebx
  W32((uint32_t)(esi+0xffffffb8u),ebx);
  // 0x5bb883: mov dword ptr [esi - 0x4c], ebx
  W32((uint32_t)(esi+0xffffffb4u),ebx);
  // 0x5bb886: fstp st(0)
  y1=y1; (void)0;
  // 0x5bb888: mov dword ptr [esi - 0x54], ebx
  W32((uint32_t)(esi+0xffffffacu),ebx);
  // 0x5bb88b: fld dword ptr [edi + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x24u))));
  // 0x5bb88e: fmul dword ptr [0x697950]
  { double v=(double)rt_f32(R32((uint32_t)(0x697950u))); y1=y1*v; }
  // 0x5bb894: fstp dword ptr [esi - 0x50]
  W32((uint32_t)(esi+0xffffffb0u), rt_u32f((float)y1)); (void)0;
  // 0x5bb897: mov ecx, dword ptr [ebp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x5bb89a: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5bb89c: jb 0x5bb7a2
  if ((fa<fb)) goto L_005bb7a2;
  // 0x5bb8a2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_005bb8a3:;
  // 0x5bb8a3: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5bb8a4: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5bb8a5: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5bb8a6: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5bb8a9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005bb8b0(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5bb8b0: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5bb8b3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5bb8b4: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5bb8b5: mov ebp, dword ptr [esp + 0x20]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5bb8b9: movsx eax, byte ptr [ebp + 0x40]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(ebp+0x40u)));
  // 0x5bb8bd: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5bb8be: lea edi, [eax + eax*4]
  edi=(uint32_t)((uint32_t)(eax+eax*4u));
  // 0x5bb8c1: lea eax, [ebp + 0x2c]
  eax=(uint32_t)((uint32_t)(ebp+0x2cu));
  // 0x5bb8c4: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5bb8c6: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5bb8c9: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x5bb8cd: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x5bb8d0: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x5bb8d4: mov edx, dword ptr [eax + 0xc]
  edx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x5bb8d7: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x5bb8db: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x5bb8df: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5bb8e0: lea ecx, [esp + 0x14]
  ecx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x5bb8e4: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5bb8e5: lea edi, [edi*8 + 0x715318]
  edi=(uint32_t)((uint32_t)(edi*8u+0x715318u));
  // 0x5bb8ec: mov dword ptr [esp + 0x24], edx
  W32((uint32_t)(esp+0x24u),edx);
  // 0x5bb8f0: mov dword ptr [esp + 0x1c], 0xbf800000
  W32((uint32_t)(esp+0x1cu),0xbf800000u);
  // 0x5bb8f8: call 0x62a5f0
  esp-=4; W32(esp,0x5bb8fdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5bb8fd: mov eax, dword ptr [ebp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x5bb900: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5bb902: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5bb904: mov dword ptr [esp + 0x24], ebx
  W32((uint32_t)(esp+0x24u),ebx);
  // 0x5bb908: jbe 0x5bba10
  if ((fa<=fb)) goto L_005bba10;
  // 0x5bb90e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5bb90f: lea esi, [ebp + 0x68]
  esi=(uint32_t)((uint32_t)(ebp+0x68u));
L_005bb912:;
  // 0x5bb912: fild dword ptr [esp + 0x28]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x28u)));
  // 0x5bb916: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5bb917: lea ecx, [esi + 0x28]
  ecx=(uint32_t)((uint32_t)(esi+0x28u));
  // 0x5bb91a: fmul qword ptr [0x697958]
  { double v=rt_f64(R64((uint32_t)(0x697958u))); y1=y1*v; }
  // 0x5bb920: fstp dword ptr [esi - 0x24]
  W32((uint32_t)(esi+0xffffffdcu), rt_u32f((float)y1)); (void)0;
  // 0x5bb923: fld dword ptr [edi + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x1cu))));
  // 0x5bb926: fmul dword ptr [0x697328]
  { double v=(double)rt_f32(R32((uint32_t)(0x697328u))); y1=y1*v; }
  // 0x5bb92c: fstp dword ptr [esi - 0x20]
  W32((uint32_t)(esi+0xffffffe0u), rt_u32f((float)y1)); (void)0;
  // 0x5bb92f: mov edx, dword ptr [edi + 0x14]
  edx=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x5bb932: fld dword ptr [edi + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x18u))));
  // 0x5bb935: mov eax, dword ptr [edi + 0x10]
  eax=(uint32_t)(R32((uint32_t)(edi+0x10u)));
  // 0x5bb938: fmul dword ptr [0x697328]
  { double v=(double)rt_f32(R32((uint32_t)(0x697328u))); y1=y1*v; }
  // 0x5bb93e: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5bb941: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5bb942: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5bb943: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5bb944: call 0x5a03a0
  esp-=4; W32(esp,0x5bb949u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a03a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5bb949: fld dword ptr [edi + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(edi+0xcu))));
  // 0x5bb94c: fmul dword ptr [0x697328]
  { double v=(double)rt_f32(R32((uint32_t)(0x697328u))); y1=y1*v; }
  // 0x5bb952: mov edx, dword ptr [edi + 8]
  edx=(uint32_t)(R32((uint32_t)(edi+0x8u)));
  // 0x5bb955: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x5bb958: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5bb95b: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5bb95e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5bb95f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5bb960: lea ecx, [esi + 0x18]
  ecx=(uint32_t)((uint32_t)(esi+0x18u));
  // 0x5bb963: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5bb964: call 0x5a03a0
  esp-=4; W32(esp,0x5bb969u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a03a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5bb969: mov byte ptr [esi - 0x1c], 7
  W8((uint32_t)(esi+0xffffffe4u),0x7u);
  // 0x5bb96d: mov byte ptr [esi - 0x1b], bl
  W8((uint32_t)(esi+0xffffffe5u),(ebx&0xffu));
  // 0x5bb970: mov byte ptr [esi - 0x1a], bl
  W8((uint32_t)(esi+0xffffffe6u),(ebx&0xffu));
  // 0x5bb973: lea eax, [ebp + 0x1c]
  eax=(uint32_t)((uint32_t)(ebp+0x1cu));
  // 0x5bb976: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5bb978: lea edx, [esi - 0x18]
  edx=(uint32_t)((uint32_t)(esi+0xffffffe8u));
  // 0x5bb97b: mov dword ptr [edx], ecx
  W32((uint32_t)(edx),ecx);
  // 0x5bb97d: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5bb980: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x5bb983: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x5bb986: mov dword ptr [edx + 8], ecx
  W32((uint32_t)(edx+0x8u),ecx);
  // 0x5bb989: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x5bb98c: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5bb98f: mov dword ptr [edx + 0xc], eax
  W32((uint32_t)(edx+0xcu),eax);
  // 0x5bb992: call 0x60b3b0
  esp-=4; W32(esp,0x5bb997u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5bb997: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x5bb99b: fild dword ptr [esp + 0x10]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x10u)));
  // 0x5bb99f: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x5bb9a3: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5bb9a4: add esi, 0x5c
  { uint32_t a=esi, b=0x5cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5bb9a7: fmul dword ptr [0x690610]
  { double v=(double)rt_f32(R32((uint32_t)(0x690610u))); y1=y1*v; }
  // 0x5bb9ad: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x5bb9b1: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x5bb9b7: fmul dword ptr [0x68f110]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f110u))); y1=y1*v; }
  // 0x5bb9bd: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1+v; }
  // 0x5bb9c3: fmul dword ptr [0x690880]
  { double v=(double)rt_f32(R32((uint32_t)(0x690880u))); y1=y1*v; }
  // 0x5bb9c9: fld dword ptr [esp + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x5bb9cd: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5bb9cf: fstp dword ptr [esi - 0x64]
  W32((uint32_t)(esi+0xffffff9cu), rt_u32f((float)y2)); (void)0;
  // 0x5bb9d2: fld dword ptr [esp + 0x18]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x5bb9d6: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5bb9d8: fstp dword ptr [esi - 0x60]
  W32((uint32_t)(esi+0xffffffa0u), rt_u32f((float)y2)); (void)0;
  // 0x5bb9db: fld dword ptr [esp + 0x1c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x5bb9df: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5bb9e1: fstp dword ptr [esi - 0x5c]
  W32((uint32_t)(esi+0xffffffa4u), rt_u32f((float)y2)); (void)0;
  // 0x5bb9e4: fld dword ptr [esp + 0x20]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x5bb9e8: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5bb9ea: fstp dword ptr [esi - 0x58]
  W32((uint32_t)(esi+0xffffffa8u), rt_u32f((float)y2)); (void)0;
  // 0x5bb9ed: mov dword ptr [esi - 0x48], ebx
  W32((uint32_t)(esi+0xffffffb8u),ebx);
  // 0x5bb9f0: mov dword ptr [esi - 0x4c], ebx
  W32((uint32_t)(esi+0xffffffb4u),ebx);
  // 0x5bb9f3: fstp st(0)
  y1=y1; (void)0;
  // 0x5bb9f5: mov dword ptr [esi - 0x54], ebx
  W32((uint32_t)(esi+0xffffffacu),ebx);
  // 0x5bb9f8: fld dword ptr [edi + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x24u))));
  // 0x5bb9fb: fmul dword ptr [0x697950]
  { double v=(double)rt_f32(R32((uint32_t)(0x697950u))); y1=y1*v; }
  // 0x5bba01: fstp dword ptr [esi - 0x50]
  W32((uint32_t)(esi+0xffffffb0u), rt_u32f((float)y1)); (void)0;
  // 0x5bba04: mov ecx, dword ptr [ebp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x5bba07: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5bba09: jb 0x5bb912
  if ((fa<fb)) goto L_005bb912;
  // 0x5bba0f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_005bba10:;
  // 0x5bba10: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5bba11: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5bba12: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5bba13: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5bba16: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005bba20(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5bba20: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5bba23: movsx eax, byte ptr [ebx + 0x40]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(ebx+0x40u)));
  // 0x5bba27: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5bba28: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5bba29: lea edi, [eax + eax*4]
  edi=(uint32_t)((uint32_t)(eax+eax*4u));
  // 0x5bba2c: lea eax, [ebx + 0x2c]
  eax=(uint32_t)((uint32_t)(ebx+0x2cu));
  // 0x5bba2f: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5bba31: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5bba34: mov dword ptr [esp + 0xc], ecx
  W32((uint32_t)(esp+0xcu),ecx);
  // 0x5bba38: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x5bba3b: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x5bba3f: mov edx, dword ptr [eax + 0xc]
  edx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x5bba42: lea eax, [esp + 0xc]
  eax=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x5bba46: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
  // 0x5bba4a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5bba4b: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x5bba4f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5bba50: lea edi, [edi*8 + 0x715430]
  edi=(uint32_t)((uint32_t)(edi*8u+0x715430u));
  // 0x5bba57: mov dword ptr [esp + 0x20], edx
  W32((uint32_t)(esp+0x20u),edx);
  // 0x5bba5b: mov dword ptr [esp + 0x18], 0
  W32((uint32_t)(esp+0x18u),0x0u);
  // 0x5bba63: call 0x62a5f0
  esp-=4; W32(esp,0x5bba68u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5bba68: mov eax, dword ptr [ebx + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x14u)));
  // 0x5bba6b: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x5bba6f: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x5bba71: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5bba73: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x5bba79: mov dword ptr [esp + 8], ebp
  W32((uint32_t)(esp+0x8u),ebp);
  // 0x5bba7d: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x5bba81: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x5bba85: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x5bba8b: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x5bba8f: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x5bba93: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x5bba99: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x5bba9d: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x5bbaa1: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x5bbaa7: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x5bbaab: jbe 0x5bbbf7
  if ((fr==0)) goto L_005bbbf7;
  // 0x5bbab1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5bbab2: lea esi, [ebx + 0x68]
  esi=(uint32_t)((uint32_t)(ebx+0x68u));
L_005bbab5:;
  // 0x5bbab5: fild dword ptr [esp + 0xc]
  y1=((double)(int32_t)R32((uint32_t)(esp+0xcu)));
  // 0x5bbab9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5bbaba: lea ecx, [esi + 0x28]
  ecx=(uint32_t)((uint32_t)(esi+0x28u));
  // 0x5bbabd: fmul qword ptr [0x697968]
  { double v=rt_f64(R64((uint32_t)(0x697968u))); y1=y1*v; }
  // 0x5bbac3: fstp dword ptr [esi - 0x24]
  W32((uint32_t)(esi+0xffffffdcu), rt_u32f((float)y1)); (void)0;
  // 0x5bbac6: fld dword ptr [edi + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x1cu))));
  // 0x5bbac9: fmul dword ptr [0x697328]
  { double v=(double)rt_f32(R32((uint32_t)(0x697328u))); y1=y1*v; }
  // 0x5bbacf: fstp dword ptr [esi - 0x20]
  W32((uint32_t)(esi+0xffffffe0u), rt_u32f((float)y1)); (void)0;
  // 0x5bbad2: mov edx, dword ptr [edi + 0x14]
  edx=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x5bbad5: fld dword ptr [edi + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x18u))));
  // 0x5bbad8: mov eax, dword ptr [edi + 0x10]
  eax=(uint32_t)(R32((uint32_t)(edi+0x10u)));
  // 0x5bbadb: fmul dword ptr [0x697328]
  { double v=(double)rt_f32(R32((uint32_t)(0x697328u))); y1=y1*v; }
  // 0x5bbae1: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5bbae4: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5bbae5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5bbae6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5bbae7: call 0x5a03a0
  esp-=4; W32(esp,0x5bbaecu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a03a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5bbaec: fld dword ptr [edi + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(edi+0xcu))));
  // 0x5bbaef: fmul dword ptr [0x697328]
  { double v=(double)rt_f32(R32((uint32_t)(0x697328u))); y1=y1*v; }
  // 0x5bbaf5: mov edx, dword ptr [edi + 8]
  edx=(uint32_t)(R32((uint32_t)(edi+0x8u)));
  // 0x5bbaf8: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x5bbafb: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5bbafe: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5bbb01: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5bbb02: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5bbb03: lea ecx, [esi + 0x18]
  ecx=(uint32_t)((uint32_t)(esi+0x18u));
  // 0x5bbb06: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5bbb07: call 0x5a03a0
  esp-=4; W32(esp,0x5bbb0cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a03a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5bbb0c: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5bbb0f: mov byte ptr [esi - 0x1c], 5
  W8((uint32_t)(esi+0xffffffe4u),0x5u);
  // 0x5bbb13: mov byte ptr [esi - 0x1b], 2
  W8((uint32_t)(esi+0xffffffe5u),0x2u);
  // 0x5bbb17: call 0x60b3b0
  esp-=4; W32(esp,0x5bbb1cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5bbb1c: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x5bbb1e: mov eax, 0x80000005
  eax=(uint32_t)(0x80000005u);
  // 0x5bbb23: imul ecx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)ecx; eax=(uint32_t)p; edx=(uint32_t)((uint64_t)p>>32); cf=of=(p!=(int32_t)eax); }
  // 0x5bbb25: add edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5bbb27: sar edx, 0x1c
  { uint32_t n=0x1cu, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5bbb2a: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x5bbb2c: shr eax, 0x1f
  { uint32_t n=0x1fu, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5bbb2f: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5bbb31: mov byte ptr [esi - 0x1a], dl
  W8((uint32_t)(esi+0xffffffe6u),(edx&0xffu));
  // 0x5bbb34: lea eax, [ebx + 0x1c]
  eax=(uint32_t)((uint32_t)(ebx+0x1cu));
  // 0x5bbb37: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5bbb39: lea ecx, [esi - 0x18]
  ecx=(uint32_t)((uint32_t)(esi+0xffffffe8u));
  // 0x5bbb3c: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x5bbb3e: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5bbb41: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x5bbb44: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x5bbb47: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x5bbb4a: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x5bbb4d: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x5bbb50: call 0x60b3b0
  esp-=4; W32(esp,0x5bbb55u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5bbb55: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x5bbb59: fild dword ptr [esp + 0xc]
  y1=((double)(int32_t)R32((uint32_t)(esp+0xcu)));
  // 0x5bbb5d: fmul dword ptr [0x690610]
  { double v=(double)rt_f32(R32((uint32_t)(0x690610u))); y1=y1*v; }
  // 0x5bbb63: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x5bbb69: fmul dword ptr [0x68ec00]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ec00u))); y1=y1*v; }
  // 0x5bbb6f: fadd qword ptr [0x68f100]
  { double v=rt_f64(R64((uint32_t)(0x68f100u))); y1=y1+v; }
  // 0x5bbb75: fmul qword ptr [0x697960]
  { double v=rt_f64(R64((uint32_t)(0x697960u))); y1=y1*v; }
  // 0x5bbb7b: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x5bbb7f: call 0x60b3b0
  esp-=4; W32(esp,0x5bbb84u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5bbb84: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x5bbb88: fild dword ptr [esp + 0xc]
  y1=((double)(int32_t)R32((uint32_t)(esp+0xcu)));
  // 0x5bbb8c: fmul dword ptr [0x690610]
  { double v=(double)rt_f32(R32((uint32_t)(0x690610u))); y1=y1*v; }
  // 0x5bbb92: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x5bbb98: fmul dword ptr [0x68f110]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f110u))); y1=y1*v; }
  // 0x5bbb9e: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1+v; }
  // 0x5bbba4: fmul dword ptr [0x68efdc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efdcu))); y1=y1*v; }
  // 0x5bbbaa: fld dword ptr [esp + 0x10]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x5bbbae: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5bbbb0: fstp dword ptr [esi - 8]
  W32((uint32_t)(esi+0xfffffff8u), rt_u32f((float)y2)); (void)0;
  // 0x5bbbb3: fld dword ptr [esp + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x5bbbb7: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5bbbb9: fstp dword ptr [esi - 4]
  W32((uint32_t)(esi+0xfffffffcu), rt_u32f((float)y2)); (void)0;
  // 0x5bbbbc: fld dword ptr [esp + 0x18]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x5bbbc0: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5bbbc2: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5bbbc4: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x5bbbc5: add esi, 0x5c
  { uint32_t a=esi, b=0x5cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5bbbc8: fstp dword ptr [esi - 0x5c]
  W32((uint32_t)(esi+0xffffffa4u), rt_u32f((float)y2)); (void)0;
  // 0x5bbbcb: mov dword ptr [esp + 0xc], ebp
  W32((uint32_t)(esp+0xcu),ebp);
  // 0x5bbbcf: fmul dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1*v; }
  // 0x5bbbd3: fstp dword ptr [esi - 0x58]
  W32((uint32_t)(esi+0xffffffa8u), rt_u32f((float)y1)); (void)0;
  // 0x5bbbd6: mov dword ptr [esi - 0x48], eax
  W32((uint32_t)(esi+0xffffffb8u),eax);
  // 0x5bbbd9: mov dword ptr [esi - 0x4c], eax
  W32((uint32_t)(esi+0xffffffb4u),eax);
  // 0x5bbbdc: mov dword ptr [esi - 0x54], eax
  W32((uint32_t)(esi+0xffffffacu),eax);
  // 0x5bbbdf: fld dword ptr [edi + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x24u))));
  // 0x5bbbe2: fmul dword ptr [0x697950]
  { double v=(double)rt_f32(R32((uint32_t)(0x697950u))); y1=y1*v; }
  // 0x5bbbe8: fstp dword ptr [esi - 0x50]
  W32((uint32_t)(esi+0xffffffb0u), rt_u32f((float)y1)); (void)0;
  // 0x5bbbeb: mov eax, dword ptr [ebx + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x14u)));
  // 0x5bbbee: cmp ebp, eax
  { uint32_t a=ebp, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5bbbf0: jb 0x5bbab5
  if ((fa<fb)) goto L_005bbab5;
  // 0x5bbbf6: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_005bbbf7:;
  // 0x5bbbf7: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5bbbf8: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5bbbf9: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5bbbfc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005bbc00(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5bbc00: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5bbc01: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x5bbc03: sub esp, 0x6c
  { uint32_t a=esp, b=0x6cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5bbc06: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5bbc07: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5bbc08: mov edi, dword ptr [ebp + 8]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5bbc0b: movsx eax, byte ptr [edi + 0x40]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(edi+0x40u)));
  // 0x5bbc0f: lea esi, [eax + eax*4]
  esi=(uint32_t)((uint32_t)(eax+eax*4u));
  // 0x5bbc12: lea eax, [edi + 0x2c]
  eax=(uint32_t)((uint32_t)(edi+0x2cu));
  // 0x5bbc15: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5bbc17: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5bbc1a: mov dword ptr [ebp - 0x1c], ecx
  W32((uint32_t)(ebp+0xffffffe4u),ecx);
  // 0x5bbc1d: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x5bbc20: mov dword ptr [ebp - 0x18], edx
  W32((uint32_t)(ebp+0xffffffe8u),edx);
  // 0x5bbc23: mov edx, dword ptr [eax + 0xc]
  edx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x5bbc26: lea eax, [ebp - 0x1c]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffe4u));
  // 0x5bbc29: mov dword ptr [ebp - 0x14], ecx
  W32((uint32_t)(ebp+0xffffffecu),ecx);
  // 0x5bbc2c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5bbc2d: lea ecx, [ebp - 0x1c]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffe4u));
  // 0x5bbc30: lea esi, [esi*8 + 0x715458]
  esi=(uint32_t)((uint32_t)(esi*8u+0x715458u));
  // 0x5bbc37: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5bbc38: mov dword ptr [ebp - 8], esi
  W32((uint32_t)(ebp+0xfffffff8u),esi);
  // 0x5bbc3b: mov dword ptr [ebp - 0x10], edx
  W32((uint32_t)(ebp+0xfffffff0u),edx);
  // 0x5bbc3e: mov dword ptr [ebp - 0x18], 0
  W32((uint32_t)(ebp+0xffffffe8u),0x0u);
  // 0x5bbc45: call 0x62a5f0
  esp-=4; W32(esp,0x5bbc4au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5bbc4a: mov eax, dword ptr [edi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x5bbc4d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5bbc4f: mov edx, dword ptr [0x715528]
  edx=(uint32_t)(R32((uint32_t)(0x715528u)));
  // 0x5bbc55: mov dword ptr [ebp - 0x18], edx
  W32((uint32_t)(ebp+0xffffffe8u),edx);
  // 0x5bbc58: mov dword ptr [ebp - 4], 0
  W32((uint32_t)(ebp+0xfffffffcu),0x0u);
  // 0x5bbc5f: jbe 0x5bbe2b
  if ((fr==0)) goto L_005bbe2b;
  // 0x5bbc65: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5bbc66: lea ebx, [edi + 0x68]
  ebx=(uint32_t)((uint32_t)(edi+0x68u));
  // 0x5bbc69: jmp 0x5bbc71
  goto L_005bbc71;
L_005bbc6b:;
  // 0x5bbc6b: mov esi, dword ptr [ebp - 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x5bbc6e: mov edi, dword ptr [ebp + 8]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
L_005bbc71:;
  // 0x5bbc71: fild dword ptr [ebp - 4]
  y1=((double)(int32_t)R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x5bbc74: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5bbc75: lea edx, [ebx + 0x28]
  edx=(uint32_t)((uint32_t)(ebx+0x28u));
  // 0x5bbc78: fmul qword ptr [0x697968]
  { double v=rt_f64(R64((uint32_t)(0x697968u))); y1=y1*v; }
  // 0x5bbc7e: fstp dword ptr [ebx - 0x24]
  W32((uint32_t)(ebx+0xffffffdcu), rt_u32f((float)y1)); (void)0;
  // 0x5bbc81: fld dword ptr [esi + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x1cu))));
  // 0x5bbc84: fmul dword ptr [0x697328]
  { double v=(double)rt_f32(R32((uint32_t)(0x697328u))); y1=y1*v; }
  // 0x5bbc8a: fstp dword ptr [ebx - 0x20]
  W32((uint32_t)(ebx+0xffffffe0u), rt_u32f((float)y1)); (void)0;
  // 0x5bbc8d: mov eax, dword ptr [esi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x5bbc90: fld dword ptr [esi + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x18u))));
  // 0x5bbc93: mov ecx, dword ptr [esi + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x10u)));
  // 0x5bbc96: fmul dword ptr [0x697328]
  { double v=(double)rt_f32(R32((uint32_t)(0x697328u))); y1=y1*v; }
  // 0x5bbc9c: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5bbc9f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5bbca0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5bbca1: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5bbca2: call 0x5a03a0
  esp-=4; W32(esp,0x5bbca7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a03a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5bbca7: fld dword ptr [esi + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xcu))));
  // 0x5bbcaa: fmul dword ptr [0x697328]
  { double v=(double)rt_f32(R32((uint32_t)(0x697328u))); y1=y1*v; }
  // 0x5bbcb0: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x5bbcb3: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5bbcb6: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5bbcb9: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5bbcbc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5bbcbd: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5bbcbe: lea edx, [ebx + 0x18]
  edx=(uint32_t)((uint32_t)(ebx+0x18u));
  // 0x5bbcc1: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5bbcc2: call 0x5a03a0
  esp-=4; W32(esp,0x5bbcc7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a03a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5bbcc7: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5bbcca: call 0x60b3b0
  esp-=4; W32(esp,0x5bbccfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5bbccf: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x5bbcd1: mov eax, 0x80000003
  eax=(uint32_t)(0x80000003u);
  // 0x5bbcd6: imul ecx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)ecx; eax=(uint32_t)p; edx=(uint32_t)((uint64_t)p>>32); cf=of=(p!=(int32_t)eax); }
  // 0x5bbcd8: add edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5bbcda: sar edx, 0x1d
  { uint32_t n=0x1du, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5bbcdd: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x5bbcdf: shr eax, 0x1f
  { uint32_t n=0x1fu, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5bbce2: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5bbce4: sub edx, 0
  { uint32_t a=edx, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5bbce7: je 0x5bbcf2
  if ((fa==fb)) goto L_005bbcf2;
  // 0x5bbce9: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5bbcea: jne 0x5bbcfa
  if (!zf) goto L_005bbcfa;
  // 0x5bbcec: mov byte ptr [ebx - 0x1c], 1
  W8((uint32_t)(ebx+0xffffffe4u),0x1u);
  // 0x5bbcf0: jmp 0x5bbcf6
  goto L_005bbcf6;
L_005bbcf2:;
  // 0x5bbcf2: mov byte ptr [ebx - 0x1c], 3
  W8((uint32_t)(ebx+0xffffffe4u),0x3u);
L_005bbcf6:;
  // 0x5bbcf6: mov byte ptr [ebx - 0x1b], 0
  W8((uint32_t)(ebx+0xffffffe5u),0x0u);
L_005bbcfa:;
  // 0x5bbcfa: mov byte ptr [ebx - 0x1a], 0
  W8((uint32_t)(ebx+0xffffffe6u),0x0u);
  // 0x5bbcfe: lea eax, [edi + 0x1c]
  eax=(uint32_t)((uint32_t)(edi+0x1cu));
  // 0x5bbd01: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5bbd03: lea ecx, [ebx - 0x18]
  ecx=(uint32_t)((uint32_t)(ebx+0xffffffe8u));
  // 0x5bbd06: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x5bbd08: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5bbd0b: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x5bbd0e: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x5bbd11: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x5bbd14: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x5bbd17: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x5bbd1a: call 0x60b3b0
  esp-=4; W32(esp,0x5bbd1fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5bbd1f: mov dword ptr [ebp - 0xc], eax
  W32((uint32_t)(ebp+0xfffffff4u),eax);
  // 0x5bbd22: fild dword ptr [ebp - 0xc]
  y1=((double)(int32_t)R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x5bbd25: fmul dword ptr [0x690610]
  { double v=(double)rt_f32(R32((uint32_t)(0x690610u))); y1=y1*v; }
  // 0x5bbd2b: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x5bbd31: fmul dword ptr [0x715524]
  { double v=(double)rt_f32(R32((uint32_t)(0x715524u))); y1=y1*v; }
  // 0x5bbd37: fstp dword ptr [ebp - 0x2c]
  W32((uint32_t)(ebp+0xffffffd4u), rt_u32f((float)y1)); (void)0;
  // 0x5bbd3a: call 0x60b3b0
  esp-=4; W32(esp,0x5bbd3fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5bbd3f: mov dword ptr [ebp - 0xc], eax
  W32((uint32_t)(ebp+0xfffffff4u),eax);
  // 0x5bbd42: fild dword ptr [ebp - 0xc]
  y1=((double)(int32_t)R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x5bbd45: fmul dword ptr [0x690610]
  { double v=(double)rt_f32(R32((uint32_t)(0x690610u))); y1=y1*v; }
  // 0x5bbd4b: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x5bbd51: fmul dword ptr [0x715524]
  { double v=(double)rt_f32(R32((uint32_t)(0x715524u))); y1=y1*v; }
  // 0x5bbd57: fstp dword ptr [ebp - 0x28]
  W32((uint32_t)(ebp+0xffffffd8u), rt_u32f((float)y1)); (void)0;
  // 0x5bbd5a: call 0x60b3b0
  esp-=4; W32(esp,0x5bbd5fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5bbd5f: mov dword ptr [ebp - 0xc], eax
  W32((uint32_t)(ebp+0xfffffff4u),eax);
  // 0x5bbd62: fild dword ptr [ebp - 0xc]
  y1=((double)(int32_t)R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x5bbd65: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x5bbd6a: mov esi, 0x6b0980
  esi=(uint32_t)(0x6b0980u);
  // 0x5bbd6f: lea edi, [ebp - 0x6c]
  edi=(uint32_t)((uint32_t)(ebp+0xffffff94u));
  // 0x5bbd72: fmul dword ptr [0x690610]
  { double v=(double)rt_f32(R32((uint32_t)(0x690610u))); y1=y1*v; }
  // 0x5bbd78: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x5bbd7a: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x5bbd80: lea ecx, [ebp - 0x2c]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffd4u));
  // 0x5bbd83: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5bbd84: lea edx, [ebp - 0x6c]
  edx=(uint32_t)((uint32_t)(ebp+0xffffff94u));
  // 0x5bbd87: fmul dword ptr [0x715524]
  { double v=(double)rt_f32(R32((uint32_t)(0x715524u))); y1=y1*v; }
  // 0x5bbd8d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5bbd8e: lea eax, [ebp - 0x6c]
  eax=(uint32_t)((uint32_t)(ebp+0xffffff94u));
  // 0x5bbd91: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5bbd92: fstp dword ptr [ebp - 0x24]
  W32((uint32_t)(ebp+0xffffffdcu), rt_u32f((float)y1)); (void)0;
  // 0x5bbd95: mov dword ptr [ebp - 0x20], 0x3f800000
  W32((uint32_t)(ebp+0xffffffe0u),0x3f800000u);
  // 0x5bbd9c: call 0x6784d0
  esp-=4; W32(esp,0x5bbda1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006784d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5bbda1: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5bbda4: lea ecx, [ebp - 0x6c]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffff94u));
  // 0x5bbda7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5bbda8: lea edx, [ebp - 0x1c]
  edx=(uint32_t)((uint32_t)(ebp+0xffffffe4u));
  // 0x5bbdab: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5bbdac: lea esi, [ebx - 8]
  esi=(uint32_t)((uint32_t)(ebx+0xfffffff8u));
  // 0x5bbdaf: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5bbdb0: call 0x62ade0
  esp-=4; W32(esp,0x5bbdb5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5bbdb5: call 0x60b3b0
  esp-=4; W32(esp,0x5bbdbau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5bbdba: mov dword ptr [ebp - 0xc], eax
  W32((uint32_t)(ebp+0xfffffff4u),eax);
  // 0x5bbdbd: fild dword ptr [ebp - 0xc]
  y1=((double)(int32_t)R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x5bbdc0: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5bbdc2: fmul dword ptr [0x690610]
  { double v=(double)rt_f32(R32((uint32_t)(0x690610u))); y1=y1*v; }
  // 0x5bbdc8: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x5bbdce: fmul dword ptr [0x68f110]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f110u))); y1=y1*v; }
  // 0x5bbdd4: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1+v; }
  // 0x5bbdda: fmul dword ptr [0x71552c]
  { double v=(double)rt_f32(R32((uint32_t)(0x71552cu))); y1=y1*v; }
  // 0x5bbde0: fld st(0)
  { double v=y1; y2=(v); }
  // 0x5bbde2: fmul dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y2=y2*v; }
  // 0x5bbde4: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y2)); (void)0;
  // 0x5bbde6: fld st(0)
  { double v=y1; y2=(v); }
  // 0x5bbde8: fmul dword ptr [ebx - 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0xfffffffcu))); y2=y2*v; }
  // 0x5bbdeb: fstp dword ptr [ebx - 4]
  W32((uint32_t)(ebx+0xfffffffcu), rt_u32f((float)y2)); (void)0;
  // 0x5bbdee: fld st(0)
  { double v=y1; y2=(v); }
  // 0x5bbdf0: fmul dword ptr [ebx]
  { double v=(double)rt_f32(R32((uint32_t)(ebx))); y2=y2*v; }
  // 0x5bbdf2: fstp dword ptr [ebx]
  W32((uint32_t)(ebx), rt_u32f((float)y2)); (void)0;
  // 0x5bbdf4: fmul dword ptr [ebx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x4u))); y1=y1*v; }
  // 0x5bbdf7: fstp dword ptr [ebx + 4]
  W32((uint32_t)(ebx+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x5bbdfa: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5bbdfd: mov dword ptr [ebx + 0x14], eax
  W32((uint32_t)(ebx+0x14u),eax);
  // 0x5bbe00: mov dword ptr [ebx + 0x10], eax
  W32((uint32_t)(ebx+0x10u),eax);
  // 0x5bbe03: mov dword ptr [ebx + 8], eax
  W32((uint32_t)(ebx+0x8u),eax);
  // 0x5bbe06: mov eax, dword ptr [ebp - 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x5bbe09: fld dword ptr [eax + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x24u))));
  // 0x5bbe0c: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x5bbe0f: fmul dword ptr [0x697950]
  { double v=(double)rt_f32(R32((uint32_t)(0x697950u))); y1=y1*v; }
  // 0x5bbe15: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5bbe16: add ebx, 0x5c
  { uint32_t a=ebx, b=0x5cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x5bbe19: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x5bbe1c: fstp dword ptr [ebx - 0x50]
  W32((uint32_t)(ebx+0xffffffb0u), rt_u32f((float)y1)); (void)0;
  // 0x5bbe1f: mov edx, dword ptr [ecx + 0x14]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x14u)));
  // 0x5bbe22: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5bbe24: jb 0x5bbc6b
  if ((fa<fb)) goto L_005bbc6b;
  // 0x5bbe2a: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_005bbe2b:;
  // 0x5bbe2b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5bbe2c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5bbe2d: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x5bbe2f: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5bbe30: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005bbe40(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5bbe40: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5bbe41: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x5bbe43: sub esp, 0x6c
  { uint32_t a=esp, b=0x6cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5bbe46: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5bbe47: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5bbe48: mov edi, dword ptr [ebp + 8]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5bbe4b: movsx eax, byte ptr [edi + 0x40]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(edi+0x40u)));
  // 0x5bbe4f: lea esi, [eax + eax*4]
  esi=(uint32_t)((uint32_t)(eax+eax*4u));
  // 0x5bbe52: lea eax, [edi + 0x2c]
  eax=(uint32_t)((uint32_t)(edi+0x2cu));
  // 0x5bbe55: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5bbe57: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5bbe5a: mov dword ptr [ebp - 0x1c], ecx
  W32((uint32_t)(ebp+0xffffffe4u),ecx);
  // 0x5bbe5d: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x5bbe60: fld dword ptr [ebp - 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe4u))));
  // 0x5bbe63: mov dword ptr [ebp - 0x14], ecx
  W32((uint32_t)(ebp+0xffffffecu),ecx);
  // 0x5bbe66: fmul dword ptr [0x690c20]
  { double v=(double)rt_f32(R32((uint32_t)(0x690c20u))); y1=y1*v; }
  // 0x5bbe6c: mov dword ptr [ebp - 0x18], edx
  W32((uint32_t)(ebp+0xffffffe8u),edx);
  // 0x5bbe6f: mov edx, dword ptr [eax + 0xc]
  edx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x5bbe72: mov eax, dword ptr [edi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x5bbe75: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5bbe77: fstp dword ptr [ebp - 0x1c]
  W32((uint32_t)(ebp+0xffffffe4u), rt_u32f((float)y1)); (void)0;
  // 0x5bbe7a: fld dword ptr [ebp - 0x14]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffecu))));
  // 0x5bbe7d: mov dword ptr [ebp - 0x10], edx
  W32((uint32_t)(ebp+0xfffffff0u),edx);
  // 0x5bbe80: fmul dword ptr [0x690c20]
  { double v=(double)rt_f32(R32((uint32_t)(0x690c20u))); y1=y1*v; }
  // 0x5bbe86: lea esi, [esi*8 + 0x7154a8]
  esi=(uint32_t)((uint32_t)(esi*8u+0x7154a8u));
  // 0x5bbe8d: mov dword ptr [ebp - 4], esi
  W32((uint32_t)(ebp+0xfffffffcu),esi);
  // 0x5bbe90: mov dword ptr [ebp - 0x18], 0xbf800000
  W32((uint32_t)(ebp+0xffffffe8u),0xbf800000u);
  // 0x5bbe97: fstp dword ptr [ebp - 0x14]
  W32((uint32_t)(ebp+0xffffffecu), rt_u32f((float)y1)); (void)0;
  // 0x5bbe9a: mov dword ptr [ebp - 8], 0
  W32((uint32_t)(ebp+0xfffffff8u),0x0u);
  // 0x5bbea1: fld dword ptr [ebp - 0x10]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))));
  // 0x5bbea4: fmul dword ptr [0x690c20]
  { double v=(double)rt_f32(R32((uint32_t)(0x690c20u))); y1=y1*v; }
  // 0x5bbeaa: fstp dword ptr [ebp - 0x10]
  W32((uint32_t)(ebp+0xfffffff0u), rt_u32f((float)y1)); (void)0;
  // 0x5bbead: jbe 0x5bc07d
  if ((fr==0)) goto L_005bc07d;
  // 0x5bbeb3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5bbeb4: lea ebx, [edi + 0x68]
  ebx=(uint32_t)((uint32_t)(edi+0x68u));
  // 0x5bbeb7: jmp 0x5bbec0
  goto L_005bbec0;
L_005bbeb9:;
  // 0x5bbeb9: mov esi, dword ptr [ebp - 4]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x5bbebc: mov edi, dword ptr [ebp + 8]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5bbebf: nop 
L_005bbec0:;
  // 0x5bbec0: mov dword ptr [ebx - 0x24], 0
  W32((uint32_t)(ebx+0xffffffdcu),0x0u);
  // 0x5bbec7: fld dword ptr [esi + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x1cu))));
  // 0x5bbeca: fmul dword ptr [0x697328]
  { double v=(double)rt_f32(R32((uint32_t)(0x697328u))); y1=y1*v; }
  // 0x5bbed0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5bbed1: lea edx, [ebx + 0x28]
  edx=(uint32_t)((uint32_t)(ebx+0x28u));
  // 0x5bbed4: fstp dword ptr [ebx - 0x20]
  W32((uint32_t)(ebx+0xffffffe0u), rt_u32f((float)y1)); (void)0;
  // 0x5bbed7: mov eax, dword ptr [esi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x5bbeda: fld dword ptr [esi + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x18u))));
  // 0x5bbedd: mov ecx, dword ptr [esi + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x10u)));
  // 0x5bbee0: fmul dword ptr [0x697328]
  { double v=(double)rt_f32(R32((uint32_t)(0x697328u))); y1=y1*v; }
  // 0x5bbee6: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5bbee9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5bbeea: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5bbeeb: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5bbeec: call 0x5a03a0
  esp-=4; W32(esp,0x5bbef1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a03a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5bbef1: fld dword ptr [esi + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xcu))));
  // 0x5bbef4: fmul dword ptr [0x697328]
  { double v=(double)rt_f32(R32((uint32_t)(0x697328u))); y1=y1*v; }
  // 0x5bbefa: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x5bbefd: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5bbf00: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5bbf03: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5bbf06: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5bbf07: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5bbf08: lea edx, [ebx + 0x18]
  edx=(uint32_t)((uint32_t)(ebx+0x18u));
  // 0x5bbf0b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5bbf0c: call 0x5a03a0
  esp-=4; W32(esp,0x5bbf11u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a03a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5bbf11: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5bbf14: call 0x60b3b0
  esp-=4; W32(esp,0x5bbf19u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5bbf19: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x5bbf1b: mov eax, 0x28000001
  eax=(uint32_t)(0x28000001u);
  // 0x5bbf20: imul ecx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)ecx; eax=(uint32_t)p; edx=(uint32_t)((uint64_t)p>>32); cf=of=(p!=(int32_t)eax); }
  // 0x5bbf22: sar edx, 0x1a
  { uint32_t n=0x1au, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5bbf25: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x5bbf27: shr eax, 0x1f
  { uint32_t n=0x1fu, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5bbf2a: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5bbf2c: cmp edx, 4
  { uint32_t a=edx, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5bbf2f: ja 0x5bbf4c
  if ((fa>fb)) goto L_005bbf4c;
  // 0x5bbf31: jmp dword ptr [edx*4 + 0x5bc084]
  { uint32_t t=R32((uint32_t)(edx*4u+0x5bc084u)); switch (t) { case 0x5bbf38u: goto L_005bbf38; case 0x5bbf3eu: goto L_005bbf3e; case 0x5bbf44u: goto L_005bbf44; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_005bbf38:;
  // 0x5bbf38: mov byte ptr [ebx - 0x1c], 0
  W8((uint32_t)(ebx+0xffffffe4u),0x0u);
  // 0x5bbf3c: jmp 0x5bbf48
  goto L_005bbf48;
L_005bbf3e:;
  // 0x5bbf3e: mov byte ptr [ebx - 0x1c], 1
  W8((uint32_t)(ebx+0xffffffe4u),0x1u);
  // 0x5bbf42: jmp 0x5bbf48
  goto L_005bbf48;
L_005bbf44:;
  // 0x5bbf44: mov byte ptr [ebx - 0x1c], 2
  W8((uint32_t)(ebx+0xffffffe4u),0x2u);
L_005bbf48:;
  // 0x5bbf48: mov byte ptr [ebx - 0x1b], 2
  W8((uint32_t)(ebx+0xffffffe5u),0x2u);
L_005bbf4c:;
  // 0x5bbf4c: mov byte ptr [ebx - 0x1a], 0
  W8((uint32_t)(ebx+0xffffffe6u),0x0u);
  // 0x5bbf50: lea eax, [edi + 0x1c]
  eax=(uint32_t)((uint32_t)(edi+0x1cu));
  // 0x5bbf53: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5bbf55: lea ecx, [ebx - 0x18]
  ecx=(uint32_t)((uint32_t)(ebx+0xffffffe8u));
  // 0x5bbf58: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x5bbf5a: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5bbf5d: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x5bbf60: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x5bbf63: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x5bbf66: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x5bbf69: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x5bbf6c: call 0x60b3b0
  esp-=4; W32(esp,0x5bbf71u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5bbf71: mov dword ptr [ebp - 0xc], eax
  W32((uint32_t)(ebp+0xfffffff4u),eax);
  // 0x5bbf74: fild dword ptr [ebp - 0xc]
  y1=((double)(int32_t)R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x5bbf77: fmul dword ptr [0x690610]
  { double v=(double)rt_f32(R32((uint32_t)(0x690610u))); y1=y1*v; }
  // 0x5bbf7d: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x5bbf83: fmul dword ptr [0x715530]
  { double v=(double)rt_f32(R32((uint32_t)(0x715530u))); y1=y1*v; }
  // 0x5bbf89: fstp dword ptr [ebp - 0x2c]
  W32((uint32_t)(ebp+0xffffffd4u), rt_u32f((float)y1)); (void)0;
  // 0x5bbf8c: call 0x60b3b0
  esp-=4; W32(esp,0x5bbf91u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5bbf91: mov dword ptr [ebp - 0xc], eax
  W32((uint32_t)(ebp+0xfffffff4u),eax);
  // 0x5bbf94: fild dword ptr [ebp - 0xc]
  y1=((double)(int32_t)R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x5bbf97: fmul dword ptr [0x690610]
  { double v=(double)rt_f32(R32((uint32_t)(0x690610u))); y1=y1*v; }
  // 0x5bbf9d: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x5bbfa3: fmul dword ptr [0x715530]
  { double v=(double)rt_f32(R32((uint32_t)(0x715530u))); y1=y1*v; }
  // 0x5bbfa9: fstp dword ptr [ebp - 0x28]
  W32((uint32_t)(ebp+0xffffffd8u), rt_u32f((float)y1)); (void)0;
  // 0x5bbfac: call 0x60b3b0
  esp-=4; W32(esp,0x5bbfb1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5bbfb1: mov dword ptr [ebp - 0xc], eax
  W32((uint32_t)(ebp+0xfffffff4u),eax);
  // 0x5bbfb4: fild dword ptr [ebp - 0xc]
  y1=((double)(int32_t)R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x5bbfb7: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x5bbfbc: mov esi, 0x6b0980
  esi=(uint32_t)(0x6b0980u);
  // 0x5bbfc1: lea edi, [ebp - 0x6c]
  edi=(uint32_t)((uint32_t)(ebp+0xffffff94u));
  // 0x5bbfc4: fmul dword ptr [0x690610]
  { double v=(double)rt_f32(R32((uint32_t)(0x690610u))); y1=y1*v; }
  // 0x5bbfca: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x5bbfcc: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x5bbfd2: lea ecx, [ebp - 0x2c]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffd4u));
  // 0x5bbfd5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5bbfd6: lea edx, [ebp - 0x6c]
  edx=(uint32_t)((uint32_t)(ebp+0xffffff94u));
  // 0x5bbfd9: fmul dword ptr [0x715530]
  { double v=(double)rt_f32(R32((uint32_t)(0x715530u))); y1=y1*v; }
  // 0x5bbfdf: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5bbfe0: lea eax, [ebp - 0x6c]
  eax=(uint32_t)((uint32_t)(ebp+0xffffff94u));
  // 0x5bbfe3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5bbfe4: fstp dword ptr [ebp - 0x24]
  W32((uint32_t)(ebp+0xffffffdcu), rt_u32f((float)y1)); (void)0;
  // 0x5bbfe7: mov dword ptr [ebp - 0x20], 0x3f800000
  W32((uint32_t)(ebp+0xffffffe0u),0x3f800000u);
  // 0x5bbfee: call 0x6784d0
  esp-=4; W32(esp,0x5bbff3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006784d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5bbff3: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5bbff6: lea ecx, [ebp - 0x6c]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffff94u));
  // 0x5bbff9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5bbffa: lea edx, [ebp - 0x1c]
  edx=(uint32_t)((uint32_t)(ebp+0xffffffe4u));
  // 0x5bbffd: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5bbffe: lea esi, [ebx - 8]
  esi=(uint32_t)((uint32_t)(ebx+0xfffffff8u));
  // 0x5bc001: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5bc002: call 0x62ade0
  esp-=4; W32(esp,0x5bc007u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5bc007: call 0x60b3b0
  esp-=4; W32(esp,0x5bc00cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5bc00c: mov dword ptr [ebp - 0xc], eax
  W32((uint32_t)(ebp+0xfffffff4u),eax);
  // 0x5bc00f: fild dword ptr [ebp - 0xc]
  y1=((double)(int32_t)R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x5bc012: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5bc014: fmul dword ptr [0x690610]
  { double v=(double)rt_f32(R32((uint32_t)(0x690610u))); y1=y1*v; }
  // 0x5bc01a: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x5bc020: fmul dword ptr [0x68f110]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f110u))); y1=y1*v; }
  // 0x5bc026: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1+v; }
  // 0x5bc02c: fmul dword ptr [0x68efdc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efdcu))); y1=y1*v; }
  // 0x5bc032: fld st(0)
  { double v=y1; y2=(v); }
  // 0x5bc034: fmul dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y2=y2*v; }
  // 0x5bc036: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y2)); (void)0;
  // 0x5bc038: fld st(0)
  { double v=y1; y2=(v); }
  // 0x5bc03a: fmul dword ptr [ebx - 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0xfffffffcu))); y2=y2*v; }
  // 0x5bc03d: fstp dword ptr [ebx - 4]
  W32((uint32_t)(ebx+0xfffffffcu), rt_u32f((float)y2)); (void)0;
  // 0x5bc040: fld st(0)
  { double v=y1; y2=(v); }
  // 0x5bc042: fmul dword ptr [ebx]
  { double v=(double)rt_f32(R32((uint32_t)(ebx))); y2=y2*v; }
  // 0x5bc044: fstp dword ptr [ebx]
  W32((uint32_t)(ebx), rt_u32f((float)y2)); (void)0;
  // 0x5bc046: fmul dword ptr [ebx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x4u))); y1=y1*v; }
  // 0x5bc049: fstp dword ptr [ebx + 4]
  W32((uint32_t)(ebx+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x5bc04c: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5bc04f: mov dword ptr [ebx + 0x14], eax
  W32((uint32_t)(ebx+0x14u),eax);
  // 0x5bc052: mov dword ptr [ebx + 0x10], eax
  W32((uint32_t)(ebx+0x10u),eax);
  // 0x5bc055: mov dword ptr [ebx + 8], eax
  W32((uint32_t)(ebx+0x8u),eax);
  // 0x5bc058: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x5bc05b: fld dword ptr [eax + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x24u))));
  // 0x5bc05e: mov eax, dword ptr [ebp - 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x5bc061: fmul dword ptr [0x697950]
  { double v=(double)rt_f32(R32((uint32_t)(0x697950u))); y1=y1*v; }
  // 0x5bc067: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5bc068: add ebx, 0x5c
  { uint32_t a=ebx, b=0x5cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x5bc06b: mov dword ptr [ebp - 8], eax
  W32((uint32_t)(ebp+0xfffffff8u),eax);
  // 0x5bc06e: fstp dword ptr [ebx - 0x50]
  W32((uint32_t)(ebx+0xffffffb0u), rt_u32f((float)y1)); (void)0;
  // 0x5bc071: mov edx, dword ptr [ecx + 0x14]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x14u)));
  // 0x5bc074: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5bc076: jb 0x5bbeb9
  if ((fa<fb)) goto L_005bbeb9;
  // 0x5bc07c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_005bc07d:;
  // 0x5bc07d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5bc07e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5bc07f: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x5bc081: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5bc082: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005bc0a0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5bc0a0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5bc0a1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x5bc0a3: sub esp, 0x6c
  { uint32_t a=esp, b=0x6cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5bc0a6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5bc0a7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5bc0a8: mov edi, dword ptr [ebp + 8]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5bc0ab: movsx eax, byte ptr [edi + 0x40]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(edi+0x40u)));
  // 0x5bc0af: lea esi, [eax + eax*4]
  esi=(uint32_t)((uint32_t)(eax+eax*4u));
  // 0x5bc0b2: lea eax, [edi + 0x2c]
  eax=(uint32_t)((uint32_t)(edi+0x2cu));
  // 0x5bc0b5: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5bc0b7: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5bc0ba: mov dword ptr [ebp - 0x1c], ecx
  W32((uint32_t)(ebp+0xffffffe4u),ecx);
  // 0x5bc0bd: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x5bc0c0: mov dword ptr [ebp - 0x18], edx
  W32((uint32_t)(ebp+0xffffffe8u),edx);
  // 0x5bc0c3: mov edx, dword ptr [eax + 0xc]
  edx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x5bc0c6: lea eax, [ebp - 0x1c]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffe4u));
  // 0x5bc0c9: mov dword ptr [ebp - 0x14], ecx
  W32((uint32_t)(ebp+0xffffffecu),ecx);
  // 0x5bc0cc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5bc0cd: lea ecx, [ebp - 0x1c]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffe4u));
  // 0x5bc0d0: lea esi, [esi*8 + 0x7154d0]
  esi=(uint32_t)((uint32_t)(esi*8u+0x7154d0u));
  // 0x5bc0d7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5bc0d8: mov dword ptr [ebp - 4], esi
  W32((uint32_t)(ebp+0xfffffffcu),esi);
  // 0x5bc0db: mov dword ptr [ebp - 0x10], edx
  W32((uint32_t)(ebp+0xfffffff0u),edx);
  // 0x5bc0de: mov dword ptr [ebp - 0x18], 0x3f000000
  W32((uint32_t)(ebp+0xffffffe8u),0x3f000000u);
  // 0x5bc0e5: call 0x62a5f0
  esp-=4; W32(esp,0x5bc0eau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5bc0ea: mov eax, dword ptr [edi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x5bc0ed: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5bc0ef: mov dword ptr [ebp - 8], 0
  W32((uint32_t)(ebp+0xfffffff8u),0x0u);
  // 0x5bc0f6: jbe 0x5bc285
  if ((fr==0)) goto L_005bc285;
  // 0x5bc0fc: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5bc0fd: lea ebx, [edi + 0x68]
  ebx=(uint32_t)((uint32_t)(edi+0x68u));
  // 0x5bc100: jmp 0x5bc110
  goto L_005bc110;
L_005bc102:;
  // 0x5bc102: mov esi, dword ptr [ebp - 4]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x5bc105: mov edi, dword ptr [ebp + 8]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5bc108: jmp 0x5bc110
  goto L_005bc110;
L_005bc110:;
  // 0x5bc110: mov dword ptr [ebx - 0x24], 0
  W32((uint32_t)(ebx+0xffffffdcu),0x0u);
  // 0x5bc117: fld dword ptr [esi + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x1cu))));
  // 0x5bc11a: fmul dword ptr [0x697328]
  { double v=(double)rt_f32(R32((uint32_t)(0x697328u))); y1=y1*v; }
  // 0x5bc120: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5bc121: lea ecx, [ebx + 0x28]
  ecx=(uint32_t)((uint32_t)(ebx+0x28u));
  // 0x5bc124: fstp dword ptr [ebx - 0x20]
  W32((uint32_t)(ebx+0xffffffe0u), rt_u32f((float)y1)); (void)0;
  // 0x5bc127: mov edx, dword ptr [esi + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x5bc12a: fld dword ptr [esi + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x18u))));
  // 0x5bc12d: mov eax, dword ptr [esi + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esi+0x10u)));
  // 0x5bc130: fmul dword ptr [0x697328]
  { double v=(double)rt_f32(R32((uint32_t)(0x697328u))); y1=y1*v; }
  // 0x5bc136: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5bc139: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5bc13a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5bc13b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5bc13c: call 0x5a03a0
  esp-=4; W32(esp,0x5bc141u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a03a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5bc141: fld dword ptr [esi + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xcu))));
  // 0x5bc144: fmul dword ptr [0x697328]
  { double v=(double)rt_f32(R32((uint32_t)(0x697328u))); y1=y1*v; }
  // 0x5bc14a: mov edx, dword ptr [esi + 8]
  edx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x5bc14d: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5bc150: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5bc153: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5bc156: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5bc157: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5bc158: lea ecx, [ebx + 0x18]
  ecx=(uint32_t)((uint32_t)(ebx+0x18u));
  // 0x5bc15b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5bc15c: call 0x5a03a0
  esp-=4; W32(esp,0x5bc161u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a03a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5bc161: mov byte ptr [ebx - 0x1c], 4
  W8((uint32_t)(ebx+0xffffffe4u),0x4u);
  // 0x5bc165: mov byte ptr [ebx - 0x1b], 3
  W8((uint32_t)(ebx+0xffffffe5u),0x3u);
  // 0x5bc169: mov byte ptr [ebx - 0x1a], 2
  W8((uint32_t)(ebx+0xffffffe6u),0x2u);
  // 0x5bc16d: lea eax, [edi + 0x1c]
  eax=(uint32_t)((uint32_t)(edi+0x1cu));
  // 0x5bc170: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5bc172: lea edx, [ebx - 0x18]
  edx=(uint32_t)((uint32_t)(ebx+0xffffffe8u));
  // 0x5bc175: mov dword ptr [edx], ecx
  W32((uint32_t)(edx),ecx);
  // 0x5bc177: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5bc17a: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x5bc17d: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x5bc180: mov dword ptr [edx + 8], ecx
  W32((uint32_t)(edx+0x8u),ecx);
  // 0x5bc183: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x5bc186: mov dword ptr [edx + 0xc], eax
  W32((uint32_t)(edx+0xcu),eax);
  // 0x5bc189: call 0x60b3b0
  esp-=4; W32(esp,0x5bc18eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5bc18e: mov dword ptr [ebp - 0xc], eax
  W32((uint32_t)(ebp+0xfffffff4u),eax);
  // 0x5bc191: fild dword ptr [ebp - 0xc]
  y1=((double)(int32_t)R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x5bc194: fmul dword ptr [0x690610]
  { double v=(double)rt_f32(R32((uint32_t)(0x690610u))); y1=y1*v; }
  // 0x5bc19a: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x5bc1a0: fmul dword ptr [0x715534]
  { double v=(double)rt_f32(R32((uint32_t)(0x715534u))); y1=y1*v; }
  // 0x5bc1a6: fstp dword ptr [ebp - 0x2c]
  W32((uint32_t)(ebp+0xffffffd4u), rt_u32f((float)y1)); (void)0;
  // 0x5bc1a9: call 0x60b3b0
  esp-=4; W32(esp,0x5bc1aeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5bc1ae: mov dword ptr [ebp - 0xc], eax
  W32((uint32_t)(ebp+0xfffffff4u),eax);
  // 0x5bc1b1: fild dword ptr [ebp - 0xc]
  y1=((double)(int32_t)R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x5bc1b4: fmul dword ptr [0x690610]
  { double v=(double)rt_f32(R32((uint32_t)(0x690610u))); y1=y1*v; }
  // 0x5bc1ba: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x5bc1c0: fmul dword ptr [0x715534]
  { double v=(double)rt_f32(R32((uint32_t)(0x715534u))); y1=y1*v; }
  // 0x5bc1c6: fstp dword ptr [ebp - 0x28]
  W32((uint32_t)(ebp+0xffffffd8u), rt_u32f((float)y1)); (void)0;
  // 0x5bc1c9: call 0x60b3b0
  esp-=4; W32(esp,0x5bc1ceu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5bc1ce: mov dword ptr [ebp - 0xc], eax
  W32((uint32_t)(ebp+0xfffffff4u),eax);
  // 0x5bc1d1: fild dword ptr [ebp - 0xc]
  y1=((double)(int32_t)R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x5bc1d4: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x5bc1d9: mov esi, 0x6b0980
  esi=(uint32_t)(0x6b0980u);
  // 0x5bc1de: lea edi, [ebp - 0x6c]
  edi=(uint32_t)((uint32_t)(ebp+0xffffff94u));
  // 0x5bc1e1: fmul dword ptr [0x690610]
  { double v=(double)rt_f32(R32((uint32_t)(0x690610u))); y1=y1*v; }
  // 0x5bc1e7: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x5bc1e9: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x5bc1ef: lea ecx, [ebp - 0x2c]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffd4u));
  // 0x5bc1f2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5bc1f3: lea edx, [ebp - 0x6c]
  edx=(uint32_t)((uint32_t)(ebp+0xffffff94u));
  // 0x5bc1f6: fmul dword ptr [0x715534]
  { double v=(double)rt_f32(R32((uint32_t)(0x715534u))); y1=y1*v; }
  // 0x5bc1fc: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5bc1fd: lea eax, [ebp - 0x6c]
  eax=(uint32_t)((uint32_t)(ebp+0xffffff94u));
  // 0x5bc200: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5bc201: fstp dword ptr [ebp - 0x24]
  W32((uint32_t)(ebp+0xffffffdcu), rt_u32f((float)y1)); (void)0;
  // 0x5bc204: mov dword ptr [ebp - 0x20], 0x3f800000
  W32((uint32_t)(ebp+0xffffffe0u),0x3f800000u);
  // 0x5bc20b: call 0x6784d0
  esp-=4; W32(esp,0x5bc210u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006784d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5bc210: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5bc213: lea esi, [ebx - 8]
  esi=(uint32_t)((uint32_t)(ebx+0xfffffff8u));
  // 0x5bc216: lea ecx, [ebp - 0x6c]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffff94u));
  // 0x5bc219: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5bc21a: lea edx, [ebp - 0x1c]
  edx=(uint32_t)((uint32_t)(ebp+0xffffffe4u));
  // 0x5bc21d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5bc21e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5bc21f: call 0x62ade0
  esp-=4; W32(esp,0x5bc224u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5bc224: fld dword ptr [esi]
  y1=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x5bc226: fmul dword ptr [0x69093c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69093cu))); y1=y1*v; }
  // 0x5bc22c: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5bc22f: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5bc231: add ebx, 0x5c
  { uint32_t a=ebx, b=0x5cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x5bc234: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x5bc236: fld dword ptr [ebx - 0x60]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0xffffffa0u))));
  // 0x5bc239: fmul dword ptr [0x69093c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69093cu))); y1=y1*v; }
  // 0x5bc23f: fstp dword ptr [ebx - 0x60]
  W32((uint32_t)(ebx+0xffffffa0u), rt_u32f((float)y1)); (void)0;
  // 0x5bc242: fld dword ptr [ebx - 0x5c]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0xffffffa4u))));
  // 0x5bc245: fmul dword ptr [0x69093c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69093cu))); y1=y1*v; }
  // 0x5bc24b: fstp dword ptr [ebx - 0x5c]
  W32((uint32_t)(ebx+0xffffffa4u), rt_u32f((float)y1)); (void)0;
  // 0x5bc24e: fld dword ptr [ebx - 0x58]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0xffffffa8u))));
  // 0x5bc251: fmul dword ptr [0x69093c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69093cu))); y1=y1*v; }
  // 0x5bc257: fstp dword ptr [ebx - 0x58]
  W32((uint32_t)(ebx+0xffffffa8u), rt_u32f((float)y1)); (void)0;
  // 0x5bc25a: mov dword ptr [ebx - 0x48], eax
  W32((uint32_t)(ebx+0xffffffb8u),eax);
  // 0x5bc25d: mov dword ptr [ebx - 0x4c], eax
  W32((uint32_t)(ebx+0xffffffb4u),eax);
  // 0x5bc260: mov dword ptr [ebx - 0x54], eax
  W32((uint32_t)(ebx+0xffffffacu),eax);
  // 0x5bc263: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x5bc266: fld dword ptr [eax + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x24u))));
  // 0x5bc269: mov eax, dword ptr [ebp - 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x5bc26c: fmul dword ptr [0x697950]
  { double v=(double)rt_f32(R32((uint32_t)(0x697950u))); y1=y1*v; }
  // 0x5bc272: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5bc273: mov dword ptr [ebp - 8], eax
  W32((uint32_t)(ebp+0xfffffff8u),eax);
  // 0x5bc276: fstp dword ptr [ebx - 0x50]
  W32((uint32_t)(ebx+0xffffffb0u), rt_u32f((float)y1)); (void)0;
  // 0x5bc279: mov edx, dword ptr [ecx + 0x14]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x14u)));
  // 0x5bc27c: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5bc27e: jb 0x5bc102
  if ((fa<fb)) goto L_005bc102;
  // 0x5bc284: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_005bc285:;
  // 0x5bc285: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5bc286: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5bc287: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x5bc289: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5bc28a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005bc290(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5bc290: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5bc291: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x5bc293: sub esp, 0x6c
  { uint32_t a=esp, b=0x6cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5bc296: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5bc297: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5bc298: mov edi, dword ptr [ebp + 8]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5bc29b: movsx eax, byte ptr [edi + 0x40]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(edi+0x40u)));
  // 0x5bc29f: lea esi, [eax + eax*4]
  esi=(uint32_t)((uint32_t)(eax+eax*4u));
  // 0x5bc2a2: lea eax, [edi + 0x2c]
  eax=(uint32_t)((uint32_t)(edi+0x2cu));
  // 0x5bc2a5: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5bc2a7: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5bc2aa: mov dword ptr [ebp - 0x1c], ecx
  W32((uint32_t)(ebp+0xffffffe4u),ecx);
  // 0x5bc2ad: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x5bc2b0: fld dword ptr [ebp - 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe4u))));
  // 0x5bc2b3: mov dword ptr [ebp - 0x14], ecx
  W32((uint32_t)(ebp+0xffffffecu),ecx);
  // 0x5bc2b6: fmul dword ptr [0x690c20]
  { double v=(double)rt_f32(R32((uint32_t)(0x690c20u))); y1=y1*v; }
  // 0x5bc2bc: mov dword ptr [ebp - 0x18], edx
  W32((uint32_t)(ebp+0xffffffe8u),edx);
  // 0x5bc2bf: mov edx, dword ptr [eax + 0xc]
  edx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x5bc2c2: mov eax, dword ptr [0xbcb434]
  eax=(uint32_t)(R32((uint32_t)(0xbcb434u)));
  // 0x5bc2c7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5bc2c9: fstp dword ptr [ebp - 0x1c]
  W32((uint32_t)(ebp+0xffffffe4u), rt_u32f((float)y1)); (void)0;
  // 0x5bc2cc: fld dword ptr [ebp - 0x14]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffecu))));
  // 0x5bc2cf: mov dword ptr [ebp - 0x10], edx
  W32((uint32_t)(ebp+0xfffffff0u),edx);
  // 0x5bc2d2: fmul dword ptr [0x690c20]
  { double v=(double)rt_f32(R32((uint32_t)(0x690c20u))); y1=y1*v; }
  // 0x5bc2d8: lea esi, [esi*8 + 0x7154a8]
  esi=(uint32_t)((uint32_t)(esi*8u+0x7154a8u));
  // 0x5bc2df: mov dword ptr [ebp - 4], esi
  W32((uint32_t)(ebp+0xfffffffcu),esi);
  // 0x5bc2e2: mov dword ptr [ebp - 0x18], 0xbf800000
  W32((uint32_t)(ebp+0xffffffe8u),0xbf800000u);
  // 0x5bc2e9: fstp dword ptr [ebp - 0x14]
  W32((uint32_t)(ebp+0xffffffecu), rt_u32f((float)y1)); (void)0;
  // 0x5bc2ec: fld dword ptr [ebp - 0x10]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))));
  // 0x5bc2ef: fmul dword ptr [0x690c20]
  { double v=(double)rt_f32(R32((uint32_t)(0x690c20u))); y1=y1*v; }
  // 0x5bc2f5: fstp dword ptr [ebp - 0x10]
  W32((uint32_t)(ebp+0xfffffff0u), rt_u32f((float)y1)); (void)0;
  // 0x5bc2f8: jne 0x5bc301
  if ((fr!=0)) goto L_005bc301;
  // 0x5bc2fa: mov dword ptr [ebp - 0x18], 0x3f800000
  W32((uint32_t)(ebp+0xffffffe8u),0x3f800000u);
L_005bc301:;
  // 0x5bc301: mov eax, dword ptr [edi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x5bc304: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5bc306: mov dword ptr [ebp - 8], 0
  W32((uint32_t)(ebp+0xfffffff8u),0x0u);
  // 0x5bc30d: jbe 0x5bc4dd
  if ((fr==0)) goto L_005bc4dd;
  // 0x5bc313: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5bc314: lea ebx, [edi + 0x68]
  ebx=(uint32_t)((uint32_t)(edi+0x68u));
  // 0x5bc317: jmp 0x5bc320
  goto L_005bc320;
L_005bc319:;
  // 0x5bc319: mov esi, dword ptr [ebp - 4]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x5bc31c: mov edi, dword ptr [ebp + 8]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5bc31f: nop 
L_005bc320:;
  // 0x5bc320: mov dword ptr [ebx - 0x24], 0
  W32((uint32_t)(ebx+0xffffffdcu),0x0u);
  // 0x5bc327: fld dword ptr [esi + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x1cu))));
  // 0x5bc32a: fmul dword ptr [0x697328]
  { double v=(double)rt_f32(R32((uint32_t)(0x697328u))); y1=y1*v; }
  // 0x5bc330: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5bc331: lea edx, [ebx + 0x28]
  edx=(uint32_t)((uint32_t)(ebx+0x28u));
  // 0x5bc334: fstp dword ptr [ebx - 0x20]
  W32((uint32_t)(ebx+0xffffffe0u), rt_u32f((float)y1)); (void)0;
  // 0x5bc337: mov eax, dword ptr [esi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x5bc33a: fld dword ptr [esi + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x18u))));
  // 0x5bc33d: mov ecx, dword ptr [esi + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x10u)));
  // 0x5bc340: fmul dword ptr [0x697328]
  { double v=(double)rt_f32(R32((uint32_t)(0x697328u))); y1=y1*v; }
  // 0x5bc346: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5bc349: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5bc34a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5bc34b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5bc34c: call 0x5a03a0
  esp-=4; W32(esp,0x5bc351u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a03a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5bc351: fld dword ptr [esi + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xcu))));
  // 0x5bc354: fmul dword ptr [0x697328]
  { double v=(double)rt_f32(R32((uint32_t)(0x697328u))); y1=y1*v; }
  // 0x5bc35a: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x5bc35d: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5bc360: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5bc363: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5bc366: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5bc367: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5bc368: lea edx, [ebx + 0x18]
  edx=(uint32_t)((uint32_t)(ebx+0x18u));
  // 0x5bc36b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5bc36c: call 0x5a03a0
  esp-=4; W32(esp,0x5bc371u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a03a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5bc371: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5bc374: call 0x60b3b0
  esp-=4; W32(esp,0x5bc379u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5bc379: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x5bc37b: mov eax, 0x28000001
  eax=(uint32_t)(0x28000001u);
  // 0x5bc380: imul ecx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)ecx; eax=(uint32_t)p; edx=(uint32_t)((uint64_t)p>>32); cf=of=(p!=(int32_t)eax); }
  // 0x5bc382: sar edx, 0x1a
  { uint32_t n=0x1au, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5bc385: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x5bc387: shr eax, 0x1f
  { uint32_t n=0x1fu, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5bc38a: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5bc38c: cmp edx, 4
  { uint32_t a=edx, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5bc38f: ja 0x5bc3ac
  if ((fa>fb)) goto L_005bc3ac;
  // 0x5bc391: jmp dword ptr [edx*4 + 0x5bc4e4]
  { uint32_t t=R32((uint32_t)(edx*4u+0x5bc4e4u)); switch (t) { case 0x5bc398u: goto L_005bc398; case 0x5bc39eu: goto L_005bc39e; case 0x5bc3a4u: goto L_005bc3a4; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_005bc398:;
  // 0x5bc398: mov byte ptr [ebx - 0x1c], 0
  W8((uint32_t)(ebx+0xffffffe4u),0x0u);
  // 0x5bc39c: jmp 0x5bc3a8
  goto L_005bc3a8;
L_005bc39e:;
  // 0x5bc39e: mov byte ptr [ebx - 0x1c], 1
  W8((uint32_t)(ebx+0xffffffe4u),0x1u);
  // 0x5bc3a2: jmp 0x5bc3a8
  goto L_005bc3a8;
L_005bc3a4:;
  // 0x5bc3a4: mov byte ptr [ebx - 0x1c], 2
  W8((uint32_t)(ebx+0xffffffe4u),0x2u);
L_005bc3a8:;
  // 0x5bc3a8: mov byte ptr [ebx - 0x1b], 2
  W8((uint32_t)(ebx+0xffffffe5u),0x2u);
L_005bc3ac:;
  // 0x5bc3ac: mov byte ptr [ebx - 0x1a], 0
  W8((uint32_t)(ebx+0xffffffe6u),0x0u);
  // 0x5bc3b0: lea eax, [edi + 0x1c]
  eax=(uint32_t)((uint32_t)(edi+0x1cu));
  // 0x5bc3b3: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5bc3b5: lea ecx, [ebx - 0x18]
  ecx=(uint32_t)((uint32_t)(ebx+0xffffffe8u));
  // 0x5bc3b8: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x5bc3ba: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5bc3bd: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x5bc3c0: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x5bc3c3: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x5bc3c6: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x5bc3c9: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x5bc3cc: call 0x60b3b0
  esp-=4; W32(esp,0x5bc3d1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5bc3d1: mov dword ptr [ebp - 0xc], eax
  W32((uint32_t)(ebp+0xfffffff4u),eax);
  // 0x5bc3d4: fild dword ptr [ebp - 0xc]
  y1=((double)(int32_t)R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x5bc3d7: fmul dword ptr [0x690610]
  { double v=(double)rt_f32(R32((uint32_t)(0x690610u))); y1=y1*v; }
  // 0x5bc3dd: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x5bc3e3: fmul dword ptr [0x715538]
  { double v=(double)rt_f32(R32((uint32_t)(0x715538u))); y1=y1*v; }
  // 0x5bc3e9: fstp dword ptr [ebp - 0x2c]
  W32((uint32_t)(ebp+0xffffffd4u), rt_u32f((float)y1)); (void)0;
  // 0x5bc3ec: call 0x60b3b0
  esp-=4; W32(esp,0x5bc3f1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5bc3f1: mov dword ptr [ebp - 0xc], eax
  W32((uint32_t)(ebp+0xfffffff4u),eax);
  // 0x5bc3f4: fild dword ptr [ebp - 0xc]
  y1=((double)(int32_t)R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x5bc3f7: fmul dword ptr [0x690610]
  { double v=(double)rt_f32(R32((uint32_t)(0x690610u))); y1=y1*v; }
  // 0x5bc3fd: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x5bc403: fmul dword ptr [0x715538]
  { double v=(double)rt_f32(R32((uint32_t)(0x715538u))); y1=y1*v; }
  // 0x5bc409: fstp dword ptr [ebp - 0x28]
  W32((uint32_t)(ebp+0xffffffd8u), rt_u32f((float)y1)); (void)0;
  // 0x5bc40c: call 0x60b3b0
  esp-=4; W32(esp,0x5bc411u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5bc411: mov dword ptr [ebp - 0xc], eax
  W32((uint32_t)(ebp+0xfffffff4u),eax);
  // 0x5bc414: fild dword ptr [ebp - 0xc]
  y1=((double)(int32_t)R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x5bc417: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x5bc41c: mov esi, 0x6b0980
  esi=(uint32_t)(0x6b0980u);
  // 0x5bc421: lea edi, [ebp - 0x6c]
  edi=(uint32_t)((uint32_t)(ebp+0xffffff94u));
  // 0x5bc424: fmul dword ptr [0x690610]
  { double v=(double)rt_f32(R32((uint32_t)(0x690610u))); y1=y1*v; }
  // 0x5bc42a: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x5bc42c: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x5bc432: lea ecx, [ebp - 0x2c]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffd4u));
  // 0x5bc435: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5bc436: lea edx, [ebp - 0x6c]
  edx=(uint32_t)((uint32_t)(ebp+0xffffff94u));
  // 0x5bc439: fmul dword ptr [0x715538]
  { double v=(double)rt_f32(R32((uint32_t)(0x715538u))); y1=y1*v; }
  // 0x5bc43f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5bc440: lea eax, [ebp - 0x6c]
  eax=(uint32_t)((uint32_t)(ebp+0xffffff94u));
  // 0x5bc443: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5bc444: fstp dword ptr [ebp - 0x24]
  W32((uint32_t)(ebp+0xffffffdcu), rt_u32f((float)y1)); (void)0;
  // 0x5bc447: mov dword ptr [ebp - 0x20], 0x3f800000
  W32((uint32_t)(ebp+0xffffffe0u),0x3f800000u);
  // 0x5bc44e: call 0x6784d0
  esp-=4; W32(esp,0x5bc453u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006784d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5bc453: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5bc456: lea ecx, [ebp - 0x6c]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffff94u));
  // 0x5bc459: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5bc45a: lea edx, [ebp - 0x1c]
  edx=(uint32_t)((uint32_t)(ebp+0xffffffe4u));
  // 0x5bc45d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5bc45e: lea esi, [ebx - 8]
  esi=(uint32_t)((uint32_t)(ebx+0xfffffff8u));
  // 0x5bc461: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5bc462: call 0x62ade0
  esp-=4; W32(esp,0x5bc467u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5bc467: call 0x60b3b0
  esp-=4; W32(esp,0x5bc46cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5bc46c: mov dword ptr [ebp - 0xc], eax
  W32((uint32_t)(ebp+0xfffffff4u),eax);
  // 0x5bc46f: fild dword ptr [ebp - 0xc]
  y1=((double)(int32_t)R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x5bc472: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5bc474: fmul dword ptr [0x690610]
  { double v=(double)rt_f32(R32((uint32_t)(0x690610u))); y1=y1*v; }
  // 0x5bc47a: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x5bc480: fmul dword ptr [0x68f110]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f110u))); y1=y1*v; }
  // 0x5bc486: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1+v; }
  // 0x5bc48c: fmul dword ptr [0x68efdc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efdcu))); y1=y1*v; }
  // 0x5bc492: fld st(0)
  { double v=y1; y2=(v); }
  // 0x5bc494: fmul dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y2=y2*v; }
  // 0x5bc496: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y2)); (void)0;
  // 0x5bc498: fld st(0)
  { double v=y1; y2=(v); }
  // 0x5bc49a: fmul dword ptr [ebx - 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0xfffffffcu))); y2=y2*v; }
  // 0x5bc49d: fstp dword ptr [ebx - 4]
  W32((uint32_t)(ebx+0xfffffffcu), rt_u32f((float)y2)); (void)0;
  // 0x5bc4a0: fld st(0)
  { double v=y1; y2=(v); }
  // 0x5bc4a2: fmul dword ptr [ebx]
  { double v=(double)rt_f32(R32((uint32_t)(ebx))); y2=y2*v; }
  // 0x5bc4a4: fstp dword ptr [ebx]
  W32((uint32_t)(ebx), rt_u32f((float)y2)); (void)0;
  // 0x5bc4a6: fmul dword ptr [ebx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x4u))); y1=y1*v; }
  // 0x5bc4a9: fstp dword ptr [ebx + 4]
  W32((uint32_t)(ebx+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x5bc4ac: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5bc4af: mov dword ptr [ebx + 0x14], eax
  W32((uint32_t)(ebx+0x14u),eax);
  // 0x5bc4b2: mov dword ptr [ebx + 0x10], eax
  W32((uint32_t)(ebx+0x10u),eax);
  // 0x5bc4b5: mov dword ptr [ebx + 8], eax
  W32((uint32_t)(ebx+0x8u),eax);
  // 0x5bc4b8: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x5bc4bb: fld dword ptr [eax + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x24u))));
  // 0x5bc4be: mov eax, dword ptr [ebp - 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x5bc4c1: fmul dword ptr [0x697950]
  { double v=(double)rt_f32(R32((uint32_t)(0x697950u))); y1=y1*v; }
  // 0x5bc4c7: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5bc4c8: add ebx, 0x5c
  { uint32_t a=ebx, b=0x5cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x5bc4cb: mov dword ptr [ebp - 8], eax
  W32((uint32_t)(ebp+0xfffffff8u),eax);
  // 0x5bc4ce: fstp dword ptr [ebx - 0x50]
  W32((uint32_t)(ebx+0xffffffb0u), rt_u32f((float)y1)); (void)0;
  // 0x5bc4d1: mov edx, dword ptr [ecx + 0x14]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x14u)));
  // 0x5bc4d4: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5bc4d6: jb 0x5bc319
  if ((fa<fb)) goto L_005bc319;
  // 0x5bc4dc: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_005bc4dd:;
  // 0x5bc4dd: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5bc4de: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5bc4df: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x5bc4e1: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5bc4e2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005bc500(CPU *c) {
  uint32_t ft0=c->ftop; double y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5bc500: sub esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5bc503: call 0x60d8e0
  esp-=4; W32(esp,0x5bc508u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5bc508: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5bc50c: mov eax, dword ptr [esi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x5bc50f: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5bc511: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5bc513: jbe 0x5bc5ef
  if ((fr==0)) goto L_005bc5ef;
  // 0x5bc519: lea ecx, [esi + 0x64]
  ecx=(uint32_t)((uint32_t)(esi+0x64u));
  // 0x5bc51c: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_005bc520:;
  // 0x5bc520: fld dword ptr [ecx - 0x20]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0xffffffe0u))));
  // 0x5bc523: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5bc529: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5bc52b: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5bc52e: jne 0x5bc5d6
  if ((fr!=0)) goto L_005bc5d6;
  // 0x5bc534: fld dword ptr [ecx - 0x20]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0xffffffe0u))));
  // 0x5bc537: fcomp dword ptr [ecx - 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xffffffe4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5bc53a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5bc53c: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5bc53f: jp 0x5bc5d6
  if (pf) goto L_005bc5d6;
  // 0x5bc545: fld dword ptr [esp]
  y1=((double)rt_f32(R32((uint32_t)(esp))));
  // 0x5bc549: fmul dword ptr [0x68ee54]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee54u))); y1=y1*v; }
  // 0x5bc54f: fld st(0)
  { double v=y1; y2=(v); }
  // 0x5bc551: fld st(0)
  { double v=y2; y3=(v); }
  // 0x5bc553: fmul dword ptr [ecx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xcu))); y3=y3*v; }
  // 0x5bc556: fld st(1)
  { double v=y2; y4=(v); }
  // 0x5bc558: fmul dword ptr [ecx + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x10u))); y4=y4*v; }
  // 0x5bc55b: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y4)); (void)0;
  // 0x5bc55f: fld st(1)
  { double v=y2; y4=(v); }
  // 0x5bc561: fmul dword ptr [ecx + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x14u))); y4=y4*v; }
  // 0x5bc564: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y4)); (void)0;
  // 0x5bc568: fxch st(1)
  { double v=y3; y3=y2; y2=v; }
  // 0x5bc56a: fmul dword ptr [ecx + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x18u))); y3=y3*v; }
  // 0x5bc56d: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y3)); (void)0;
  // 0x5bc571: fadd dword ptr [ecx - 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xfffffffcu))); y2=y2+v; }
  // 0x5bc574: fstp dword ptr [ecx - 4]
  W32((uint32_t)(ecx+0xfffffffcu), rt_u32f((float)y2)); (void)0;
  // 0x5bc577: fld dword ptr [esp + 8]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x5bc57b: fadd dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y2=y2+v; }
  // 0x5bc57d: fstp dword ptr [ecx]
  W32((uint32_t)(ecx), rt_u32f((float)y2)); (void)0;
  // 0x5bc57f: fld dword ptr [esp + 0xc]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x5bc583: fadd dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); y2=y2+v; }
  // 0x5bc586: fstp dword ptr [ecx + 4]
  W32((uint32_t)(ecx+0x4u), rt_u32f((float)y2)); (void)0;
  // 0x5bc589: fld dword ptr [esp + 0x10]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x5bc58d: fadd dword ptr [ecx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x8u))); y2=y2+v; }
  // 0x5bc590: fstp dword ptr [ecx + 8]
  W32((uint32_t)(ecx+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x5bc593: fld st(0)
  { double v=y1; y2=(v); }
  // 0x5bc595: fmul dword ptr [ecx - 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xfffffffcu))); y2=y2*v; }
  // 0x5bc598: fld st(1)
  { double v=y1; y3=(v); }
  // 0x5bc59a: fmul dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y3=y3*v; }
  // 0x5bc59c: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y3)); (void)0;
  // 0x5bc5a0: fld st(1)
  { double v=y1; y3=(v); }
  // 0x5bc5a2: fmul dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); y3=y3*v; }
  // 0x5bc5a5: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y3)); (void)0;
  // 0x5bc5a9: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x5bc5ab: fmul dword ptr [ecx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x8u))); y2=y2*v; }
  // 0x5bc5ae: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y2)); (void)0;
  // 0x5bc5b2: fadd dword ptr [ecx - 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xffffffecu))); y1=y1+v; }
  // 0x5bc5b5: fstp dword ptr [ecx - 0x14]
  W32((uint32_t)(ecx+0xffffffecu), rt_u32f((float)y1)); (void)0;
  // 0x5bc5b8: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x5bc5bc: fadd dword ptr [ecx - 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xfffffff0u))); y1=y1+v; }
  // 0x5bc5bf: fstp dword ptr [ecx - 0x10]
  W32((uint32_t)(ecx+0xfffffff0u), rt_u32f((float)y1)); (void)0;
  // 0x5bc5c2: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x5bc5c6: fadd dword ptr [ecx - 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xfffffff4u))); y1=y1+v; }
  // 0x5bc5c9: fstp dword ptr [ecx - 0xc]
  W32((uint32_t)(ecx+0xfffffff4u), rt_u32f((float)y1)); (void)0;
  // 0x5bc5cc: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x5bc5d0: fadd dword ptr [ecx - 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xfffffff8u))); y1=y1+v; }
  // 0x5bc5d3: fstp dword ptr [ecx - 8]
  W32((uint32_t)(ecx+0xfffffff8u), rt_u32f((float)y1)); (void)0;
L_005bc5d6:;
  // 0x5bc5d6: fld dword ptr [esp]
  y1=((double)rt_f32(R32((uint32_t)(esp))));
  // 0x5bc5da: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5bc5db: fadd dword ptr [ecx - 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xffffffe0u))); y1=y1+v; }
  // 0x5bc5de: add ecx, 0x5c
  { uint32_t a=ecx, b=0x5cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5bc5e1: fstp dword ptr [ecx - 0x7c]
  W32((uint32_t)(ecx+0xffffff84u), rt_u32f((float)y1)); (void)0;
  // 0x5bc5e4: mov eax, dword ptr [esi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x5bc5e7: cmp edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5bc5e9: jb 0x5bc520
  if ((fa<fb)) goto L_005bc520;
L_005bc5ef:;
  // 0x5bc5ef: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5bc5f2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005bc600(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5bc600: sub esp, 0x240
  { uint32_t a=esp, b=0x240u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5bc606: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5bc607: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5bc609: call 0x5f6580
  esp-=4; W32(esp,0x5bc60eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f6580(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5bc60e: mov ebx, dword ptr [esp + 0x24c]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x24cu)));
  // 0x5bc615: mov ecx, dword ptr [ebx + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x14u)));
  // 0x5bc618: lea ecx, [ecx + ecx*2]
  ecx=(uint32_t)((uint32_t)(ecx+ecx*2u));
  // 0x5bc61b: shl ecx, 5
  { uint32_t n=0x5u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5bc61e: add ecx, 0xa
  { uint32_t a=ecx, b=0xau; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5bc621: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5bc624: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5bc626: jb 0x5bcb15
  if ((fa<fb)) goto L_005bcb15;
  // 0x5bc62c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5bc62d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5bc62e: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5bc630: call 0x5f65b0
  esp-=4; W32(esp,0x5bc635u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f65b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5bc635: lea edx, [esp + 0x110]
  edx=(uint32_t)((uint32_t)(esp+0x110u));
  // 0x5bc63c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5bc63d: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x5bc63f: call 0x5a05b0
  esp-=4; W32(esp,0x5bc644u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a05b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5bc644: lea eax, [esp + 0xc0]
  eax=(uint32_t)((uint32_t)(esp+0xc0u));
  // 0x5bc64b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5bc64c: lea ecx, [esp + 0x70]
  ecx=(uint32_t)((uint32_t)(esp+0x70u));
  // 0x5bc650: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5bc651: call 0x4cc540
  esp-=4; W32(esp,0x5bc656u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004cc540(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5bc656: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x5bc658: call 0x5bc500
  esp-=4; W32(esp,0x5bc65du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005bc500(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5bc65d: lea edx, [esp + 0x1dc]
  edx=(uint32_t)((uint32_t)(esp+0x1dcu));
  // 0x5bc664: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5bc665: call 0x59e540
  esp-=4; W32(esp,0x5bc66au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059e540(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5bc66a: lea eax, [esp + 0x220]
  eax=(uint32_t)((uint32_t)(esp+0x220u));
  // 0x5bc671: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5bc672: call 0x59e4c0
  esp-=4; W32(esp,0x5bc677u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059e4c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5bc677: mov eax, dword ptr [ebx + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x14u)));
  // 0x5bc67a: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5bc67d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5bc67f: mov dword ptr [esp + 0x1c], 0
  W32((uint32_t)(esp+0x1cu),0x0u);
  // 0x5bc687: jbe 0x5bcb13
  if ((fr==0)) goto L_005bcb13;
  // 0x5bc68d: add ebx, 0x50
  { uint32_t a=ebx, b=0x50u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x5bc690: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
L_005bc691:;
  // 0x5bc691: lea ecx, [esp + 0x6c]
  ecx=(uint32_t)((uint32_t)(esp+0x6cu));
  // 0x5bc695: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5bc696: call 0x59e500
  esp-=4; W32(esp,0x5bc69bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059e500(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5bc69b: mov edx, dword ptr [ebx - 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebx+0xfffffff4u)));
  // 0x5bc69e: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5bc6a0: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5bc6a1: lea eax, [ebx + 0x30]
  eax=(uint32_t)((uint32_t)(ebx+0x30u));
  // 0x5bc6a4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5bc6a5: call 0x5a03d0
  esp-=4; W32(esp,0x5bc6aau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a03d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5bc6aa: fld dword ptr [esp + 0x7c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x7cu))));
  // 0x5bc6ae: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5bc6b0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5bc6b1: lea ecx, [esp + 0x80]
  ecx=(uint32_t)((uint32_t)(esp+0x80u));
  // 0x5bc6b8: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5bc6b9: fstp dword ptr [esp + 0x84]
  W32((uint32_t)(esp+0x84u), rt_u32f((float)y2)); (void)0;
  // 0x5bc6c0: lea edx, [esp + 0x84]
  edx=(uint32_t)((uint32_t)(esp+0x84u));
  // 0x5bc6c7: fld dword ptr [esp + 0x88]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x88u))));
  // 0x5bc6ce: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5bc6cf: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5bc6d1: fstp dword ptr [esp + 0x8c]
  W32((uint32_t)(esp+0x8cu), rt_u32f((float)y2)); (void)0;
  // 0x5bc6d8: fld dword ptr [esp + 0x90]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x90u))));
  // 0x5bc6df: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5bc6e1: fstp dword ptr [esp + 0x90]
  W32((uint32_t)(esp+0x90u), rt_u32f((float)y2)); (void)0;
  // 0x5bc6e8: fld dword ptr [esp + 0x94]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x94u))));
  // 0x5bc6ef: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5bc6f1: fstp dword ptr [esp + 0x94]
  W32((uint32_t)(esp+0x94u), rt_u32f((float)y2)); (void)0;
  // 0x5bc6f8: fld dword ptr [esp + 0x98]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x98u))));
  // 0x5bc6ff: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5bc701: fstp dword ptr [esp + 0x98]
  W32((uint32_t)(esp+0x98u), rt_u32f((float)y2)); (void)0;
  // 0x5bc708: fld dword ptr [esp + 0x9c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x9cu))));
  // 0x5bc70f: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5bc711: fstp dword ptr [esp + 0x9c]
  W32((uint32_t)(esp+0x9cu), rt_u32f((float)y2)); (void)0;
  // 0x5bc718: fld dword ptr [esp + 0xa0]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xa0u))));
  // 0x5bc71f: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5bc721: fstp dword ptr [esp + 0xa0]
  W32((uint32_t)(esp+0xa0u), rt_u32f((float)y2)); (void)0;
  // 0x5bc728: fld dword ptr [esp + 0xa4]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xa4u))));
  // 0x5bc72f: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5bc731: fstp dword ptr [esp + 0xa4]
  W32((uint32_t)(esp+0xa4u), rt_u32f((float)y2)); (void)0;
  // 0x5bc738: fld dword ptr [esp + 0xa8]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xa8u))));
  // 0x5bc73f: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5bc741: fstp dword ptr [esp + 0xa8]
  W32((uint32_t)(esp+0xa8u), rt_u32f((float)y2)); (void)0;
  // 0x5bc748: fld dword ptr [esp + 0xac]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xacu))));
  // 0x5bc74f: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5bc751: fstp dword ptr [esp + 0xac]
  W32((uint32_t)(esp+0xacu), rt_u32f((float)y2)); (void)0;
  // 0x5bc758: fld dword ptr [esp + 0xb0]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xb0u))));
  // 0x5bc75f: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5bc761: fstp dword ptr [esp + 0xb0]
  W32((uint32_t)(esp+0xb0u), rt_u32f((float)y2)); (void)0;
  // 0x5bc768: fld dword ptr [esp + 0xb4]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xb4u))));
  // 0x5bc76f: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5bc771: fstp dword ptr [esp + 0xb4]
  W32((uint32_t)(esp+0xb4u), rt_u32f((float)y2)); (void)0;
  // 0x5bc778: fstp st(0)
  y1=y1; (void)0;
  // 0x5bc77a: call 0x678090
  esp-=4; W32(esp,0x5bc77fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678090(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5bc77f: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5bc782: lea eax, [esp + 0x1d0]
  eax=(uint32_t)((uint32_t)(esp+0x1d0u));
  // 0x5bc789: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5bc78a: lea ecx, [esp + 0x70]
  ecx=(uint32_t)((uint32_t)(esp+0x70u));
  // 0x5bc78e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5bc78f: lea edx, [esp + 0x158]
  edx=(uint32_t)((uint32_t)(esp+0x158u));
  // 0x5bc796: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5bc797: call 0x62af9c
  esp-=4; W32(esp,0x5bc79cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5bc79c: lea eax, [esp + 0x210]
  eax=(uint32_t)((uint32_t)(esp+0x210u));
  // 0x5bc7a3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5bc7a4: lea ecx, [esp + 0x70]
  ecx=(uint32_t)((uint32_t)(esp+0x70u));
  // 0x5bc7a8: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5bc7a9: lea edx, [esp + 0x198]
  edx=(uint32_t)((uint32_t)(esp+0x198u));
  // 0x5bc7b0: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5bc7b1: call 0x62af9c
  esp-=4; W32(esp,0x5bc7b6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5bc7b6: call 0x5a12d0
  esp-=4; W32(esp,0x5bc7bbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a12d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5bc7bb: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5bc7bd: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5bc7c0: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x5bc7c4: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x5bc7c7: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x5bc7cb: mov edx, dword ptr [eax + 0xc]
  edx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x5bc7ce: mov eax, dword ptr [ebx - 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebx+0xfffffff4u)));
  // 0x5bc7d1: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5bc7d3: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
  // 0x5bc7d7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5bc7d8: lea ecx, [ebx + 0x40]
  ecx=(uint32_t)((uint32_t)(ebx+0x40u));
  // 0x5bc7db: mov dword ptr [esp + 0x24], edx
  W32((uint32_t)(esp+0x24u),edx);
  // 0x5bc7df: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5bc7e0: call 0x5a03d0
  esp-=4; W32(esp,0x5bc7e5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a03d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5bc7e5: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x5bc7e9: fld dword ptr [ebx - 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0xfffffff4u))));
  // 0x5bc7ec: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5bc7ef: fcomp dword ptr [ebx + 0x48]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x48u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5bc7f2: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5bc7f4: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5bc7f7: jne 0x5bc800
  if ((fr!=0)) goto L_005bc800;
  // 0x5bc7f9: mov edx, dword ptr [ebx + 0x44]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x44u)));
  // 0x5bc7fc: mov dword ptr [esp + 0x1c], edx
  W32((uint32_t)(esp+0x1cu),edx);
L_005bc800:;
  // 0x5bc800: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x5bc804: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5bc80a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5bc80c: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5bc80f: jp 0x5bc819
  if (pf) goto L_005bc819;
  // 0x5bc811: mov dword ptr [esp + 0x1c], 0
  W32((uint32_t)(esp+0x1cu),0x0u);
L_005bc819:;
  // 0x5bc819: push 0x3f
  { uint32_t v=0x3fu; esp-=4; W32(esp,v); }
  // 0x5bc81b: lea eax, [esp + 0x114]
  eax=(uint32_t)((uint32_t)(esp+0x114u));
  // 0x5bc822: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5bc823: lea ecx, [esp + 0x198]
  ecx=(uint32_t)((uint32_t)(esp+0x198u));
  // 0x5bc82a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5bc82b: lea edx, [esp + 0x15c]
  edx=(uint32_t)((uint32_t)(esp+0x15cu));
  // 0x5bc832: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5bc833: lea eax, [esp + 0xd0]
  eax=(uint32_t)((uint32_t)(esp+0xd0u));
  // 0x5bc83a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5bc83b: lea ecx, [esp + 0xe4]
  ecx=(uint32_t)((uint32_t)(esp+0xe4u));
  // 0x5bc842: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5bc843: call 0x59ef90
  esp-=4; W32(esp,0x5bc848u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059ef90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5bc848: push 0x3f
  { uint32_t v=0x3fu; esp-=4; W32(esp,v); }
  // 0x5bc84a: lea edx, [esp + 0x15c]
  edx=(uint32_t)((uint32_t)(esp+0x15cu));
  // 0x5bc851: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5bc852: lea eax, [esp + 0x1b0]
  eax=(uint32_t)((uint32_t)(esp+0x1b0u));
  // 0x5bc859: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5bc85a: lea ecx, [esp + 0x174]
  ecx=(uint32_t)((uint32_t)(esp+0x174u));
  // 0x5bc861: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5bc862: lea edx, [esp + 0xe8]
  edx=(uint32_t)((uint32_t)(esp+0xe8u));
  // 0x5bc869: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5bc86a: lea eax, [esp + 0x12c]
  eax=(uint32_t)((uint32_t)(esp+0x12cu));
  // 0x5bc871: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5bc872: call 0x59ef90
  esp-=4; W32(esp,0x5bc877u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059ef90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5bc877: mov eax, dword ptr [esp + 0x98]
  eax=(uint32_t)(R32((uint32_t)(esp+0x98u)));
  // 0x5bc87e: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5bc881: cmp eax, 0xc
  { uint32_t a=eax, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5bc884: jne 0x5bc8f5
  if ((fa!=fb)) goto L_005bc8f5;
  // 0x5bc886: call 0x43a9a0
  esp-=4; W32(esp,0x5bc88bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043a9a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5bc88b: fmul dword ptr [esp + 0xc8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xc8u))); y1=y1*v; }
  // 0x5bc892: fstp dword ptr [esp + 0x64]
  W32((uint32_t)(esp+0x64u), rt_u32f((float)y1)); (void)0;
  // 0x5bc896: call 0x43a990
  esp-=4; W32(esp,0x5bc89bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043a990(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5bc89b: fadd dword ptr [esp + 0x64]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x64u))); y1=y1+v; }
  // 0x5bc89f: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v);  }
  // 0x5bc8a5: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5bc8a7: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5bc8aa: jp 0x5bc8b6
  if (pf) goto L_005bc8b6;
  // 0x5bc8ac: fstp st(0)
  y1=y1; (void)0;
  // 0x5bc8ae: fld dword ptr [0x68a868]
  y1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x5bc8b4: jmp 0x5bc8cb
  goto L_005bc8cb;
L_005bc8b6:;
  // 0x5bc8b6: fcom dword ptr [0x68e6fc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6fcu))); rt_fcom(c, y1, v);  }
  // 0x5bc8bc: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5bc8be: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5bc8c1: jne 0x5bc8cb
  if ((fr!=0)) goto L_005bc8cb;
  // 0x5bc8c3: fstp st(0)
  y1=y1; (void)0;
  // 0x5bc8c5: fld dword ptr [0x68e6fc]
  y1=((double)rt_f32(R32((uint32_t)(0x68e6fcu))));
L_005bc8cb:;
  // 0x5bc8cb: fmul dword ptr [0x68ee90]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee90u))); y1=y1*v; }
  // 0x5bc8d1: fld dword ptr [esp + 0x10]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x5bc8d5: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5bc8d7: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y2)); (void)0;
  // 0x5bc8db: fld dword ptr [esp + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x5bc8df: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5bc8e1: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y2)); (void)0;
  // 0x5bc8e5: fld dword ptr [esp + 0x18]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x5bc8e9: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5bc8eb: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y2)); (void)0;
  // 0x5bc8ef: fmul dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1*v; }
  // 0x5bc8f3: jmp 0x5bc8f9
  goto L_005bc8f9;
L_005bc8f5:;
  // 0x5bc8f5: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
L_005bc8f9:;
  // 0x5bc8f9: fld dword ptr [esp + 0x10]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x5bc8fd: call 0x662c40
  esp-=4; W32(esp,0x5bc902u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5bc902: fld dword ptr [esp + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x5bc906: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5bc908: call 0x662c40
  esp-=4; W32(esp,0x5bc90du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5bc90d: fld dword ptr [esp + 0x18]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x5bc911: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x5bc913: call 0x662c40
  esp-=4; W32(esp,0x5bc918u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5bc918: mov dword ptr [esp + 0xb4], eax
  W32((uint32_t)(esp+0xb4u),eax);
  // 0x5bc91f: call 0x662c40
  esp-=4; W32(esp,0x5bc924u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5bc924: movzx ecx, byte ptr [ebx - 3]
  ecx=(uint32_t)(R8((uint32_t)(ebx+0xfffffffdu)));
  // 0x5bc928: movzx edx, byte ptr [ebx - 4]
  edx=(uint32_t)(R8((uint32_t)(ebx+0xfffffffcu)));
  // 0x5bc92c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5bc92d: mov dword ptr [esp + 0xbc], eax
  W32((uint32_t)(esp+0xbcu),eax);
  // 0x5bc934: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5bc935: lea eax, [esp + 0x2c]
  eax=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x5bc939: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5bc93a: call 0x5a0470
  esp-=4; W32(esp,0x5bc93fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a0470(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5bc93f: mov ecx, dword ptr [edi]
  ecx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5bc941: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5bc946: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x5bc948: mov eax, 0x502b4000
  eax=(uint32_t)(0x502b4000u);
  // 0x5bc94d: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x5bc950: mov eax, 0x42421
  eax=(uint32_t)(0x42421u);
  // 0x5bc955: mov dword ptr [ecx + 8], eax
  W32((uint32_t)(ecx+0x8u),eax);
  // 0x5bc958: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5bc95a: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x5bc95d: mov edx, dword ptr [edi]
  edx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5bc95f: mov eax, dword ptr [esp + 0xc0]
  eax=(uint32_t)(R32((uint32_t)(esp+0xc0u)));
  // 0x5bc966: mov ecx, dword ptr [esp + 0xc4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xc4u)));
  // 0x5bc96d: add edx, 0x10
  { uint32_t a=edx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5bc970: mov dword ptr [edx], esi
  W32((uint32_t)(edx),esi);
  // 0x5bc972: mov dword ptr [edx + 4], ebp
  W32((uint32_t)(edx+0x4u),ebp);
  // 0x5bc975: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x5bc978: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x5bc97b: mov edx, dword ptr [edi]
  edx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5bc97d: mov eax, dword ptr [esp + 0xdc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xdcu)));
  // 0x5bc984: add edx, 0x30
  { uint32_t a=edx, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5bc987: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x5bc989: mov ecx, dword ptr [esp + 0xe0]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xe0u)));
  // 0x5bc990: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x5bc993: mov eax, dword ptr [esp + 0xe4]
  eax=(uint32_t)(R32((uint32_t)(esp+0xe4u)));
  // 0x5bc99a: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x5bc99d: mov ecx, dword ptr [esp + 0xe8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xe8u)));
  // 0x5bc9a4: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x5bc9a7: mov edx, dword ptr [edi]
  edx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5bc9a9: mov eax, dword ptr [esp + 0x10c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10cu)));
  // 0x5bc9b0: add edx, 0x50
  { uint32_t a=edx, b=0x50u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5bc9b3: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x5bc9b5: mov ecx, dword ptr [esp + 0x110]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x110u)));
  // 0x5bc9bc: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x5bc9bf: mov eax, dword ptr [esp + 0x114]
  eax=(uint32_t)(R32((uint32_t)(esp+0x114u)));
  // 0x5bc9c6: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x5bc9c9: mov ecx, dword ptr [esp + 0x118]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x118u)));
  // 0x5bc9d0: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x5bc9d3: movsx eax, byte ptr [ebx - 2]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(ebx+0xfffffffeu)));
  // 0x5bc9d7: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5bc9da: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5bc9dd: ja 0x5bcaed
  if ((fa>fb)) goto L_005bcaed;
  // 0x5bc9e3: jmp dword ptr [eax*4 + 0x5bcb20]
  { uint32_t t=R32((uint32_t)(eax*4u+0x5bcb20u)); switch (t) { case 0x5bc9eau: goto L_005bc9ea; case 0x5bca2cu: goto L_005bca2c; case 0x5bca6eu: goto L_005bca6e; case 0x5bcaadu: goto L_005bcaad; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_005bc9ea:;
  // 0x5bc9ea: mov edx, dword ptr [edi]
  edx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5bc9ec: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5bc9f0: add edx, 0x20
  { uint32_t a=edx, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5bc9f3: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x5bc9f5: mov ecx, dword ptr [esp + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x5bc9f9: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x5bc9fc: mov eax, dword ptr [esp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x5bca00: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x5bca03: mov ecx, dword ptr [esp + 0x30]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x5bca07: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x5bca0a: mov edx, dword ptr [edi]
  edx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5bca0c: mov eax, dword ptr [esp + 0x54]
  eax=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x5bca10: add edx, 0x40
  { uint32_t a=edx, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5bca13: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x5bca15: mov ecx, dword ptr [esp + 0x58]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x5bca19: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x5bca1c: mov eax, dword ptr [esp + 0x5c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x5cu)));
  // 0x5bca20: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x5bca23: mov ecx, dword ptr [esp + 0x60]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x60u)));
  // 0x5bca27: jmp 0x5bcaea
  goto L_005bcaea;
L_005bca2c:;
  // 0x5bca2c: mov edx, dword ptr [edi]
  edx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5bca2e: mov eax, dword ptr [esp + 0x44]
  eax=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x5bca32: add edx, 0x20
  { uint32_t a=edx, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5bca35: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x5bca37: mov ecx, dword ptr [esp + 0x48]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x5bca3b: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x5bca3e: mov eax, dword ptr [esp + 0x4c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x5bca42: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x5bca45: mov ecx, dword ptr [esp + 0x50]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x5bca49: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x5bca4c: mov edx, dword ptr [edi]
  edx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5bca4e: mov eax, dword ptr [esp + 0x34]
  eax=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x5bca52: add edx, 0x40
  { uint32_t a=edx, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5bca55: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x5bca57: mov ecx, dword ptr [esp + 0x38]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x5bca5b: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x5bca5e: mov eax, dword ptr [esp + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x5bca62: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x5bca65: mov ecx, dword ptr [esp + 0x40]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x5bca69: jmp 0x5bcaea
  goto L_005bcaea;
L_005bca6e:;
  // 0x5bca6e: mov edx, dword ptr [edi]
  edx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5bca70: mov eax, dword ptr [esp + 0x54]
  eax=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x5bca74: add edx, 0x20
  { uint32_t a=edx, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5bca77: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x5bca79: mov ecx, dword ptr [esp + 0x58]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x5bca7d: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x5bca80: mov eax, dword ptr [esp + 0x5c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x5cu)));
  // 0x5bca84: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x5bca87: mov ecx, dword ptr [esp + 0x60]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x60u)));
  // 0x5bca8b: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x5bca8e: mov edx, dword ptr [edi]
  edx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5bca90: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5bca94: add edx, 0x40
  { uint32_t a=edx, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5bca97: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x5bca99: mov ecx, dword ptr [esp + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x5bca9d: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x5bcaa0: mov eax, dword ptr [esp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x5bcaa4: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x5bcaa7: mov ecx, dword ptr [esp + 0x30]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x5bcaab: jmp 0x5bcaea
  goto L_005bcaea;
L_005bcaad:;
  // 0x5bcaad: mov edx, dword ptr [edi]
  edx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5bcaaf: mov eax, dword ptr [esp + 0x34]
  eax=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x5bcab3: add edx, 0x20
  { uint32_t a=edx, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5bcab6: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x5bcab8: mov ecx, dword ptr [esp + 0x38]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x5bcabc: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x5bcabf: mov eax, dword ptr [esp + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x5bcac3: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x5bcac6: mov ecx, dword ptr [esp + 0x40]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x5bcaca: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x5bcacd: mov edx, dword ptr [edi]
  edx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5bcacf: mov eax, dword ptr [esp + 0x44]
  eax=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x5bcad3: add edx, 0x40
  { uint32_t a=edx, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5bcad6: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x5bcad8: mov ecx, dword ptr [esp + 0x48]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x5bcadc: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x5bcadf: mov eax, dword ptr [esp + 0x4c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x5bcae3: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x5bcae6: mov ecx, dword ptr [esp + 0x50]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x50u)));
L_005bcaea:;
  // 0x5bcaea: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
L_005bcaed:;
  // 0x5bcaed: mov ebp, dword ptr [edi]
  ebp=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5bcaef: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5bcaf3: mov edx, dword ptr [esp + 0x254]
  edx=(uint32_t)(R32((uint32_t)(esp+0x254u)));
  // 0x5bcafa: add ebp, 0x60
  { uint32_t a=ebp, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x5bcafd: mov dword ptr [edi], ebp
  W32((uint32_t)(edi),ebp);
  // 0x5bcaff: mov ecx, dword ptr [edx + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x14u)));
  // 0x5bcb02: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5bcb03: add ebx, 0x5c
  { uint32_t a=ebx, b=0x5cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x5bcb06: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5bcb08: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x5bcb0c: jb 0x5bc691
  if ((fa<fb)) goto L_005bc691;
  // 0x5bcb12: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
L_005bcb13:;
  // 0x5bcb13: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5bcb14: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_005bcb15:;
  // 0x5bcb15: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5bcb16: add esp, 0x240
  { uint32_t a=esp, b=0x240u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5bcb1c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005bcb30(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5bcb30: sub esp, 0x240
  { uint32_t a=esp, b=0x240u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5bcb36: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5bcb37: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5bcb39: mov dword ptr [esp + 0xe4], 0xbf800000
  W32((uint32_t)(esp+0xe4u),0xbf800000u);
  // 0x5bcb44: mov dword ptr [esp + 0xe8], 0
  W32((uint32_t)(esp+0xe8u),0x0u);
  // 0x5bcb4f: mov dword ptr [esp + 0xec], 0
  W32((uint32_t)(esp+0xecu),0x0u);
  // 0x5bcb5a: mov dword ptr [esp + 0xf0], 0x3f800000
  W32((uint32_t)(esp+0xf0u),0x3f800000u);
  // 0x5bcb65: mov dword ptr [esp + 0xf4], 0xbf800000
  W32((uint32_t)(esp+0xf4u),0xbf800000u);
  // 0x5bcb70: mov dword ptr [esp + 0xf8], 0x40000000
  W32((uint32_t)(esp+0xf8u),0x40000000u);
  // 0x5bcb7b: mov dword ptr [esp + 0xfc], 0
  W32((uint32_t)(esp+0xfcu),0x0u);
  // 0x5bcb86: mov dword ptr [esp + 0x100], 0x3f800000
  W32((uint32_t)(esp+0x100u),0x3f800000u);
  // 0x5bcb91: mov dword ptr [esp + 0x104], 0x3f800000
  W32((uint32_t)(esp+0x104u),0x3f800000u);
  // 0x5bcb9c: mov dword ptr [esp + 0x108], 0
  W32((uint32_t)(esp+0x108u),0x0u);
  // 0x5bcba7: mov dword ptr [esp + 0x10c], 0
  W32((uint32_t)(esp+0x10cu),0x0u);
  // 0x5bcbb2: mov dword ptr [esp + 0x110], 0x3f800000
  W32((uint32_t)(esp+0x110u),0x3f800000u);
  // 0x5bcbbd: mov dword ptr [esp + 0x114], 0x3f800000
  W32((uint32_t)(esp+0x114u),0x3f800000u);
  // 0x5bcbc8: mov dword ptr [esp + 0x118], 0x40000000
  W32((uint32_t)(esp+0x118u),0x40000000u);
  // 0x5bcbd3: mov dword ptr [esp + 0x11c], 0
  W32((uint32_t)(esp+0x11cu),0x0u);
  // 0x5bcbde: mov dword ptr [esp + 0x120], 0x3f800000
  W32((uint32_t)(esp+0x120u),0x3f800000u);
  // 0x5bcbe9: call 0x5f6580
  esp-=4; W32(esp,0x5bcbeeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f6580(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5bcbee: mov esi, dword ptr [esp + 0x24c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x24cu)));
  // 0x5bcbf5: mov ecx, dword ptr [esi + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x5bcbf8: lea ecx, [ecx + ecx*4]
  ecx=(uint32_t)((uint32_t)(ecx+ecx*4u));
  // 0x5bcbfb: shl ecx, 5
  { uint32_t n=0x5u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5bcbfe: add ecx, 0xa
  { uint32_t a=ecx, b=0xau; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5bcc01: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5bcc04: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5bcc06: jb 0x5bd2d5
  if ((fa<fb)) goto L_005bd2d5;
  // 0x5bcc0c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5bcc0d: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5bcc0f: call 0x5f65b0
  esp-=4; W32(esp,0x5bcc14u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f65b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5bcc14: lea edx, [esp + 0x148]
  edx=(uint32_t)((uint32_t)(esp+0x148u));
  // 0x5bcc1b: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x5bcc1d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5bcc1e: lea eax, [esp + 0x64]
  eax=(uint32_t)((uint32_t)(esp+0x64u));
  // 0x5bcc22: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5bcc23: call 0x4cc540
  esp-=4; W32(esp,0x5bcc28u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004cc540(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5bcc28: call 0x5bc500
  esp-=4; W32(esp,0x5bcc2du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005bc500(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5bcc2d: lea ecx, [esp + 0x1d4]
  ecx=(uint32_t)((uint32_t)(esp+0x1d4u));
  // 0x5bcc34: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5bcc35: call 0x59e540
  esp-=4; W32(esp,0x5bcc3au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059e540(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5bcc3a: lea edx, [esp + 0x218]
  edx=(uint32_t)((uint32_t)(esp+0x218u));
  // 0x5bcc41: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5bcc42: call 0x59e4c0
  esp-=4; W32(esp,0x5bcc47u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059e4c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5bcc47: mov eax, dword ptr [esi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x5bcc4a: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5bcc4d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5bcc4f: mov dword ptr [esp + 0x58], 0
  W32((uint32_t)(esp+0x58u),0x0u);
  // 0x5bcc57: jbe 0x5bd2d4
  if ((fr==0)) goto L_005bd2d4;
  // 0x5bcc5d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5bcc5e: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5bcc5f: lea ebx, [esi + 0x80]
  ebx=(uint32_t)((uint32_t)(esi+0x80u));
L_005bcc65:;
  // 0x5bcc65: fld dword ptr [ebx - 0x3c]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0xffffffc4u))));
  // 0x5bcc68: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5bcc6e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5bcc70: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5bcc73: jnp 0x5bd2bb
  if (!pf) goto L_005bd2bb;
  // 0x5bcc79: lea eax, [ebx - 0x20]
  eax=(uint32_t)((uint32_t)(ebx+0xffffffe0u));
  // 0x5bcc7c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5bcc7d: push 0xbcb418
  { uint32_t v=0xbcb418u; esp-=4; W32(esp,v); }
  // 0x5bcc82: add esi, 0x1c
  { uint32_t a=esi, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5bcc85: lea ecx, [esp + 0x74]
  ecx=(uint32_t)((uint32_t)(esp+0x74u));
  // 0x5bcc89: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5bcc8a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5bcc8b: call 0x5a0d00
  esp-=4; W32(esp,0x5bcc90u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a0d00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5bcc90: mov edx, dword ptr [ebx - 0x3c]
  edx=(uint32_t)(R32((uint32_t)(ebx+0xffffffc4u)));
  // 0x5bcc93: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5bcc95: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5bcc96: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5bcc97: call 0x5a03d0
  esp-=4; W32(esp,0x5bcc9cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a03d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5bcc9c: fld dword ptr [esp + 0x88]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x88u))));
  // 0x5bcca3: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5bcca5: lea eax, [ebx - 0x30]
  eax=(uint32_t)((uint32_t)(ebx+0xffffffd0u));
  // 0x5bcca8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5bcca9: lea ecx, [esp + 0x8c]
  ecx=(uint32_t)((uint32_t)(esp+0x8cu));
  // 0x5bccb0: fstp dword ptr [esp + 0x8c]
  W32((uint32_t)(esp+0x8cu), rt_u32f((float)y2)); (void)0;
  // 0x5bccb7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5bccb8: fld dword ptr [esp + 0x94]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x94u))));
  // 0x5bccbf: lea edx, [esp + 0x90]
  edx=(uint32_t)((uint32_t)(esp+0x90u));
  // 0x5bccc6: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5bccc8: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5bccc9: fstp dword ptr [esp + 0x98]
  W32((uint32_t)(esp+0x98u), rt_u32f((float)y2)); (void)0;
  // 0x5bccd0: fld dword ptr [esp + 0x9c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x9cu))));
  // 0x5bccd7: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5bccd9: fstp dword ptr [esp + 0x9c]
  W32((uint32_t)(esp+0x9cu), rt_u32f((float)y2)); (void)0;
  // 0x5bcce0: fld dword ptr [esp + 0xa0]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xa0u))));
  // 0x5bcce7: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5bcce9: fstp dword ptr [esp + 0xa0]
  W32((uint32_t)(esp+0xa0u), rt_u32f((float)y2)); (void)0;
  // 0x5bccf0: fld dword ptr [esp + 0xa4]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xa4u))));
  // 0x5bccf7: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5bccf9: fstp dword ptr [esp + 0xa4]
  W32((uint32_t)(esp+0xa4u), rt_u32f((float)y2)); (void)0;
  // 0x5bcd00: fld dword ptr [esp + 0xa8]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xa8u))));
  // 0x5bcd07: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5bcd09: fstp dword ptr [esp + 0xa8]
  W32((uint32_t)(esp+0xa8u), rt_u32f((float)y2)); (void)0;
  // 0x5bcd10: fld dword ptr [esp + 0xac]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xacu))));
  // 0x5bcd17: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5bcd19: fstp dword ptr [esp + 0xac]
  W32((uint32_t)(esp+0xacu), rt_u32f((float)y2)); (void)0;
  // 0x5bcd20: fld dword ptr [esp + 0xb0]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xb0u))));
  // 0x5bcd27: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5bcd29: fstp dword ptr [esp + 0xb0]
  W32((uint32_t)(esp+0xb0u), rt_u32f((float)y2)); (void)0;
  // 0x5bcd30: fld dword ptr [esp + 0xb4]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xb4u))));
  // 0x5bcd37: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5bcd39: fstp dword ptr [esp + 0xb4]
  W32((uint32_t)(esp+0xb4u), rt_u32f((float)y2)); (void)0;
  // 0x5bcd40: fld dword ptr [esp + 0xb8]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xb8u))));
  // 0x5bcd47: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5bcd49: fstp dword ptr [esp + 0xb8]
  W32((uint32_t)(esp+0xb8u), rt_u32f((float)y2)); (void)0;
  // 0x5bcd50: fld dword ptr [esp + 0xbc]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xbcu))));
  // 0x5bcd57: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5bcd59: fstp dword ptr [esp + 0xbc]
  W32((uint32_t)(esp+0xbcu), rt_u32f((float)y2)); (void)0;
  // 0x5bcd60: fld dword ptr [esp + 0xc0]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xc0u))));
  // 0x5bcd67: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5bcd69: fstp dword ptr [esp + 0xc0]
  W32((uint32_t)(esp+0xc0u), rt_u32f((float)y2)); (void)0;
  // 0x5bcd70: fstp st(0)
  y1=y1; (void)0;
  // 0x5bcd72: call 0x678090
  esp-=4; W32(esp,0x5bcd77u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678090(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5bcd77: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5bcd7a: lea eax, [esp + 0x1d0]
  eax=(uint32_t)((uint32_t)(esp+0x1d0u));
  // 0x5bcd81: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5bcd82: lea ecx, [esp + 0x70]
  ecx=(uint32_t)((uint32_t)(esp+0x70u));
  // 0x5bcd86: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5bcd87: lea edx, [esp + 0x158]
  edx=(uint32_t)((uint32_t)(esp+0x158u));
  // 0x5bcd8e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5bcd8f: call 0x62af9c
  esp-=4; W32(esp,0x5bcd94u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5bcd94: lea eax, [esp + 0x210]
  eax=(uint32_t)((uint32_t)(esp+0x210u));
  // 0x5bcd9b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5bcd9c: lea ecx, [esp + 0x70]
  ecx=(uint32_t)((uint32_t)(esp+0x70u));
  // 0x5bcda0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5bcda1: lea edx, [esp + 0x198]
  edx=(uint32_t)((uint32_t)(esp+0x198u));
  // 0x5bcda8: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5bcda9: call 0x62af9c
  esp-=4; W32(esp,0x5bcdaeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5bcdae: call 0x5a12d0
  esp-=4; W32(esp,0x5bcdb3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a12d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5bcdb3: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5bcdb5: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5bcdb8: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x5bcdbc: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x5bcdbf: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x5bcdc3: mov edx, dword ptr [eax + 0xc]
  edx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x5bcdc6: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x5bcdca: mov dword ptr [esp + 0x1c], edx
  W32((uint32_t)(esp+0x1cu),edx);
  // 0x5bcdce: mov eax, dword ptr [ebx - 0x3c]
  eax=(uint32_t)(R32((uint32_t)(ebx+0xffffffc4u)));
  // 0x5bcdd1: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5bcdd3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5bcdd4: lea ecx, [ebx + 0x10]
  ecx=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x5bcdd7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5bcdd8: call 0x5a03d0
  esp-=4; W32(esp,0x5bcdddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a03d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5bcddd: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x5bcde1: fld dword ptr [ebx - 0x3c]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0xffffffc4u))));
  // 0x5bcde4: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5bcde7: fcomp dword ptr [ebx + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x18u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5bcdea: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5bcdec: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5bcdef: jne 0x5bcdf8
  if ((fr!=0)) goto L_005bcdf8;
  // 0x5bcdf1: mov edx, dword ptr [ebx + 0x14]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x14u)));
  // 0x5bcdf4: mov dword ptr [esp + 0x1c], edx
  W32((uint32_t)(esp+0x1cu),edx);
L_005bcdf8:;
  // 0x5bcdf8: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x5bcdfc: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5bce02: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5bce04: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5bce07: jp 0x5bce11
  if (pf) goto L_005bce11;
  // 0x5bce09: mov dword ptr [esp + 0x1c], 0
  W32((uint32_t)(esp+0x1cu),0x0u);
L_005bce11:;
  // 0x5bce11: push 0x3f
  { uint32_t v=0x3fu; esp-=4; W32(esp,v); }
  // 0x5bce13: lea eax, [esp + 0xf0]
  eax=(uint32_t)((uint32_t)(esp+0xf0u));
  // 0x5bce1a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5bce1b: lea ecx, [esp + 0x198]
  ecx=(uint32_t)((uint32_t)(esp+0x198u));
  // 0x5bce22: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5bce23: lea edx, [esp + 0x15c]
  edx=(uint32_t)((uint32_t)(esp+0x15cu));
  // 0x5bce2a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5bce2b: lea eax, [esp + 0x13c]
  eax=(uint32_t)((uint32_t)(esp+0x13cu));
  // 0x5bce32: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5bce33: lea ecx, [esp + 0xc0]
  ecx=(uint32_t)((uint32_t)(esp+0xc0u));
  // 0x5bce3a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5bce3b: call 0x59ef90
  esp-=4; W32(esp,0x5bce40u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059ef90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5bce40: push 0x3f
  { uint32_t v=0x3fu; esp-=4; W32(esp,v); }
  // 0x5bce42: lea edx, [esp + 0x118]
  edx=(uint32_t)((uint32_t)(esp+0x118u));
  // 0x5bce49: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5bce4a: lea eax, [esp + 0x1b0]
  eax=(uint32_t)((uint32_t)(esp+0x1b0u));
  // 0x5bce51: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5bce52: lea ecx, [esp + 0x174]
  ecx=(uint32_t)((uint32_t)(esp+0x174u));
  // 0x5bce59: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5bce5a: lea edx, [esp + 0x154]
  edx=(uint32_t)((uint32_t)(esp+0x154u));
  // 0x5bce61: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5bce62: lea eax, [esp + 0xe8]
  eax=(uint32_t)((uint32_t)(esp+0xe8u));
  // 0x5bce69: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5bce6a: call 0x59ef90
  esp-=4; W32(esp,0x5bce6fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059ef90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5bce6f: push 0x3f
  { uint32_t v=0x3fu; esp-=4; W32(esp,v); }
  // 0x5bce71: lea ecx, [esp + 0x140]
  ecx=(uint32_t)((uint32_t)(esp+0x140u));
  // 0x5bce78: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5bce79: lea edx, [esp + 0x1c8]
  edx=(uint32_t)((uint32_t)(esp+0x1c8u));
  // 0x5bce80: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5bce81: lea eax, [esp + 0x18c]
  eax=(uint32_t)((uint32_t)(esp+0x18cu));
  // 0x5bce88: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5bce89: lea ecx, [esp + 0x16c]
  ecx=(uint32_t)((uint32_t)(esp+0x16cu));
  // 0x5bce90: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5bce91: lea edx, [esp + 0x110]
  edx=(uint32_t)((uint32_t)(esp+0x110u));
  // 0x5bce98: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5bce99: call 0x59ef90
  esp-=4; W32(esp,0x5bce9eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059ef90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5bce9e: add esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5bcea1: push 0x3f
  { uint32_t v=0x3fu; esp-=4; W32(esp,v); }
  // 0x5bcea3: lea eax, [esp + 0x120]
  eax=(uint32_t)((uint32_t)(esp+0x120u));
  // 0x5bceaa: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5bceab: lea ecx, [esp + 0x198]
  ecx=(uint32_t)((uint32_t)(esp+0x198u));
  // 0x5bceb2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5bceb3: lea edx, [esp + 0x15c]
  edx=(uint32_t)((uint32_t)(esp+0x15cu));
  // 0x5bceba: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5bcebb: lea eax, [esp + 0x13c]
  eax=(uint32_t)((uint32_t)(esp+0x13cu));
  // 0x5bcec2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5bcec3: lea ecx, [esp + 0xf0]
  ecx=(uint32_t)((uint32_t)(esp+0xf0u));
  // 0x5bceca: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5bcecb: call 0x59ef90
  esp-=4; W32(esp,0x5bced0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059ef90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5bced0: mov eax, dword ptr [esp + 0x7c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x7cu)));
  // 0x5bced4: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5bced7: cmp eax, 0xc
  { uint32_t a=eax, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5bceda: jne 0x5bcf4b
  if ((fa!=fb)) goto L_005bcf4b;
  // 0x5bcedc: call 0x43a9a0
  esp-=4; W32(esp,0x5bcee1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043a9a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5bcee1: fmul dword ptr [esp + 0x134]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x134u))); y1=y1*v; }
  // 0x5bcee8: fstp dword ptr [esp + 0x68]
  W32((uint32_t)(esp+0x68u), rt_u32f((float)y1)); (void)0;
  // 0x5bceec: call 0x43a990
  esp-=4; W32(esp,0x5bcef1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043a990(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5bcef1: fadd dword ptr [esp + 0x68]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x68u))); y1=y1+v; }
  // 0x5bcef5: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v);  }
  // 0x5bcefb: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5bcefd: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5bcf00: jp 0x5bcf0c
  if (pf) goto L_005bcf0c;
  // 0x5bcf02: fstp st(0)
  y1=y1; (void)0;
  // 0x5bcf04: fld dword ptr [0x68a868]
  y1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x5bcf0a: jmp 0x5bcf21
  goto L_005bcf21;
L_005bcf0c:;
  // 0x5bcf0c: fcom dword ptr [0x68e6fc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6fcu))); rt_fcom(c, y1, v);  }
  // 0x5bcf12: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5bcf14: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5bcf17: jne 0x5bcf21
  if ((fr!=0)) goto L_005bcf21;
  // 0x5bcf19: fstp st(0)
  y1=y1; (void)0;
  // 0x5bcf1b: fld dword ptr [0x68e6fc]
  y1=((double)rt_f32(R32((uint32_t)(0x68e6fcu))));
L_005bcf21:;
  // 0x5bcf21: fmul dword ptr [0x68ee90]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee90u))); y1=y1*v; }
  // 0x5bcf27: fld dword ptr [esp + 0x10]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x5bcf2b: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5bcf2d: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y2)); (void)0;
  // 0x5bcf31: fld dword ptr [esp + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x5bcf35: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5bcf37: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y2)); (void)0;
  // 0x5bcf3b: fld dword ptr [esp + 0x18]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x5bcf3f: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5bcf41: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y2)); (void)0;
  // 0x5bcf45: fmul dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1*v; }
  // 0x5bcf49: jmp 0x5bcf4f
  goto L_005bcf4f;
L_005bcf4b:;
  // 0x5bcf4b: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
L_005bcf4f:;
  // 0x5bcf4f: fld dword ptr [esp + 0x10]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x5bcf53: call 0x662c40
  esp-=4; W32(esp,0x5bcf58u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5bcf58: fld dword ptr [esp + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x5bcf5c: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5bcf5e: call 0x662c40
  esp-=4; W32(esp,0x5bcf63u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5bcf63: fld dword ptr [esp + 0x18]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x5bcf67: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x5bcf69: call 0x662c40
  esp-=4; W32(esp,0x5bcf6eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5bcf6e: mov dword ptr [esp + 0x144], eax
  W32((uint32_t)(esp+0x144u),eax);
  // 0x5bcf75: call 0x662c40
  esp-=4; W32(esp,0x5bcf7au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5bcf7a: movzx edx, byte ptr [ebx - 0x33]
  edx=(uint32_t)(R8((uint32_t)(ebx+0xffffffcdu)));
  // 0x5bcf7e: mov dword ptr [esp + 0x148], eax
  W32((uint32_t)(esp+0x148u),eax);
  // 0x5bcf85: movzx eax, byte ptr [ebx - 0x34]
  eax=(uint32_t)(R8((uint32_t)(ebx+0xffffffccu)));
  // 0x5bcf89: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5bcf8a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5bcf8b: lea ecx, [esp + 0x28]
  ecx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x5bcf8f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5bcf90: call 0x5a0470
  esp-=4; W32(esp,0x5bcf95u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a0470(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5bcf95: mov edx, dword ptr [edi]
  edx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5bcf97: mov ecx, dword ptr [esp + 0x150]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x150u)));
  // 0x5bcf9e: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5bcfa3: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x5bcfa5: mov eax, 0x902a4000
  eax=(uint32_t)(0x902a4000u);
  // 0x5bcfaa: mov dword ptr [edx + 4], eax
  W32((uint32_t)(edx+0x4u),eax);
  // 0x5bcfad: mov eax, 0x24242421
  eax=(uint32_t)(0x24242421u);
  // 0x5bcfb2: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x5bcfb5: mov eax, 4
  eax=(uint32_t)(0x4u);
  // 0x5bcfba: mov dword ptr [edx + 0xc], eax
  W32((uint32_t)(edx+0xcu),eax);
  // 0x5bcfbd: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5bcfbf: mov edx, dword ptr [esp + 0x154]
  edx=(uint32_t)(R32((uint32_t)(esp+0x154u)));
  // 0x5bcfc6: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5bcfc9: mov dword ptr [eax], esi
  W32((uint32_t)(eax),esi);
  // 0x5bcfcb: mov dword ptr [eax + 4], ebp
  W32((uint32_t)(eax+0x4u),ebp);
  // 0x5bcfce: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x5bcfd1: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x5bcfd4: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5bcfd6: mov ecx, dword ptr [esp + 0xb8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xb8u)));
  // 0x5bcfdd: add eax, 0x30
  { uint32_t a=eax, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5bcfe0: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x5bcfe2: mov edx, dword ptr [esp + 0xbc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xbcu)));
  // 0x5bcfe9: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x5bcfec: mov ecx, dword ptr [esp + 0xc0]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xc0u)));
  // 0x5bcff3: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x5bcff6: mov edx, dword ptr [esp + 0xc4]
  edx=(uint32_t)(R32((uint32_t)(esp+0xc4u)));
  // 0x5bcffd: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x5bd000: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5bd002: mov ecx, dword ptr [esp + 0xc8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xc8u)));
  // 0x5bd009: add eax, 0x50
  { uint32_t a=eax, b=0x50u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5bd00c: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x5bd00e: mov edx, dword ptr [esp + 0xcc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xccu)));
  // 0x5bd015: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x5bd018: mov ecx, dword ptr [esp + 0xd0]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xd0u)));
  // 0x5bd01f: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x5bd022: mov edx, dword ptr [esp + 0xd4]
  edx=(uint32_t)(R32((uint32_t)(esp+0xd4u)));
  // 0x5bd029: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x5bd02c: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5bd02e: mov ecx, dword ptr [esp + 0xd8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xd8u)));
  // 0x5bd035: add eax, 0x70
  { uint32_t a=eax, b=0x70u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5bd038: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x5bd03a: mov edx, dword ptr [esp + 0xdc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xdcu)));
  // 0x5bd041: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x5bd044: mov ecx, dword ptr [esp + 0xe0]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xe0u)));
  // 0x5bd04b: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x5bd04e: mov edx, dword ptr [esp + 0xe4]
  edx=(uint32_t)(R32((uint32_t)(esp+0xe4u)));
  // 0x5bd055: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x5bd058: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5bd05a: mov ecx, dword ptr [esp + 0xe8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xe8u)));
  // 0x5bd061: add eax, 0x90
  { uint32_t a=eax, b=0x90u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5bd066: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x5bd068: mov edx, dword ptr [esp + 0xec]
  edx=(uint32_t)(R32((uint32_t)(esp+0xecu)));
  // 0x5bd06f: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x5bd072: mov ecx, dword ptr [esp + 0xf0]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xf0u)));
  // 0x5bd079: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x5bd07c: mov edx, dword ptr [esp + 0xf4]
  edx=(uint32_t)(R32((uint32_t)(esp+0xf4u)));
  // 0x5bd083: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x5bd086: movsx eax, byte ptr [ebx - 0x32]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(ebx+0xffffffceu)));
  // 0x5bd08a: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5bd08d: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5bd090: ja 0x5bd2ab
  if ((fa>fb)) goto L_005bd2ab;
  // 0x5bd096: jmp dword ptr [eax*4 + 0x5bd2e0]
  { uint32_t t=R32((uint32_t)(eax*4u+0x5bd2e0u)); switch (t) { case 0x5bd09du: goto L_005bd09d; case 0x5bd121u: goto L_005bd121; case 0x5bd1a5u: goto L_005bd1a5; case 0x5bd229u: goto L_005bd229; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_005bd09d:;
  // 0x5bd09d: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5bd09f: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5bd0a3: add eax, 0x20
  { uint32_t a=eax, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5bd0a6: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x5bd0a8: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5bd0ac: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x5bd0af: mov ecx, dword ptr [esp + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x5bd0b3: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x5bd0b6: mov edx, dword ptr [esp + 0x2c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x5bd0ba: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x5bd0bd: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5bd0bf: mov ecx, dword ptr [esp + 0x30]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x5bd0c3: add eax, 0x40
  { uint32_t a=eax, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5bd0c6: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x5bd0c8: mov edx, dword ptr [esp + 0x34]
  edx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x5bd0cc: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x5bd0cf: mov ecx, dword ptr [esp + 0x38]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x5bd0d3: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x5bd0d6: mov edx, dword ptr [esp + 0x3c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x5bd0da: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x5bd0dd: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5bd0df: mov ecx, dword ptr [esp + 0x40]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x5bd0e3: add eax, 0x60
  { uint32_t a=eax, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5bd0e6: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x5bd0e8: mov edx, dword ptr [esp + 0x44]
  edx=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x5bd0ec: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x5bd0ef: mov ecx, dword ptr [esp + 0x48]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x5bd0f3: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x5bd0f6: mov edx, dword ptr [esp + 0x4c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x5bd0fa: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x5bd0fd: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5bd0ff: mov ecx, dword ptr [esp + 0x50]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x5bd103: add eax, 0x80
  { uint32_t a=eax, b=0x80u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5bd108: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x5bd10a: mov edx, dword ptr [esp + 0x54]
  edx=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x5bd10e: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x5bd111: mov ecx, dword ptr [esp + 0x58]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x5bd115: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x5bd118: mov edx, dword ptr [esp + 0x5c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x5cu)));
  // 0x5bd11c: jmp 0x5bd2a8
  goto L_005bd2a8;
L_005bd121:;
  // 0x5bd121: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5bd123: mov ecx, dword ptr [esp + 0x40]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x5bd127: add eax, 0x20
  { uint32_t a=eax, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5bd12a: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x5bd12c: mov edx, dword ptr [esp + 0x44]
  edx=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x5bd130: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x5bd133: mov ecx, dword ptr [esp + 0x48]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x5bd137: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x5bd13a: mov edx, dword ptr [esp + 0x4c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x5bd13e: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x5bd141: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5bd143: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5bd147: add eax, 0x40
  { uint32_t a=eax, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5bd14a: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x5bd14c: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5bd150: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x5bd153: mov ecx, dword ptr [esp + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x5bd157: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x5bd15a: mov edx, dword ptr [esp + 0x2c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x5bd15e: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x5bd161: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5bd163: mov ecx, dword ptr [esp + 0x50]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x5bd167: add eax, 0x60
  { uint32_t a=eax, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5bd16a: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x5bd16c: mov edx, dword ptr [esp + 0x54]
  edx=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x5bd170: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x5bd173: mov ecx, dword ptr [esp + 0x58]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x5bd177: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x5bd17a: mov edx, dword ptr [esp + 0x5c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x5cu)));
  // 0x5bd17e: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x5bd181: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5bd183: mov ecx, dword ptr [esp + 0x30]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x5bd187: add eax, 0x80
  { uint32_t a=eax, b=0x80u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5bd18c: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x5bd18e: mov edx, dword ptr [esp + 0x34]
  edx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x5bd192: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x5bd195: mov ecx, dword ptr [esp + 0x38]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x5bd199: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x5bd19c: mov edx, dword ptr [esp + 0x3c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x5bd1a0: jmp 0x5bd2a8
  goto L_005bd2a8;
L_005bd1a5:;
  // 0x5bd1a5: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5bd1a7: mov ecx, dword ptr [esp + 0x50]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x5bd1ab: add eax, 0x20
  { uint32_t a=eax, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5bd1ae: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x5bd1b0: mov edx, dword ptr [esp + 0x54]
  edx=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x5bd1b4: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x5bd1b7: mov ecx, dword ptr [esp + 0x58]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x5bd1bb: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x5bd1be: mov edx, dword ptr [esp + 0x5c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x5cu)));
  // 0x5bd1c2: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x5bd1c5: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5bd1c7: mov ecx, dword ptr [esp + 0x40]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x5bd1cb: add eax, 0x40
  { uint32_t a=eax, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5bd1ce: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x5bd1d0: mov edx, dword ptr [esp + 0x44]
  edx=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x5bd1d4: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x5bd1d7: mov ecx, dword ptr [esp + 0x48]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x5bd1db: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x5bd1de: mov edx, dword ptr [esp + 0x4c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x5bd1e2: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x5bd1e5: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5bd1e7: mov ecx, dword ptr [esp + 0x30]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x5bd1eb: add eax, 0x60
  { uint32_t a=eax, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5bd1ee: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x5bd1f0: mov edx, dword ptr [esp + 0x34]
  edx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x5bd1f4: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x5bd1f7: mov ecx, dword ptr [esp + 0x38]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x5bd1fb: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x5bd1fe: mov edx, dword ptr [esp + 0x3c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x5bd202: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x5bd205: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5bd207: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5bd20b: add eax, 0x80
  { uint32_t a=eax, b=0x80u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5bd210: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x5bd212: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5bd216: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x5bd219: mov ecx, dword ptr [esp + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x5bd21d: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x5bd220: mov edx, dword ptr [esp + 0x2c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x5bd224: jmp 0x5bd2a8
  goto L_005bd2a8;
L_005bd229:;
  // 0x5bd229: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5bd22b: mov ecx, dword ptr [esp + 0x30]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x5bd22f: add eax, 0x20
  { uint32_t a=eax, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5bd232: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x5bd234: mov edx, dword ptr [esp + 0x34]
  edx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x5bd238: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x5bd23b: mov ecx, dword ptr [esp + 0x38]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x5bd23f: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x5bd242: mov edx, dword ptr [esp + 0x3c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x5bd246: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x5bd249: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5bd24b: mov ecx, dword ptr [esp + 0x50]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x5bd24f: add eax, 0x40
  { uint32_t a=eax, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5bd252: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x5bd254: mov edx, dword ptr [esp + 0x54]
  edx=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x5bd258: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x5bd25b: mov ecx, dword ptr [esp + 0x58]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x5bd25f: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x5bd262: mov edx, dword ptr [esp + 0x5c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x5cu)));
  // 0x5bd266: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x5bd269: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5bd26b: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5bd26f: add eax, 0x60
  { uint32_t a=eax, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5bd272: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x5bd274: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5bd278: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x5bd27b: mov ecx, dword ptr [esp + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x5bd27f: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x5bd282: mov edx, dword ptr [esp + 0x2c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x5bd286: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x5bd289: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5bd28b: mov ecx, dword ptr [esp + 0x40]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x5bd28f: add eax, 0x80
  { uint32_t a=eax, b=0x80u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5bd294: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x5bd296: mov edx, dword ptr [esp + 0x44]
  edx=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x5bd29a: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x5bd29d: mov ecx, dword ptr [esp + 0x48]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x5bd2a1: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x5bd2a4: mov edx, dword ptr [esp + 0x4c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
L_005bd2a8:;
  // 0x5bd2a8: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
L_005bd2ab:;
  // 0x5bd2ab: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5bd2ad: mov esi, dword ptr [esp + 0x254]
  esi=(uint32_t)(R32((uint32_t)(esp+0x254u)));
  // 0x5bd2b4: add eax, 0xa0
  { uint32_t a=eax, b=0xa0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5bd2b9: mov dword ptr [edi], eax
  W32((uint32_t)(edi),eax);
L_005bd2bb:;
  // 0x5bd2bb: mov eax, dword ptr [esp + 0x60]
  eax=(uint32_t)(R32((uint32_t)(esp+0x60u)));
  // 0x5bd2bf: mov ecx, dword ptr [esi + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x5bd2c2: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5bd2c3: add ebx, 0x5c
  { uint32_t a=ebx, b=0x5cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x5bd2c6: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5bd2c8: mov dword ptr [esp + 0x60], eax
  W32((uint32_t)(esp+0x60u),eax);
  // 0x5bd2cc: jb 0x5bcc65
  if ((fa<fb)) goto L_005bcc65;
  // 0x5bd2d2: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5bd2d3: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_005bd2d4:;
  // 0x5bd2d4: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_005bd2d5:;
  // 0x5bd2d5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5bd2d6: add esp, 0x240
  { uint32_t a=esp, b=0x240u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5bd2dc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005bd380(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5bd380: movsx edx, word ptr [eax + 0x18]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax+0x18u)));
  // 0x5bd384: cmp edx, 7
  { uint32_t a=edx, b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5bd387: ja 0x5bd3a5
  if ((fa>fb)) goto L_005bd3a5;
  // 0x5bd389: jmp dword ptr [edx*4 + 0x5bd3a8]
  { uint32_t t=R32((uint32_t)(edx*4u+0x5bd3a8u)); switch (t) { case 0x5bd390u: goto L_005bd390; case 0x5bd39bu: goto L_005bd39b; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_005bd390:;
  // 0x5bd390: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5bd391: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5bd392: call 0x5bc600
  esp-=4; W32(esp,0x5bd397u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005bc600(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5bd397: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5bd39a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005bd39b:;
  // 0x5bd39b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5bd39c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5bd39d: call 0x5bcb30
  esp-=4; W32(esp,0x5bd3a2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005bcb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5bd3a2: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005bd3a5:;
  // 0x5bd3a5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005bd3d0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  goto L_005bd3d0;
L_005bd2f0:;
  // 0x5bd2f0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5bd2f1: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x5bd2f3: movsx eax, word ptr [ebx + 0x18]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ebx+0x18u)));
  // 0x5bd2f7: cmp eax, 7
  { uint32_t a=eax, b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5bd2fa: ja 0x5bd355
  if ((fa>fb)) goto L_005bd355;
  // 0x5bd2fc: jmp dword ptr [eax*4 + 0x5bd358]
  { uint32_t t=R32((uint32_t)(eax*4u+0x5bd358u)); switch (t) { case 0x5bd303u: goto L_005bd303; case 0x5bd30eu: goto L_005bd30e; case 0x5bd319u: goto L_005bd319; case 0x5bd324u: goto L_005bd324; case 0x5bd32bu: goto L_005bd32b; case 0x5bd336u: goto L_005bd336; case 0x5bd341u: goto L_005bd341; case 0x5bd34cu: goto L_005bd34c; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_005bd303:;
  // 0x5bd303: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5bd304: call 0x5bb3d0
  esp-=4; W32(esp,0x5bd309u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005bb3d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5bd309: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5bd30c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5bd30d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005bd30e:;
  // 0x5bd30e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5bd30f: call 0x5bb740
  esp-=4; W32(esp,0x5bd314u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005bb740(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5bd314: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5bd317: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5bd318: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005bd319:;
  // 0x5bd319: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5bd31a: call 0x5bb8b0
  esp-=4; W32(esp,0x5bd31fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005bb8b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5bd31f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5bd322: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5bd323: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005bd324:;
  // 0x5bd324: call 0x5bba20
  esp-=4; W32(esp,0x5bd329u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005bba20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5bd329: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5bd32a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005bd32b:;
  // 0x5bd32b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5bd32c: call 0x5bbc00
  esp-=4; W32(esp,0x5bd331u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005bbc00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5bd331: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5bd334: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5bd335: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005bd336:;
  // 0x5bd336: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5bd337: call 0x5bbe40
  esp-=4; W32(esp,0x5bd33cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005bbe40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5bd33c: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5bd33f: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5bd340: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005bd341:;
  // 0x5bd341: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5bd342: call 0x5bc0a0
  esp-=4; W32(esp,0x5bd347u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005bc0a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5bd347: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5bd34a: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5bd34b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005bd34c:;
  // 0x5bd34c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5bd34d: call 0x5bc290
  esp-=4; W32(esp,0x5bd352u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005bc290(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5bd352: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005bd355:;
  // 0x5bd355: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5bd356: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005bd3d0:;
  // 0x5bd3d0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5bd3d1: mov ax, word ptr [edi + 0x38]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x38u)))&0xffffu);
  // 0x5bd3d5: mov word ptr [esi + 0x18], ax
  W16((uint32_t)(esi+0x18u),(eax&0xffffu));
  // 0x5bd3d9: movsx ecx, word ptr [esi + 0x18]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0x18u)));
  // 0x5bd3dd: cmp ecx, 7
  { uint32_t a=ecx, b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5bd3e0: mov al, byte ptr [edi + 0x3c]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+0x3cu)))&0xffu);
  // 0x5bd3e3: mov byte ptr [esi + 0x40], al
  W8((uint32_t)(esi+0x40u),(eax&0xffu));
  // 0x5bd3e6: ja 0x5bd467
  if ((fa>fb)) goto L_005bd467;
  // 0x5bd3e8: jmp dword ptr [ecx*4 + 0x5bd504]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x5bd504u)); switch (t) { case 0x5bd3efu: goto L_005bd3ef; case 0x5bd3feu: goto L_005bd3fe; case 0x5bd40du: goto L_005bd40d; case 0x5bd41cu: goto L_005bd41c; case 0x5bd42bu: goto L_005bd42b; case 0x5bd43au: goto L_005bd43a; case 0x5bd449u: goto L_005bd449; case 0x5bd458u: goto L_005bd458; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_005bd3ef:;
  // 0x5bd3ef: movsx eax, al
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)(eax&0xffu));
  // 0x5bd3f2: lea eax, [eax + eax*4]
  eax=(uint32_t)((uint32_t)(eax+eax*4u));
  // 0x5bd3f5: lea eax, [eax*8 + 0x7151d8]
  eax=(uint32_t)((uint32_t)(eax*8u+0x7151d8u));
  // 0x5bd3fc: jmp 0x5bd46b
  goto L_005bd46b;
L_005bd3fe:;
  // 0x5bd3fe: movsx eax, al
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)(eax&0xffu));
  // 0x5bd401: lea eax, [eax + eax*4]
  eax=(uint32_t)((uint32_t)(eax+eax*4u));
  // 0x5bd404: lea eax, [eax*8 + 0x7152a0]
  eax=(uint32_t)((uint32_t)(eax*8u+0x7152a0u));
  // 0x5bd40b: jmp 0x5bd46b
  goto L_005bd46b;
L_005bd40d:;
  // 0x5bd40d: movsx eax, al
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)(eax&0xffu));
  // 0x5bd410: lea eax, [eax + eax*4]
  eax=(uint32_t)((uint32_t)(eax+eax*4u));
  // 0x5bd413: lea eax, [eax*8 + 0x715318]
  eax=(uint32_t)((uint32_t)(eax*8u+0x715318u));
  // 0x5bd41a: jmp 0x5bd46b
  goto L_005bd46b;
L_005bd41c:;
  // 0x5bd41c: movsx eax, al
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)(eax&0xffu));
  // 0x5bd41f: lea eax, [eax + eax*4]
  eax=(uint32_t)((uint32_t)(eax+eax*4u));
  // 0x5bd422: lea eax, [eax*8 + 0x715430]
  eax=(uint32_t)((uint32_t)(eax*8u+0x715430u));
  // 0x5bd429: jmp 0x5bd46b
  goto L_005bd46b;
L_005bd42b:;
  // 0x5bd42b: movsx eax, al
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)(eax&0xffu));
  // 0x5bd42e: lea eax, [eax + eax*4]
  eax=(uint32_t)((uint32_t)(eax+eax*4u));
  // 0x5bd431: lea eax, [eax*8 + 0x715458]
  eax=(uint32_t)((uint32_t)(eax*8u+0x715458u));
  // 0x5bd438: jmp 0x5bd46b
  goto L_005bd46b;
L_005bd43a:;
  // 0x5bd43a: movsx eax, al
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)(eax&0xffu));
  // 0x5bd43d: lea eax, [eax + eax*4]
  eax=(uint32_t)((uint32_t)(eax+eax*4u));
  // 0x5bd440: lea eax, [eax*8 + 0x7154a8]
  eax=(uint32_t)((uint32_t)(eax*8u+0x7154a8u));
  // 0x5bd447: jmp 0x5bd46b
  goto L_005bd46b;
L_005bd449:;
  // 0x5bd449: movsx eax, al
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)(eax&0xffu));
  // 0x5bd44c: lea eax, [eax + eax*4]
  eax=(uint32_t)((uint32_t)(eax+eax*4u));
  // 0x5bd44f: lea eax, [eax*8 + 0x7154d0]
  eax=(uint32_t)((uint32_t)(eax*8u+0x7154d0u));
  // 0x5bd456: jmp 0x5bd46b
  goto L_005bd46b;
L_005bd458:;
  // 0x5bd458: movsx eax, al
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)(eax&0xffu));
  // 0x5bd45b: lea eax, [eax + eax*4]
  eax=(uint32_t)((uint32_t)(eax+eax*4u));
  // 0x5bd45e: lea eax, [eax*8 + 0x7154f8]
  eax=(uint32_t)((uint32_t)(eax*8u+0x7154f8u));
  // 0x5bd465: jmp 0x5bd46b
  goto L_005bd46b;
L_005bd467:;
  // 0x5bd467: mov eax, dword ptr [esp]
  eax=(uint32_t)(R32((uint32_t)(esp)));
L_005bd46b:;
  // 0x5bd46b: mov dword ptr [esi + 0xc], 0
  W32((uint32_t)(esi+0xcu),0x0u);
  // 0x5bd472: fld dword ptr [eax + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x20u))));
  // 0x5bd475: fmul dword ptr [0x697328]
  { double v=(double)rt_f32(R32((uint32_t)(0x697328u))); y1=y1*v; }
  // 0x5bd47b: fstp dword ptr [esi + 0x10]
  W32((uint32_t)(esi+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x5bd47e: movsx ecx, byte ptr [eax]
  ecx=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(eax)));
  // 0x5bd481: mov dword ptr [esi + 0x14], ecx
  W32((uint32_t)(esi+0x14u),ecx);
  // 0x5bd484: call 0x466fd0
  esp-=4; W32(esp,0x5bd489u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00466fd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5bd489: cmp eax, 5
  { uint32_t a=eax, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5bd48c: jne 0x5bd4bb
  if ((fa!=fb)) goto L_005bd4bb;
  // 0x5bd48e: call 0x466fc0
  esp-=4; W32(esp,0x5bd493u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00466fc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5bd493: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v);  }
  // 0x5bd499: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5bd49b: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5bd49e: jp 0x5bd4a7
  if (pf) goto L_005bd4a7;
  // 0x5bd4a0: fstp st(0)
  y1=y1; (void)0;
  // 0x5bd4a2: call 0x467be0
  esp-=4; W32(esp,0x5bd4a7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00467be0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
L_005bd4a7:;
  // 0x5bd4a7: fcomp dword ptr [0x69794c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69794cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x5bd4ad: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5bd4af: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5bd4b2: jp 0x5bd4bb
  if (pf) goto L_005bd4bb;
  // 0x5bd4b4: mov dword ptr [esi + 0x14], 1
  W32((uint32_t)(esi+0x14u),0x1u);
L_005bd4bb:;
  // 0x5bd4bb: lea edx, [edi + 0x10]
  edx=(uint32_t)((uint32_t)(edi+0x10u));
  // 0x5bd4be: mov ecx, dword ptr [edx]
  ecx=(uint32_t)(R32((uint32_t)(edx)));
  // 0x5bd4c0: lea eax, [esi + 0x1c]
  eax=(uint32_t)((uint32_t)(esi+0x1cu));
  // 0x5bd4c3: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x5bd4c5: mov ecx, dword ptr [edx + 4]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x5bd4c8: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
  // 0x5bd4cb: mov ecx, dword ptr [edx + 8]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x5bd4ce: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x5bd4d1: mov edx, dword ptr [edx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x5bd4d4: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x5bd4d7: lea eax, [edi + 0x20]
  eax=(uint32_t)((uint32_t)(edi+0x20u));
  // 0x5bd4da: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5bd4dc: lea ecx, [esi + 0x2c]
  ecx=(uint32_t)((uint32_t)(esi+0x2cu));
  // 0x5bd4df: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x5bd4e1: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5bd4e4: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x5bd4e7: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x5bd4ea: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x5bd4ed: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x5bd4f0: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x5bd4f3: mov ecx, dword ptr [edi + 0x30]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x30u)));
  // 0x5bd4f6: mov dword ptr [esi + 0x3c], ecx
  W32((uint32_t)(esi+0x3cu),ecx);
  // 0x5bd4f9: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5bd4fb: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5bd4fe: jmp 0x5bd2f0
  goto L_005bd2f0;
}

void F_005bd530(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5bd530: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5bd531: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5bd532: mov esi, dword ptr [esp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5bd536: movzx eax, byte ptr [esi + 8]
  eax=(uint32_t)(R8((uint32_t)(esi+0x8u)));
  // 0x5bd53a: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5bd53d: mov ebx, 1
  ebx=(uint32_t)(0x1u);
  // 0x5bd542: je 0x5bd57e
  if ((fa==fb)) goto L_005bd57e;
  // 0x5bd544: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5bd545: je 0x5bd552
  if (zf) goto L_005bd552;
  // 0x5bd547: mov dword ptr [esi], 0
  W32((uint32_t)(esi),0x0u);
  // 0x5bd54d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5bd54e: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5bd550: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5bd551: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005bd552:;
  // 0x5bd552: fld dword ptr [esi + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xcu))));
  // 0x5bd555: fcomp dword ptr [esi + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x10u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5bd558: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5bd55a: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5bd55d: jne 0x5bd563
  if ((fr!=0)) goto L_005bd563;
  // 0x5bd55f: mov byte ptr [esi + 8], 2
  W8((uint32_t)(esi+0x8u),0x2u);
L_005bd563:;
  // 0x5bd563: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5bd567: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5bd569: call 0x5bd380
  esp-=4; W32(esp,0x5bd56eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005bd380(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5bd56e: call 0x60d8e0
  esp-=4; W32(esp,0x5bd573u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5bd573: fadd dword ptr [esi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xcu))); y1=y1+v; }
  // 0x5bd576: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x5bd578: fstp dword ptr [esi + 0xc]
  W32((uint32_t)(esi+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x5bd57b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5bd57c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5bd57d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005bd57e:;
  // 0x5bd57e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5bd57f: mov edi, dword ptr [esp + 0x14]
  edi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5bd583: call 0x5bd3d0
  esp-=4; W32(esp,0x5bd588u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005bd3d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5bd588: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x5bd58a: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5bd58c: call 0x5bd380
  esp-=4; W32(esp,0x5bd591u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005bd380(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5bd591: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5bd592: mov byte ptr [esi + 8], bl
  W8((uint32_t)(esi+0x8u),(ebx&0xffu));
  // 0x5bd595: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5bd596: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x5bd598: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5bd599: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005bd5a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5bd5a0: sub esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5bd5a3: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5bd5a5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5bd5a6: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5bd5a8: mov dword ptr [esp + 4], edx
  W32((uint32_t)(esp+0x4u),edx);
  // 0x5bd5ac: mov ecx, 0xf
  ecx=(uint32_t)(0xfu);
  // 0x5bd5b1: lea edi, [esp + 8]
  edi=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x5bd5b5: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x5bd5b7: lea eax, [esp + 4]
  eax=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x5bd5bb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5bd5bc: mov dword ptr [esp + 0xc], 0x21
  W32((uint32_t)(esp+0xcu),0x21u);
  // 0x5bd5c4: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x5bd5c8: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x5bd5cc: mov dword ptr [esp + 0x40], edx
  W32((uint32_t)(esp+0x40u),edx);
  // 0x5bd5d0: call 0x4e9960
  esp-=4; W32(esp,0x5bd5d5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004e9960(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5bd5d5: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5bd5d8: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5bd5d9: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5bd5dc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}
