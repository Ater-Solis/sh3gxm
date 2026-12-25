#include "x86rt.h"
#include "x86_funcs.h"

void F_005fd0c6(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  goto L_005fd0c6;
L_005fd052:;
  // 0x5fd052: mov ebx, dword ptr [edi + 0xc]
  ebx=(uint32_t)(R32((uint32_t)(edi+0xcu)));
  // 0x5fd055: mov ax, word ptr [edi + 8]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x8u)))&0xffffu);
  // 0x5fd059: mov cx, word ptr [edi + 0x14]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x14u)))&0xffffu);
  // 0x5fd05d: mov dx, word ptr [edi + 0x16]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x16u)))&0xffffu);
  // 0x5fd061: shr ebx, 7
  { uint32_t n=0x7u, a=ebx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x5fd064: and ebx, 0x1fe0000
  { uint32_t r=ebx&0x1fe0000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5fd06a: imul ebx, ebp
  { int64_t p=(int64_t)(int32_t)ebx*(int32_t)ebp; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ebx=(uint32_t)(r); }
  // 0x5fd06d: mov word ptr [esp + 0x30], ax
  W16((uint32_t)(esp+0x30u),(eax&0xffffu));
  // 0x5fd072: mov ax, word ptr [edi + 6]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x6u)))&0xffffu);
  // 0x5fd076: mov word ptr [esp + 0x2e], ax
  W16((uint32_t)(esp+0x2eu),(eax&0xffffu));
  // 0x5fd07b: movzx eax, byte ptr [edi + 0x13]
  eax=(uint32_t)(R8((uint32_t)(edi+0x13u)));
  // 0x5fd07f: mov word ptr [esp + 0x3c], cx
  W16((uint32_t)(esp+0x3cu),(ecx&0xffffu));
  // 0x5fd084: mov cx, word ptr [edi + 0xa]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0xau)))&0xffffu);
  // 0x5fd088: mov word ptr [esp + 0x3e], dx
  W16((uint32_t)(esp+0x3eu),(edx&0xffffu));
  // 0x5fd08d: mov dx, word ptr [edi + 4]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x4u)))&0xffffu);
  // 0x5fd091: and ebx, 0xff000000
  { uint32_t r=ebx&0xff000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5fd097: cmp eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fd09a: mov word ptr [esp + 0x32], cx
  W16((uint32_t)(esp+0x32u),(ecx&0xffffu));
  // 0x5fd09f: mov word ptr [esp + 0x2c], dx
  W16((uint32_t)(esp+0x2cu),(edx&0xffffu));
  // 0x5fd0a4: jge 0x5fd0de
  if (((int32_t)fa>=(int32_t)fb)) goto L_005fd0de;
  // 0x5fd0a6: mov cx, word ptr [edi]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi)))&0xffffu);
  // 0x5fd0a9: mov dx, word ptr [edi + 2]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x2u)))&0xffffu);
  // 0x5fd0ad: mov eax, dword ptr [eax*4 + 0x70c9360]
  eax=(uint32_t)(R32((uint32_t)(eax*4u+0x70c9360u)));
  // 0x5fd0b4: or eax, ebx
  { uint32_t r=eax|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5fd0b6: add cx, 0x10
  { uint32_t a=(ecx&0xffffu), b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^r)&(b^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(ecx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x5fd0ba: add dx, 0x10
  { uint32_t a=(edx&0xffffu), b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^r)&(b^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(edx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x5fd0be: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x5fd0c0: lea esi, [esp + 0x2c]
  esi=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x5fd0c4: mov word ptr [esp + 0x2c], cx
  W16((uint32_t)(esp+0x2cu),(ecx&0xffffu));
  goto L_005fd0c9;
L_005fd0c6:;
  // 0x5fd0c6: dec esp
  { uint32_t a=esp; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x5fd0c7: and al, 0x2c
  { uint32_t r=(eax&0xffu)&0x2cu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
L_005fd0c9:;
  // 0x5fd0c9: mov word ptr [esp + 0x2e], dx
  W16((uint32_t)(esp+0x2eu),(edx&0xffffu));
  // 0x5fd0ce: mov dword ptr [esp + 0x3c], eax
  W32((uint32_t)(esp+0x3cu),eax);
  // 0x5fd0d2: mov dword ptr [esp + 0x38], eax
  W32((uint32_t)(esp+0x38u),eax);
  // 0x5fd0d6: call 0x5fbad0
  esp-=4; W32(esp,0x5fd0dbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fbad0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5fd0db: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005fd0de:;
  // 0x5fd0de: mov ax, word ptr [edi]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi)))&0xffffu);
  // 0x5fd0e1: mov edx, dword ptr [edi + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edi+0xcu)));
  // 0x5fd0e4: mov cx, word ptr [edi + 2]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x2u)))&0xffffu);
  // 0x5fd0e8: mov word ptr [esp + 0x28], ax
  W16((uint32_t)(esp+0x28u),(eax&0xffffu));
  // 0x5fd0ed: mov eax, dword ptr [edi + 0x10]
  eax=(uint32_t)(R32((uint32_t)(edi+0x10u)));
  // 0x5fd0f0: and edx, 0xffffff
  { uint32_t r=edx&0xffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5fd0f6: and eax, 0xffffff
  { uint32_t r=eax&0xffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5fd0fb: or edx, ebx
  { uint32_t r=edx|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5fd0fd: or eax, ebx
  { uint32_t r=eax|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5fd0ff: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5fd101: lea esi, [esp + 0x2c]
  esi=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x5fd105: mov word ptr [esp + 0x2e], cx
  W16((uint32_t)(esp+0x2eu),(ecx&0xffffu));
  // 0x5fd10a: mov dword ptr [esp + 0x38], edx
  W32((uint32_t)(esp+0x38u),edx);
  // 0x5fd10e: mov dword ptr [esp + 0x3c], eax
  W32((uint32_t)(esp+0x3cu),eax);
  // 0x5fd112: call 0x5fbad0
  esp-=4; W32(esp,0x5fd117u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fbad0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5fd117: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5fd11b: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5fd11e: add edi, 0x18
  { uint32_t a=edi, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5fd121: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5fd122: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x5fd126: jne 0x5fd052
  if (!zf) goto L_005fd052;
  // 0x5fd12c: mov esi, dword ptr [esp + 0x18]
  esi=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5fd130: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5fd132: je 0x5fd581
  if ((fr==0)) goto L_005fd581;
  // 0x5fd138: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x5fd13a: call 0x413570
  esp-=4; W32(esp,0x5fd13fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00413570(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5fd13f: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5fd144: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5fd146: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5fd149: push 0x44
  { uint32_t v=0x44u; esp-=4; W32(esp,v); }
  // 0x5fd14b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5fd14c: call dword ptr [ecx + 0x130]
  { uint32_t t=R32((uint32_t)(ecx+0x130u)); esp-=4; W32(esp,0x5fd152u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5fd152: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5fd154: mov dword ptr [esp + 0x20], 0
  W32((uint32_t)(esp+0x20u),0x0u);
  // 0x5fd15c: jle 0x5fd581
  if (((fr==0||((fr>>31)&1u)))) goto L_005fd581;
  // 0x5fd162: jmp 0x5fd170
  goto L_005fd170;
L_005fd170:;
  // 0x5fd170: mov edx, dword ptr [esp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5fd174: mov esi, dword ptr [esp + edx*4 + 0xdc]
  esi=(uint32_t)(R32((uint32_t)(esp+edx*4u+0xdcu)));
  // 0x5fd17b: movzx eax, byte ptr [esi + 0xf]
  eax=(uint32_t)(R8((uint32_t)(esi+0xfu)));
  // 0x5fd17f: movzx edx, word ptr [esi + 2]
  edx=(uint32_t)(R16((uint32_t)(esi+0x2u)));
  // 0x5fd183: imul eax, ebp
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)ebp; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x5fd186: mov ebx, dword ptr [0x70ca818]
  ebx=(uint32_t)(R32((uint32_t)(0x70ca818u)));
  // 0x5fd18c: movzx ecx, word ptr [esi]
  ecx=(uint32_t)(R16((uint32_t)(esi)));
  // 0x5fd18f: lea edx, [edx + ebx + 0x30]
  edx=(uint32_t)((uint32_t)(edx+ebx+0x30u));
  // 0x5fd193: lea edi, [eax + eax*4]
  edi=(uint32_t)((uint32_t)(eax+eax*4u));
  // 0x5fd196: mov eax, dword ptr [0x70ca814]
  eax=(uint32_t)(R32((uint32_t)(0x70ca814u)));
  // 0x5fd19b: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5fd19d: mov bx, word ptr [esi + 8]
  ebx=(ebx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x8u)))&0xffffu);
  // 0x5fd1a1: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x5fd1a3: mov bp, word ptr [esi + 6]
  ebp=(ebp&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x6u)))&0xffffu);
  // 0x5fd1a7: add bx, ax
  { uint32_t a=(ebx&0xffffu), b=(eax&0xffffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^r)&(b^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(ebx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x5fd1aa: add bp, dx
  { uint32_t a=(ebp&0xffffu), b=(edx&0xffffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^r)&(b^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(ebp&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x5fd1ad: lea ecx, [ecx + eax + 0x10]
  ecx=(uint32_t)((uint32_t)(ecx+eax+0x10u));
  // 0x5fd1b1: shl edi, 0xf
  { uint32_t n=0xfu, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x5fd1b4: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5fd1b5: and edi, 0xff000000
  { uint32_t r=edi&0xff000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5fd1bb: mov dword ptr [esp + 0x28], ecx
  W32((uint32_t)(esp+0x28u),ecx);
  // 0x5fd1bf: mov dword ptr [esp + 0x18], edx
  W32((uint32_t)(esp+0x18u),edx);
  // 0x5fd1c3: sub ebx, 0x20
  { uint32_t a=ebx, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x5fd1c6: sub ebp, 0x40
  { uint32_t a=ebp, b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x5fd1c9: call 0x682ba0
  esp-=4; W32(esp,0x5fd1ceu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5fd1ce: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5fd1d2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5fd1d3: fstp dword ptr [esp + 0x4c]
  W32((uint32_t)(esp+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x5fd1d7: call 0x682bd0
  esp-=4; W32(esp,0x5fd1dcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5fd1dc: mov eax, dword ptr [esi + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x5fd1df: fstp dword ptr [esp + 0x50]
  W32((uint32_t)(esp+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x5fd1e3: and eax, 0xffffff
  { uint32_t r=eax&0xffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5fd1e8: or eax, edi
  { uint32_t r=eax|edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5fd1ea: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x5fd1ec: and ecx, 0xff00
  { uint32_t r=ecx&0xff00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5fd1f2: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x5fd1f6: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x5fd1f8: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x5fd1fa: and eax, 0xff000000
  { uint32_t r=eax&0xff000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5fd1ff: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5fd202: and edx, 0xff
  { uint32_t r=edx&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5fd208: and ecx, 0xff0000
  { uint32_t r=ecx&0xff0000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5fd20e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5fd210: mov dword ptr [esp + 0x4c], 0
  W32((uint32_t)(esp+0x4cu),0x0u);
  // 0x5fd218: mov dword ptr [esp + 0x50], 0x3f800000
  W32((uint32_t)(esp+0x50u),0x3f800000u);
  // 0x5fd220: jns 0x5fd229
  if ((!((fr>>31)&1u))) goto L_005fd229;
  // 0x5fd222: mov eax, 0xff000000
  eax=(uint32_t)(0xff000000u);
  // 0x5fd227: jmp 0x5fd22b
  goto L_005fd22b;
L_005fd229:;
  // 0x5fd229: shl eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
L_005fd22b:;
  // 0x5fd22b: shr ecx, 0x10
  { uint32_t n=0x10u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5fd22e: shl edx, 0x10
  { uint32_t n=0x10u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5fd231: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5fd233: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5fd235: or ecx, dword ptr [esp + 0x10]
  { uint32_t r=ecx|R32((uint32_t)(esp+0x10u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5fd239: movzx eax, bx
  eax=(uint32_t)((ebx&0xffffu));
  // 0x5fd23c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5fd23d: mov dword ptr [esp + 0x58], ecx
  W32((uint32_t)(esp+0x58u),ecx);
  // 0x5fd241: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x5fd245: call 0x682ba0
  esp-=4; W32(esp,0x5fd24au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5fd24a: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5fd24e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5fd24f: fstp dword ptr [esp + 0x60]
  W32((uint32_t)(esp+0x60u), rt_u32f((float)y1)); (void)0;
  // 0x5fd253: call 0x682bd0
  esp-=4; W32(esp,0x5fd258u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5fd258: mov eax, dword ptr [esi + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x5fd25b: fstp dword ptr [esp + 0x64]
  W32((uint32_t)(esp+0x64u), rt_u32f((float)y1)); (void)0;
  // 0x5fd25f: and eax, 0xffffff
  { uint32_t r=eax&0xffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5fd264: or eax, edi
  { uint32_t r=eax|edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5fd266: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x5fd268: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x5fd26a: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x5fd26c: and eax, 0xff000000
  { uint32_t r=eax&0xff000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5fd271: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5fd274: and edx, 0xff
  { uint32_t r=edx&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5fd27a: and ebx, 0xff00
  { uint32_t r=ebx&0xff00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5fd280: and ecx, 0xff0000
  { uint32_t r=ecx&0xff0000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5fd286: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5fd288: mov dword ptr [esp + 0x60], 0
  W32((uint32_t)(esp+0x60u),0x0u);
  // 0x5fd290: mov dword ptr [esp + 0x64], 0x3f800000
  W32((uint32_t)(esp+0x64u),0x3f800000u);
  // 0x5fd298: jns 0x5fd2a1
  if ((!((fr>>31)&1u))) goto L_005fd2a1;
  // 0x5fd29a: mov eax, 0xff000000
  eax=(uint32_t)(0xff000000u);
  // 0x5fd29f: jmp 0x5fd2a3
  goto L_005fd2a3;
L_005fd2a1:;
  // 0x5fd2a1: shl eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
L_005fd2a3:;
  // 0x5fd2a3: shr ecx, 0x10
  { uint32_t n=0x10u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5fd2a6: shl edx, 0x10
  { uint32_t n=0x10u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5fd2a9: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5fd2ab: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5fd2af: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5fd2b1: or ecx, ebx
  { uint32_t r=ecx|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5fd2b3: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5fd2b4: mov dword ptr [esp + 0x6c], ecx
  W32((uint32_t)(esp+0x6cu),ecx);
  // 0x5fd2b8: call 0x682ba0
  esp-=4; W32(esp,0x5fd2bdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5fd2bd: fstp dword ptr [esp + 0x70]
  W32((uint32_t)(esp+0x70u), rt_u32f((float)y1)); (void)0;
  // 0x5fd2c1: movzx ebx, bp
  ebx=(uint32_t)((ebp&0xffffu));
  // 0x5fd2c4: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5fd2c5: call 0x682bd0
  esp-=4; W32(esp,0x5fd2cau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5fd2ca: mov eax, dword ptr [esi + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esi+0x10u)));
  // 0x5fd2cd: and eax, 0xffffff
  { uint32_t r=eax&0xffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5fd2d2: fstp dword ptr [esp + 0x78]
  W32((uint32_t)(esp+0x78u), rt_u32f((float)y1)); (void)0;
  // 0x5fd2d6: or eax, edi
  { uint32_t r=eax|edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5fd2d8: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x5fd2da: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x5fd2dc: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x5fd2de: and eax, 0xff000000
  { uint32_t r=eax&0xff000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5fd2e3: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5fd2e6: and edx, 0xff
  { uint32_t r=edx&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5fd2ec: and ebp, 0xff00
  { uint32_t r=ebp&0xff00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x5fd2f2: and ecx, 0xff0000
  { uint32_t r=ecx&0xff0000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5fd2f8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5fd2fa: mov dword ptr [esp + 0x74], 0
  W32((uint32_t)(esp+0x74u),0x0u);
  // 0x5fd302: mov dword ptr [esp + 0x78], 0x3f800000
  W32((uint32_t)(esp+0x78u),0x3f800000u);
  // 0x5fd30a: jns 0x5fd313
  if ((!((fr>>31)&1u))) goto L_005fd313;
  // 0x5fd30c: mov eax, 0xff000000
  eax=(uint32_t)(0xff000000u);
  // 0x5fd311: jmp 0x5fd315
  goto L_005fd315;
L_005fd313:;
  // 0x5fd313: shl eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
L_005fd315:;
  // 0x5fd315: shr ecx, 0x10
  { uint32_t n=0x10u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5fd318: shl edx, 0x10
  { uint32_t n=0x10u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5fd31b: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5fd31d: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5fd31f: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5fd323: or ecx, ebp
  { uint32_t r=ecx|ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5fd325: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5fd326: mov dword ptr [esp + 0x80], ecx
  W32((uint32_t)(esp+0x80u),ecx);
  // 0x5fd32d: call 0x682ba0
  esp-=4; W32(esp,0x5fd332u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5fd332: fstp dword ptr [esp + 0x84]
  W32((uint32_t)(esp+0x84u), rt_u32f((float)y1)); (void)0;
  // 0x5fd339: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5fd33a: call 0x682bd0
  esp-=4; W32(esp,0x5fd33fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5fd33f: fstp dword ptr [esp + 0x8c]
  W32((uint32_t)(esp+0x8cu), rt_u32f((float)y1)); (void)0;
  // 0x5fd346: mov eax, dword ptr [esi + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esi+0x10u)));
  // 0x5fd349: and eax, 0xffffff
  { uint32_t r=eax&0xffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5fd34e: or eax, edi
  { uint32_t r=eax|edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5fd350: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x5fd352: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x5fd354: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x5fd356: and eax, 0xff000000
  { uint32_t r=eax&0xff000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5fd35b: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5fd35e: and edx, 0xff
  { uint32_t r=edx&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5fd364: and ebp, 0xff00
  { uint32_t r=ebp&0xff00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x5fd36a: and ecx, 0xff0000
  { uint32_t r=ecx&0xff0000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5fd370: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5fd372: mov dword ptr [esp + 0x88], 0
  W32((uint32_t)(esp+0x88u),0x0u);
  // 0x5fd37d: mov dword ptr [esp + 0x8c], 0x3f800000
  W32((uint32_t)(esp+0x8cu),0x3f800000u);
  // 0x5fd388: jns 0x5fd391
  if ((!((fr>>31)&1u))) goto L_005fd391;
  // 0x5fd38a: mov eax, 0xff000000
  eax=(uint32_t)(0xff000000u);
  // 0x5fd38f: jmp 0x5fd393
  goto L_005fd393;
L_005fd391:;
  // 0x5fd391: shl eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
L_005fd393:;
  // 0x5fd393: shr ecx, 0x10
  { uint32_t n=0x10u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5fd396: shl edx, 0x10
  { uint32_t n=0x10u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5fd399: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5fd39b: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x5fd39d: lea edx, [esp + 0x48]
  edx=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x5fd3a1: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5fd3a2: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5fd3a4: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5fd3a9: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5fd3ab: or ecx, ebp
  { uint32_t r=ecx|ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5fd3ad: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x5fd3af: mov dword ptr [esp + 0xa0], ecx
  W32((uint32_t)(esp+0xa0u),ecx);
  // 0x5fd3b6: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5fd3b8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5fd3b9: call dword ptr [ecx + 0x120]
  { uint32_t t=R32((uint32_t)(ecx+0x120u)); esp-=4; W32(esp,0x5fd3bfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5fd3bf: movzx eax, byte ptr [esi + 0x13]
  eax=(uint32_t)(R8((uint32_t)(esi+0x13u)));
  // 0x5fd3c3: cmp eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fd3c6: jge 0x5fd3d3
  if (((int32_t)fa>=(int32_t)fb)) goto L_005fd3d3;
  // 0x5fd3c8: mov ebp, dword ptr [eax*4 + 0x70c9360]
  ebp=(uint32_t)(R32((uint32_t)(eax*4u+0x70c9360u)));
  // 0x5fd3cf: or ebp, edi
  { uint32_t r=ebp|edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x5fd3d1: jmp 0x5fd3d5
  goto L_005fd3d5;
L_005fd3d3:;
  // 0x5fd3d3: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
L_005fd3d5:;
  // 0x5fd3d5: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5fd3d9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5fd3da: call 0x682ba0
  esp-=4; W32(esp,0x5fd3dfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5fd3df: fstp dword ptr [esp + 0x48]
  W32((uint32_t)(esp+0x48u), rt_u32f((float)y1)); (void)0;
  // 0x5fd3e3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5fd3e4: call 0x682bd0
  esp-=4; W32(esp,0x5fd3e9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5fd3e9: fstp dword ptr [esp + 0x50]
  W32((uint32_t)(esp+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x5fd3ed: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x5fd3ef: and eax, 0xff00
  { uint32_t r=eax&0xff00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5fd3f4: mov edi, ebp
  edi=(uint32_t)(ebp);
  // 0x5fd3f6: mov esi, ebp
  esi=(uint32_t)(ebp);
  // 0x5fd3f8: and ebp, 0xff000000
  { uint32_t r=ebp&0xff000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x5fd3fe: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x5fd402: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x5fd404: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5fd407: and edi, 0xff
  { uint32_t r=edi&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5fd40d: and esi, 0xff0000
  { uint32_t r=esi&0xff0000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5fd413: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5fd415: mov dword ptr [esp + 0x4c], 0
  W32((uint32_t)(esp+0x4cu),0x0u);
  // 0x5fd41d: mov dword ptr [esp + 0x50], 0x3f800000
  W32((uint32_t)(esp+0x50u),0x3f800000u);
  // 0x5fd425: jns 0x5fd42e
  if ((!((fr>>31)&1u))) goto L_005fd42e;
  // 0x5fd427: mov eax, 0xff000000
  eax=(uint32_t)(0xff000000u);
  // 0x5fd42c: jmp 0x5fd430
  goto L_005fd430;
L_005fd42e:;
  // 0x5fd42e: shl eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
L_005fd430:;
  // 0x5fd430: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x5fd432: shr ecx, 0x10
  { uint32_t n=0x10u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5fd435: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x5fd437: shl edx, 0x10
  { uint32_t n=0x10u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5fd43a: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5fd43c: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5fd43e: or ecx, dword ptr [esp + 0x10]
  { uint32_t r=ecx|R32((uint32_t)(esp+0x10u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5fd442: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5fd446: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5fd449: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5fd44a: mov dword ptr [esp + 0x58], ecx
  W32((uint32_t)(esp+0x58u),ecx);
  // 0x5fd44e: call 0x682ba0
  esp-=4; W32(esp,0x5fd453u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5fd453: fstp dword ptr [esp + 0x5c]
  W32((uint32_t)(esp+0x5cu), rt_u32f((float)y1)); (void)0;
  // 0x5fd457: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5fd458: call 0x682bd0
  esp-=4; W32(esp,0x5fd45du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5fd45d: fstp dword ptr [esp + 0x64]
  W32((uint32_t)(esp+0x64u), rt_u32f((float)y1)); (void)0;
  // 0x5fd461: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x5fd463: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5fd466: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5fd468: mov dword ptr [esp + 0x60], 0
  W32((uint32_t)(esp+0x60u),0x0u);
  // 0x5fd470: mov dword ptr [esp + 0x64], 0x3f800000
  W32((uint32_t)(esp+0x64u),0x3f800000u);
  // 0x5fd478: jns 0x5fd481
  if ((!((fr>>31)&1u))) goto L_005fd481;
  // 0x5fd47a: mov eax, 0xff000000
  eax=(uint32_t)(0xff000000u);
  // 0x5fd47f: jmp 0x5fd483
  goto L_005fd483;
L_005fd481:;
  // 0x5fd481: shl eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
L_005fd483:;
  // 0x5fd483: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x5fd485: shr ecx, 0x10
  { uint32_t n=0x10u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5fd488: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x5fd48a: shl edx, 0x10
  { uint32_t n=0x10u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5fd48d: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5fd48f: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5fd491: or ecx, dword ptr [esp + 0x10]
  { uint32_t r=ecx|R32((uint32_t)(esp+0x10u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5fd495: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5fd499: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5fd49a: mov dword ptr [esp + 0x6c], ecx
  W32((uint32_t)(esp+0x6cu),ecx);
  // 0x5fd49e: call 0x682ba0
  esp-=4; W32(esp,0x5fd4a3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5fd4a3: fstp dword ptr [esp + 0x70]
  W32((uint32_t)(esp+0x70u), rt_u32f((float)y1)); (void)0;
  // 0x5fd4a7: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5fd4a8: call 0x682bd0
  esp-=4; W32(esp,0x5fd4adu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5fd4ad: fstp dword ptr [esp + 0x78]
  W32((uint32_t)(esp+0x78u), rt_u32f((float)y1)); (void)0;
  // 0x5fd4b1: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x5fd4b3: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5fd4b6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5fd4b8: mov dword ptr [esp + 0x74], 0
  W32((uint32_t)(esp+0x74u),0x0u);
  // 0x5fd4c0: mov dword ptr [esp + 0x78], 0x3f800000
  W32((uint32_t)(esp+0x78u),0x3f800000u);
  // 0x5fd4c8: jns 0x5fd4d1
  if ((!((fr>>31)&1u))) goto L_005fd4d1;
  // 0x5fd4ca: mov eax, 0xff000000
  eax=(uint32_t)(0xff000000u);
  // 0x5fd4cf: jmp 0x5fd4d3
  goto L_005fd4d3;
L_005fd4d1:;
  // 0x5fd4d1: shl eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
L_005fd4d3:;
  // 0x5fd4d3: mov ebx, dword ptr [esp + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5fd4d7: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x5fd4d9: shr ecx, 0x10
  { uint32_t n=0x10u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5fd4dc: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x5fd4de: shl edx, 0x10
  { uint32_t n=0x10u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5fd4e1: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5fd4e3: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5fd4e5: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5fd4e9: or ecx, ebx
  { uint32_t r=ecx|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5fd4eb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5fd4ec: mov dword ptr [esp + 0x80], ecx
  W32((uint32_t)(esp+0x80u),ecx);
  // 0x5fd4f3: call 0x682ba0
  esp-=4; W32(esp,0x5fd4f8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5fd4f8: fstp dword ptr [esp + 0x84]
  W32((uint32_t)(esp+0x84u), rt_u32f((float)y1)); (void)0;
  // 0x5fd4ff: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5fd503: add ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5fd506: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5fd507: call 0x682bd0
  esp-=4; W32(esp,0x5fd50cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5fd50c: fstp dword ptr [esp + 0x8c]
  W32((uint32_t)(esp+0x8cu), rt_u32f((float)y1)); (void)0;
  // 0x5fd513: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5fd516: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5fd518: mov dword ptr [esp + 0x88], 0
  W32((uint32_t)(esp+0x88u),0x0u);
  // 0x5fd523: mov dword ptr [esp + 0x8c], 0x3f800000
  W32((uint32_t)(esp+0x8cu),0x3f800000u);
  // 0x5fd52e: jns 0x5fd537
  if ((!((fr>>31)&1u))) goto L_005fd537;
  // 0x5fd530: mov ebp, 0xff000000
  ebp=(uint32_t)(0xff000000u);
  // 0x5fd535: jmp 0x5fd539
  goto L_005fd539;
L_005fd537:;
  // 0x5fd537: shl ebp, 1
  { uint32_t n=0x1u, a=ebp, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); } }
L_005fd539:;
  // 0x5fd539: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5fd53e: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x5fd540: shr esi, 0x10
  { uint32_t n=0x10u, a=esi, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x5fd543: shl edi, 0x10
  { uint32_t n=0x10u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x5fd546: lea ecx, [esp + 0x48]
  ecx=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x5fd54a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5fd54b: or esi, edi
  { uint32_t r=esi|edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5fd54d: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5fd54f: or esi, ebp
  { uint32_t r=esi|ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5fd551: or esi, ebx
  { uint32_t r=esi|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5fd553: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x5fd555: mov dword ptr [esp + 0xa0], esi
  W32((uint32_t)(esp+0xa0u),esi);
  // 0x5fd55c: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5fd55e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5fd55f: call dword ptr [edx + 0x120]
  { uint32_t t=R32((uint32_t)(edx+0x120u)); esp-=4; W32(esp,0x5fd565u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5fd565: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5fd569: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5fd56d: mov ebp, dword ptr [esp + 0x94]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x94u)));
  // 0x5fd574: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5fd575: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fd577: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x5fd57b: jl 0x5fd170
  if (((int32_t)fa<(int32_t)fb)) goto L_005fd170;
L_005fd581:;
  // 0x5fd581: mov esi, dword ptr [esp + 0x40]
  esi=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x5fd585: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5fd587: je 0x5fd9a1
  if ((fr==0)) goto L_005fd9a1;
  // 0x5fd58d: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x5fd58f: call 0x413570
  esp-=4; W32(esp,0x5fd594u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00413570(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5fd594: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5fd599: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5fd59b: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5fd59e: push 0x44
  { uint32_t v=0x44u; esp-=4; W32(esp,v); }
  // 0x5fd5a0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5fd5a1: call dword ptr [edx + 0x130]
  { uint32_t t=R32((uint32_t)(edx+0x130u)); esp-=4; W32(esp,0x5fd5a7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5fd5a7: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5fd5a9: mov dword ptr [esp + 0x20], 0
  W32((uint32_t)(esp+0x20u),0x0u);
  // 0x5fd5b1: jle 0x5fd9a1
  if (((fr==0||((fr>>31)&1u)))) goto L_005fd9a1;
  // 0x5fd5b7: jmp 0x5fd5c0
  goto L_005fd5c0;
L_005fd5b9:;
  // 0x5fd5b9: mov ebp, dword ptr [esp + 0x94]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x94u)));
L_005fd5c0:;
  // 0x5fd5c0: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5fd5c4: mov eax, dword ptr [esp + eax*4 + 0x9c]
  eax=(uint32_t)(R32((uint32_t)(esp+eax*4u+0x9cu)));
  // 0x5fd5cb: movzx ecx, byte ptr [eax + 0xf]
  ecx=(uint32_t)(R8((uint32_t)(eax+0xfu)));
  // 0x5fd5cf: imul ecx, ebp
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)ebp; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x5fd5d2: lea ecx, [ecx + ecx*4]
  ecx=(uint32_t)((uint32_t)(ecx+ecx*4u));
  // 0x5fd5d5: shl ecx, 1
  { uint32_t n=0x1u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5fd5d7: shr ecx, 0xa
  { uint32_t n=0xau, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5fd5da: cmp ecx, 0xff
  { uint32_t a=ecx, b=0xffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fd5e0: mov dword ptr [esp + 0x98], eax
  W32((uint32_t)(esp+0x98u),eax);
  // 0x5fd5e7: jbe 0x5fd5f5
  if ((fa<=fb)) goto L_005fd5f5;
  // 0x5fd5e9: mov dword ptr [esp + 0x10], 0xff
  W32((uint32_t)(esp+0x10u),0xffu);
  // 0x5fd5f1: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
L_005fd5f5:;
  // 0x5fd5f5: movzx esi, word ptr [eax + 2]
  esi=(uint32_t)(R16((uint32_t)(eax+0x2u)));
  // 0x5fd5f9: mov edi, dword ptr [0x70ca818]
  edi=(uint32_t)(R32((uint32_t)(0x70ca818u)));
  // 0x5fd5ff: mov ebx, dword ptr [0x70ca814]
  ebx=(uint32_t)(R32((uint32_t)(0x70ca814u)));
  // 0x5fd605: movzx edx, word ptr [eax]
  edx=(uint32_t)(R16((uint32_t)(eax)));
  // 0x5fd608: add esi, edi
  { uint32_t a=esi, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5fd60a: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5fd60c: mov di, word ptr [eax + 8]
  edi=(edi&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax+0x8u)))&0xffffu);
  // 0x5fd610: mov eax, dword ptr [eax + 0x10]
  eax=(uint32_t)(R32((uint32_t)(eax+0x10u)));
  // 0x5fd613: add di, bx
  { uint32_t a=(edi&0xffffu), b=(ebx&0xffffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^r)&(b^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(edi&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x5fd616: shl ecx, 0x18
  { uint32_t n=0x18u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5fd619: add edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5fd61b: cmp eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fd61e: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x5fd622: mov dword ptr [esp + 0x24], edx
  W32((uint32_t)(esp+0x24u),edx);
  // 0x5fd626: mov dword ptr [esp + 0x14], esi
  W32((uint32_t)(esp+0x14u),esi);
  // 0x5fd62a: mov dword ptr [esp + 0x18], edi
  W32((uint32_t)(esp+0x18u),edi);
  // 0x5fd62e: jae 0x5fd63b
  if ((fa>=fb)) goto L_005fd63b;
  // 0x5fd630: mov ebp, dword ptr [eax*4 + 0x70c9360]
  ebp=(uint32_t)(R32((uint32_t)(eax*4u+0x70c9360u)));
  // 0x5fd637: or ebp, ecx
  { uint32_t r=ebp|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x5fd639: jmp 0x5fd63d
  goto L_005fd63d;
L_005fd63b:;
  // 0x5fd63b: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
L_005fd63d:;
  // 0x5fd63d: lea eax, [edx + 0x10]
  eax=(uint32_t)((uint32_t)(edx+0x10u));
  // 0x5fd640: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5fd641: call 0x682ba0
  esp-=4; W32(esp,0x5fd646u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5fd646: fstp dword ptr [esp + 0x48]
  W32((uint32_t)(esp+0x48u), rt_u32f((float)y1)); (void)0;
  // 0x5fd64a: lea eax, [esi + 0x20]
  eax=(uint32_t)((uint32_t)(esi+0x20u));
  // 0x5fd64d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5fd64e: call 0x682bd0
  esp-=4; W32(esp,0x5fd653u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5fd653: fstp dword ptr [esp + 0x50]
  W32((uint32_t)(esp+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x5fd657: mov edi, ebp
  edi=(uint32_t)(ebp);
  // 0x5fd659: mov ebx, ebp
  ebx=(uint32_t)(ebp);
  // 0x5fd65b: mov esi, ebp
  esi=(uint32_t)(ebp);
  // 0x5fd65d: and ebp, 0xff000000
  { uint32_t r=ebp&0xff000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x5fd663: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x5fd665: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5fd668: and edi, 0xff
  { uint32_t r=edi&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5fd66e: and ebx, 0xff00
  { uint32_t r=ebx&0xff00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5fd674: and esi, 0xff0000
  { uint32_t r=esi&0xff0000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5fd67a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5fd67c: mov dword ptr [esp + 0x4c], 0
  W32((uint32_t)(esp+0x4cu),0x0u);
  // 0x5fd684: mov dword ptr [esp + 0x50], 0x3f800000
  W32((uint32_t)(esp+0x50u),0x3f800000u);
  // 0x5fd68c: jns 0x5fd695
  if ((!((fr>>31)&1u))) goto L_005fd695;
  // 0x5fd68e: mov eax, 0xff000000
  eax=(uint32_t)(0xff000000u);
  // 0x5fd693: jmp 0x5fd697
  goto L_005fd697;
L_005fd695:;
  // 0x5fd695: shl eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
L_005fd697:;
  // 0x5fd697: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x5fd699: shr ecx, 0x10
  { uint32_t n=0x10u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5fd69c: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x5fd69e: shl edx, 0x10
  { uint32_t n=0x10u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5fd6a1: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5fd6a3: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5fd6a5: movzx eax, word ptr [esp + 0x18]
  eax=(uint32_t)(R16((uint32_t)(esp+0x18u)));
  // 0x5fd6aa: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x5fd6ae: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5fd6b1: or ecx, ebx
  { uint32_t r=ecx|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5fd6b3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5fd6b4: mov dword ptr [esp + 0x58], ecx
  W32((uint32_t)(esp+0x58u),ecx);
  // 0x5fd6b8: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x5fd6bc: call 0x682ba0
  esp-=4; W32(esp,0x5fd6c1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5fd6c1: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5fd6c5: add eax, 0x20
  { uint32_t a=eax, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5fd6c8: fstp dword ptr [esp + 0x5c]
  W32((uint32_t)(esp+0x5cu), rt_u32f((float)y1)); (void)0;
  // 0x5fd6cc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5fd6cd: call 0x682bd0
  esp-=4; W32(esp,0x5fd6d2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5fd6d2: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x5fd6d4: fstp dword ptr [esp + 0x64]
  W32((uint32_t)(esp+0x64u), rt_u32f((float)y1)); (void)0;
  // 0x5fd6d8: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5fd6db: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5fd6dd: mov dword ptr [esp + 0x60], 0
  W32((uint32_t)(esp+0x60u),0x0u);
  // 0x5fd6e5: mov dword ptr [esp + 0x64], 0x3f800000
  W32((uint32_t)(esp+0x64u),0x3f800000u);
  // 0x5fd6ed: jns 0x5fd6f6
  if ((!((fr>>31)&1u))) goto L_005fd6f6;
  // 0x5fd6ef: mov eax, 0xff000000
  eax=(uint32_t)(0xff000000u);
  // 0x5fd6f4: jmp 0x5fd6f8
  goto L_005fd6f8;
L_005fd6f6:;
  // 0x5fd6f6: shl eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
L_005fd6f8:;
  // 0x5fd6f8: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x5fd6fa: shr ecx, 0x10
  { uint32_t n=0x10u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5fd6fd: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x5fd6ff: shl edx, 0x10
  { uint32_t n=0x10u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5fd702: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5fd704: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5fd706: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5fd70a: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5fd70d: or ecx, ebx
  { uint32_t r=ecx|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5fd70f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5fd710: mov dword ptr [esp + 0x6c], ecx
  W32((uint32_t)(esp+0x6cu),ecx);
  // 0x5fd714: call 0x682ba0
  esp-=4; W32(esp,0x5fd719u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5fd719: fstp dword ptr [esp + 0x70]
  W32((uint32_t)(esp+0x70u), rt_u32f((float)y1)); (void)0;
  // 0x5fd71d: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5fd721: add eax, 0x30
  { uint32_t a=eax, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5fd724: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5fd725: call 0x682bd0
  esp-=4; W32(esp,0x5fd72au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5fd72a: fstp dword ptr [esp + 0x78]
  W32((uint32_t)(esp+0x78u), rt_u32f((float)y1)); (void)0;
  // 0x5fd72e: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x5fd730: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5fd733: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5fd735: mov dword ptr [esp + 0x74], 0
  W32((uint32_t)(esp+0x74u),0x0u);
  // 0x5fd73d: mov dword ptr [esp + 0x78], 0x3f800000
  W32((uint32_t)(esp+0x78u),0x3f800000u);
  // 0x5fd745: jns 0x5fd74e
  if ((!((fr>>31)&1u))) goto L_005fd74e;
  // 0x5fd747: mov eax, 0xff000000
  eax=(uint32_t)(0xff000000u);
  // 0x5fd74c: jmp 0x5fd750
  goto L_005fd750;
L_005fd74e:;
  // 0x5fd74e: shl eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
L_005fd750:;
  // 0x5fd750: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x5fd752: shr ecx, 0x10
  { uint32_t n=0x10u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5fd755: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x5fd757: shl edx, 0x10
  { uint32_t n=0x10u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5fd75a: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5fd75c: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5fd75e: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5fd762: or ecx, ebx
  { uint32_t r=ecx|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5fd764: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5fd765: mov dword ptr [esp + 0x80], ecx
  W32((uint32_t)(esp+0x80u),ecx);
  // 0x5fd76c: call 0x682ba0
  esp-=4; W32(esp,0x5fd771u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5fd771: fstp dword ptr [esp + 0x84]
  W32((uint32_t)(esp+0x84u), rt_u32f((float)y1)); (void)0;
  // 0x5fd778: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5fd77c: add eax, 0x30
  { uint32_t a=eax, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5fd77f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5fd780: call 0x682bd0
  esp-=4; W32(esp,0x5fd785u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5fd785: fstp dword ptr [esp + 0x8c]
  W32((uint32_t)(esp+0x8cu), rt_u32f((float)y1)); (void)0;
  // 0x5fd78c: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5fd78f: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5fd791: mov dword ptr [esp + 0x88], 0
  W32((uint32_t)(esp+0x88u),0x0u);
  // 0x5fd79c: mov dword ptr [esp + 0x8c], 0x3f800000
  W32((uint32_t)(esp+0x8cu),0x3f800000u);
  // 0x5fd7a7: jns 0x5fd7b0
  if ((!((fr>>31)&1u))) goto L_005fd7b0;
  // 0x5fd7a9: mov ebp, 0xff000000
  ebp=(uint32_t)(0xff000000u);
  // 0x5fd7ae: jmp 0x5fd7b2
  goto L_005fd7b2;
L_005fd7b0:;
  // 0x5fd7b0: shl ebp, 1
  { uint32_t n=0x1u, a=ebp, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); } }
L_005fd7b2:;
  // 0x5fd7b2: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5fd7b7: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x5fd7b9: shr esi, 0x10
  { uint32_t n=0x10u, a=esi, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x5fd7bc: shl edi, 0x10
  { uint32_t n=0x10u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x5fd7bf: lea edx, [esp + 0x48]
  edx=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x5fd7c3: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5fd7c4: or esi, edi
  { uint32_t r=esi|edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5fd7c6: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5fd7c8: or esi, ebp
  { uint32_t r=esi|ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5fd7ca: or esi, ebx
  { uint32_t r=esi|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5fd7cc: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x5fd7ce: mov dword ptr [esp + 0xa0], esi
  W32((uint32_t)(esp+0xa0u),esi);
  // 0x5fd7d5: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5fd7d7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5fd7d8: call dword ptr [ecx + 0x120]
  { uint32_t t=R32((uint32_t)(ecx+0x120u)); esp-=4; W32(esp,0x5fd7deu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5fd7de: mov eax, dword ptr [esp + 0x98]
  eax=(uint32_t)(R32((uint32_t)(esp+0x98u)));
  // 0x5fd7e5: mov esi, dword ptr [eax + 0xc]
  esi=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x5fd7e8: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5fd7ec: and esi, 0xffffff
  { uint32_t r=esi&0xffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5fd7f2: or esi, ecx
  { uint32_t r=esi|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5fd7f4: mov ecx, dword ptr [esp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5fd7f8: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5fd7f9: call 0x682ba0
  esp-=4; W32(esp,0x5fd7feu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5fd7fe: fstp dword ptr [esp + 0x48]
  W32((uint32_t)(esp+0x48u), rt_u32f((float)y1)); (void)0;
  // 0x5fd802: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5fd806: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5fd807: call 0x682bd0
  esp-=4; W32(esp,0x5fd80cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5fd80c: fstp dword ptr [esp + 0x50]
  W32((uint32_t)(esp+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x5fd810: mov ebx, esi
  ebx=(uint32_t)(esi);
  // 0x5fd812: mov ebp, esi
  ebp=(uint32_t)(esi);
  // 0x5fd814: mov edi, esi
  edi=(uint32_t)(esi);
  // 0x5fd816: and esi, 0xff000000
  { uint32_t r=esi&0xff000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5fd81c: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5fd81e: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5fd821: and ebx, 0xff
  { uint32_t r=ebx&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5fd827: and ebp, 0xff00
  { uint32_t r=ebp&0xff00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x5fd82d: and edi, 0xff0000
  { uint32_t r=edi&0xff0000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5fd833: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5fd835: mov dword ptr [esp + 0x4c], 0
  W32((uint32_t)(esp+0x4cu),0x0u);
  // 0x5fd83d: mov dword ptr [esp + 0x50], 0x3f800000
  W32((uint32_t)(esp+0x50u),0x3f800000u);
  // 0x5fd845: jns 0x5fd84e
  if ((!((fr>>31)&1u))) goto L_005fd84e;
  // 0x5fd847: mov eax, 0xff000000
  eax=(uint32_t)(0xff000000u);
  // 0x5fd84c: jmp 0x5fd850
  goto L_005fd850;
L_005fd84e:;
  // 0x5fd84e: shl eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
L_005fd850:;
  // 0x5fd850: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x5fd852: shr ecx, 0x10
  { uint32_t n=0x10u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5fd855: mov edx, ebx
  edx=(uint32_t)(ebx);
  // 0x5fd857: shl edx, 0x10
  { uint32_t n=0x10u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5fd85a: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5fd85c: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5fd85e: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5fd862: or ecx, ebp
  { uint32_t r=ecx|ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5fd864: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5fd865: mov dword ptr [esp + 0x58], ecx
  W32((uint32_t)(esp+0x58u),ecx);
  // 0x5fd869: call 0x682ba0
  esp-=4; W32(esp,0x5fd86eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5fd86e: fstp dword ptr [esp + 0x5c]
  W32((uint32_t)(esp+0x5cu), rt_u32f((float)y1)); (void)0;
  // 0x5fd872: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5fd876: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5fd877: call 0x682bd0
  esp-=4; W32(esp,0x5fd87cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5fd87c: fstp dword ptr [esp + 0x64]
  W32((uint32_t)(esp+0x64u), rt_u32f((float)y1)); (void)0;
  // 0x5fd880: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5fd882: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5fd885: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5fd887: mov dword ptr [esp + 0x60], 0
  W32((uint32_t)(esp+0x60u),0x0u);
  // 0x5fd88f: mov dword ptr [esp + 0x64], 0x3f800000
  W32((uint32_t)(esp+0x64u),0x3f800000u);
  // 0x5fd897: jns 0x5fd8a0
  if ((!((fr>>31)&1u))) goto L_005fd8a0;
  // 0x5fd899: mov eax, 0xff000000
  eax=(uint32_t)(0xff000000u);
  // 0x5fd89e: jmp 0x5fd8a2
  goto L_005fd8a2;
L_005fd8a0:;
  // 0x5fd8a0: shl eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
L_005fd8a2:;
  // 0x5fd8a2: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x5fd8a4: shr edx, 0x10
  { uint32_t n=0x10u, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5fd8a7: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x5fd8a9: shl ecx, 0x10
  { uint32_t n=0x10u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5fd8ac: or edx, ecx
  { uint32_t r=edx|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5fd8ae: or edx, eax
  { uint32_t r=edx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5fd8b0: or edx, ebp
  { uint32_t r=edx|ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5fd8b2: mov dword ptr [esp + 0x68], edx
  W32((uint32_t)(esp+0x68u),edx);
  // 0x5fd8b6: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5fd8ba: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5fd8bb: call 0x682ba0
  esp-=4; W32(esp,0x5fd8c0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5fd8c0: fstp dword ptr [esp + 0x70]
  W32((uint32_t)(esp+0x70u), rt_u32f((float)y1)); (void)0;
  // 0x5fd8c4: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5fd8c8: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5fd8cb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5fd8cc: mov dword ptr [esp + 0xa0], eax
  W32((uint32_t)(esp+0xa0u),eax);
  // 0x5fd8d3: call 0x682bd0
  esp-=4; W32(esp,0x5fd8d8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5fd8d8: fstp dword ptr [esp + 0x78]
  W32((uint32_t)(esp+0x78u), rt_u32f((float)y1)); (void)0;
  // 0x5fd8dc: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5fd8de: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5fd8e1: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5fd8e3: mov dword ptr [esp + 0x74], 0
  W32((uint32_t)(esp+0x74u),0x0u);
  // 0x5fd8eb: mov dword ptr [esp + 0x78], 0x3f800000
  W32((uint32_t)(esp+0x78u),0x3f800000u);
  // 0x5fd8f3: jns 0x5fd8fc
  if ((!((fr>>31)&1u))) goto L_005fd8fc;
  // 0x5fd8f5: mov eax, 0xff000000
  eax=(uint32_t)(0xff000000u);
  // 0x5fd8fa: jmp 0x5fd8fe
  goto L_005fd8fe;
L_005fd8fc:;
  // 0x5fd8fc: shl eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
L_005fd8fe:;
  // 0x5fd8fe: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x5fd900: shr ecx, 0x10
  { uint32_t n=0x10u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5fd903: mov edx, ebx
  edx=(uint32_t)(ebx);
  // 0x5fd905: shl edx, 0x10
  { uint32_t n=0x10u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5fd908: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5fd90a: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5fd90c: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5fd910: or ecx, ebp
  { uint32_t r=ecx|ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5fd912: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5fd913: mov dword ptr [esp + 0x80], ecx
  W32((uint32_t)(esp+0x80u),ecx);
  // 0x5fd91a: call 0x682ba0
  esp-=4; W32(esp,0x5fd91fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5fd91f: fstp dword ptr [esp + 0x84]
  W32((uint32_t)(esp+0x84u), rt_u32f((float)y1)); (void)0;
  // 0x5fd926: mov ecx, dword ptr [esp + 0x9c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x9cu)));
  // 0x5fd92d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5fd92e: call 0x682bd0
  esp-=4; W32(esp,0x5fd933u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5fd933: fstp dword ptr [esp + 0x8c]
  W32((uint32_t)(esp+0x8cu), rt_u32f((float)y1)); (void)0;
  // 0x5fd93a: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5fd93d: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5fd93f: mov dword ptr [esp + 0x88], 0
  W32((uint32_t)(esp+0x88u),0x0u);
  // 0x5fd94a: mov dword ptr [esp + 0x8c], 0x3f800000
  W32((uint32_t)(esp+0x8cu),0x3f800000u);
  // 0x5fd955: jns 0x5fd95e
  if ((!((fr>>31)&1u))) goto L_005fd95e;
  // 0x5fd957: mov esi, 0xff000000
  esi=(uint32_t)(0xff000000u);
  // 0x5fd95c: jmp 0x5fd960
  goto L_005fd960;
L_005fd95e:;
  // 0x5fd95e: shl esi, 1
  { uint32_t n=0x1u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
L_005fd960:;
  // 0x5fd960: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5fd965: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x5fd967: shr edi, 0x10
  { uint32_t n=0x10u, a=edi, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x5fd96a: shl ebx, 0x10
  { uint32_t n=0x10u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x5fd96d: lea ecx, [esp + 0x48]
  ecx=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x5fd971: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5fd972: or edi, ebx
  { uint32_t r=edi|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5fd974: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5fd976: or edi, esi
  { uint32_t r=edi|esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5fd978: or edi, ebp
  { uint32_t r=edi|ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5fd97a: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x5fd97c: mov dword ptr [esp + 0xa0], edi
  W32((uint32_t)(esp+0xa0u),edi);
  // 0x5fd983: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5fd985: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5fd986: call dword ptr [edx + 0x120]
  { uint32_t t=R32((uint32_t)(edx+0x120u)); esp-=4; W32(esp,0x5fd98cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5fd98c: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5fd990: mov ecx, dword ptr [esp + 0x40]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x5fd994: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5fd995: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fd997: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x5fd99b: jl 0x5fd5b9
  if (((int32_t)fa<(int32_t)fb)) goto L_005fd5b9;
L_005fd9a1:;
  // 0x5fd9a1: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5fd9a3: call 0x413570
  esp-=4; W32(esp,0x5fd9a8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00413570(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5fd9a8: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5fd9ab: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5fd9ac: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5fd9ad: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5fd9ae: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5fd9b0: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5fd9b1: add esp, 0x10c
  { uint32_t a=esp, b=0x10cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5fd9b7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005fd9d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5fd9d0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5fd9d1: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5fd9d5: mov eax, dword ptr [esi*4 + 0x70ca828]
  eax=(uint32_t)(R32((uint32_t)(esi*4u+0x70ca828u)));
  // 0x5fd9dc: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x5fd9de: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x5fd9e0: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5fd9e2: add ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5fd9e5: mov dword ptr [0x70a22c8], edx
  W32((uint32_t)(0x70a22c8u),edx);
  // 0x5fd9eb: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x5fd9ed: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5fd9ef: mov dword ptr [0x70a22cc], edx
  W32((uint32_t)(0x70a22ccu),edx);
  // 0x5fd9f5: mov ecx, dword ptr [ecx + 4]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x5fd9f8: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5fd9fa: mov dword ptr [0x70ca840], ecx
  W32((uint32_t)(0x70ca840u),ecx);
  // 0x5fda00: mov dword ptr [0x721708], esi
  W32((uint32_t)(0x721708u),esi);
  // 0x5fda06: call 0x5fc9d0
  esp-=4; W32(esp,0x5fda0bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fc9d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5fda0b: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5fda0d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5fda0e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005fda10(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5fda10: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5fda14: sub esp, 0x80
  { uint32_t a=esp, b=0x80u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5fda1a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5fda1b: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5fda1c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5fda1d: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5fda1f: or ecx, 0xffffffff
  { uint32_t r=ecx|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5fda22: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fda24: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5fda25: jne 0x5fda39
  if ((fa!=fb)) goto L_005fda39;
  // 0x5fda27: mov dword ptr [esp + 0x20], esi
  W32((uint32_t)(esp+0x20u),esi);
  // 0x5fda2b: mov dword ptr [esp + 0x28], 0x800
  W32((uint32_t)(esp+0x28u),0x800u);
  // 0x5fda33: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
  // 0x5fda37: jmp 0x5fda61
  goto L_005fda61;
L_005fda39:;
  // 0x5fda39: movzx eax, word ptr [0x70c937c]
  eax=(uint32_t)(R16((uint32_t)(0x70c937cu)));
  // 0x5fda40: add eax, 0x700
  { uint32_t a=eax, b=0x700u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5fda45: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x5fda49: movzx eax, word ptr [0x70c937e]
  eax=(uint32_t)(R16((uint32_t)(0x70c937eu)));
  // 0x5fda50: add eax, 0x700
  { uint32_t a=eax, b=0x700u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5fda55: mov dword ptr [esp + 0x20], 2
  W32((uint32_t)(esp+0x20u),0x2u);
  // 0x5fda5d: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
L_005fda61:;
  // 0x5fda61: mov eax, dword ptr [0x70c9378]
  eax=(uint32_t)(R32((uint32_t)(0x70c9378u)));
  // 0x5fda66: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5fda69: je 0x5fda73
  if ((fr==0)) goto L_005fda73;
  // 0x5fda6b: mov dword ptr [esp + 0x20], 1
  W32((uint32_t)(esp+0x20u),0x1u);
L_005fda73:;
  // 0x5fda73: test ah, 2
  { uint32_t r=((eax>>8)&0xffu)&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5fda76: je 0x5fda80
  if ((fr==0)) goto L_005fda80;
  // 0x5fda78: mov dword ptr [esp + 0x20], 3
  W32((uint32_t)(esp+0x20u),0x3u);
L_005fda80:;
  // 0x5fda80: mov edx, dword ptr [esp + 0x94]
  edx=(uint32_t)(R32((uint32_t)(esp+0x94u)));
  // 0x5fda87: mov edi, dword ptr [edx]
  edi=(uint32_t)(R32((uint32_t)(edx)));
  // 0x5fda89: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x5fda8b: shr ebp, 0xa
  { uint32_t n=0xau, a=ebp, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); } }
  // 0x5fda8e: and ebp, 1
  { uint32_t r=ebp&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x5fda91: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5fda93: cmp edi, esi
  { uint32_t a=edi, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fda95: mov dword ptr [esp + 0x24], esi
  W32((uint32_t)(esp+0x24u),esi);
  // 0x5fda99: mov dword ptr [esp + 0x2c], esi
  W32((uint32_t)(esp+0x2cu),esi);
  // 0x5fda9d: mov dword ptr [esp + 0x38], esi
  W32((uint32_t)(esp+0x38u),esi);
  // 0x5fdaa1: mov dword ptr [esp + 0x10], esi
  W32((uint32_t)(esp+0x10u),esi);
  // 0x5fdaa5: mov dword ptr [esp + 0x3c], ecx
  W32((uint32_t)(esp+0x3cu),ecx);
  // 0x5fdaa9: mov dword ptr [esp + 0x34], ecx
  W32((uint32_t)(esp+0x34u),ecx);
  // 0x5fdaad: mov word ptr [0x70c9cba], si
  W16((uint32_t)(0x70c9cbau),(esi&0xffffu));
  // 0x5fdab4: mov word ptr [0x70c9cb8], si
  W16((uint32_t)(0x70c9cb8u),(esi&0xffffu));
  // 0x5fdabb: mov word ptr [0x70c9ca4], 0xffff
  W16((uint32_t)(0x70c9ca4u),0xffffu);
  // 0x5fdac4: mov word ptr [0x70c9ca6], si
  W16((uint32_t)(0x70c9ca6u),(esi&0xffffu));
  // 0x5fdacb: jne 0x5fdadb
  if ((fa!=fb)) goto L_005fdadb;
  // 0x5fdacd: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5fdace: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5fdacf: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5fdad0: xor ax, ax
  { uint32_t r=(eax&0xffffu)^(eax&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); eax=(eax&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x5fdad3: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5fdad4: add esp, 0x80
  { uint32_t a=esp, b=0x80u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5fdada: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005fdadb:;
  // 0x5fdadb: test ah, 8
  { uint32_t r=((eax>>8)&0xffu)&0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5fdade: mov eax, dword ptr [0x70c9354]
  eax=(uint32_t)(R32((uint32_t)(0x70c9354u)));
  // 0x5fdae3: je 0x5fdafd
  if ((fr==0)) goto L_005fdafd;
  // 0x5fdae5: mov ecx, dword ptr [0x70c9380]
  ecx=(uint32_t)(R32((uint32_t)(0x70c9380u)));
  // 0x5fdaeb: mov dx, word ptr [0x70c9382]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(0x70c9382u)))&0xffffu);
  // 0x5fdaf2: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x5fdaf6: mov word ptr [esp + 0x1c], dx
  W16((uint32_t)(esp+0x1cu),(edx&0xffffu));
  // 0x5fdafb: jmp 0x5fdb17
  goto L_005fdb17;
L_005fdafd:;
  // 0x5fdafd: mov cx, word ptr [eax*4 + 0x721700]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax*4u+0x721700u)))&0xffffu);
  // 0x5fdb05: mov dx, word ptr [eax*4 + 0x721702]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax*4u+0x721702u)))&0xffffu);
  // 0x5fdb0d: mov word ptr [esp + 0x18], cx
  W16((uint32_t)(esp+0x18u),(ecx&0xffffu));
  // 0x5fdb12: mov word ptr [esp + 0x1c], dx
  W16((uint32_t)(esp+0x1cu),(edx&0xffffu));
L_005fdb17:;
  // 0x5fdb17: mov ax, word ptr [eax*4 + 0x721700]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax*4u+0x721700u)))&0xffffu);
  // 0x5fdb1f: mov word ptr [esp + 0x30], ax
  W16((uint32_t)(esp+0x30u),(eax&0xffffu));
  // 0x5fdb24: mov ax, word ptr [edi]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi)))&0xffffu);
  // 0x5fdb27: add edi, 2
  { uint32_t a=edi, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5fdb2a: cmp ax, 0xffff
  { uint32_t a=(eax&0xffffu), b=0xffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fdb2e: je 0x5fddbb
  if ((fa==fb)) goto L_005fddbb;
L_005fdb34:;
  // 0x5fdb34: cmp ax, 0x7fff
  { uint32_t a=(eax&0xffffu), b=0x7fffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fdb38: jae 0x5fdba7
  if ((fa>=fb)) goto L_005fdba7;
  // 0x5fdb3a: test ax, ax
  { uint32_t r=(eax&0xffffu)&(eax&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x5fdb3d: jne 0x5fdb58
  if ((fr!=0)) goto L_005fdb58;
  // 0x5fdb3f: movzx eax, word ptr [esp + 0x18]
  eax=(uint32_t)(R16((uint32_t)(esp+0x18u)));
  // 0x5fdb44: movzx ecx, word ptr [esp + 0x30]
  ecx=(uint32_t)(R16((uint32_t)(esp+0x30u)));
  // 0x5fdb49: lea eax, [eax + eax*4]
  eax=(uint32_t)((uint32_t)(eax+eax*4u));
  // 0x5fdb4c: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5fdb4d: idiv ecx
  { int32_t d=(int32_t)ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x5fdb4du); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x5fdb4f: lea esi, [esi + eax + 2]
  esi=(uint32_t)((uint32_t)(esi+eax+0x2u));
  // 0x5fdb53: jmp 0x5fdd3d
  goto L_005fdd3d;
L_005fdb58:;
  // 0x5fdb58: cmp ax, 0xe0
  { uint32_t a=(eax&0xffffu), b=0xe0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fdb5c: jb 0x5fdb6b
  if ((fa<fb)) goto L_005fdb6b;
  // 0x5fdb5e: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5fdb62: lea esi, [esi + edx + 2]
  esi=(uint32_t)((uint32_t)(esi+edx+0x2u));
  // 0x5fdb66: jmp 0x5fdd3d
  goto L_005fdd3d;
L_005fdb6b:;
  // 0x5fdb6b: mov ecx, dword ptr [0x70c9354]
  ecx=(uint32_t)(R32((uint32_t)(0x70c9354u)));
  // 0x5fdb71: mov edx, dword ptr [ecx*4 + 0x70a22c8]
  edx=(uint32_t)(R32((uint32_t)(ecx*4u+0x70a22c8u)));
  // 0x5fdb78: movzx ecx, word ptr [esp + 0x18]
  ecx=(uint32_t)(R16((uint32_t)(esp+0x18u)));
  // 0x5fdb7d: movzx eax, ax
  eax=(uint32_t)((eax&0xffffu));
  // 0x5fdb80: movzx eax, byte ptr [edx + eax + 0x10]
  eax=(uint32_t)(R8((uint32_t)(edx+eax+0x10u)));
  // 0x5fdb85: imul eax, ecx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)ecx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x5fdb88: movzx ecx, word ptr [esp + 0x30]
  ecx=(uint32_t)(R16((uint32_t)(esp+0x30u)));
  // 0x5fdb8d: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5fdb8e: idiv ecx
  { int32_t d=(int32_t)ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x5fdb8eu); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x5fdb90: lea esi, [esi + eax + 2]
  esi=(uint32_t)((uint32_t)(esi+eax+0x2u));
  // 0x5fdb94: cmp dword ptr [0x70c9354], 1
  { uint32_t a=R32((uint32_t)(0x70c9354u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fdb9b: jne 0x5fdd3d
  if ((fa!=fb)) goto L_005fdd3d;
  // 0x5fdba1: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5fdba2: jmp 0x5fdd3d
  goto L_005fdd3d;
L_005fdba7:;
  // 0x5fdba7: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x5fdba9: and ecx, 0xff00
  { uint32_t r=ecx&0xff00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5fdbaf: cmp cx, 0xff00
  { uint32_t a=(ecx&0xffffu), b=0xff00u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fdbb4: jne 0x5fdcc5
  if ((fa!=fb)) goto L_005fdcc5;
  // 0x5fdbba: movzx ecx, ax
  ecx=(uint32_t)((eax&0xffffu));
  // 0x5fdbbd: lea edx, [ecx - 0xfff5]
  edx=(uint32_t)((uint32_t)(ecx+0xffff000bu));
  // 0x5fdbc3: cmp edx, 9
  { uint32_t a=edx, b=0x9u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fdbc6: ja 0x5fdc47
  if ((fa>fb)) goto L_005fdc47;
  // 0x5fdbc8: jmp dword ptr [edx*4 + 0x5fe314]
  { uint32_t t=R32((uint32_t)(edx*4u+0x5fe314u)); switch (t) { case 0x5fdbcfu: goto L_005fdbcf; case 0x5fdbdcu: goto L_005fdbdc; case 0x5fdc04u: goto L_005fdc04; case 0x5fdc1du: goto L_005fdc1d; case 0x5fdc2au: goto L_005fdc2a; case 0x5fdc37u: goto L_005fdc37; case 0x5fdc47u: goto L_005fdc47; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_005fdbcf:;
  // 0x5fdbcf: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5fdbd3: lea esi, [esi + edx + 2]
  esi=(uint32_t)((uint32_t)(esi+edx+0x2u));
  // 0x5fdbd7: jmp 0x5fdd3d
  goto L_005fdd3d;
L_005fdbdc:;
  // 0x5fdbdc: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5fdbe0: movzx ecx, si
  ecx=(uint32_t)((esi&0xffffu));
  // 0x5fdbe3: sub ecx, 2
  { uint32_t a=ecx, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5fdbe6: movzx edx, ax
  edx=(uint32_t)((eax&0xffffu));
  // 0x5fdbe9: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5fdbea: cmp si, word ptr [esp + 0x24]
  { uint32_t a=(esi&0xffffu), b=R16((uint32_t)(esp+0x24u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fdbef: mov dword ptr [esp + edx*4 + 0x40], ecx
  W32((uint32_t)(esp+edx*4u+0x40u),ecx);
  // 0x5fdbf3: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x5fdbf7: jbe 0x5fdbfd
  if ((fa<=fb)) goto L_005fdbfd;
  // 0x5fdbf9: mov dword ptr [esp + 0x24], esi
  W32((uint32_t)(esp+0x24u),esi);
L_005fdbfd:;
  // 0x5fdbfd: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5fdbff: jmp 0x5fdd3d
  goto L_005fdd3d;
L_005fdc04:;
  // 0x5fdc04: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5fdc08: movzx ecx, ax
  ecx=(uint32_t)((eax&0xffffu));
  // 0x5fdc0b: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5fdc0c: mov dword ptr [esp + ecx*4 + 0x40], 0
  W32((uint32_t)(esp+ecx*4u+0x40u),0x0u);
  // 0x5fdc14: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x5fdc18: jmp 0x5fdd3d
  goto L_005fdd3d;
L_005fdc1d:;
  // 0x5fdc1d: mov dword ptr [esp + 0x20], 0
  W32((uint32_t)(esp+0x20u),0x0u);
  // 0x5fdc25: jmp 0x5fdd3d
  goto L_005fdd3d;
L_005fdc2a:;
  // 0x5fdc2a: mov dword ptr [esp + 0x20], 1
  W32((uint32_t)(esp+0x20u),0x1u);
  // 0x5fdc32: jmp 0x5fdd3d
  goto L_005fdd3d;
L_005fdc37:;
  // 0x5fdc37: mov ebp, 1
  ebp=(uint32_t)(0x1u);
  // 0x5fdc3c: mov dword ptr [0x70ca834], ebp
  W32((uint32_t)(0x70ca834u),ebp);
  // 0x5fdc42: jmp 0x5fdd3d
  goto L_005fdd3d;
L_005fdc47:;
  // 0x5fdc47: cmp ax, 0xffe0
  { uint32_t a=(eax&0xffffu), b=0xffe0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fdc4b: jb 0x5fdd3d
  if ((fa<fb)) goto L_005fdd3d;
  // 0x5fdc51: cmp ax, 0xffe9
  { uint32_t a=(eax&0xffffu), b=0xffe9u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fdc55: ja 0x5fdd3d
  if ((fa>fb)) goto L_005fdd3d;
  // 0x5fdc5b: mov dword ptr [esp + 0x2c], edi
  W32((uint32_t)(esp+0x2cu),edi);
  // 0x5fdc5f: lea edi, [ecx - 0xffe0]
  edi=(uint32_t)((uint32_t)(ecx+0xffff0020u));
  // 0x5fdc65: shl edi, 7
  { uint32_t n=0x7u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x5fdc68: mov dword ptr [esp + 0x38], ebx
  W32((uint32_t)(esp+0x38u),ebx);
  // 0x5fdc6c: add edi, 0x70c9cbe
  { uint32_t a=edi, b=0x70c9cbeu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5fdc72: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
L_005fdc74:;
  // 0x5fdc74: mov ax, word ptr [edi]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi)))&0xffffu);
  // 0x5fdc77: add edi, 2
  { uint32_t a=edi, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
L_005fdc7a:;
  // 0x5fdc7a: cmp ax, 0xffff
  { uint32_t a=(eax&0xffffu), b=0xffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fdc7e: jne 0x5fdb34
  if ((fa!=fb)) goto L_005fdb34;
  // 0x5fdc84: mov edi, dword ptr [esp + 0x2c]
  edi=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x5fdc88: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5fdc8a: je 0x5fdd95
  if ((fr==0)) goto L_005fdd95;
  // 0x5fdc90: mov ebx, dword ptr [esp + 0x38]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x5fdc94: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5fdc96: mov dword ptr [esp + 0x2c], 0
  W32((uint32_t)(esp+0x2cu),0x0u);
  // 0x5fdc9e: je 0x5fdd85
  if ((fr==0)) goto L_005fdd85;
  // 0x5fdca4: movzx ax, byte ptr [ebx]
  eax=(eax&0xffff0000u)|((uint32_t)(R8((uint32_t)(ebx)))&0xffffu);
  // 0x5fdca8: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5fdca9: cmp ax, 0xe0
  { uint32_t a=(eax&0xffffu), b=0xe0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fdcad: jne 0x5fdd77
  if ((fa!=fb)) goto L_005fdd77;
  // 0x5fdcb3: movzx ax, byte ptr [ebx]
  eax=(eax&0xffff0000u)|((uint32_t)(R8((uint32_t)(ebx)))&0xffffu);
  // 0x5fdcb7: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5fdcb9: mov dh, byte ptr [ebx + 1]
  edx=(edx&0xffff00ffu)|(((uint32_t)(R8((uint32_t)(ebx+0x1u)))&0xffu)<<8);
  // 0x5fdcbc: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5fdcbd: or eax, edx
  { uint32_t r=eax|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5fdcbf: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5fdcc0: jmp 0x5fdd8b
  goto L_005fdd8b;
L_005fdcc5:;
  // 0x5fdcc5: cmp cx, 0xfe00
  { uint32_t a=(ecx&0xffffu), b=0xfe00u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fdcca: jne 0x5fdcd7
  if ((fa!=fb)) goto L_005fdcd7;
  // 0x5fdccc: and eax, 0xff
  { uint32_t r=eax&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5fdcd1: lea esi, [esi + eax + 2]
  esi=(uint32_t)((uint32_t)(esi+eax+0x2u));
  // 0x5fdcd5: jmp 0x5fdd3d
  goto L_005fdd3d;
L_005fdcd7:;
  // 0x5fdcd7: cmp cx, 0xfd00
  { uint32_t a=(ecx&0xffffu), b=0xfd00u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fdcdc: jne 0x5fdce7
  if ((fa!=fb)) goto L_005fdce7;
  // 0x5fdcde: and eax, 0xff
  { uint32_t r=eax&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5fdce3: add esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5fdce5: jmp 0x5fdd3d
  goto L_005fdd3d;
L_005fdce7:;
  // 0x5fdce7: cmp cx, 0xfc00
  { uint32_t a=(ecx&0xffffu), b=0xfc00u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fdcec: jne 0x5fdcf7
  if ((fa!=fb)) goto L_005fdcf7;
  // 0x5fdcee: and eax, 0xff
  { uint32_t r=eax&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5fdcf3: sub esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5fdcf5: jmp 0x5fdd3d
  goto L_005fdd3d;
L_005fdcf7:;
  // 0x5fdcf7: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x5fdcf9: and ecx, 0xfe00
  { uint32_t r=ecx&0xfe00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5fdcff: cmp cx, 0xfa00
  { uint32_t a=(ecx&0xffffu), b=0xfa00u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fdd04: jne 0x5fdd1e
  if ((fa!=fb)) goto L_005fdd1e;
  // 0x5fdd06: and eax, 0x1ff
  { uint32_t r=eax&0x1ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5fdd0b: add eax, 0x700
  { uint32_t a=eax, b=0x700u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5fdd10: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x5fdd14: mov dword ptr [esp + 0x20], 2
  W32((uint32_t)(esp+0x20u),0x2u);
  // 0x5fdd1c: jmp 0x5fdd3d
  goto L_005fdd3d;
L_005fdd1e:;
  // 0x5fdd1e: cmp cx, 0xf800
  { uint32_t a=(ecx&0xffffu), b=0xf800u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fdd23: jne 0x5fdd35
  if ((fa!=fb)) goto L_005fdd35;
  // 0x5fdd25: and eax, 0x1ff
  { uint32_t r=eax&0x1ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5fdd2a: add eax, 0x700
  { uint32_t a=eax, b=0x700u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5fdd2f: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x5fdd33: jmp 0x5fdd3d
  goto L_005fdd3d;
L_005fdd35:;
  // 0x5fdd35: cmp ax, 0x8000
  { uint32_t a=(eax&0xffffu), b=0x8000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fdd39: jne 0x5fdd3d
  if ((fa!=fb)) goto L_005fdd3d;
  // 0x5fdd3b: mov ebx, edi
  ebx=(uint32_t)(edi);
L_005fdd3d:;
  // 0x5fdd3d: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5fdd3f: je 0x5fdc74
  if ((fr==0)) goto L_005fdc74;
  // 0x5fdd45: movzx ax, byte ptr [ebx]
  eax=(eax&0xffff0000u)|((uint32_t)(R8((uint32_t)(ebx)))&0xffffu);
  // 0x5fdd49: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5fdd4a: cmp ax, 0xe0
  { uint32_t a=(eax&0xffffu), b=0xe0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fdd4e: jne 0x5fdd62
  if ((fa!=fb)) goto L_005fdd62;
  // 0x5fdd50: movzx ax, byte ptr [ebx]
  eax=(eax&0xffff0000u)|((uint32_t)(R8((uint32_t)(ebx)))&0xffffu);
  // 0x5fdd54: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5fdd56: mov dh, byte ptr [ebx + 1]
  edx=(edx&0xffff00ffu)|(((uint32_t)(R8((uint32_t)(ebx+0x1u)))&0xffu)<<8);
  // 0x5fdd59: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5fdd5a: or eax, edx
  { uint32_t r=eax|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5fdd5c: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5fdd5d: jmp 0x5fdc7a
  goto L_005fdc7a;
L_005fdd62:;
  // 0x5fdd62: jbe 0x5fdc7a
  if ((cf|zf)) goto L_005fdc7a;
  // 0x5fdd68: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5fdd6a: mov ch, al
  ecx=(ecx&0xffff00ffu)|(((uint32_t)((eax&0xffu))&0xffu)<<8);
  // 0x5fdd6c: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5fdd6d: mov cl, byte ptr [ebx - 1]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebx+0xffffffffu)))&0xffu);
  // 0x5fdd70: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x5fdd72: jmp 0x5fdc7a
  goto L_005fdc7a;
L_005fdd77:;
  // 0x5fdd77: jbe 0x5fdd8b
  if ((cf|zf)) goto L_005fdd8b;
  // 0x5fdd79: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5fdd7b: mov ch, al
  ecx=(ecx&0xffff00ffu)|(((uint32_t)((eax&0xffu))&0xffu)<<8);
  // 0x5fdd7d: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5fdd7e: mov cl, byte ptr [ebx - 1]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebx+0xffffffffu)))&0xffu);
  // 0x5fdd81: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x5fdd83: jmp 0x5fdd8b
  goto L_005fdd8b;
L_005fdd85:;
  // 0x5fdd85: mov ax, word ptr [edi]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi)))&0xffffu);
  // 0x5fdd88: add edi, 2
  { uint32_t a=edi, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
L_005fdd8b:;
  // 0x5fdd8b: cmp ax, 0xffff
  { uint32_t a=(eax&0xffffu), b=0xffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fdd8f: jne 0x5fdb34
  if ((fa!=fb)) goto L_005fdb34;
L_005fdd95:;
  // 0x5fdd95: test si, si
  { uint32_t r=(esi&0xffffu)&(esi&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x5fdd98: je 0x5fddbb
  if ((fr==0)) goto L_005fddbb;
  // 0x5fdd9a: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5fdd9e: movzx edx, si
  edx=(uint32_t)((esi&0xffffu));
  // 0x5fdda1: sub edx, 2
  { uint32_t a=edx, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5fdda4: movzx ecx, ax
  ecx=(uint32_t)((eax&0xffffu));
  // 0x5fdda7: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5fdda8: cmp si, word ptr [esp + 0x24]
  { uint32_t a=(esi&0xffffu), b=R16((uint32_t)(esp+0x24u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fddad: mov dword ptr [esp + ecx*4 + 0x40], edx
  W32((uint32_t)(esp+ecx*4u+0x40u),edx);
  // 0x5fddb1: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x5fddb5: jbe 0x5fddbb
  if ((fa<=fb)) goto L_005fddbb;
  // 0x5fddb7: mov dword ptr [esp + 0x24], esi
  W32((uint32_t)(esp+0x24u),esi);
L_005fddbb:;
  // 0x5fddbb: movzx eax, word ptr [esp + 0x24]
  eax=(uint32_t)(R16((uint32_t)(esp+0x24u)));
  // 0x5fddc0: add eax, 0x200
  { uint32_t a=eax, b=0x200u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5fddc5: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5fddc6: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5fddc8: sar eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5fddca: add eax, 0x700
  { uint32_t a=eax, b=0x700u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5fddcf: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5fddd1: cmp ebp, edi
  { uint32_t a=ebp, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fddd3: mov word ptr [0x70c9384], ax
  W16((uint32_t)(0x70c9384u),(eax&0xffffu));
  // 0x5fddd9: je 0x5fde03
  if ((fa==fb)) goto L_005fde03;
  // 0x5fdddb: movzx edx, word ptr [esp + 0x10]
  edx=(uint32_t)(R16((uint32_t)(esp+0x10u)));
  // 0x5fdde0: movzx eax, word ptr [esp + 0x1c]
  eax=(uint32_t)(R16((uint32_t)(esp+0x1cu)));
  // 0x5fdde5: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5fdde9: imul eax, edx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)edx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x5fddec: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5fdded: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5fddef: sar eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5fddf1: cmp ecx, -1
  { uint32_t a=ecx, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fddf4: jne 0x5fddfd
  if ((fa!=fb)) goto L_005fddfd;
  // 0x5fddf6: mov ebp, 0x800
  ebp=(uint32_t)(0x800u);
  // 0x5fddfb: jmp 0x5fde2a
  goto L_005fde2a;
L_005fddfd:;
  // 0x5fddfd: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5fddff: mov ebp, ecx
  ebp=(uint32_t)(ecx);
  // 0x5fde01: jmp 0x5fde2c
  goto L_005fde2c;
L_005fde03:;
  // 0x5fde03: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5fde07: cmp eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fde0a: je 0x5fde10
  if ((fa==fb)) goto L_005fde10;
  // 0x5fde0c: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x5fde0e: jmp 0x5fde2c
  goto L_005fde2c;
L_005fde10:;
  // 0x5fde10: movzx eax, word ptr [esp + 0x10]
  eax=(uint32_t)(R16((uint32_t)(esp+0x10u)));
  // 0x5fde15: movzx ecx, word ptr [esp + 0x1c]
  ecx=(uint32_t)(R16((uint32_t)(esp+0x1cu)));
  // 0x5fde1a: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5fde1d: imul eax, ecx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)ecx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x5fde20: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5fde21: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5fde23: sar eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5fde25: mov ebp, 0x8dc
  ebp=(uint32_t)(0x8dcu);
L_005fde2a:;
  // 0x5fde2a: sub ebp, eax
  { uint32_t a=ebp, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
L_005fde2c:;
  // 0x5fde2c: mov edx, dword ptr [esp + 0x94]
  edx=(uint32_t)(R32((uint32_t)(esp+0x94u)));
  // 0x5fde33: mov eax, dword ptr [edx]
  eax=(uint32_t)(R32((uint32_t)(edx)));
  // 0x5fde35: mov bx, word ptr [eax]
  ebx=(ebx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax)))&0xffffu);
  // 0x5fde38: add eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5fde3b: cmp bx, 0xffff
  { uint32_t a=(ebx&0xffffu), b=0xffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fde40: mov dword ptr [esp + 0x10], edi
  W32((uint32_t)(esp+0x10u),edi);
  // 0x5fde44: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x5fde48: je 0x5fe2be
  if ((fa==fb)) goto L_005fe2be;
  // 0x5fde4e: mov edi, edi
  edi=(uint32_t)(edi);
L_005fde50:;
  // 0x5fde50: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5fde54: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5fde55: je 0x5fde80
  if (zf) goto L_005fde80;
  // 0x5fde57: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5fde58: je 0x5fde7a
  if (zf) goto L_005fde7a;
  // 0x5fde5a: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5fde5b: je 0x5fde69
  if (zf) goto L_005fde69;
  // 0x5fde5d: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5fde5f: mov ax, word ptr [esp + 0x24]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x24u)))&0xffffu);
  // 0x5fde64: shr ax, 1
  { uint32_t n=0x1u, a=(eax&0xffffu), r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); eax=(eax&0xffff0000u)|((uint32_t)(r)&0xffffu); } }
  // 0x5fde67: jmp 0x5fde8e
  goto L_005fde8e;
L_005fde69:;
  // 0x5fde69: movzx ecx, word ptr [esp + 0x10]
  ecx=(uint32_t)(R16((uint32_t)(esp+0x10u)));
  // 0x5fde6e: mov si, word ptr [esp + 0x28]
  esi=(esi&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x28u)))&0xffffu);
  // 0x5fde73: sub si, word ptr [esp + ecx*4 + 0x40]
  { uint32_t a=(esi&0xffffu), b=R16((uint32_t)(esp+ecx*4u+0x40u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(esi&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x5fde78: jmp 0x5fde94
  goto L_005fde94;
L_005fde7a:;
  // 0x5fde7a: mov esi, dword ptr [esp + 0x28]
  esi=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x5fde7e: jmp 0x5fde94
  goto L_005fde94;
L_005fde80:;
  // 0x5fde80: movzx edx, word ptr [esp + 0x10]
  edx=(uint32_t)(R16((uint32_t)(esp+0x10u)));
  // 0x5fde85: mov eax, dword ptr [esp + edx*4 + 0x40]
  eax=(uint32_t)(R32((uint32_t)(esp+edx*4u+0x40u)));
  // 0x5fde89: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5fde8a: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5fde8c: sar eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
L_005fde8e:;
  // 0x5fde8e: mov esi, dword ptr [esp + 0x28]
  esi=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x5fde92: sub esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
L_005fde94:;
  // 0x5fde94: cmp dword ptr [esp + 0x3c], -1
  { uint32_t a=R32((uint32_t)(esp+0x3cu)), b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fde99: je 0x5fdeab
  if ((fa==fb)) goto L_005fdeab;
  // 0x5fde9b: cmp si, word ptr [0x70c9ca4]
  { uint32_t a=(esi&0xffffu), b=R16((uint32_t)(0x70c9ca4u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fdea2: jae 0x5fdeab
  if ((fa>=fb)) goto L_005fdeab;
  // 0x5fdea4: mov word ptr [0x70c9ca4], si
  W16((uint32_t)(0x70c9ca4u),(esi&0xffffu));
L_005fdeab:;
  // 0x5fdeab: cmp bx, 0xfffd
  { uint32_t a=(ebx&0xffffu), b=0xfffdu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fdeb0: je 0x5fe157
  if ((fa==fb)) goto L_005fe157;
  // 0x5fdeb6: jmp 0x5fdec0
  goto L_005fdec0;
L_005fdec0:;
  // 0x5fdec0: cmp bx, 0xffff
  { uint32_t a=(ebx&0xffffu), b=0xffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fdec5: je 0x5fe1cf
  if ((fa==fb)) goto L_005fe1cf;
  // 0x5fdecb: cmp bx, 0xfff9
  { uint32_t a=(ebx&0xffffu), b=0xfff9u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fded0: je 0x5fe1cf
  if ((fa==fb)) goto L_005fe1cf;
  // 0x5fded6: cmp bx, 0xfff6
  { uint32_t a=(ebx&0xffffu), b=0xfff6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fdedb: je 0x5fe1cf
  if ((fa==fb)) goto L_005fe1cf;
  // 0x5fdee1: cmp bx, 0xfff5
  { uint32_t a=(ebx&0xffffu), b=0xfff5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fdee6: je 0x5fe1cf
  if ((fa==fb)) goto L_005fe1cf;
  // 0x5fdeec: cmp bx, 0x7fff
  { uint32_t a=(ebx&0xffffu), b=0x7fffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fdef1: jae 0x5fdf6f
  if ((fa>=fb)) goto L_005fdf6f;
  // 0x5fdef3: test bx, bx
  { uint32_t r=(ebx&0xffffu)&(ebx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x5fdef6: jne 0x5fdf11
  if ((fr!=0)) goto L_005fdf11;
  // 0x5fdef8: movzx eax, word ptr [esp + 0x18]
  eax=(uint32_t)(R16((uint32_t)(esp+0x18u)));
  // 0x5fdefd: movzx ecx, word ptr [esp + 0x30]
  ecx=(uint32_t)(R16((uint32_t)(esp+0x30u)));
  // 0x5fdf02: lea eax, [eax + eax*4]
  eax=(uint32_t)((uint32_t)(eax+eax*4u));
  // 0x5fdf05: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5fdf06: idiv ecx
  { int32_t d=(int32_t)ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x5fdf06u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x5fdf08: lea esi, [esi + eax + 2]
  esi=(uint32_t)((uint32_t)(esi+eax+0x2u));
  // 0x5fdf0c: jmp 0x5fe0f9
  goto L_005fe0f9;
L_005fdf11:;
  // 0x5fdf11: cmp dword ptr [esp + 0x34], -1
  { uint32_t a=R32((uint32_t)(esp+0x34u)), b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fdf16: jne 0x5fdf23
  if ((fa!=fb)) goto L_005fdf23;
  // 0x5fdf18: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5fdf19: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5fdf1a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5fdf1b: call 0x5fad10
  esp-=4; W32(esp,0x5fdf20u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fad10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5fdf20: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005fdf23:;
  // 0x5fdf23: cmp bx, 0xe0
  { uint32_t a=(ebx&0xffffu), b=0xe0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fdf28: jb 0x5fdf37
  if ((fa<fb)) goto L_005fdf37;
L_005fdf2a:;
  // 0x5fdf2a: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5fdf2e: lea esi, [esi + edx + 2]
  esi=(uint32_t)((uint32_t)(esi+edx+0x2u));
  // 0x5fdf32: jmp 0x5fe0f9
  goto L_005fe0f9;
L_005fdf37:;
  // 0x5fdf37: mov ecx, dword ptr [0x70c9354]
  ecx=(uint32_t)(R32((uint32_t)(0x70c9354u)));
  // 0x5fdf3d: mov edx, dword ptr [ecx*4 + 0x70a22c8]
  edx=(uint32_t)(R32((uint32_t)(ecx*4u+0x70a22c8u)));
  // 0x5fdf44: movzx eax, bx
  eax=(uint32_t)((ebx&0xffffu));
  // 0x5fdf47: movzx eax, byte ptr [edx + eax + 0x10]
  eax=(uint32_t)(R8((uint32_t)(edx+eax+0x10u)));
  // 0x5fdf4c: movzx edx, word ptr [esp + 0x18]
  edx=(uint32_t)(R16((uint32_t)(esp+0x18u)));
  // 0x5fdf51: movzx ebx, word ptr [esp + 0x30]
  ebx=(uint32_t)(R16((uint32_t)(esp+0x30u)));
  // 0x5fdf56: imul eax, edx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)edx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x5fdf59: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5fdf5a: idiv ebx
  { int32_t d=(int32_t)ebx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x5fdf5au); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x5fdf5c: cmp ecx, 1
  { uint32_t a=ecx, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fdf5f: lea esi, [esi + eax + 2]
  esi=(uint32_t)((uint32_t)(esi+eax+0x2u));
  // 0x5fdf63: jne 0x5fe0f9
  if ((fa!=fb)) goto L_005fe0f9;
  // 0x5fdf69: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5fdf6a: jmp 0x5fe0f9
  goto L_005fe0f9;
L_005fdf6f:;
  // 0x5fdf6f: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x5fdf71: and eax, 0xff00
  { uint32_t r=eax&0xff00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5fdf76: cmp ax, 0xff00
  { uint32_t a=(eax&0xffffu), b=0xff00u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fdf7a: jne 0x5fe0a4
  if ((fa!=fb)) goto L_005fe0a4;
  // 0x5fdf80: movzx eax, bx
  eax=(uint32_t)((ebx&0xffffu));
  // 0x5fdf83: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x5fdf85: sub ecx, 0xfff7
  { uint32_t a=ecx, b=0xfff7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5fdf8b: je 0x5fe06a
  if ((fa==fb)) goto L_005fe06a;
  // 0x5fdf91: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5fdf92: je 0x5fe059
  if (zf) goto L_005fe059;
  // 0x5fdf98: sub ecx, 6
  { uint32_t a=ecx, b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5fdf9b: je 0x5fdf2a
  if ((fa==fb)) goto L_005fdf2a;
  // 0x5fdf9d: cmp bx, 0xff64
  { uint32_t a=(ebx&0xffffu), b=0xff64u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fdfa2: jae 0x5fdfb7
  if ((fa>=fb)) goto L_005fdfb7;
  // 0x5fdfa4: add eax, 0xffff0100
  { uint32_t a=eax, b=0xffff0100u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5fdfa9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5fdfaa: call 0x5fa000
  esp-=4; W32(esp,0x5fdfafu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fa000(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5fdfaf: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5fdfb2: jmp 0x5fe0f9
  goto L_005fe0f9;
L_005fdfb7:;
  // 0x5fdfb7: cmp bx, 0xffe0
  { uint32_t a=(ebx&0xffffu), b=0xffe0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fdfbc: jb 0x5fe0f9
  if ((fa<fb)) goto L_005fe0f9;
  // 0x5fdfc2: cmp bx, 0xffe9
  { uint32_t a=(ebx&0xffffu), b=0xffe9u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fdfc7: ja 0x5fe0f9
  if ((fa>fb)) goto L_005fe0f9;
  // 0x5fdfcd: cmp bx, 0xffe0
  { uint32_t a=(ebx&0xffffu), b=0xffe0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fdfd2: jne 0x5fdfdb
  if ((fa!=fb)) goto L_005fdfdb;
  // 0x5fdfd4: mov word ptr [0x70c9cbc], si
  W16((uint32_t)(0x70c9cbcu),(esi&0xffffu));
L_005fdfdb:;
  // 0x5fdfdb: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5fdfdf: add eax, 0xffff0020
  { uint32_t a=eax, b=0xffff0020u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5fdfe4: shl eax, 7
  { uint32_t n=0x7u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5fdfe7: add eax, 0x70c9cbe
  { uint32_t a=eax, b=0x70c9cbeu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5fdfec: mov dword ptr [esp + 0x38], edi
  W32((uint32_t)(esp+0x38u),edi);
  // 0x5fdff0: mov dword ptr [esp + 0x2c], ecx
  W32((uint32_t)(esp+0x2cu),ecx);
  // 0x5fdff4: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x5fdff8: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_005fdffa:;
  // 0x5fdffa: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5fdffe: mov bx, word ptr [eax]
  ebx=(ebx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax)))&0xffffu);
  // 0x5fe001: add eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5fe004: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
L_005fe008:;
  // 0x5fe008: cmp bx, 0xffff
  { uint32_t a=(ebx&0xffffu), b=0xffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fe00d: jne 0x5fe14c
  if ((fa!=fb)) goto L_005fe14c;
  // 0x5fe013: mov eax, dword ptr [esp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x5fe017: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5fe019: je 0x5fdec0
  if ((fr==0)) goto L_005fdec0;
  // 0x5fe01f: mov edi, dword ptr [esp + 0x38]
  edi=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x5fe023: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5fe025: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x5fe029: mov dword ptr [esp + 0x2c], 0
  W32((uint32_t)(esp+0x2cu),0x0u);
  // 0x5fe031: je 0x5fe142
  if ((fr==0)) goto L_005fe142;
  // 0x5fe037: movzx bx, byte ptr [edi]
  ebx=(ebx&0xffff0000u)|((uint32_t)(R8((uint32_t)(edi)))&0xffffu);
  // 0x5fe03b: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5fe03c: cmp bx, 0xe0
  { uint32_t a=(ebx&0xffffu), b=0xe0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fe041: jne 0x5fe134
  if ((fa!=fb)) goto L_005fe134;
  // 0x5fe047: movzx bx, byte ptr [edi]
  ebx=(ebx&0xffff0000u)|((uint32_t)(R8((uint32_t)(edi)))&0xffffu);
  // 0x5fe04b: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5fe04d: mov ch, byte ptr [edi + 1]
  ecx=(ecx&0xffff00ffu)|(((uint32_t)(R8((uint32_t)(edi+0x1u)))&0xffu)<<8);
  // 0x5fe050: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5fe051: or ebx, ecx
  { uint32_t r=ebx|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5fe053: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5fe054: jmp 0x5fe14c
  goto L_005fe14c;
L_005fe059:;
  // 0x5fe059: mov ax, word ptr [0x70c9cb8]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(0x70c9cb8u)))&0xffffu);
  // 0x5fe05f: mov word ptr [0x70c9cba], ax
  W16((uint32_t)(0x70c9cbau),(eax&0xffffu));
  // 0x5fe065: jmp 0x5fe0f9
  goto L_005fe0f9;
L_005fe06a:;
  // 0x5fe06a: mov al, byte ptr [0x70c9378]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x70c9378u)))&0xffu);
  // 0x5fe06f: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5fe071: js 0x5fe0f9
  if ((((fr>>7)&1u))) goto L_005fe0f9;
  // 0x5fe077: mov eax, dword ptr [esp + 0x34]
  eax=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x5fe07b: cmp eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fe07e: movzx ecx, si
  ecx=(uint32_t)((esi&0xffffu));
  // 0x5fe081: jne 0x5fe089
  if ((fa!=fb)) goto L_005fe089;
  // 0x5fe083: mov dword ptr [esp + 0x34], ecx
  W32((uint32_t)(esp+0x34u),ecx);
  // 0x5fe087: jmp 0x5fe0f9
  goto L_005fe0f9;
L_005fe089:;
  // 0x5fe089: movzx edx, bp
  edx=(uint32_t)((ebp&0xffffu));
  // 0x5fe08c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5fe08d: sub ecx, 2
  { uint32_t a=ecx, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5fe090: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5fe091: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5fe092: call 0x5f9c20
  esp-=4; W32(esp,0x5fe097u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f9c20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5fe097: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5fe09a: mov dword ptr [esp + 0x34], 0xffffffff
  W32((uint32_t)(esp+0x34u),0xffffffffu);
  // 0x5fe0a2: jmp 0x5fe0f9
  goto L_005fe0f9;
L_005fe0a4:;
  // 0x5fe0a4: cmp ax, 0xfe00
  { uint32_t a=(eax&0xffffu), b=0xfe00u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fe0a8: jne 0x5fe0ce
  if ((fa!=fb)) goto L_005fe0ce;
  // 0x5fe0aa: movzx edx, bp
  edx=(uint32_t)((ebp&0xffffu));
  // 0x5fe0ad: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5fe0ae: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x5fe0b0: and eax, 0xff
  { uint32_t r=eax&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5fe0b5: movzx ecx, si
  ecx=(uint32_t)((esi&0xffffu));
  // 0x5fe0b8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5fe0b9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5fe0ba: call 0x5f9cb0
  esp-=4; W32(esp,0x5fe0bfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f9cb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5fe0bf: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5fe0c2: and ebx, 0xff
  { uint32_t r=ebx&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5fe0c8: lea esi, [esi + ebx + 2]
  esi=(uint32_t)((uint32_t)(esi+ebx+0x2u));
  // 0x5fe0cc: jmp 0x5fe0f9
  goto L_005fe0f9;
L_005fe0ce:;
  // 0x5fe0ce: cmp ax, 0xfd00
  { uint32_t a=(eax&0xffffu), b=0xfd00u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fe0d2: jne 0x5fe0de
  if ((fa!=fb)) goto L_005fe0de;
  // 0x5fe0d4: and ebx, 0xff
  { uint32_t r=ebx&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5fe0da: add esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5fe0dc: jmp 0x5fe0f9
  goto L_005fe0f9;
L_005fe0de:;
  // 0x5fe0de: cmp ax, 0xfc00
  { uint32_t a=(eax&0xffffu), b=0xfc00u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fe0e2: jne 0x5fe0ee
  if ((fa!=fb)) goto L_005fe0ee;
  // 0x5fe0e4: and ebx, 0xff
  { uint32_t r=ebx&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5fe0ea: sub esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5fe0ec: jmp 0x5fe0f9
  goto L_005fe0f9;
L_005fe0ee:;
  // 0x5fe0ee: cmp bx, 0x8000
  { uint32_t a=(ebx&0xffffu), b=0x8000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fe0f3: jne 0x5fe0f9
  if ((fa!=fb)) goto L_005fe0f9;
  // 0x5fe0f5: mov edi, dword ptr [esp + 0x14]
  edi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
L_005fe0f9:;
  // 0x5fe0f9: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5fe0fb: je 0x5fdffa
  if ((fr==0)) goto L_005fdffa;
  // 0x5fe101: movzx bx, byte ptr [edi]
  ebx=(ebx&0xffff0000u)|((uint32_t)(R8((uint32_t)(edi)))&0xffffu);
  // 0x5fe105: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5fe106: cmp bx, 0xe0
  { uint32_t a=(ebx&0xffffu), b=0xe0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fe10b: jne 0x5fe11f
  if ((fa!=fb)) goto L_005fe11f;
  // 0x5fe10d: movzx bx, byte ptr [edi]
  ebx=(ebx&0xffff0000u)|((uint32_t)(R8((uint32_t)(edi)))&0xffffu);
  // 0x5fe111: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5fe113: mov dh, byte ptr [edi + 1]
  edx=(edx&0xffff00ffu)|(((uint32_t)(R8((uint32_t)(edi+0x1u)))&0xffu)<<8);
  // 0x5fe116: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5fe117: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5fe119: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5fe11a: jmp 0x5fe008
  goto L_005fe008;
L_005fe11f:;
  // 0x5fe11f: jbe 0x5fe008
  if ((cf|zf)) goto L_005fe008;
  // 0x5fe125: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5fe127: mov ah, bl
  eax=(eax&0xffff00ffu)|(((uint32_t)((ebx&0xffu))&0xffu)<<8);
  // 0x5fe129: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5fe12a: mov al, byte ptr [edi - 1]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+0xffffffffu)))&0xffu);
  // 0x5fe12d: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x5fe12f: jmp 0x5fe008
  goto L_005fe008;
L_005fe134:;
  // 0x5fe134: jbe 0x5fe14c
  if ((cf|zf)) goto L_005fe14c;
  // 0x5fe136: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5fe138: mov dh, bl
  edx=(edx&0xffff00ffu)|(((uint32_t)((ebx&0xffu))&0xffu)<<8);
  // 0x5fe13a: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5fe13b: mov dl, byte ptr [edi - 1]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+0xffffffffu)))&0xffu);
  // 0x5fe13e: mov ebx, edx
  ebx=(uint32_t)(edx);
  // 0x5fe140: jmp 0x5fe14c
  goto L_005fe14c;
L_005fe142:;
  // 0x5fe142: mov bx, word ptr [eax]
  ebx=(ebx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax)))&0xffffu);
  // 0x5fe145: add eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5fe148: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
L_005fe14c:;
  // 0x5fe14c: cmp bx, 0xfffd
  { uint32_t a=(ebx&0xffffu), b=0xfffdu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fe151: jne 0x5fdec0
  if ((fa!=fb)) goto L_005fdec0;
L_005fe157:;
  // 0x5fe157: add ebp, dword ptr [esp + 0x1c]
  { uint32_t a=ebp, b=R32((uint32_t)(esp+0x1cu)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x5fe15b: cmp bx, 0xfff9
  { uint32_t a=(ebx&0xffffu), b=0xfff9u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fe160: jne 0x5fe1a5
  if ((fa!=fb)) goto L_005fe1a5;
  // 0x5fe162: cmp dword ptr [esp + 0x3c], -1
  { uint32_t a=R32((uint32_t)(esp+0x3cu)), b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fe167: je 0x5fe18f
  if ((fa==fb)) goto L_005fe18f;
  // 0x5fe169: cmp si, word ptr [0x70c9ca6]
  { uint32_t a=(esi&0xffffu), b=R16((uint32_t)(0x70c9ca6u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fe170: jbe 0x5fe179
  if ((fa<=fb)) goto L_005fe179;
  // 0x5fe172: mov word ptr [0x70c9ca6], si
  W16((uint32_t)(0x70c9ca6u),(esi&0xffffu));
L_005fe179:;
  // 0x5fe179: movsx ecx, word ptr [0x70c9cb8]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(0x70c9cb8u)));
  // 0x5fe180: mov word ptr [ecx*2 + 0x70c9cb0], bp
  W16((uint32_t)(ecx*2u+0x70c9cb0u),(ebp&0xffffu));
  // 0x5fe188: inc word ptr [0x70c9cb8]
  { uint32_t r=(R16((uint32_t)(0x70c9cb8u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(0x70c9cb8u),r); }
L_005fe18f:;
  // 0x5fe18f: movsx edx, word ptr [0x70c9cb8]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(0x70c9cb8u)));
  // 0x5fe196: movzx eax, bp
  eax=(uint32_t)((ebp&0xffffu));
  // 0x5fe199: mov word ptr [edx*2 + 0x70c9ca8], bp
  W16((uint32_t)(edx*2u+0x70c9ca8u),(ebp&0xffffu));
  // 0x5fe1a1: mov dword ptr [esp + 0x3c], eax
  W32((uint32_t)(esp+0x3cu),eax);
L_005fe1a5:;
  // 0x5fe1a5: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5fe1a7: je 0x5fe268
  if ((fr==0)) goto L_005fe268;
  // 0x5fe1ad: movzx bx, byte ptr [edi]
  ebx=(ebx&0xffff0000u)|((uint32_t)(R8((uint32_t)(edi)))&0xffffu);
  // 0x5fe1b1: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5fe1b2: cmp bx, 0xe0
  { uint32_t a=(ebx&0xffffu), b=0xe0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fe1b7: jne 0x5fe25a
  if ((fa!=fb)) goto L_005fe25a;
  // 0x5fe1bd: movzx bx, byte ptr [edi]
  ebx=(ebx&0xffff0000u)|((uint32_t)(R8((uint32_t)(edi)))&0xffffu);
  // 0x5fe1c1: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5fe1c3: mov ch, byte ptr [edi + 1]
  ecx=(ecx&0xffff00ffu)|(((uint32_t)(R8((uint32_t)(edi+0x1u)))&0xffu)<<8);
  // 0x5fe1c6: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5fe1c7: or ebx, ecx
  { uint32_t r=ebx|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5fe1c9: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5fe1ca: jmp 0x5fe276
  goto L_005fe276;
L_005fe1cf:;
  // 0x5fe1cf: cmp bx, 0xfffd
  { uint32_t a=(ebx&0xffffu), b=0xfffdu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fe1d4: je 0x5fe157
  if ((fa==fb)) goto L_005fe157;
  // 0x5fe1d6: cmp bx, 0xfff9
  { uint32_t a=(ebx&0xffffu), b=0xfff9u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fe1db: je 0x5fe157
  if ((fa==fb)) goto L_005fe157;
  // 0x5fe1e1: cmp bx, 0xfff6
  { uint32_t a=(ebx&0xffffu), b=0xfff6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fe1e6: je 0x5fe1fc
  if ((fa==fb)) goto L_005fe1fc;
  // 0x5fe1e8: cmp bx, 0xfff5
  { uint32_t a=(ebx&0xffffu), b=0xfff5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fe1ed: jne 0x5fe276
  if ((fa!=fb)) goto L_005fe276;
  // 0x5fe1f3: mov word ptr [0x70c9cba], 1
  W16((uint32_t)(0x70c9cbau),0x1u);
L_005fe1fc:;
  // 0x5fe1fc: mov ebx, dword ptr [esp + 0x1c]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5fe200: add ebp, ebx
  { uint32_t a=ebp, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x5fe202: movzx eax, bp
  eax=(uint32_t)((ebp&0xffffu));
  // 0x5fe205: sub eax, 0x700
  { uint32_t a=eax, b=0x700u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5fe20a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5fe20b: call 0x5fcda0
  esp-=4; W32(esp,0x5fe210u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fcda0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5fe210: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5fe213: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5fe215: lea ecx, [ebx + ebp]
  ecx=(uint32_t)((uint32_t)(ebx+ebp));
  // 0x5fe218: mov word ptr [0x70c9cb8], 0xffff
  W16((uint32_t)(0x70c9cb8u),0xffffu);
  // 0x5fe221: mov word ptr [0x70c9ca8], bp
  W16((uint32_t)(0x70c9ca8u),(ebp&0xffffu));
  // 0x5fe228: mov word ptr [0x70c9cb0], cx
  W16((uint32_t)(0x70c9cb0u),(ecx&0xffffu));
  // 0x5fe22f: je 0x5fe268
  if ((fr==0)) goto L_005fe268;
  // 0x5fe231: movzx bx, byte ptr [edi]
  ebx=(ebx&0xffff0000u)|((uint32_t)(R8((uint32_t)(edi)))&0xffffu);
  // 0x5fe235: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5fe236: cmp bx, 0xe0
  { uint32_t a=(ebx&0xffffu), b=0xe0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fe23b: jne 0x5fe24c
  if ((fa!=fb)) goto L_005fe24c;
  // 0x5fe23d: movzx bx, byte ptr [edi]
  ebx=(ebx&0xffff0000u)|((uint32_t)(R8((uint32_t)(edi)))&0xffffu);
  // 0x5fe241: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5fe243: mov dh, byte ptr [edi + 1]
  edx=(edx&0xffff00ffu)|(((uint32_t)(R8((uint32_t)(edi+0x1u)))&0xffu)<<8);
  // 0x5fe246: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5fe247: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5fe249: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5fe24a: jmp 0x5fe276
  goto L_005fe276;
L_005fe24c:;
  // 0x5fe24c: jbe 0x5fe276
  if ((cf|zf)) goto L_005fe276;
  // 0x5fe24e: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5fe250: mov ah, bl
  eax=(eax&0xffff00ffu)|(((uint32_t)((ebx&0xffu))&0xffu)<<8);
  // 0x5fe252: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5fe253: mov al, byte ptr [edi - 1]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+0xffffffffu)))&0xffu);
  // 0x5fe256: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x5fe258: jmp 0x5fe276
  goto L_005fe276;
L_005fe25a:;
  // 0x5fe25a: jbe 0x5fe276
  if ((cf|zf)) goto L_005fe276;
  // 0x5fe25c: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5fe25e: mov dh, bl
  edx=(edx&0xffff00ffu)|(((uint32_t)((ebx&0xffu))&0xffu)<<8);
  // 0x5fe260: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5fe261: mov dl, byte ptr [edi - 1]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+0xffffffffu)))&0xffu);
  // 0x5fe264: mov ebx, edx
  ebx=(uint32_t)(edx);
  // 0x5fe266: jmp 0x5fe276
  goto L_005fe276;
L_005fe268:;
  // 0x5fe268: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5fe26c: mov bx, word ptr [eax]
  ebx=(ebx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax)))&0xffffu);
  // 0x5fe26f: add eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5fe272: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
L_005fe276:;
  // 0x5fe276: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5fe27a: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5fe27b: cmp bx, 0xffff
  { uint32_t a=(ebx&0xffffu), b=0xffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fe280: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x5fe284: jne 0x5fde50
  if ((fa!=fb)) goto L_005fde50;
  // 0x5fe28a: cmp dword ptr [esp + 0x3c], -1
  { uint32_t a=R32((uint32_t)(esp+0x3cu)), b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fe28f: je 0x5fe2be
  if ((fa==fb)) goto L_005fe2be;
  // 0x5fe291: cmp si, word ptr [0x70c9ca6]
  { uint32_t a=(esi&0xffffu), b=R16((uint32_t)(0x70c9ca6u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fe298: jbe 0x5fe2a1
  if ((fa<=fb)) goto L_005fe2a1;
  // 0x5fe29a: mov word ptr [0x70c9ca6], si
  W16((uint32_t)(0x70c9ca6u),(esi&0xffffu));
L_005fe2a1:;
  // 0x5fe2a1: movsx edx, word ptr [0x70c9cb8]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(0x70c9cb8u)));
  // 0x5fe2a8: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5fe2ac: lea ecx, [eax + ebp]
  ecx=(uint32_t)((uint32_t)(eax+ebp));
  // 0x5fe2af: mov word ptr [edx*2 + 0x70c9cb0], cx
  W16((uint32_t)(edx*2u+0x70c9cb0u),(ecx&0xffffu));
  // 0x5fe2b7: inc word ptr [0x70c9cb8]
  { uint32_t r=(R16((uint32_t)(0x70c9cb8u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(0x70c9cb8u),r); }
L_005fe2be:;
  // 0x5fe2be: mov ax, word ptr [esp + 0x24]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x24u)))&0xffffu);
  // 0x5fe2c3: mov word ptr [0x70c9388], ax
  W16((uint32_t)(0x70c9388u),(eax&0xffffu));
  // 0x5fe2c9: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5fe2cd: imul eax, dword ptr [esp + 0x10]
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)R32((uint32_t)(esp+0x10u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x5fe2d2: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5fe2d4: mov word ptr [0x70c938a], ax
  W16((uint32_t)(0x70c938au),(eax&0xffffu));
  // 0x5fe2da: mov word ptr [0x70c9386], bp
  W16((uint32_t)(0x70c9386u),(ebp&0xffffu));
  // 0x5fe2e1: je 0x5fe2e9
  if ((fr==0)) goto L_005fe2e9;
  // 0x5fe2e3: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5fe2e4: and edi, 0xfffffffe
  { uint32_t r=edi&0xfffffffeu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5fe2e7: jmp 0x5fe2ed
  goto L_005fe2ed;
L_005fe2e9:;
  // 0x5fe2e9: mov edi, dword ptr [esp + 0x14]
  edi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
L_005fe2ed:;
  // 0x5fe2ed: mov ax, word ptr [edi]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi)))&0xffffu);
  // 0x5fe2f0: mov ecx, dword ptr [esp + 0x94]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x94u)));
  // 0x5fe2f7: add edi, 2
  { uint32_t a=edi, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5fe2fa: test ah, ah
  { uint32_t r=((eax>>8)&0xffu)&((eax>>8)&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5fe2fc: mov dword ptr [ecx], edi
  W32((uint32_t)(ecx),edi);
  // 0x5fe2fe: jns 0x5fe307
  if ((!((fr>>7)&1u))) goto L_005fe307;
  // 0x5fe300: or dword ptr [0x70c9378], 1
  { uint32_t r=R32((uint32_t)(0x70c9378u))|0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x70c9378u),r); }
L_005fe307:;
  // 0x5fe307: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5fe308: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5fe309: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5fe30a: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5fe30b: add esp, 0x80
  { uint32_t a=esp, b=0x80u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5fe311: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005fe340(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5fe340: test byte ptr [0x70c9378], 1
  { uint32_t r=R8((uint32_t)(0x70c9378u))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5fe347: mov word ptr [0x70c9c98], 0
  W16((uint32_t)(0x70c9c98u),0x0u);
  // 0x5fe350: je 0x5fe35d
  if ((fr==0)) goto L_005fe35d;
  // 0x5fe352: mov dword ptr [0x70ca1c0], 0
  W32((uint32_t)(0x70ca1c0u),0x0u);
  // 0x5fe35c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005fe35d:;
  // 0x5fe35d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5fe35f: call 0x5fa000
  esp-=4; W32(esp,0x5fe364u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fa000(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5fe364: mov ecx, dword ptr [0x70c9378]
  ecx=(uint32_t)(R32((uint32_t)(0x70c9378u)));
  // 0x5fe36a: mov eax, dword ptr [0x70ca1c4]
  eax=(uint32_t)(R32((uint32_t)(0x70ca1c4u)));
  // 0x5fe36f: and ecx, 0xfffffff7
  { uint32_t r=ecx&0xfffffff7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5fe372: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5fe374: push 0x70ca1c4
  { uint32_t v=0x70ca1c4u; esp-=4; W32(esp,v); }
  // 0x5fe379: mov dword ptr [0x70c9378], ecx
  W32((uint32_t)(0x70c9378u),ecx);
  // 0x5fe37f: mov dword ptr [0x70ca1c0], eax
  W32((uint32_t)(0x70ca1c0u),eax);
  // 0x5fe384: call 0x5fda10
  esp-=4; W32(esp,0x5fe389u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fda10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5fe389: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5fe38c: cmp word ptr [0x70c9cb8], 0
  { uint32_t a=R16((uint32_t)(0x70c9cb8u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fe394: movzx ecx, ax
  ecx=(uint32_t)((eax&0xffffu));
  // 0x5fe397: je 0x5fe3b9
  if ((fa==fb)) goto L_005fe3b9;
  // 0x5fe399: mov word ptr [0x70c9390], 4
  W16((uint32_t)(0x70c9390u),0x4u);
L_005fe3a2:;
  // 0x5fe3a2: mov eax, dword ptr [0x70c9378]
  eax=(uint32_t)(R32((uint32_t)(0x70c9378u)));
  // 0x5fe3a7: or eax, 2
  { uint32_t r=eax|0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5fe3aa: mov word ptr [0x70c938e], 0xffff
  W16((uint32_t)(0x70c938eu),0xffffu);
  // 0x5fe3b3: mov dword ptr [0x70c9378], eax
  W32((uint32_t)(0x70c9378u),eax);
  // 0x5fe3b8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005fe3b9:;
  // 0x5fe3b9: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x5fe3bb: shr edx, 0xc
  { uint32_t n=0xcu, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5fe3be: mov word ptr [0x70c9390], dx
  W16((uint32_t)(0x70c9390u),(edx&0xffffu));
  // 0x5fe3c5: mov eax, dword ptr [0x70c9390]
  eax=(uint32_t)(R32((uint32_t)(0x70c9390u)));
  // 0x5fe3ca: and eax, 7
  { uint32_t r=eax&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5fe3cd: cmp ax, 1
  { uint32_t a=(eax&0xffffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fe3d1: je 0x5fe3a2
  if ((fa==fb)) goto L_005fe3a2;
  // 0x5fe3d3: test ax, ax
  { uint32_t r=(eax&0xffffu)&(eax&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x5fe3d6: je 0x5fe3a2
  if ((fr==0)) goto L_005fe3a2;
  // 0x5fe3d8: and ecx, 0xfff
  { uint32_t r=ecx&0xfffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5fe3de: imul ecx, ecx, 0x3c
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)0x3cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x5fe3e1: mov eax, 0x88888889
  eax=(uint32_t)(0x88888889u);
  // 0x5fe3e6: mul ecx
  { uint64_t p=(uint64_t)eax*ecx; eax=(uint32_t)p; edx=(uint32_t)(p>>32); cf=of=(edx!=0); }
  // 0x5fe3e8: mov eax, dword ptr [0x70c9378]
  eax=(uint32_t)(R32((uint32_t)(0x70c9378u)));
  // 0x5fe3ed: shr edx, 5
  { uint32_t n=0x5u, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5fe3f0: or eax, 2
  { uint32_t r=eax|0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5fe3f3: mov word ptr [0x70c938e], dx
  W16((uint32_t)(0x70c938eu),(edx&0xffffu));
  // 0x5fe3fa: mov dword ptr [0x70c9378], eax
  W32((uint32_t)(0x70c9378u),eax);
  // 0x5fe3ff: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005fe450(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5fe450: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5fe454: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5fe456: je 0x5fe499
  if ((fr==0)) goto L_005fe499;
  // 0x5fe458: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5fe45c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5fe45e: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5fe462: mov word ptr [0x70c937c], ax
  W16((uint32_t)(0x70c937cu),(eax&0xffffu));
  // 0x5fe468: mov word ptr [0x70c937e], cx
  W16((uint32_t)(0x70c937eu),(ecx&0xffffu));
  // 0x5fe46f: jl 0x5fe489
  if ((((fr>>31)&1u))) goto L_005fe489;
  // 0x5fe471: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5fe473: jl 0x5fe489
  if ((((fr>>31)&1u))) goto L_005fe489;
  // 0x5fe475: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5fe47a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5fe47b: lea eax, [esp + 8]
  eax=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x5fe47f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5fe480: call 0x5fda10
  esp-=4; W32(esp,0x5fe485u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fda10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5fe485: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5fe488: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005fe489:;
  // 0x5fe489: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5fe48b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5fe48c: lea eax, [esp + 8]
  eax=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x5fe490: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5fe491: call 0x5fda10
  esp-=4; W32(esp,0x5fe496u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fda10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5fe496: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005fe499:;
  // 0x5fe499: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005fe4a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5fe4a0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5fe4a4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5fe4a6: je 0x5fe4c1
  if ((fr==0)) goto L_005fe4c1;
  // 0x5fe4a8: mov cx, word ptr [esp + 8]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x8u)))&0xffffu);
  // 0x5fe4ad: cmp cx, word ptr [eax]
  { uint32_t a=(ecx&0xffffu), b=R16((uint32_t)(eax)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fe4b0: jb 0x5fe4b6
  if ((fa<fb)) goto L_005fe4b6;
  // 0x5fe4b2: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5fe4b4: jmp 0x5fe4c1
  goto L_005fe4c1;
L_005fe4b6:;
  // 0x5fe4b6: movzx ecx, cx
  ecx=(uint32_t)((ecx&0xffffu));
  // 0x5fe4b9: movzx edx, word ptr [eax + ecx*2 + 2]
  edx=(uint32_t)(R16((uint32_t)(eax+ecx*2u+0x2u)));
  // 0x5fe4be: lea eax, [eax + edx*2]
  eax=(uint32_t)((uint32_t)(eax+edx*2u));
L_005fe4c1:;
  // 0x5fe4c1: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5fe4c3: mov dword ptr [esp + 4], eax
  W32((uint32_t)(esp+0x4u),eax);
  // 0x5fe4c7: je 0x5fe50a
  if ((fr==0)) goto L_005fe50a;
  // 0x5fe4c9: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5fe4cd: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5fe4cf: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5fe4d3: mov word ptr [0x70c937c], ax
  W16((uint32_t)(0x70c937cu),(eax&0xffffu));
  // 0x5fe4d9: mov word ptr [0x70c937e], cx
  W16((uint32_t)(0x70c937eu),(ecx&0xffffu));
  // 0x5fe4e0: jl 0x5fe4fa
  if ((((fr>>31)&1u))) goto L_005fe4fa;
  // 0x5fe4e2: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5fe4e4: jl 0x5fe4fa
  if ((((fr>>31)&1u))) goto L_005fe4fa;
  // 0x5fe4e6: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5fe4eb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5fe4ec: lea eax, [esp + 8]
  eax=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x5fe4f0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5fe4f1: call 0x5fda10
  esp-=4; W32(esp,0x5fe4f6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fda10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5fe4f6: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5fe4f9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005fe4fa:;
  // 0x5fe4fa: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5fe4fc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5fe4fd: lea eax, [esp + 8]
  eax=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x5fe501: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5fe502: call 0x5fda10
  esp-=4; W32(esp,0x5fe507u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fda10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5fe507: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005fe50a:;
  // 0x5fe50a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005fe510(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5fe510: mov eax, dword ptr [0x70c9350]
  eax=(uint32_t)(R32((uint32_t)(0x70c9350u)));
  // 0x5fe515: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5fe516: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5fe518: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fe51a: je 0x5fe6ea
  if ((fa==fb)) goto L_005fe6ea;
  // 0x5fe520: cmp dword ptr [0x70ca834], esi
  { uint32_t a=R32((uint32_t)(0x70ca834u)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fe526: je 0x5fe52d
  if ((fa==fb)) goto L_005fe52d;
  // 0x5fe528: call 0x4644a0
  esp-=4; W32(esp,0x5fe52du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004644a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_005fe52d:;
  // 0x5fe52d: cmp word ptr [0x70c9c9c], si
  { uint32_t a=R16((uint32_t)(0x70c9c9cu)), b=(esi&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fe534: je 0x5fe53b
  if ((fa==fb)) goto L_005fe53b;
  // 0x5fe536: call 0x5fc140
  esp-=4; W32(esp,0x5fe53bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fc140(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_005fe53b:;
  // 0x5fe53b: mov al, byte ptr [0x70c9378]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x70c9378u)))&0xffu);
  // 0x5fe540: test al, 2
  { uint32_t r=(eax&0xffu)&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5fe542: je 0x5fe550
  if ((fr==0)) goto L_005fe550;
  // 0x5fe544: and dword ptr [0x70c9378], 0xfffffffd
  { uint32_t r=R32((uint32_t)(0x70c9378u))&0xfffffffdu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x70c9378u),r); }
  // 0x5fe54b: jmp 0x5fe681
  goto L_005fe681;
L_005fe550:;
  // 0x5fe550: test al, 0x20
  { uint32_t r=(eax&0xffu)&0x20u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5fe552: jne 0x5fe681
  if ((fr!=0)) goto L_005fe681;
  // 0x5fe558: cmp word ptr [0x70c9cb8], -1
  { uint32_t a=R16((uint32_t)(0x70c9cb8u)), b=0xffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fe560: jne 0x5fe5bc
  if ((fa!=fb)) goto L_005fe5bc;
  // 0x5fe562: call 0x5f98a0
  esp-=4; W32(esp,0x5fe567u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f98a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5fe567: call 0x600b50
  esp-=4; W32(esp,0x5fe56cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00600b50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5fe56c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5fe56e: je 0x5fe5a0
  if ((fr==0)) goto L_005fe5a0;
  // 0x5fe570: call 0x601a40
  esp-=4; W32(esp,0x5fe575u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00601a40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5fe575: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fe577: je 0x5fe5a0
  if ((fa==fb)) goto L_005fe5a0;
L_005fe579:;
  // 0x5fe579: movsx edx, word ptr [0x70c9cba]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(0x70c9cbau)));
  // 0x5fe580: lea ecx, [eax - 1]
  ecx=(uint32_t)((uint32_t)(eax+0xffffffffu));
  // 0x5fe583: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fe585: je 0x5fe5f9
  if ((fa==fb)) goto L_005fe5f9;
  // 0x5fe587: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5fe588: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5fe589: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5fe58e: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5fe590: mov word ptr [0x70c9cba], ax
  W16((uint32_t)(0x70c9cbau),(eax&0xffffu));
  // 0x5fe596: call 0x46cd50
  esp-=4; W32(esp,0x5fe59bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5fe59b: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5fe59e: jmp 0x5fe5f9
  goto L_005fe5f9;
L_005fe5a0:;
  // 0x5fe5a0: push 0x16
  { uint32_t v=0x16u; esp-=4; W32(esp,v); }
  // 0x5fe5a2: call 0x4dd4a0
  esp-=4; W32(esp,0x5fe5a7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dd4a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5fe5a7: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5fe5aa: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5fe5ac: je 0x5fe5b3
  if ((fr==0)) goto L_005fe5b3;
  // 0x5fe5ae: call 0x5fa330
  esp-=4; W32(esp,0x5fe5b3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fa330(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_005fe5b3:;
  // 0x5fe5b3: push 0x15
  { uint32_t v=0x15u; esp-=4; W32(esp,v); }
  // 0x5fe5b5: call 0x4dd4a0
  esp-=4; W32(esp,0x5fe5bau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dd4a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5fe5ba: jmp 0x5fe5ed
  goto L_005fe5ed;
L_005fe5bc:;
  // 0x5fe5bc: call 0x5f9a00
  esp-=4; W32(esp,0x5fe5c1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f9a00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5fe5c1: call 0x600b50
  esp-=4; W32(esp,0x5fe5c6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00600b50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5fe5c6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5fe5c8: je 0x5fe5d3
  if ((fr==0)) goto L_005fe5d3;
  // 0x5fe5ca: call 0x601a40
  esp-=4; W32(esp,0x5fe5cfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00601a40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5fe5cf: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fe5d1: jne 0x5fe579
  if ((fa!=fb)) goto L_005fe579;
L_005fe5d3:;
  // 0x5fe5d3: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x5fe5d5: call 0x4dd5e0
  esp-=4; W32(esp,0x5fe5dau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dd5e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5fe5da: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5fe5dd: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5fe5df: je 0x5fe5e6
  if ((fr==0)) goto L_005fe5e6;
  // 0x5fe5e1: call 0x5fa330
  esp-=4; W32(esp,0x5fe5e6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fa330(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_005fe5e6:;
  // 0x5fe5e6: push 0x17
  { uint32_t v=0x17u; esp-=4; W32(esp,v); }
  // 0x5fe5e8: call 0x4dd5e0
  esp-=4; W32(esp,0x5fe5edu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dd5e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_005fe5ed:;
  // 0x5fe5ed: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5fe5f0: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5fe5f2: je 0x5fe5f9
  if ((fr==0)) goto L_005fe5f9;
  // 0x5fe5f4: call 0x5fa390
  esp-=4; W32(esp,0x5fe5f9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fa390(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_005fe5f9:;
  // 0x5fe5f9: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5fe5fb: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5fe5fd: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5fe5fe: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5fe5ff: call 0x5fe970
  esp-=4; W32(esp,0x5fe604u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fe970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5fe604: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5fe607: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5fe609: je 0x5fe66a
  if ((fr==0)) goto L_005fe66a;
  // 0x5fe60b: cmp word ptr [0x70c9cb8], -1
  { uint32_t a=R16((uint32_t)(0x70c9cb8u)), b=0xffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fe613: jne 0x5fe665
  if ((fa!=fb)) goto L_005fe665;
  // 0x5fe615: push 0x400000
  { uint32_t v=0x400000u; esp-=4; W32(esp,v); }
  // 0x5fe61a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5fe61b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5fe61c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5fe61d: call 0x5fe970
  esp-=4; W32(esp,0x5fe622u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fe970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5fe622: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5fe625: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5fe627: jne 0x5fe66a
  if ((fr!=0)) goto L_005fe66a;
  // 0x5fe629: push 0x100000
  { uint32_t v=0x100000u; esp-=4; W32(esp,v); }
  // 0x5fe62e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5fe62f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5fe630: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5fe631: call 0x5fe970
  esp-=4; W32(esp,0x5fe636u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fe970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5fe636: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5fe639: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5fe63b: jne 0x5fe66a
  if ((fr!=0)) goto L_005fe66a;
  // 0x5fe63d: push 0x800000
  { uint32_t v=0x800000u; esp-=4; W32(esp,v); }
  // 0x5fe642: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5fe643: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5fe644: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5fe645: call 0x5fe970
  esp-=4; W32(esp,0x5fe64au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fe970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5fe64a: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5fe64d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5fe64f: jne 0x5fe66a
  if ((fr!=0)) goto L_005fe66a;
  // 0x5fe651: push 0x200000
  { uint32_t v=0x200000u; esp-=4; W32(esp,v); }
  // 0x5fe656: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5fe657: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5fe658: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5fe659: call 0x5fe970
  esp-=4; W32(esp,0x5fe65eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fe970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5fe65e: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5fe661: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5fe663: jne 0x5fe66a
  if ((fr!=0)) goto L_005fe66a;
L_005fe665:;
  // 0x5fe665: call 0x5fa2c0
  esp-=4; W32(esp,0x5fe66au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fa2c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_005fe66a:;
  // 0x5fe66a: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5fe66c: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5fe66e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5fe66f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5fe670: call 0x5fe970
  esp-=4; W32(esp,0x5fe675u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fe970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5fe675: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5fe678: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5fe67a: je 0x5fe681
  if ((fr==0)) goto L_005fe681;
  // 0x5fe67c: call 0x5fa310
  esp-=4; W32(esp,0x5fe681u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fa310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_005fe681:;
  // 0x5fe681: test byte ptr [0x70c9390], 7
  { uint32_t r=R8((uint32_t)(0x70c9390u))&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5fe688: je 0x5fe6ea
  if ((fr==0)) goto L_005fe6ea;
  // 0x5fe68a: cmp word ptr [0x70c9390], 4
  { uint32_t a=R16((uint32_t)(0x70c9390u)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fe692: je 0x5fe6ea
  if ((fa==fb)) goto L_005fe6ea;
  // 0x5fe694: cmp word ptr [0x70c938e], si
  { uint32_t a=R16((uint32_t)(0x70c938eu)), b=(esi&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fe69b: jle 0x5fe6c4
  if (((int16_t)fa<=(int16_t)fb)) goto L_005fe6c4;
  // 0x5fe69d: test byte ptr [0x70c9378], 0x10
  { uint32_t r=R8((uint32_t)(0x70c9378u))&0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5fe6a4: jne 0x5fe6bd
  if ((fr!=0)) goto L_005fe6bd;
  // 0x5fe6a6: call 0x60d8c0
  esp-=4; W32(esp,0x5fe6abu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060d8c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5fe6ab: sub word ptr [0x70c938e], ax
  { uint32_t a=R16((uint32_t)(0x70c938eu)), b=(eax&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; W16((uint32_t)(0x70c938eu),r); }
  // 0x5fe6b2: jns 0x5fe6bd
  if ((!((fr>>15)&1u))) goto L_005fe6bd;
  // 0x5fe6b4: mov word ptr [0x70c938e], si
  W16((uint32_t)(0x70c938eu),(esi&0xffffu));
  // 0x5fe6bb: jmp 0x5fe6c6
  goto L_005fe6c6;
L_005fe6bd:;
  // 0x5fe6bd: cmp word ptr [0x70c938e], si
  { uint32_t a=R16((uint32_t)(0x70c938eu)), b=(esi&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
L_005fe6c4:;
  // 0x5fe6c4: jne 0x5fe6ea
  if (!zf) goto L_005fe6ea;
L_005fe6c6:;
  // 0x5fe6c6: test byte ptr [0x70c9390], 8
  { uint32_t r=R8((uint32_t)(0x70c9390u))&0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5fe6cd: mov dword ptr [0x70ca834], esi
  W32((uint32_t)(0x70ca834u),esi);
  // 0x5fe6d3: je 0x5fe6ec
  if ((fr==0)) goto L_005fe6ec;
  // 0x5fe6d5: mov word ptr [0x70c9c98], si
  W16((uint32_t)(0x70c9c98u),(esi&0xffffu));
  // 0x5fe6dc: mov word ptr [0x70c9cb8], si
  W16((uint32_t)(0x70c9cb8u),(esi&0xffffu));
  // 0x5fe6e3: mov word ptr [0x70c9390], si
  W16((uint32_t)(0x70c9390u),(esi&0xffffu));
L_005fe6ea:;
  // 0x5fe6ea: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5fe6eb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005fe6ec:;
  // 0x5fe6ec: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5fe6ed: jmp 0x5fe340
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fe340(c); return;
}

void F_005fe700(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5fe700: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5fe704: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5fe706: jne 0x5fe70e
  if ((fr!=0)) goto L_005fe70e;
  // 0x5fe708: mov dword ptr [0x70ca1c0], eax
  W32((uint32_t)(0x70ca1c0u),eax);
  // 0x5fe70d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005fe70e:;
  // 0x5fe70e: mov ecx, dword ptr [0x70c9378]
  ecx=(uint32_t)(R32((uint32_t)(0x70c9378u)));
  // 0x5fe714: and ecx, 0xfffffffe
  { uint32_t r=ecx&0xfffffffeu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5fe717: mov dword ptr [0x70ca1c4], eax
  W32((uint32_t)(0x70ca1c4u),eax);
  // 0x5fe71c: mov dword ptr [0x70c9378], ecx
  W32((uint32_t)(0x70c9378u),ecx);
  // 0x5fe722: call 0x5fe340
  esp-=4; W32(esp,0x5fe727u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fe340(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5fe727: cmp word ptr [0x70c9c9c], 0
  { uint32_t a=R16((uint32_t)(0x70c9c9cu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fe72f: jne 0x5fe762
  if ((fa!=fb)) goto L_005fe762;
  // 0x5fe731: mov ax, word ptr [0x70c9390]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(0x70c9390u)))&0xffffu);
  // 0x5fe737: test ax, ax
  { uint32_t r=(eax&0xffffu)&(eax&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x5fe73a: jle 0x5fe762
  if (((fr==0||((fr>>15)&1u)))) goto L_005fe762;
  // 0x5fe73c: cmp ax, 8
  { uint32_t a=(eax&0xffffu), b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fe740: jge 0x5fe762
  if (((int16_t)fa>=(int16_t)fb)) goto L_005fe762;
  // 0x5fe742: mov eax, dword ptr [0x70ca1c4]
  eax=(uint32_t)(R32((uint32_t)(0x70ca1c4u)));
  // 0x5fe747: mov dword ptr [0x70ca1c8], eax
  W32((uint32_t)(0x70ca1c8u),eax);
  // 0x5fe74c: mov eax, dword ptr [0x70c9378]
  eax=(uint32_t)(R32((uint32_t)(0x70c9378u)));
  // 0x5fe751: and eax, 0xffffffbf
  { uint32_t r=eax&0xffffffbfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5fe754: mov word ptr [0x70c9c9c], 1
  W16((uint32_t)(0x70c9c9cu),0x1u);
  // 0x5fe75d: mov dword ptr [0x70c9378], eax
  W32((uint32_t)(0x70c9378u),eax);
L_005fe762:;
  // 0x5fe762: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005fe770(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5fe770: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5fe774: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5fe776: je 0x5fe782
  if ((fr==0)) goto L_005fe782;
  // 0x5fe778: mov cx, word ptr [esp + 8]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x8u)))&0xffffu);
  // 0x5fe77d: cmp cx, word ptr [eax]
  { uint32_t a=(ecx&0xffffu), b=R16((uint32_t)(eax)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fe780: jb 0x5fe78c
  if ((fa<fb)) goto L_005fe78c;
L_005fe782:;
  // 0x5fe782: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5fe784: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5fe785: call 0x5fe700
  esp-=4; W32(esp,0x5fe78au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fe700(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5fe78a: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x5fe78b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005fe78c:;
  // 0x5fe78c: movzx ecx, cx
  ecx=(uint32_t)((ecx&0xffffu));
  // 0x5fe78f: movzx edx, word ptr [eax + ecx*2 + 2]
  edx=(uint32_t)(R16((uint32_t)(eax+ecx*2u+0x2u)));
  // 0x5fe794: lea eax, [eax + edx*2]
  eax=(uint32_t)((uint32_t)(eax+edx*2u));
  // 0x5fe797: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5fe798: call 0x5fe700
  esp-=4; W32(esp,0x5fe79du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fe700(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5fe79d: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x5fe79e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005fe7f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5fe7f0: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5fe7f4: imul edx, edx, 0xad0
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)0xad0u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x5fe7fa: add edx, 0x70ca850
  { uint32_t a=edx, b=0x70ca850u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5fe800: mov dword ptr [esp + 4], edx
  W32((uint32_t)(esp+0x4u),edx);
  // 0x5fe804: jmp 0x603590
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00603590(c); return;
}

void F_005fe830(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5fe830: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5fe833: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5fe834: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5fe835: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5fe836: call 0x600920
  esp-=4; W32(esp,0x5fe83bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00600920(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5fe83b: mov edi, 0x70ca850
  edi=(uint32_t)(0x70ca850u);
  // 0x5fe840: mov esi, 0x70cbe40
  esi=(uint32_t)(0x70cbe40u);
  // 0x5fe845: mov ebx, 2
  ebx=(uint32_t)(0x2u);
  // 0x5fe84a: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_005fe850:;
  // 0x5fe850: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5fe851: call 0x605500
  esp-=4; W32(esp,0x5fe856u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00605500(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5fe856: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5fe858: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5fe859: call 0x604800
  esp-=4; W32(esp,0x5fe85eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00604800(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5fe85e: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x5fe862: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5fe864: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5fe865: call 0x604800
  esp-=4; W32(esp,0x5fe86au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00604800(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5fe86a: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x5fe86e: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x5fe872: call 0x662c40
  esp-=4; W32(esp,0x5fe877u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5fe877: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5fe878: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5fe87a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5fe87b: call 0x686e00
  esp-=4; W32(esp,0x5fe880u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00686e00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5fe880: fld dword ptr [esp + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x5fe884: call 0x662c40
  esp-=4; W32(esp,0x5fe889u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5fe889: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5fe88a: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5fe88c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5fe88d: call 0x686e00
  esp-=4; W32(esp,0x5fe892u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00686e00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5fe892: add esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5fe895: add esi, 0x814
  { uint32_t a=esi, b=0x814u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5fe89b: add edi, 0xad0
  { uint32_t a=edi, b=0xad0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5fe8a1: dec ebx
  { uint32_t a=ebx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5fe8a2: jne 0x5fe850
  if (!zf) goto L_005fe850;
  // 0x5fe8a4: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5fe8a6: jmp 0x5fe8b0
  goto L_005fe8b0;
L_005fe8b0:;
  // 0x5fe8b0: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x5fe8b2: imul esi, esi, 0xad0
  { int64_t p=(int64_t)(int32_t)esi*(int32_t)0xad0u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); esi=(uint32_t)(r); }
  // 0x5fe8b8: lea ebx, [edi + edi*4]
  ebx=(uint32_t)((uint32_t)(edi+edi*4u));
  // 0x5fe8bb: shl ebx, 2
  { uint32_t n=0x2u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x5fe8be: lea eax, [ebx + 0x70cbe18]
  eax=(uint32_t)((uint32_t)(ebx+0x70cbe18u));
  // 0x5fe8c4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5fe8c5: add esi, 0x70ca850
  { uint32_t a=esi, b=0x70ca850u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5fe8cb: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5fe8cc: call 0x604260
  esp-=4; W32(esp,0x5fe8d1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00604260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5fe8d1: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5fe8d4: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5fe8d6: jne 0x5fe8df
  if ((fr!=0)) goto L_005fe8df;
  // 0x5fe8d8: call 0x6031b0
  esp-=4; W32(esp,0x5fe8ddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006031b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5fe8dd: jmp 0x5fe8e4
  goto L_005fe8e4;
L_005fe8df:;
  // 0x5fe8df: call 0x6031c0
  esp-=4; W32(esp,0x5fe8e4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006031c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_005fe8e4:;
  // 0x5fe8e4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5fe8e5: call 0x6040e0
  esp-=4; W32(esp,0x5fe8eau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006040e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5fe8ea: lea ecx, [ebx + 0x70cbdf0]
  ecx=(uint32_t)((uint32_t)(ebx+0x70cbdf0u));
  // 0x5fe8f0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5fe8f1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5fe8f2: call 0x6041f0
  esp-=4; W32(esp,0x5fe8f7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006041f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5fe8f7: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5fe8fa: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5fe8fb: cmp edi, 2
  { uint32_t a=edi, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fe8fe: jb 0x5fe8b0
  if ((fa<fb)) goto L_005fe8b0;
  // 0x5fe900: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5fe901: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5fe902: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5fe907: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5fe908: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5fe90b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005fe910(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5fe910: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5fe914: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5fe918: imul edx, edx, 0xad0
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)0xad0u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x5fe91e: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5fe922: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5fe923: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5fe925: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5fe926: add edx, 0x70ca850
  { uint32_t a=edx, b=0x70ca850u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5fe92c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5fe92d: call 0x603640
  esp-=4; W32(esp,0x5fe932u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00603640(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5fe932: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5fe935: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005fe940(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5fe940: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5fe944: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5fe948: imul edx, edx, 0xad0
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)0xad0u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x5fe94e: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5fe952: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5fe953: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5fe955: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5fe956: add edx, 0x70ca850
  { uint32_t a=edx, b=0x70ca850u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5fe95c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5fe95d: call 0x6038b0
  esp-=4; W32(esp,0x5fe962u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006038b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5fe962: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5fe965: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005fe970(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5fe970: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5fe974: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5fe978: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5fe97c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5fe97d: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5fe981: imul eax, eax, 0xad0
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0xad0u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x5fe987: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5fe989: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5fe98a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5fe98b: add eax, 0x70ca850
  { uint32_t a=eax, b=0x70ca850u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5fe990: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5fe991: call 0x603a40
  esp-=4; W32(esp,0x5fe996u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00603a40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5fe996: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5fe999: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005fe9a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5fe9a0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5fe9a1: mov ebx, dword ptr [esp + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5fe9a5: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5fe9a6: mov ebp, dword ptr [esp + 0x10]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5fe9aa: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5fe9ab: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5fe9ac: mov edi, dword ptr [esp + 0x14]
  edi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5fe9b0: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5fe9b2: imul edi, edi, 0xad0
  { int64_t p=(int64_t)(int32_t)edi*(int32_t)0xad0u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edi=(uint32_t)(r); }
  // 0x5fe9b8: lea edi, [edi + 0x70ca850]
  edi=(uint32_t)((uint32_t)(edi+0x70ca850u));
  // 0x5fe9be: mov edi, edi
  edi=(uint32_t)(edi);
L_005fe9c0:;
  // 0x5fe9c0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5fe9c1: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5fe9c2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5fe9c3: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5fe9c4: call 0x603530
  esp-=4; W32(esp,0x5fe9c9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00603530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5fe9c9: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5fe9ca: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5fe9cb: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5fe9cc: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5fe9cd: call 0x603560
  esp-=4; W32(esp,0x5fe9d2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00603560(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5fe9d2: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5fe9d5: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5fe9d6: cmp esi, 0x20
  { uint32_t a=esi, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fe9d9: jb 0x5fe9c0
  if ((fa<fb)) goto L_005fe9c0;
  // 0x5fe9db: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5fe9dc: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5fe9dd: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5fe9de: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5fe9e3: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5fe9e4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005fea10(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5fea10: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5fea14: imul ecx, ecx, 0xad0
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)0xad0u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x5fea1a: add ecx, 0x70ca850
  { uint32_t a=ecx, b=0x70ca850u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5fea20: mov dword ptr [esp + 4], ecx
  W32((uint32_t)(esp+0x4u),ecx);
  // 0x5fea24: jmp 0x603930
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00603930(c); return;
}

void F_005fea30(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5fea30: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5fea34: imul edx, edx, 0xad0
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)0xad0u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x5fea3a: add edx, 0x70ca850
  { uint32_t a=edx, b=0x70ca850u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5fea40: mov dword ptr [esp + 4], edx
  W32((uint32_t)(esp+0x4u),edx);
  // 0x5fea44: jmp 0x603af0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00603af0(c); return;
}

void F_005fea70(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5fea70: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5fea74: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5fea78: imul ecx, ecx, 0xad0
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)0xad0u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x5fea7e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5fea7f: add ecx, 0x70ca850
  { uint32_t a=ecx, b=0x70ca850u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5fea85: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5fea86: call 0x603900
  esp-=4; W32(esp,0x5fea8bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00603900(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5fea8b: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5fea8e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005feb90(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5feb90: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5feb94: imul ecx, ecx, 0xad0
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)0xad0u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x5feb9a: add ecx, 0x70ca850
  { uint32_t a=ecx, b=0x70ca850u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5feba0: mov dword ptr [esp + 4], ecx
  W32((uint32_t)(esp+0x4u),ecx);
  // 0x5feba4: jmp 0x603600
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00603600(c); return;
}

void F_005febb0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5febb0: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5febb4: imul ecx, ecx, 0xad0
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)0xad0u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x5febba: add ecx, 0x70ca850
  { uint32_t a=ecx, b=0x70ca850u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5febc0: mov dword ptr [esp + 4], ecx
  W32((uint32_t)(esp+0x4u),ecx);
  // 0x5febc4: jmp 0x603620
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00603620(c); return;
}

void F_005fed50(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5fed50: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5fed54: imul edx, edx, 0x814
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)0x814u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x5fed5a: add edx, 0x70cbe40
  { uint32_t a=edx, b=0x70cbe40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5fed60: mov dword ptr [esp + 4], edx
  W32((uint32_t)(esp+0x4u),edx);
  // 0x5fed64: jmp 0x6052f0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006052f0(c); return;
}

void F_005fee50(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5fee50: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5fee54: imul eax, eax, 0x814
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x814u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x5fee5a: add eax, 0x70cbe40
  { uint32_t a=eax, b=0x70cbe40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5fee5f: mov dword ptr [esp + 4], eax
  W32((uint32_t)(esp+0x4u),eax);
  // 0x5fee63: jmp 0x604780
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00604780(c); return;
}

void F_005feed0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5feed0: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5feed4: imul edx, edx, 0x814
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)0x814u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x5feeda: add edx, 0x70cbe40
  { uint32_t a=edx, b=0x70cbe40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5feee0: mov dword ptr [esp + 4], edx
  W32((uint32_t)(esp+0x4u),edx);
  // 0x5feee4: jmp 0x6047d0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006047d0(c); return;
}

void F_005fef30(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5fef30: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5fef31: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5fef32: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5fef33: call 0x686b50
  esp-=4; W32(esp,0x5fef38u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00686b50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5fef38: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5fef3a: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_005fef40:;
  // 0x5fef40: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x5fef42: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5fef44: imul esi, esi, 0xad0
  { int64_t p=(int64_t)(int32_t)esi*(int32_t)0xad0u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); esi=(uint32_t)(r); }
  // 0x5fef4a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5fef4c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5fef4e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5fef4f: lea ebx, [esi + 0x70ca850]
  ebx=(uint32_t)((uint32_t)(esi+0x70ca850u));
  // 0x5fef55: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5fef57: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5fef58: call 0x686ba0
  esp-=4; W32(esp,0x5fef5du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00686ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5fef5d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5fef5e: call 0x686c10
  esp-=4; W32(esp,0x5fef63u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00686c10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5fef63: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5fef66: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5fef68: mov dword ptr [esi + 0x70cb30c], 1
  W32((uint32_t)(esi+0x70cb30cu),0x1u);
  // 0x5fef72: jne 0x5fef83
  if ((fr!=0)) goto L_005fef83;
  // 0x5fef74: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5fef76: push 0x70ca850
  { uint32_t v=0x70ca850u; esp-=4; W32(esp,v); }
  // 0x5fef7b: call 0x6034e0
  esp-=4; W32(esp,0x5fef80u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006034e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5fef80: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005fef83:;
  // 0x5fef83: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5fef84: call 0x6035c0
  esp-=4; W32(esp,0x5fef89u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006035c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5fef89: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5fef8b: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5fef8d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5fef8e: call 0x5fe9a0
  esp-=4; W32(esp,0x5fef93u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fe9a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5fef93: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5fef96: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5fef97: cmp edi, 2
  { uint32_t a=edi, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fef9a: jb 0x5fef40
  if ((fa<fb)) goto L_005fef40;
  // 0x5fef9c: mov esi, 0x70cbe40
  esi=(uint32_t)(0x70cbe40u);
  // 0x5fefa1: mov edi, 2
  edi=(uint32_t)(0x2u);
L_005fefa6:;
  // 0x5fefa6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5fefa7: call 0x604f40
  esp-=4; W32(esp,0x5fefacu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00604f40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5fefac: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5fefaf: add esi, 0x814
  { uint32_t a=esi, b=0x814u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5fefb5: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5fefb6: jne 0x5fefa6
  if (!zf) goto L_005fefa6;
  // 0x5fefb8: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5fefb9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5fefba: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5fefbb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005fefc0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5fefc0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5fefc1: mov edi, dword ptr [0x68a0f8]
  edi=(uint32_t)(R32((uint32_t)(0x68a0f8u)));
L_005fefc7:;
  // 0x5fefc7: mov eax, dword ptr [esi + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esi+0x18u)));
  // 0x5fefca: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x5fefcc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5fefcd: call edi
  { uint32_t t=edi; esp-=4; W32(esp,0x5fefcfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5fefcf: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5fefd1: jne 0x5fefc7
  if ((fr!=0)) goto L_005fefc7;
  // 0x5fefd3: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5fefd5: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5fefd7: lea edi, [esi + 0x14]
  edi=(uint32_t)((uint32_t)(esi+0x14u));
  // 0x5fefda: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5fefdb: call dword ptr [0x68a1cc]
  esp-=4; W32(esp,0x5fefe1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_InterlockedCompareExchange(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5fefe1: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fefe4: jne 0x5ff03c
  if ((fa!=fb)) goto L_005ff03c;
  // 0x5fefe6: mov eax, dword ptr [esi + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esi+0x10u)));
  // 0x5fefe9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5fefeb: mov ecx, dword ptr [esi + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x5fefee: jne 0x5ff002
  if ((fr!=0)) goto L_005ff002;
  // 0x5feff0: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5feff3: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5feff5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5feff6: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5feff7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5feff8: call 0x600120
  esp-=4; W32(esp,0x5feffdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00600120(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5feffd: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ff000: jmp 0x5ff017
  goto L_005ff017;
L_005ff002:;
  // 0x5ff002: mov edx, dword ptr [esi + 8]
  edx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x5ff005: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ff006: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5ff009: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ff00a: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5ff00c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5ff00d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ff00e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ff00f: call 0x6000f0
  esp-=4; W32(esp,0x5ff014u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006000f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ff014: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005ff017:;
  // 0x5ff017: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5ff019: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5ff01a: call 0x662832
  esp-=4; W32(esp,0x5ff01fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ff01f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ff022: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5ff024: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5ff025: mov dword ptr [esi], 0
  W32((uint32_t)(esi),0x0u);
  // 0x5ff02b: call dword ptr [0x68a0a8]
  esp-=4; W32(esp,0x5ff031u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_InterlockedExchange(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ff031: push 0x70ccf54
  { uint32_t v=0x70ccf54u; esp-=4; W32(esp,v); }
  // 0x5ff036: call dword ptr [0x68a12c]
  esp-=4; W32(esp,0x5ff03cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_InterlockedDecrement(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_005ff03c:;
  // 0x5ff03c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5ff03d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005ff040(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5ff040: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ff041: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5ff042: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_005ff044:;
  // 0x5ff044: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x5ff046: imul esi, esi, 0x1c
  { int64_t p=(int64_t)(int32_t)esi*(int32_t)0x1cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); esi=(uint32_t)(r); }
  // 0x5ff049: add esi, 0x70cce68
  { uint32_t a=esi, b=0x70cce68u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5ff04f: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5ff050: and edi, 7
  { uint32_t r=edi&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5ff053: call 0x5fefc0
  esp-=4; W32(esp,0x5ff058u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fefc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ff058: jmp 0x5ff044
  goto L_005ff044;
}

void F_005ff060(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5ff060: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5ff061: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ff062: mov esi, dword ptr [0x68a0f8]
  esi=(uint32_t)(R32((uint32_t)(0x68a0f8u)));
  // 0x5ff068: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5ff069: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_005ff070:;
  // 0x5ff070: mov eax, dword ptr [0x70ccf4c]
  eax=(uint32_t)(R32((uint32_t)(0x70ccf4cu)));
  // 0x5ff075: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x5ff077: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ff078: call esi
  { uint32_t t=esi; esp-=4; W32(esp,0x5ff07au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5ff07a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5ff07c: jne 0x5ff070
  if ((fr!=0)) goto L_005ff070;
  // 0x5ff07e: mov eax, dword ptr [0x70ccf48]
  eax=(uint32_t)(R32((uint32_t)(0x70ccf48u)));
  // 0x5ff083: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5ff085: imul esi, esi, 0x1c
  { int64_t p=(int64_t)(int32_t)esi*(int32_t)0x1cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); esi=(uint32_t)(r); }
  // 0x5ff088: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x5ff08a: add esi, 0x70cce68
  { uint32_t a=esi, b=0x70cce68u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5ff090: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ff091: and eax, 7
  { uint32_t r=eax&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ff094: lea edi, [esi + 0x14]
  edi=(uint32_t)((uint32_t)(esi+0x14u));
  // 0x5ff097: mov dword ptr [0x70ccf48], eax
  W32((uint32_t)(0x70ccf48u),eax);
  // 0x5ff09c: cmp dword ptr [edi], 0
  { uint32_t a=R32((uint32_t)(edi)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ff09f: je 0x5ff0c7
  if ((fa==fb)) goto L_005ff0c7;
  // 0x5ff0a1: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5ff0a2: mov ebx, dword ptr [0x68a064]
  ebx=(uint32_t)(R32((uint32_t)(0x68a064u)));
  // 0x5ff0a8: jmp 0x5ff0b0
  goto L_005ff0b0;
L_005ff0b0:;
  // 0x5ff0b0: push 0x699620
  { uint32_t v=0x699620u; esp-=4; W32(esp,v); }
  // 0x5ff0b5: call 0x41b6a0
  esp-=4; W32(esp,0x5ff0bau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ff0ba: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ff0bd: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5ff0bf: call ebx
  { uint32_t t=ebx; esp-=4; W32(esp,0x5ff0c1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5ff0c1: cmp dword ptr [edi], 0
  { uint32_t a=R32((uint32_t)(edi)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ff0c4: jne 0x5ff0b0
  if ((fa!=fb)) goto L_005ff0b0;
  // 0x5ff0c6: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_005ff0c7:;
  // 0x5ff0c7: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5ff0cb: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ff0cc: call 0x66573b
  esp-=4; W32(esp,0x5ff0d1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066573b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ff0d1: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5ff0d5: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5ff0d9: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ff0dc: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x5ff0de: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5ff0e2: mov dword ptr [esi + 4], edx
  W32((uint32_t)(esi+0x4u),edx);
  // 0x5ff0e5: mov edx, dword ptr [esp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5ff0e9: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5ff0eb: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5ff0ec: mov dword ptr [esi + 8], eax
  W32((uint32_t)(esi+0x8u),eax);
  // 0x5ff0ef: mov dword ptr [esi + 0xc], ecx
  W32((uint32_t)(esi+0xcu),ecx);
  // 0x5ff0f2: mov dword ptr [esi + 0x10], edx
  W32((uint32_t)(esi+0x10u),edx);
  // 0x5ff0f5: call dword ptr [0x68a0a8]
  esp-=4; W32(esp,0x5ff0fbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_InterlockedExchange(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ff0fb: push 0x70ccf54
  { uint32_t v=0x70ccf54u; esp-=4; W32(esp,v); }
  // 0x5ff100: call dword ptr [0x68a128]
  esp-=4; W32(esp,0x5ff106u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_InterlockedIncrement(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ff106: mov eax, dword ptr [esi + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esi+0x18u)));
  // 0x5ff109: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5ff10b: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5ff10d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ff10e: call dword ptr [0x68a100]
  esp-=4; W32(esp,0x5ff114u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_ReleaseSemaphore(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ff114: mov ecx, dword ptr [0x70ccf4c]
  ecx=(uint32_t)(R32((uint32_t)(0x70ccf4cu)));
  // 0x5ff11a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ff11b: call dword ptr [0x68a0fc]
  esp-=4; W32(esp,0x5ff121u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_ReleaseMutex(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ff121: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5ff122: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5ff123: lea eax, [ebp + 2]
  eax=(uint32_t)((uint32_t)(ebp+0x2u));
  // 0x5ff126: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5ff127: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005ff130(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5ff130: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ff131: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5ff133: call 0x5ffdb0
  esp-=4; W32(esp,0x5ff138u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ffdb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ff138: mov eax, dword ptr [0x70ccf4c]
  eax=(uint32_t)(R32((uint32_t)(0x70ccf4cu)));
  // 0x5ff13d: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ff140: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5ff142: jne 0x5ff155
  if ((fr!=0)) goto L_005ff155;
  // 0x5ff144: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5ff146: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5ff148: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5ff14a: call dword ptr [0x68a0ac]
  esp-=4; W32(esp,0x5ff150u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_CreateMutexA(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ff150: mov dword ptr [0x70ccf4c], eax
  W32((uint32_t)(0x70ccf4cu),eax);
L_005ff155:;
  // 0x5ff155: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ff156: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5ff157: mov edi, dword ptr [0x68a104]
  edi=(uint32_t)(R32((uint32_t)(0x68a104u)));
  // 0x5ff15d: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5ff15f: nop 
L_005ff160:;
  // 0x5ff160: mov eax, dword ptr [esi + 0x70cce80]
  eax=(uint32_t)(R32((uint32_t)(esi+0x70cce80u)));
  // 0x5ff166: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5ff168: jne 0x5ff17a
  if ((fr!=0)) goto L_005ff17a;
  // 0x5ff16a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5ff16c: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5ff16e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5ff170: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5ff172: call edi
  { uint32_t t=edi; esp-=4; W32(esp,0x5ff174u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5ff174: mov dword ptr [esi + 0x70cce80], eax
  W32((uint32_t)(esi+0x70cce80u),eax);
L_005ff17a:;
  // 0x5ff17a: add esi, 0x1c
  { uint32_t a=esi, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5ff17d: cmp esi, 0xe0
  { uint32_t a=esi, b=0xe0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ff183: jb 0x5ff160
  if ((fa<fb)) goto L_005ff160;
  // 0x5ff185: lea eax, [esp + 8]
  eax=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x5ff189: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ff18a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5ff18c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5ff18e: push 0x5ff040
  { uint32_t v=0x5ff040u; esp-=4; W32(esp,v); }
  // 0x5ff193: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5ff195: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5ff197: call 0x66513b
  esp-=4; W32(esp,0x5ff19cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066513b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ff19c: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ff19f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5ff1a0: mov dword ptr [0x70ccf50], eax
  W32((uint32_t)(0x70ccf50u),eax);
  // 0x5ff1a5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5ff1a6: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x5ff1a7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005ff1b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5ff1b0: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5ff1b2: push 0x70ccf54
  { uint32_t v=0x70ccf54u; esp-=4; W32(esp,v); }
  // 0x5ff1b7: call dword ptr [0x68a1d0]
  esp-=4; W32(esp,0x5ff1bdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_InterlockedExchangeAdd(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ff1bd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005ff1c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5ff1c0: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5ff1c4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5ff1c6: je 0x5ff1db
  if ((fr==0)) goto L_005ff1db;
  // 0x5ff1c8: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5ff1ca: push 0x70ccf54
  { uint32_t v=0x70ccf54u; esp-=4; W32(esp,v); }
  // 0x5ff1cf: call dword ptr [0x68a1d0]
  esp-=4; W32(esp,0x5ff1d5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_InterlockedExchangeAdd(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ff1d5: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ff1d7: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ff1d9: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ff1da: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005ff1db:;
  // 0x5ff1db: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5ff1df: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ff1e2: jae 0x5ff1ea
  if ((fa>=fb)) goto L_005ff1ea;
  // 0x5ff1e4: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5ff1e9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005ff1ea:;
  // 0x5ff1ea: add eax, -2
  { uint32_t a=eax, b=0xfffffffeu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ff1ed: imul eax, eax, 0x1c
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x1cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x5ff1f0: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5ff1f2: add eax, 0x70cce7c
  { uint32_t a=eax, b=0x70cce7cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ff1f7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ff1f8: call dword ptr [0x68a1d0]
  esp-=4; W32(esp,0x5ff1feu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_InterlockedExchangeAdd(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ff1fe: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ff200: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ff202: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ff203: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005ff210(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5ff210: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5ff211: mov ebx, dword ptr [esp + 0xc]
  ebx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5ff215: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5ff216: mov ebp, dword ptr [0x68a064]
  ebp=(uint32_t)(R32((uint32_t)(0x68a064u)));
  // 0x5ff21c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ff21d: mov esi, dword ptr [0x68a1d0]
  esi=(uint32_t)(R32((uint32_t)(0x68a1d0u)));
  // 0x5ff223: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5ff224: mov edi, dword ptr [esp + 0x14]
  edi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
L_005ff228:;
  // 0x5ff228: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5ff22a: je 0x5ff235
  if ((fr==0)) goto L_005ff235;
  // 0x5ff22c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5ff22e: push 0x70ccf54
  { uint32_t v=0x70ccf54u; esp-=4; W32(esp,v); }
  // 0x5ff233: jmp 0x5ff248
  goto L_005ff248;
L_005ff235:;
  // 0x5ff235: cmp edi, 2
  { uint32_t a=edi, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ff238: jb 0x5ff25e
  if ((fa<fb)) goto L_005ff25e;
  // 0x5ff23a: lea eax, [edi - 2]
  eax=(uint32_t)((uint32_t)(edi+0xfffffffeu));
  // 0x5ff23d: imul eax, eax, 0x1c
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x1cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x5ff240: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5ff242: add eax, 0x70cce7c
  { uint32_t a=eax, b=0x70cce7cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ff247: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
L_005ff248:;
  // 0x5ff248: call esi
  { uint32_t t=esi; esp-=4; W32(esp,0x5ff24au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5ff24a: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ff24c: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ff24e: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ff24f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5ff251: jne 0x5ff25e
  if ((fr!=0)) goto L_005ff25e;
  // 0x5ff253: call 0x5f12f0
  esp-=4; W32(esp,0x5ff258u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f12f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ff258: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5ff25a: call ebp
  { uint32_t t=ebp; esp-=4; W32(esp,0x5ff25cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5ff25c: jmp 0x5ff228
  goto L_005ff228;
L_005ff25e:;
  // 0x5ff25e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5ff25f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5ff260: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5ff261: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5ff266: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5ff267: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005ff280(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5ff280: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5ff284: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5ff288: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5ff28c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5ff28e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ff28f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5ff291: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ff292: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5ff293: call 0x5ff060
  esp-=4; W32(esp,0x5ff298u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ff060(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ff298: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ff29b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005ff2b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5ff2b0: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ff2b2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005ff2e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5ff2e0: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ff2e2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005ff2f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5ff2f0: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ff2f2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005ff300(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5ff300: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ff302: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005ff310(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5ff310: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ff312: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005ff320(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5ff320: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ff322: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005ff340(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5ff340: mov ecx, dword ptr [edx]
  ecx=(uint32_t)(R32((uint32_t)(edx)));
  // 0x5ff342: mov cl, byte ptr [ecx]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx)))&0xffu);
  // 0x5ff344: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ff346: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ff348: mov byte ptr [esi], cl
  W8((uint32_t)(esi),(ecx&0xffu));
  // 0x5ff34a: je 0x5ff372
  if ((fr==0)) goto L_005ff372;
  // 0x5ff34c: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_005ff350:;
  // 0x5ff350: inc dword ptr [edx]
  { uint32_t r=(R32((uint32_t)(edx))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(edx),r); }
  // 0x5ff352: mov cl, byte ptr [esi]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi)))&0xffu);
  // 0x5ff354: cmp cl, 0x30
  { uint32_t a=(ecx&0xffu), b=0x30u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ff357: jb 0x5ff374
  if ((fa<fb)) goto L_005ff374;
  // 0x5ff359: cmp cl, 0x39
  { uint32_t a=(ecx&0xffu), b=0x39u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ff35c: ja 0x5ff374
  if ((fa>fb)) goto L_005ff374;
  // 0x5ff35e: movzx ecx, cl
  ecx=(uint32_t)((ecx&0xffu));
  // 0x5ff361: lea eax, [eax + eax*4]
  eax=(uint32_t)((uint32_t)(eax+eax*4u));
  // 0x5ff364: lea eax, [ecx + eax*2 - 0x30]
  eax=(uint32_t)((uint32_t)(ecx+eax*2u+0xffffffd0u));
  // 0x5ff368: mov ecx, dword ptr [edx]
  ecx=(uint32_t)(R32((uint32_t)(edx)));
  // 0x5ff36a: mov cl, byte ptr [ecx]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx)))&0xffu);
  // 0x5ff36c: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ff36e: mov byte ptr [esi], cl
  W8((uint32_t)(esi),(ecx&0xffu));
  // 0x5ff370: jne 0x5ff350
  if ((fr!=0)) goto L_005ff350;
L_005ff372:;
  // 0x5ff372: inc dword ptr [edx]
  { uint32_t r=(R32((uint32_t)(edx))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(edx),r); }
L_005ff374:;
  // 0x5ff374: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005ff380(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5ff380: sub esp, 0x44
  { uint32_t a=esp, b=0x44u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ff383: cmp al, 0x20
  { uint32_t a=(eax&0xffu), b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ff385: mov word ptr [esp + 0x24], 8
  W16((uint32_t)(esp+0x24u),0x8u);
  // 0x5ff38c: mov word ptr [esp + 0x26], 0x27
  W16((uint32_t)(esp+0x26u),0x27u);
  // 0x5ff393: mov word ptr [esp + 0x28], 0x52
  W16((uint32_t)(esp+0x28u),0x52u);
  // 0x5ff39a: mov word ptr [esp + 0x2a], 0x4e
  W16((uint32_t)(esp+0x2au),0x4eu);
  // 0x5ff3a1: mov word ptr [esp + 0x2c], 0x51
  W16((uint32_t)(esp+0x2cu),0x51u);
  // 0x5ff3a8: mov word ptr [esp + 0x2e], 0x53
  W16((uint32_t)(esp+0x2eu),0x53u);
  // 0x5ff3af: mov word ptr [esp + 0x30], 0x25
  W16((uint32_t)(esp+0x30u),0x25u);
  // 0x5ff3b6: mov word ptr [esp + 0x32], 0x28
  W16((uint32_t)(esp+0x32u),0x28u);
  // 0x5ff3bd: mov word ptr [esp + 0x34], 0x29
  W16((uint32_t)(esp+0x34u),0x29u);
  // 0x5ff3c4: mov word ptr [esp + 0x36], 0x54
  W16((uint32_t)(esp+0x36u),0x54u);
  // 0x5ff3cb: mov word ptr [esp + 0x38], 0x3a
  W16((uint32_t)(esp+0x38u),0x3au);
  // 0x5ff3d2: mov word ptr [esp + 0x3a], 2
  W16((uint32_t)(esp+0x3au),0x2u);
  // 0x5ff3d9: mov word ptr [esp + 0x3c], 0x3b
  W16((uint32_t)(esp+0x3cu),0x3bu);
  // 0x5ff3e0: mov word ptr [esp + 0x3e], 3
  W16((uint32_t)(esp+0x3eu),0x3u);
  // 0x5ff3e7: mov word ptr [esp + 0x40], 0x1d
  W16((uint32_t)(esp+0x40u),0x1du);
  // 0x5ff3ee: mov word ptr [esp + 0x14], 5
  W16((uint32_t)(esp+0x14u),0x5u);
  // 0x5ff3f5: mov word ptr [esp + 0x16], 6
  W16((uint32_t)(esp+0x16u),0x6u);
  // 0x5ff3fc: mov word ptr [esp + 0x18], 0x41
  W16((uint32_t)(esp+0x18u),0x41u);
  // 0x5ff403: mov word ptr [esp + 0x1a], 0x3f
  W16((uint32_t)(esp+0x1au),0x3fu);
  // 0x5ff40a: mov word ptr [esp + 0x1c], 0x42
  W16((uint32_t)(esp+0x1cu),0x42u);
  // 0x5ff411: mov word ptr [esp + 0x1e], 7
  W16((uint32_t)(esp+0x1eu),0x7u);
  // 0x5ff418: mov word ptr [esp + 0x20], 0x55
  W16((uint32_t)(esp+0x20u),0x55u);
  // 0x5ff41f: mov word ptr [esp + 8], 0x2c
  W16((uint32_t)(esp+0x8u),0x2cu);
  // 0x5ff426: mov word ptr [esp + 0xa], 0x4d
  W16((uint32_t)(esp+0xau),0x4du);
  // 0x5ff42d: mov word ptr [esp + 0xc], 0x2d
  W16((uint32_t)(esp+0xcu),0x2du);
  // 0x5ff434: mov word ptr [esp + 0xe], 0xe
  W16((uint32_t)(esp+0xeu),0xeu);
  // 0x5ff43b: mov word ptr [esp + 0x10], 0x10
  W16((uint32_t)(esp+0x10u),0x10u);
  // 0x5ff442: mov word ptr [esp + 0x12], 0x24
  W16((uint32_t)(esp+0x12u),0x24u);
  // 0x5ff449: mov word ptr [esp], 0x2e
  W16((uint32_t)(esp),0x2eu);
  // 0x5ff450: mov word ptr [esp + 2], 0x21
  W16((uint32_t)(esp+0x2u),0x21u);
  // 0x5ff457: mov word ptr [esp + 4], 0x2f
  W16((uint32_t)(esp+0x4u),0x2fu);
  // 0x5ff45e: mov word ptr [esp + 6], 0x1f
  W16((uint32_t)(esp+0x6u),0x1fu);
  // 0x5ff465: jne 0x5ff46e
  if ((fa!=fb)) goto L_005ff46e;
  // 0x5ff467: xor ax, ax
  { uint32_t r=(eax&0xffffu)^(eax&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); eax=(eax&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x5ff46a: add esp, 0x44
  { uint32_t a=esp, b=0x44u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ff46d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005ff46e:;
  // 0x5ff46e: cmp al, 0x30
  { uint32_t a=(eax&0xffu), b=0x30u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ff470: jae 0x5ff483
  if ((fa>=fb)) goto L_005ff483;
  // 0x5ff472: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x5ff475: movzx eax, word ptr [esp + eax*2 - 0x1e]
  eax=(uint32_t)(R16((uint32_t)(esp+eax*2u+0xffffffe2u)));
  // 0x5ff47a: add eax, 0xe0
  { uint32_t a=eax, b=0xe0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ff47f: add esp, 0x44
  { uint32_t a=esp, b=0x44u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ff482: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005ff483:;
  // 0x5ff483: cmp al, 0x3a
  { uint32_t a=(eax&0xffu), b=0x3au; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ff485: jae 0x5ff493
  if ((fa>=fb)) goto L_005ff493;
  // 0x5ff487: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x5ff48a: add eax, 0x142
  { uint32_t a=eax, b=0x142u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ff48f: add esp, 0x44
  { uint32_t a=esp, b=0x44u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ff492: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005ff493:;
  // 0x5ff493: cmp al, 0x41
  { uint32_t a=(eax&0xffu), b=0x41u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ff495: jae 0x5ff4aa
  if ((fa>=fb)) goto L_005ff4aa;
  // 0x5ff497: movzx ecx, al
  ecx=(uint32_t)((eax&0xffu));
  // 0x5ff49a: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ff49c: mov ax, word ptr [esp + ecx*2 - 0x60]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+ecx*2u+0xffffffa0u)))&0xffffu);
  // 0x5ff4a1: add eax, 0xe0
  { uint32_t a=eax, b=0xe0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ff4a6: add esp, 0x44
  { uint32_t a=esp, b=0x44u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ff4a9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005ff4aa:;
  // 0x5ff4aa: cmp al, 0x5b
  { uint32_t a=(eax&0xffu), b=0x5bu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ff4ac: jae 0x5ff4ba
  if ((fa>=fb)) goto L_005ff4ba;
  // 0x5ff4ae: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x5ff4b1: add eax, 0x13b
  { uint32_t a=eax, b=0x13bu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ff4b6: add esp, 0x44
  { uint32_t a=esp, b=0x44u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ff4b9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005ff4ba:;
  // 0x5ff4ba: cmp al, 0x61
  { uint32_t a=(eax&0xffu), b=0x61u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ff4bc: jae 0x5ff4d4
  if ((fa>=fb)) goto L_005ff4d4;
  // 0x5ff4be: movzx edx, al
  edx=(uint32_t)((eax&0xffu));
  // 0x5ff4c1: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ff4c3: mov ax, word ptr [esp + edx*2 - 0xae]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+edx*2u+0xffffff52u)))&0xffffu);
  // 0x5ff4cb: add eax, 0xe0
  { uint32_t a=eax, b=0xe0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ff4d0: add esp, 0x44
  { uint32_t a=esp, b=0x44u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ff4d3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005ff4d4:;
  // 0x5ff4d4: cmp al, 0x7b
  { uint32_t a=(eax&0xffu), b=0x7bu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ff4d6: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x5ff4d9: jae 0x5ff4e4
  if ((fa>=fb)) goto L_005ff4e4;
  // 0x5ff4db: add eax, 0x135
  { uint32_t a=eax, b=0x135u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ff4e0: add esp, 0x44
  { uint32_t a=esp, b=0x44u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ff4e3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005ff4e4:;
  // 0x5ff4e4: movzx eax, word ptr [esp + eax*2 - 0xf6]
  eax=(uint32_t)(R16((uint32_t)(esp+eax*2u+0xffffff0au)));
  // 0x5ff4ec: add eax, 0xe0
  { uint32_t a=eax, b=0xe0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ff4f1: add esp, 0x44
  { uint32_t a=esp, b=0x44u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ff4f4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005ff6f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  goto L_005ff6f0;
L_005ff500:;
  // 0x5ff500: cmp al, 0x40
  { uint32_t a=(eax&0xffu), b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ff502: jb 0x5ff596
  if ((fa<fb)) goto L_005ff596;
  // 0x5ff508: cmp al, 0x7f
  { uint32_t a=(eax&0xffu), b=0x7fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ff50a: je 0x5ff596
  if ((fa==fb)) goto L_005ff596;
  // 0x5ff510: cmp al, 0xad
  { uint32_t a=(eax&0xffu), b=0xadu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ff512: jb 0x5ff518
  if ((fa<fb)) goto L_005ff518;
  // 0x5ff514: cmp al, 0xb7
  { uint32_t a=(eax&0xffu), b=0xb7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ff516: jbe 0x5ff596
  if ((fa<=fb)) goto L_005ff596;
L_005ff518:;
  // 0x5ff518: cmp al, 0xc0
  { uint32_t a=(eax&0xffu), b=0xc0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ff51a: jb 0x5ff520
  if ((fa<fb)) goto L_005ff520;
  // 0x5ff51c: cmp al, 0xc7
  { uint32_t a=(eax&0xffu), b=0xc7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ff51e: jbe 0x5ff596
  if ((fa<=fb)) goto L_005ff596;
L_005ff520:;
  // 0x5ff520: cmp al, 0xcf
  { uint32_t a=(eax&0xffu), b=0xcfu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ff522: jb 0x5ff528
  if ((fa<fb)) goto L_005ff528;
  // 0x5ff524: cmp al, 0xd9
  { uint32_t a=(eax&0xffu), b=0xd9u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ff526: jbe 0x5ff596
  if ((fa<=fb)) goto L_005ff596;
L_005ff528:;
  // 0x5ff528: cmp al, 0xe9
  { uint32_t a=(eax&0xffu), b=0xe9u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ff52a: jb 0x5ff530
  if ((fa<fb)) goto L_005ff530;
  // 0x5ff52c: cmp al, 0xef
  { uint32_t a=(eax&0xffu), b=0xefu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ff52e: jbe 0x5ff596
  if ((fa<=fb)) goto L_005ff596;
L_005ff530:;
  // 0x5ff530: cmp al, 0xf8
  { uint32_t a=(eax&0xffu), b=0xf8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ff532: jb 0x5ff538
  if ((fa<fb)) goto L_005ff538;
  // 0x5ff534: cmp al, 0xfb
  { uint32_t a=(eax&0xffu), b=0xfbu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ff536: jbe 0x5ff596
  if ((fa<=fb)) goto L_005ff596;
L_005ff538:;
  // 0x5ff538: cmp al, 0xfd
  { uint32_t a=(eax&0xffu), b=0xfdu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ff53a: jae 0x5ff596
  if ((fa>=fb)) goto L_005ff596;
  // 0x5ff53c: cmp al, 0x40
  { uint32_t a=(eax&0xffu), b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ff53e: jne 0x5ff545
  if ((fa!=fb)) goto L_005ff545;
  // 0x5ff540: mov ax, 0xfffe
  eax=(eax&0xffff0000u)|((uint32_t)(0xfffeu)&0xffffu);
  // 0x5ff544: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005ff545:;
  // 0x5ff545: cmp al, 0x7e
  { uint32_t a=(eax&0xffu), b=0x7eu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ff547: ja 0x5ff552
  if ((fa>fb)) goto L_005ff552;
  // 0x5ff549: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x5ff54c: add eax, 0x9f
  { uint32_t a=eax, b=0x9fu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ff551: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005ff552:;
  // 0x5ff552: cmp al, 0xac
  { uint32_t a=(eax&0xffu), b=0xacu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ff554: ja 0x5ff55f
  if ((fa>fb)) goto L_005ff55f;
  // 0x5ff556: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x5ff559: add eax, 0x9e
  { uint32_t a=eax, b=0x9eu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ff55e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005ff55f:;
  // 0x5ff55f: cmp al, 0xbf
  { uint32_t a=(eax&0xffu), b=0xbfu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ff561: ja 0x5ff56c
  if ((fa>fb)) goto L_005ff56c;
  // 0x5ff563: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x5ff566: add eax, 0x93
  { uint32_t a=eax, b=0x93u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ff56b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005ff56c:;
  // 0x5ff56c: cmp al, 0xce
  { uint32_t a=(eax&0xffu), b=0xceu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ff56e: ja 0x5ff579
  if ((fa>fb)) goto L_005ff579;
  // 0x5ff570: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x5ff573: add eax, 0x8b
  { uint32_t a=eax, b=0x8bu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ff578: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005ff579:;
  // 0x5ff579: cmp al, 0xe8
  { uint32_t a=(eax&0xffu), b=0xe8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ff57b: ja 0x5ff586
  if ((fa>fb)) goto L_005ff586;
  // 0x5ff57d: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x5ff580: add eax, 0x80
  { uint32_t a=eax, b=0x80u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ff585: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005ff586:;
  // 0x5ff586: cmp al, 0xf7
  { uint32_t a=(eax&0xffu), b=0xf7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ff588: ja 0x5ff591
  if ((fa>fb)) goto L_005ff591;
  // 0x5ff58a: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x5ff58d: add eax, 0x79
  { uint32_t a=eax, b=0x79u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ff590: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005ff591:;
  // 0x5ff591: mov ax, 0x171
  eax=(eax&0xffff0000u)|((uint32_t)(0x171u)&0xffffu);
  // 0x5ff595: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005ff596:;
  // 0x5ff596: mov ax, 0x7fff
  eax=(eax&0xffff0000u)|((uint32_t)(0x7fffu)&0xffffu);
  // 0x5ff59a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005ff5a0:;
  // 0x5ff5a0: cmp al, 0x4f
  { uint32_t a=(eax&0xffu), b=0x4fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ff5a2: jb 0x5ff5ed
  if ((fa<fb)) goto L_005ff5ed;
  // 0x5ff5a4: cmp al, 0x59
  { uint32_t a=(eax&0xffu), b=0x59u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ff5a6: jb 0x5ff5ac
  if ((fa<fb)) goto L_005ff5ac;
  // 0x5ff5a8: cmp al, 0x5f
  { uint32_t a=(eax&0xffu), b=0x5fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ff5aa: jbe 0x5ff5ed
  if ((fa<=fb)) goto L_005ff5ed;
L_005ff5ac:;
  // 0x5ff5ac: cmp al, 0x7a
  { uint32_t a=(eax&0xffu), b=0x7au; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ff5ae: jb 0x5ff5b4
  if ((fa<fb)) goto L_005ff5b4;
  // 0x5ff5b0: cmp al, 0x80
  { uint32_t a=(eax&0xffu), b=0x80u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ff5b2: jbe 0x5ff5ed
  if ((fa<=fb)) goto L_005ff5ed;
L_005ff5b4:;
  // 0x5ff5b4: cmp al, 0x9b
  { uint32_t a=(eax&0xffu), b=0x9bu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ff5b6: jb 0x5ff5bc
  if ((fa<fb)) goto L_005ff5bc;
  // 0x5ff5b8: cmp al, 0x9e
  { uint32_t a=(eax&0xffu), b=0x9eu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ff5ba: jbe 0x5ff5ed
  if ((fa<=fb)) goto L_005ff5ed;
L_005ff5bc:;
  // 0x5ff5bc: cmp al, 0xf2
  { uint32_t a=(eax&0xffu), b=0xf2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ff5be: jae 0x5ff5ed
  if ((fa>=fb)) goto L_005ff5ed;
  // 0x5ff5c0: cmp al, 0x58
  { uint32_t a=(eax&0xffu), b=0x58u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ff5c2: ja 0x5ff5cd
  if ((fa>fb)) goto L_005ff5cd;
  // 0x5ff5c4: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x5ff5c7: add eax, 0x123
  { uint32_t a=eax, b=0x123u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ff5cc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005ff5cd:;
  // 0x5ff5cd: cmp al, 0x79
  { uint32_t a=(eax&0xffu), b=0x79u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ff5cf: ja 0x5ff5da
  if ((fa>fb)) goto L_005ff5da;
  // 0x5ff5d1: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x5ff5d4: add eax, 0x11c
  { uint32_t a=eax, b=0x11cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ff5d9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005ff5da:;
  // 0x5ff5da: cmp al, 0x9a
  { uint32_t a=(eax&0xffu), b=0x9au; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ff5dc: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x5ff5df: ja 0x5ff5e7
  if ((fa>fb)) goto L_005ff5e7;
  // 0x5ff5e1: add eax, 0x115
  { uint32_t a=eax, b=0x115u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ff5e6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005ff5e7:;
  // 0x5ff5e7: add eax, 0x111
  { uint32_t a=eax, b=0x111u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ff5ec: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005ff5ed:;
  // 0x5ff5ed: mov ax, 0x7fff
  eax=(eax&0xffff0000u)|((uint32_t)(0x7fffu)&0xffffu);
  // 0x5ff5f1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005ff600:;
  // 0x5ff600: cmp al, 0x40
  { uint32_t a=(eax&0xffu), b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ff602: jb 0x5ff649
  if ((fa<fb)) goto L_005ff649;
  // 0x5ff604: cmp al, 0x7f
  { uint32_t a=(eax&0xffu), b=0x7fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ff606: je 0x5ff649
  if ((fa==fb)) goto L_005ff649;
  // 0x5ff608: cmp al, 0x97
  { uint32_t a=(eax&0xffu), b=0x97u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ff60a: jb 0x5ff610
  if ((fa<fb)) goto L_005ff610;
  // 0x5ff60c: cmp al, 0x9e
  { uint32_t a=(eax&0xffu), b=0x9eu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ff60e: jbe 0x5ff649
  if ((fa<=fb)) goto L_005ff649;
L_005ff610:;
  // 0x5ff610: cmp al, 0xb7
  { uint32_t a=(eax&0xffu), b=0xb7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ff612: jb 0x5ff618
  if ((fa<fb)) goto L_005ff618;
  // 0x5ff614: cmp al, 0xbe
  { uint32_t a=(eax&0xffu), b=0xbeu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ff616: jbe 0x5ff649
  if ((fa<=fb)) goto L_005ff649;
L_005ff618:;
  // 0x5ff618: cmp al, 0xd7
  { uint32_t a=(eax&0xffu), b=0xd7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ff61a: jae 0x5ff649
  if ((fa>=fb)) goto L_005ff649;
  // 0x5ff61c: cmp al, 0x7e
  { uint32_t a=(eax&0xffu), b=0x7eu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ff61e: ja 0x5ff629
  if ((fa>fb)) goto L_005ff629;
  // 0x5ff620: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x5ff623: add eax, 0x1c3
  { uint32_t a=eax, b=0x1c3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ff628: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005ff629:;
  // 0x5ff629: cmp al, 0x96
  { uint32_t a=(eax&0xffu), b=0x96u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ff62b: ja 0x5ff636
  if ((fa>fb)) goto L_005ff636;
  // 0x5ff62d: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x5ff630: add eax, 0x1c2
  { uint32_t a=eax, b=0x1c2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ff635: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005ff636:;
  // 0x5ff636: cmp al, 0xb6
  { uint32_t a=(eax&0xffu), b=0xb6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ff638: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x5ff63b: ja 0x5ff643
  if ((fa>fb)) goto L_005ff643;
  // 0x5ff63d: add eax, 0x1ba
  { uint32_t a=eax, b=0x1bau; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ff642: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005ff643:;
  // 0x5ff643: add eax, 0x1b2
  { uint32_t a=eax, b=0x1b2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ff648: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005ff649:;
  // 0x5ff649: mov ax, 0x7fff
  eax=(eax&0xffff0000u)|((uint32_t)(0x7fffu)&0xffffu);
  // 0x5ff64d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005ff650:;
  // 0x5ff650: cmp al, 0x40
  { uint32_t a=(eax&0xffu), b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ff652: jb 0x5ff699
  if ((fa<fb)) goto L_005ff699;
  // 0x5ff654: cmp al, 0x61
  { uint32_t a=(eax&0xffu), b=0x61u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ff656: jb 0x5ff65c
  if ((fa<fb)) goto L_005ff65c;
  // 0x5ff658: cmp al, 0x6f
  { uint32_t a=(eax&0xffu), b=0x6fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ff65a: jbe 0x5ff699
  if ((fa<=fb)) goto L_005ff699;
L_005ff65c:;
  // 0x5ff65c: cmp al, 0x7f
  { uint32_t a=(eax&0xffu), b=0x7fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ff65e: je 0x5ff699
  if ((fa==fb)) goto L_005ff699;
  // 0x5ff660: cmp al, 0x92
  { uint32_t a=(eax&0xffu), b=0x92u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ff662: jb 0x5ff668
  if ((fa<fb)) goto L_005ff668;
  // 0x5ff664: cmp al, 0x9e
  { uint32_t a=(eax&0xffu), b=0x9eu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ff666: jbe 0x5ff699
  if ((fa<=fb)) goto L_005ff699;
L_005ff668:;
  // 0x5ff668: cmp al, 0xbf
  { uint32_t a=(eax&0xffu), b=0xbfu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ff66a: jae 0x5ff699
  if ((fa>=fb)) goto L_005ff699;
  // 0x5ff66c: cmp al, 0x60
  { uint32_t a=(eax&0xffu), b=0x60u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ff66e: ja 0x5ff679
  if ((fa>fb)) goto L_005ff679;
  // 0x5ff670: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x5ff673: add eax, 0x249
  { uint32_t a=eax, b=0x249u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ff678: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005ff679:;
  // 0x5ff679: cmp al, 0x7e
  { uint32_t a=(eax&0xffu), b=0x7eu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ff67b: ja 0x5ff686
  if ((fa>fb)) goto L_005ff686;
  // 0x5ff67d: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x5ff680: add eax, 0x23a
  { uint32_t a=eax, b=0x23au; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ff685: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005ff686:;
  // 0x5ff686: cmp al, 0x91
  { uint32_t a=(eax&0xffu), b=0x91u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ff688: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x5ff68b: ja 0x5ff693
  if ((fa>fb)) goto L_005ff693;
  // 0x5ff68d: add eax, 0x239
  { uint32_t a=eax, b=0x239u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ff692: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005ff693:;
  // 0x5ff693: add eax, 0x22c
  { uint32_t a=eax, b=0x22cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ff698: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005ff699:;
  // 0x5ff699: mov ax, 0x7fff
  eax=(eax&0xffff0000u)|((uint32_t)(0x7fffu)&0xffffu);
  // 0x5ff69d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005ff6a0:;
  // 0x5ff6a0: cmp al, 0x40
  { uint32_t a=(eax&0xffu), b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ff6a2: jb 0x5ff6e4
  if ((fa<fb)) goto L_005ff6e4;
  // 0x5ff6a4: cmp al, 0x5e
  { uint32_t a=(eax&0xffu), b=0x5eu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ff6a6: je 0x5ff6e4
  if ((fa==fb)) goto L_005ff6e4;
  // 0x5ff6a8: cmp al, 0x76
  { uint32_t a=(eax&0xffu), b=0x76u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ff6aa: jb 0x5ff6b0
  if ((fa<fb)) goto L_005ff6b0;
  // 0x5ff6ac: cmp al, 0x7d
  { uint32_t a=(eax&0xffu), b=0x7du; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ff6ae: jbe 0x5ff6e4
  if ((fa<=fb)) goto L_005ff6e4;
L_005ff6b0:;
  // 0x5ff6b0: cmp al, 0x7f
  { uint32_t a=(eax&0xffu), b=0x7fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ff6b2: je 0x5ff6e4
  if ((fa==fb)) goto L_005ff6e4;
  // 0x5ff6b4: cmp al, 0x9d
  { uint32_t a=(eax&0xffu), b=0x9du; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ff6b6: jae 0x5ff6e4
  if ((fa>=fb)) goto L_005ff6e4;
  // 0x5ff6b8: cmp al, 0x5d
  { uint32_t a=(eax&0xffu), b=0x5du; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ff6ba: ja 0x5ff6c5
  if ((fa>fb)) goto L_005ff6c5;
  // 0x5ff6bc: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x5ff6bf: add eax, 0x2ab
  { uint32_t a=eax, b=0x2abu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ff6c4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005ff6c5:;
  // 0x5ff6c5: cmp al, 0x75
  { uint32_t a=(eax&0xffu), b=0x75u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ff6c7: ja 0x5ff6d2
  if ((fa>fb)) goto L_005ff6d2;
  // 0x5ff6c9: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x5ff6cc: add eax, 0x2aa
  { uint32_t a=eax, b=0x2aau; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ff6d1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005ff6d2:;
  // 0x5ff6d2: cmp al, 0x7e
  { uint32_t a=(eax&0xffu), b=0x7eu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ff6d4: jne 0x5ff6db
  if ((fa!=fb)) goto L_005ff6db;
  // 0x5ff6d6: mov ax, 0x320
  eax=(eax&0xffff0000u)|((uint32_t)(0x320u)&0xffffu);
  // 0x5ff6da: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005ff6db:;
  // 0x5ff6db: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x5ff6de: add eax, 0x2a1
  { uint32_t a=eax, b=0x2a1u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ff6e3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005ff6e4:;
  // 0x5ff6e4: mov ax, 0x7fff
  eax=(eax&0xffff0000u)|((uint32_t)(0x7fffu)&0xffffu);
  // 0x5ff6e8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005ff6f0:;
  // 0x5ff6f0: mov ax, word ptr [esp + 4]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x4u)))&0xffffu);
  // 0x5ff6f5: movzx ecx, ah
  ecx=(uint32_t)(((eax>>8)&0xffu));
  // 0x5ff6f8: cmp ecx, 0x87
  { uint32_t a=ecx, b=0x87u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ff6fe: ja 0x5ff72c
  if ((fa>fb)) goto L_005ff72c;
  // 0x5ff700: movzx edx, byte ptr [ecx + 0x5ff814]
  edx=(uint32_t)(R8((uint32_t)(ecx+0x5ff814u)));
  // 0x5ff707: jmp dword ptr [edx*4 + 0x5ff7f8]
  { uint32_t t=R32((uint32_t)(edx*4u+0x5ff7f8u)); switch (t) { case 0x5ff70eu: goto L_005ff70e; case 0x5ff713u: goto L_005ff713; case 0x5ff718u: goto L_005ff718; case 0x5ff71du: goto L_005ff71d; case 0x5ff722u: goto L_005ff722; case 0x5ff727u: goto L_005ff727; case 0x5ff72cu: goto L_005ff72c; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_005ff70e:;
  // 0x5ff70e: jmp 0x5ff380
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ff380(c); return;
L_005ff713:;
  // 0x5ff713: jmp 0x5ff500
  goto L_005ff500;
L_005ff718:;
  // 0x5ff718: jmp 0x5ff5a0
  goto L_005ff5a0;
L_005ff71d:;
  // 0x5ff71d: jmp 0x5ff600
  goto L_005ff600;
L_005ff722:;
  // 0x5ff722: jmp 0x5ff650
  goto L_005ff650;
L_005ff727:;
  // 0x5ff727: jmp 0x5ff6a0
  goto L_005ff6a0;
L_005ff72c:;
  // 0x5ff72c: cmp al, 0x40
  { uint32_t a=(eax&0xffu), b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ff72e: jb 0x5ff7f3
  if ((fa<fb)) goto L_005ff7f3;
  // 0x5ff734: cmp al, 0x7f
  { uint32_t a=(eax&0xffu), b=0x7fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ff736: je 0x5ff7f3
  if ((fa==fb)) goto L_005ff7f3;
  // 0x5ff73c: cmp al, 0xfc
  { uint32_t a=(eax&0xffu), b=0xfcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ff73e: ja 0x5ff7f3
  if ((fa>fb)) goto L_005ff7f3;
  // 0x5ff744: cmp ax, 0x889f
  { uint32_t a=(eax&0xffffu), b=0x889fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ff748: jb 0x5ff767
  if ((fa<fb)) goto L_005ff767;
  // 0x5ff74a: cmp ax, 0x9872
  { uint32_t a=(eax&0xffffu), b=0x9872u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ff74e: ja 0x5ff767
  if ((fa>fb)) goto L_005ff767;
  // 0x5ff750: cmp al, 0x7f
  { uint32_t a=(eax&0xffu), b=0x7fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ff752: jbe 0x5ff756
  if ((fa<=fb)) goto L_005ff756;
  // 0x5ff754: dec al
  { uint32_t a=(eax&0xffu); uint32_t r=(a-1u)&0xffu; of=(a==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
L_005ff756:;
  // 0x5ff756: imul ecx, ecx, 0xbc
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)0xbcu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x5ff75c: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x5ff75f: lea eax, [ecx + eax - 0x6140]
  eax=(uint32_t)((uint32_t)(ecx+eax+0xffff9ec0u));
  // 0x5ff766: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005ff767:;
  // 0x5ff767: cmp ax, 0x989f
  { uint32_t a=(eax&0xffffu), b=0x989fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ff76b: jb 0x5ff78a
  if ((fa<fb)) goto L_005ff78a;
  // 0x5ff76d: cmp ax, 0x9ffc
  { uint32_t a=(eax&0xffffu), b=0x9ffcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ff771: ja 0x5ff78a
  if ((fa>fb)) goto L_005ff78a;
  // 0x5ff773: cmp al, 0x7f
  { uint32_t a=(eax&0xffu), b=0x7fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ff775: jbe 0x5ff779
  if ((fa<=fb)) goto L_005ff779;
  // 0x5ff777: dec al
  { uint32_t a=(eax&0xffu); uint32_t r=(a-1u)&0xffu; of=(a==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
L_005ff779:;
  // 0x5ff779: imul ecx, ecx, 0xbc
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)0xbcu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x5ff77f: movzx edx, al
  edx=(uint32_t)((eax&0xffu));
  // 0x5ff782: lea eax, [ecx + edx - 0x616b]
  eax=(uint32_t)((uint32_t)(ecx+edx+0xffff9e95u));
  // 0x5ff789: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005ff78a:;
  // 0x5ff78a: cmp ax, 0xe040
  { uint32_t a=(eax&0xffffu), b=0xe040u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ff78e: jb 0x5ff7ad
  if ((fa<fb)) goto L_005ff7ad;
  // 0x5ff790: cmp ax, 0xeaa4
  { uint32_t a=(eax&0xffffu), b=0xeaa4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ff794: ja 0x5ff7ad
  if ((fa>fb)) goto L_005ff7ad;
  // 0x5ff796: cmp al, 0x7f
  { uint32_t a=(eax&0xffu), b=0x7fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ff798: jbe 0x5ff79c
  if ((fa<=fb)) goto L_005ff79c;
  // 0x5ff79a: dec al
  { uint32_t a=(eax&0xffu); uint32_t r=(a-1u)&0xffu; of=(a==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
L_005ff79c:;
  // 0x5ff79c: imul ecx, ecx, 0xbc
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)0xbcu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x5ff7a2: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x5ff7a5: lea eax, [ecx + eax - 0x906b]
  eax=(uint32_t)((uint32_t)(ecx+eax+0xffff6f95u));
  // 0x5ff7ac: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005ff7ad:;
  // 0x5ff7ad: cmp ax, 0xed40
  { uint32_t a=(eax&0xffffu), b=0xed40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ff7b1: jb 0x5ff7d0
  if ((fa<fb)) goto L_005ff7d0;
  // 0x5ff7b3: cmp ax, 0xeeec
  { uint32_t a=(eax&0xffffu), b=0xeeecu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ff7b7: ja 0x5ff7d0
  if ((fa>fb)) goto L_005ff7d0;
  // 0x5ff7b9: cmp al, 0x7f
  { uint32_t a=(eax&0xffu), b=0x7fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ff7bb: jbe 0x5ff7bf
  if ((fa<=fb)) goto L_005ff7bf;
  // 0x5ff7bd: dec al
  { uint32_t a=(eax&0xffu); uint32_t r=(a-1u)&0xffu; of=(a==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
L_005ff7bf:;
  // 0x5ff7bf: imul ecx, ecx, 0xbc
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)0xbcu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x5ff7c5: movzx edx, al
  edx=(uint32_t)((eax&0xffu));
  // 0x5ff7c8: lea eax, [ecx + edx - 0x921f]
  eax=(uint32_t)((uint32_t)(ecx+edx+0xffff6de1u));
  // 0x5ff7cf: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005ff7d0:;
  // 0x5ff7d0: cmp ax, 0xfa40
  { uint32_t a=(eax&0xffffu), b=0xfa40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ff7d4: jb 0x5ff7f3
  if ((fa<fb)) goto L_005ff7f3;
  // 0x5ff7d6: cmp ax, 0xfc4b
  { uint32_t a=(eax&0xffffu), b=0xfc4bu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ff7da: ja 0x5ff7f3
  if ((fa>fb)) goto L_005ff7f3;
  // 0x5ff7dc: cmp al, 0x7f
  { uint32_t a=(eax&0xffu), b=0x7fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ff7de: jbe 0x5ff7e2
  if ((fa<=fb)) goto L_005ff7e2;
  // 0x5ff7e0: dec al
  { uint32_t a=(eax&0xffu); uint32_t r=(a-1u)&0xffu; of=(a==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
L_005ff7e2:;
  // 0x5ff7e2: imul ecx, ecx, 0xbc
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)0xbcu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x5ff7e8: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x5ff7eb: lea eax, [ecx + eax - 0x9bc7]
  eax=(uint32_t)((uint32_t)(ecx+eax+0xffff6439u));
  // 0x5ff7f2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005ff7f3:;
  // 0x5ff7f3: mov ax, 0x7fff
  eax=(eax&0xffff0000u)|((uint32_t)(0x7fffu)&0xffffu);
  // 0x5ff7f7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005ff8a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5ff8a0: sub esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ff8a3: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5ff8a7: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5ff8a8: mov bl, byte ptr [eax]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x5ff8aa: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5ff8ab: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ff8ac: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5ff8ad: movzx edi, word ptr [0x70cd358]
  edi=(uint32_t)(R16((uint32_t)(0x70cd358u)));
  // 0x5ff8b4: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x5ff8b6: shl edi, 8
  { uint32_t n=0x8u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x5ff8b9: add edi, 0x70ccf58
  { uint32_t a=edi, b=0x70ccf58u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5ff8bf: mov dword ptr [esp + 0x14], ebp
  W32((uint32_t)(esp+0x14u),ebp);
  // 0x5ff8c3: mov dword ptr [esp + 0x18], ebp
  W32((uint32_t)(esp+0x18u),ebp);
  // 0x5ff8c7: lea esi, [eax + 1]
  esi=(uint32_t)((uint32_t)(eax+0x1u));
  // 0x5ff8ca: call 0x5fa720
  esp-=4; W32(esp,0x5ff8cfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fa720(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ff8cf: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ff8d2: je 0x5ff8dc
  if ((fa==fb)) goto L_005ff8dc;
  // 0x5ff8d4: mov dword ptr [esp + 0x14], 1
  W32((uint32_t)(esp+0x14u),0x1u);
L_005ff8dc:;
  // 0x5ff8dc: test bl, bl
  { uint32_t r=(ebx&0xffu)&(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ff8de: je 0x5ffd67
  if ((fr==0)) goto L_005ffd67;
L_005ff8e4:;
  // 0x5ff8e4: cmp bl, 9
  { uint32_t a=(ebx&0xffu), b=0x9u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ff8e7: je 0x5ffd00
  if ((fa==fb)) goto L_005ffd00;
  // 0x5ff8ed: cmp bl, 0xd
  { uint32_t a=(ebx&0xffu), b=0xdu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ff8f0: je 0x5ffd00
  if ((fa==fb)) goto L_005ffd00;
  // 0x5ff8f6: cmp bl, 0xa
  { uint32_t a=(ebx&0xffu), b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ff8f9: jne 0x5ff905
  if ((fa!=fb)) goto L_005ff905;
  // 0x5ff8fb: mov word ptr [edi], 0xfffd
  W16((uint32_t)(edi),0xfffdu);
  // 0x5ff900: jmp 0x5ffcfd
  goto L_005ffcfd;
L_005ff905:;
  // 0x5ff905: cmp bl, 0x20
  { uint32_t a=(ebx&0xffu), b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ff908: jne 0x5ff926
  if ((fa!=fb)) goto L_005ff926;
  // 0x5ff90a: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5ff90e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5ff910: jne 0x5ff91c
  if ((fr!=0)) goto L_005ff91c;
  // 0x5ff912: mov word ptr [edi], 0xfffe
  W16((uint32_t)(edi),0xfffeu);
  // 0x5ff917: jmp 0x5ffcfd
  goto L_005ffcfd;
L_005ff91c:;
  // 0x5ff91c: mov word ptr [edi], 0
  W16((uint32_t)(edi),0x0u);
  // 0x5ff921: jmp 0x5ffcfd
  goto L_005ffcfd;
L_005ff926:;
  // 0x5ff926: cmp bl, 0x1b
  { uint32_t a=(ebx&0xffu), b=0x1bu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ff929: je 0x5ffd0d
  if ((fa==fb)) goto L_005ffd0d;
  // 0x5ff92f: cmp bl, 0x20
  { uint32_t a=(ebx&0xffu), b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ff932: jbe 0x5ffd00
  if ((fa<=fb)) goto L_005ffd00;
  // 0x5ff938: cmp bl, 0x7f
  { uint32_t a=(ebx&0xffu), b=0x7fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ff93b: je 0x5ffd00
  if ((fa==fb)) goto L_005ffd00;
  // 0x5ff941: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5ff945: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5ff947: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ff949: je 0x5ff96d
  if ((fa==fb)) goto L_005ff96d;
  // 0x5ff94b: movzx cx, bl
  ecx=(ecx&0xffff0000u)|((uint32_t)((ebx&0xffu))&0xffffu);
  // 0x5ff94f: shl eax, 8
  { uint32_t n=0x8u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5ff952: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ff954: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ff955: call 0x5ff6f0
  esp-=4; W32(esp,0x5ff95au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ff6f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ff95a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ff95d: mov word ptr [edi], ax
  W16((uint32_t)(edi),(eax&0xffffu));
  // 0x5ff960: mov dword ptr [esp + 0x18], 0
  W32((uint32_t)(esp+0x18u),0x0u);
  // 0x5ff968: jmp 0x5ffcfd
  goto L_005ffcfd;
L_005ff96d:;
  // 0x5ff96d: cmp bl, 0x80
  { uint32_t a=(ebx&0xffu), b=0x80u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ff970: jb 0x5ff993
  if ((fa<fb)) goto L_005ff993;
  // 0x5ff972: cmp dword ptr [esp + 0x14], ecx
  { uint32_t a=R32((uint32_t)(esp+0x14u)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ff976: jne 0x5ff984
  if ((fa!=fb)) goto L_005ff984;
  // 0x5ff978: movzx edx, bl
  edx=(uint32_t)((ebx&0xffu));
  // 0x5ff97b: mov dword ptr [esp + 0x18], edx
  W32((uint32_t)(esp+0x18u),edx);
  // 0x5ff97f: jmp 0x5ffd00
  goto L_005ffd00;
L_005ff984:;
  // 0x5ff984: movzx ax, bl
  eax=(eax&0xffff0000u)|((uint32_t)((ebx&0xffu))&0xffffu);
  // 0x5ff988: sub eax, 0x20
  { uint32_t a=eax, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ff98b: mov word ptr [edi], ax
  W16((uint32_t)(edi),(eax&0xffffu));
  // 0x5ff98e: jmp 0x5ffcfd
  goto L_005ffcfd;
L_005ff993:;
  // 0x5ff993: cmp bl, 0x5c
  { uint32_t a=(ebx&0xffu), b=0x5cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ff996: je 0x5ff9bc
  if ((fa==fb)) goto L_005ff9bc;
  // 0x5ff998: cmp dword ptr [esp + 0x14], ecx
  { uint32_t a=R32((uint32_t)(esp+0x14u)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ff99c: jne 0x5ff9ad
  if ((fa!=fb)) goto L_005ff9ad;
  // 0x5ff99e: mov al, bl
  eax=(eax&0xffffff00u)|((uint32_t)((ebx&0xffu))&0xffu);
  // 0x5ff9a0: call 0x5ff380
  esp-=4; W32(esp,0x5ff9a5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ff380(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ff9a5: mov word ptr [edi], ax
  W16((uint32_t)(edi),(eax&0xffffu));
  // 0x5ff9a8: jmp 0x5ffcfd
  goto L_005ffcfd;
L_005ff9ad:;
  // 0x5ff9ad: movzx cx, bl
  ecx=(ecx&0xffff0000u)|((uint32_t)((ebx&0xffu))&0xffffu);
  // 0x5ff9b1: sub ecx, 0x20
  { uint32_t a=ecx, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5ff9b4: mov word ptr [edi], cx
  W16((uint32_t)(edi),(ecx&0xffffu));
  // 0x5ff9b7: jmp 0x5ffcfd
  goto L_005ffcfd;
L_005ff9bc:;
  // 0x5ff9bc: mov bl, byte ptr [esi]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi)))&0xffu);
  // 0x5ff9be: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5ff9bf: cmp bl, 0x6e
  { uint32_t a=(ebx&0xffu), b=0x6eu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ff9c2: mov byte ptr [esp + 0x20], bl
  W8((uint32_t)(esp+0x20u),(ebx&0xffu));
  // 0x5ff9c6: mov dword ptr [esp + 0x10], esi
  W32((uint32_t)(esp+0x10u),esi);
  // 0x5ff9ca: jne 0x5ff9d6
  if ((fa!=fb)) goto L_005ff9d6;
  // 0x5ff9cc: mov word ptr [edi], 0xfffd
  W16((uint32_t)(edi),0xfffdu);
  // 0x5ff9d1: jmp 0x5ffcfd
  goto L_005ffcfd;
L_005ff9d6:;
  // 0x5ff9d6: cmp bl, 0x2b
  { uint32_t a=(ebx&0xffu), b=0x2bu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ff9d9: jne 0x5ffa00
  if ((fa!=fb)) goto L_005ffa00;
  // 0x5ff9db: lea esi, [esp + 0x20]
  esi=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x5ff9df: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x5ff9e3: call 0x5ff340
  esp-=4; W32(esp,0x5ff9e8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ff340(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ff9e8: mov esi, dword ptr [esp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5ff9ec: mov bl, byte ptr [esp + 0x20]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x20u)))&0xffu);
  // 0x5ff9f0: sub eax, 0x300
  { uint32_t a=eax, b=0x300u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ff9f5: mov word ptr [edi], ax
  W16((uint32_t)(edi),(eax&0xffffu));
  // 0x5ff9f8: add edi, 2
  { uint32_t a=edi, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5ff9fb: jmp 0x5ffd03
  goto L_005ffd03;
L_005ffa00:;
  // 0x5ffa00: cmp bl, 0x2d
  { uint32_t a=(ebx&0xffu), b=0x2du; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ffa03: jne 0x5ffa2a
  if ((fa!=fb)) goto L_005ffa2a;
  // 0x5ffa05: lea esi, [esp + 0x20]
  esi=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x5ffa09: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x5ffa0d: call 0x5ff340
  esp-=4; W32(esp,0x5ffa12u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ff340(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ffa12: mov esi, dword ptr [esp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5ffa16: mov bl, byte ptr [esp + 0x20]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x20u)))&0xffu);
  // 0x5ffa1a: sub eax, 0x400
  { uint32_t a=eax, b=0x400u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ffa1f: mov word ptr [edi], ax
  W16((uint32_t)(edi),(eax&0xffffu));
  // 0x5ffa22: add edi, 2
  { uint32_t a=edi, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5ffa25: jmp 0x5ffd03
  goto L_005ffd03;
L_005ffa2a:;
  // 0x5ffa2a: cmp bl, 0x6c
  { uint32_t a=(ebx&0xffu), b=0x6cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ffa2d: je 0x5ffcf8
  if ((fa==fb)) goto L_005ffcf8;
  // 0x5ffa33: cmp bl, 0x4c
  { uint32_t a=(ebx&0xffu), b=0x4cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ffa36: je 0x5ffcf8
  if ((fa==fb)) goto L_005ffcf8;
  // 0x5ffa3c: cmp bl, 0x63
  { uint32_t a=(ebx&0xffu), b=0x63u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ffa3f: je 0x5ffcf1
  if ((fa==fb)) goto L_005ffcf1;
  // 0x5ffa45: cmp bl, 0x43
  { uint32_t a=(ebx&0xffu), b=0x43u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ffa48: je 0x5ffcf1
  if ((fa==fb)) goto L_005ffcf1;
  // 0x5ffa4e: cmp bl, 0x61
  { uint32_t a=(ebx&0xffu), b=0x61u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ffa51: je 0x5ffcea
  if ((fa==fb)) goto L_005ffcea;
  // 0x5ffa57: cmp bl, 0x41
  { uint32_t a=(ebx&0xffu), b=0x41u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ffa5a: je 0x5ffcea
  if ((fa==fb)) goto L_005ffcea;
  // 0x5ffa60: cmp bl, 0x78
  { uint32_t a=(ebx&0xffu), b=0x78u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ffa63: je 0x5ffcc8
  if ((fa==fb)) goto L_005ffcc8;
  // 0x5ffa69: cmp bl, 0x58
  { uint32_t a=(ebx&0xffu), b=0x58u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ffa6c: je 0x5ffcc8
  if ((fa==fb)) goto L_005ffcc8;
  // 0x5ffa72: cmp bl, 0x79
  { uint32_t a=(ebx&0xffu), b=0x79u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ffa75: je 0x5ffca6
  if ((fa==fb)) goto L_005ffca6;
  // 0x5ffa7b: cmp bl, 0x59
  { uint32_t a=(ebx&0xffu), b=0x59u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ffa7e: je 0x5ffca6
  if ((fa==fb)) goto L_005ffca6;
  // 0x5ffa84: cmp bl, 0x68
  { uint32_t a=(ebx&0xffu), b=0x68u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ffa87: je 0x5ffb86
  if ((fa==fb)) goto L_005ffb86;
  // 0x5ffa8d: cmp bl, 0x48
  { uint32_t a=(ebx&0xffu), b=0x48u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ffa90: je 0x5ffb86
  if ((fa==fb)) goto L_005ffb86;
  // 0x5ffa96: cmp bl, 0x7a
  { uint32_t a=(ebx&0xffu), b=0x7au; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ffa99: je 0x5ffca0
  if ((fa==fb)) goto L_005ffca0;
  // 0x5ffa9f: cmp bl, 0x5a
  { uint32_t a=(ebx&0xffu), b=0x5au; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ffaa2: je 0x5ffca0
  if ((fa==fb)) goto L_005ffca0;
  // 0x5ffaa8: cmp bl, 0x30
  { uint32_t a=(ebx&0xffu), b=0x30u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ffaab: jb 0x5ffaf3
  if ((fa<fb)) goto L_005ffaf3;
  // 0x5ffaad: cmp bl, 0x39
  { uint32_t a=(ebx&0xffu), b=0x39u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ffab0: ja 0x5ffaf3
  if ((fa>fb)) goto L_005ffaf3;
  // 0x5ffab2: movzx eax, bl
  eax=(uint32_t)((ebx&0xffu));
  // 0x5ffab5: mov bl, byte ptr [esi]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi)))&0xffu);
  // 0x5ffab7: sub eax, 0x30
  { uint32_t a=eax, b=0x30u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ffaba: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5ffabb: cmp bl, 0x30
  { uint32_t a=(ebx&0xffu), b=0x30u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ffabe: jb 0x5ffadf
  if ((fa<fb)) goto L_005ffadf;
  // 0x5ffac0: cmp bl, 0x39
  { uint32_t a=(ebx&0xffu), b=0x39u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ffac3: ja 0x5ffadf
  if ((fa>fb)) goto L_005ffadf;
  // 0x5ffac5: lea edx, [eax + eax*4]
  edx=(uint32_t)((uint32_t)(eax+eax*4u));
  // 0x5ffac8: movzx ax, bl
  eax=(eax&0xffff0000u)|((uint32_t)((ebx&0xffu))&0xffffu);
  // 0x5ffacc: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x5ffad0: lea edx, [eax + edx*2 - 0x130]
  edx=(uint32_t)((uint32_t)(eax+edx*2u+0xfffffed0u));
  // 0x5ffad7: mov word ptr [edi], dx
  W16((uint32_t)(edi),(edx&0xffffu));
  // 0x5ffada: jmp 0x5ffcfd
  goto L_005ffcfd;
L_005ffadf:;
  // 0x5ffadf: add eax, 0xffffff00
  { uint32_t a=eax, b=0xffffff00u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ffae4: mov word ptr [edi], ax
  W16((uint32_t)(edi),(eax&0xffffu));
  // 0x5ffae7: add edi, 2
  { uint32_t a=edi, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5ffaea: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x5ffaee: jmp 0x5ffd03
  goto L_005ffd03;
L_005ffaf3:;
  // 0x5ffaf3: cmp bl, 0x73
  { uint32_t a=(ebx&0xffu), b=0x73u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ffaf6: je 0x5ffc99
  if ((fa==fb)) goto L_005ffc99;
  // 0x5ffafc: cmp bl, 0x53
  { uint32_t a=(ebx&0xffu), b=0x53u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ffaff: je 0x5ffc99
  if ((fa==fb)) goto L_005ffc99;
  // 0x5ffb05: cmp bl, 0x64
  { uint32_t a=(ebx&0xffu), b=0x64u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ffb08: je 0x5ffc92
  if ((fa==fb)) goto L_005ffc92;
  // 0x5ffb0e: cmp bl, 0x44
  { uint32_t a=(ebx&0xffu), b=0x44u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ffb11: je 0x5ffc92
  if ((fa==fb)) goto L_005ffc92;
  // 0x5ffb17: cmp bl, 0x62
  { uint32_t a=(ebx&0xffu), b=0x62u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ffb1a: je 0x5ffc8b
  if ((fa==fb)) goto L_005ffc8b;
  // 0x5ffb20: cmp bl, 0x42
  { uint32_t a=(ebx&0xffu), b=0x42u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ffb23: je 0x5ffc8b
  if ((fa==fb)) goto L_005ffc8b;
  // 0x5ffb29: cmp bl, 0x76
  { uint32_t a=(ebx&0xffu), b=0x76u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ffb2c: je 0x5ffc68
  if ((fa==fb)) goto L_005ffc68;
  // 0x5ffb32: cmp bl, 0x56
  { uint32_t a=(ebx&0xffu), b=0x56u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ffb35: je 0x5ffc68
  if ((fa==fb)) goto L_005ffc68;
  // 0x5ffb3b: cmp bl, 0x5f
  { uint32_t a=(ebx&0xffu), b=0x5fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ffb3e: jne 0x5ffb65
  if ((fa!=fb)) goto L_005ffb65;
  // 0x5ffb40: lea esi, [esp + 0x20]
  esi=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x5ffb44: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x5ffb48: call 0x5ff340
  esp-=4; W32(esp,0x5ffb4du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ff340(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ffb4d: mov esi, dword ptr [esp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5ffb51: mov bl, byte ptr [esp + 0x20]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x20u)))&0xffu);
  // 0x5ffb55: sub eax, 0x200
  { uint32_t a=eax, b=0x200u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ffb5a: mov word ptr [edi], ax
  W16((uint32_t)(edi),(eax&0xffffu));
  // 0x5ffb5d: add edi, 2
  { uint32_t a=edi, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5ffb60: jmp 0x5ffd03
  goto L_005ffd03;
L_005ffb65:;
  // 0x5ffb65: cmp bl, 0x70
  { uint32_t a=(ebx&0xffu), b=0x70u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ffb68: je 0x5ffbc5
  if ((fa==fb)) goto L_005ffbc5;
  // 0x5ffb6a: cmp bl, 0x50
  { uint32_t a=(ebx&0xffu), b=0x50u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ffb6d: je 0x5ffbc5
  if ((fa==fb)) goto L_005ffbc5;
  // 0x5ffb6f: cmp bl, 0x65
  { uint32_t a=(ebx&0xffu), b=0x65u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ffb72: je 0x5ffd0d
  if ((fa==fb)) goto L_005ffd0d;
  // 0x5ffb78: cmp bl, 0x45
  { uint32_t a=(ebx&0xffu), b=0x45u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ffb7b: je 0x5ffd0d
  if ((fa==fb)) goto L_005ffd0d;
  // 0x5ffb81: cmp bl, 0x21
  { uint32_t a=(ebx&0xffu), b=0x21u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ffb84: jne 0x5ffb93
  if ((fa!=fb)) goto L_005ffb93;
L_005ffb86:;
  // 0x5ffb86: mov dword ptr [esp + 0x14], 1
  W32((uint32_t)(esp+0x14u),0x1u);
  // 0x5ffb8e: jmp 0x5ffd00
  goto L_005ffd00;
L_005ffb93:;
  // 0x5ffb93: cmp bl, 0x5c
  { uint32_t a=(ebx&0xffu), b=0x5cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ffb96: jne 0x5ffbb7
  if ((fa!=fb)) goto L_005ffbb7;
  // 0x5ffb98: cmp dword ptr [esp + 0x14], ecx
  { uint32_t a=R32((uint32_t)(esp+0x14u)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ffb9c: jne 0x5ffbad
  if ((fa!=fb)) goto L_005ffbad;
  // 0x5ffb9e: mov al, bl
  eax=(eax&0xffffff00u)|((uint32_t)((ebx&0xffu))&0xffu);
  // 0x5ffba0: call 0x5ff380
  esp-=4; W32(esp,0x5ffba5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ff380(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ffba5: mov word ptr [edi], ax
  W16((uint32_t)(edi),(eax&0xffffu));
  // 0x5ffba8: jmp 0x5ffcfd
  goto L_005ffcfd;
L_005ffbad:;
  // 0x5ffbad: mov word ptr [edi], 0x3c
  W16((uint32_t)(edi),0x3cu);
  // 0x5ffbb2: jmp 0x5ffcfd
  goto L_005ffcfd;
L_005ffbb7:;
  // 0x5ffbb7: cmp bl, 0x7c
  { uint32_t a=(ebx&0xffu), b=0x7cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ffbba: je 0x5ffd00
  if ((fa==fb)) goto L_005ffd00;
  // 0x5ffbc0: jmp 0x5ffd03
  goto L_005ffd03;
L_005ffbc5:;
  // 0x5ffbc5: mov word ptr [edi], 0xffff
  W16((uint32_t)(edi),0xffffu);
  // 0x5ffbca: mov bl, byte ptr [esi]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi)))&0xffu);
  // 0x5ffbcc: add edi, 2
  { uint32_t a=edi, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5ffbcf: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5ffbd0: cmp bl, 0x6b
  { uint32_t a=(ebx&0xffu), b=0x6bu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ffbd3: mov byte ptr [esp + 0x20], bl
  W8((uint32_t)(esp+0x20u),(ebx&0xffu));
  // 0x5ffbd7: mov dword ptr [esp + 0x10], esi
  W32((uint32_t)(esp+0x10u),esi);
  // 0x5ffbdb: je 0x5ffc53
  if ((fa==fb)) goto L_005ffc53;
  // 0x5ffbdd: cmp bl, 0x4b
  { uint32_t a=(ebx&0xffu), b=0x4bu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ffbe0: je 0x5ffc53
  if ((fa==fb)) goto L_005ffc53;
  // 0x5ffbe2: cmp bl, 0x77
  { uint32_t a=(ebx&0xffu), b=0x77u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ffbe5: je 0x5ffc2c
  if ((fa==fb)) goto L_005ffc2c;
  // 0x5ffbe7: cmp bl, 0x57
  { uint32_t a=(ebx&0xffu), b=0x57u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ffbea: je 0x5ffc2c
  if ((fa==fb)) goto L_005ffc2c;
  // 0x5ffbec: cmp bl, 0x61
  { uint32_t a=(ebx&0xffu), b=0x61u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ffbef: je 0x5ffc05
  if ((fa==fb)) goto L_005ffc05;
  // 0x5ffbf1: cmp bl, 0x41
  { uint32_t a=(ebx&0xffu), b=0x41u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ffbf4: je 0x5ffc05
  if ((fa==fb)) goto L_005ffc05;
  // 0x5ffbf6: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ffbf8: mov word ptr [edi], ax
  W16((uint32_t)(edi),(eax&0xffffu));
  // 0x5ffbfb: add edi, 2
  { uint32_t a=edi, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5ffbfe: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x5ffc00: jmp 0x5ffd03
  goto L_005ffd03;
L_005ffc05:;
  // 0x5ffc05: lea esi, [esp + 0x20]
  esi=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x5ffc09: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x5ffc0d: call 0x5ff340
  esp-=4; W32(esp,0x5ffc12u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ff340(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ffc12: mov esi, dword ptr [esp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5ffc16: mov bl, byte ptr [esp + 0x20]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x20u)))&0xffu);
  // 0x5ffc1a: add eax, 0x3000
  { uint32_t a=eax, b=0x3000u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ffc1f: mov word ptr [edi], ax
  W16((uint32_t)(edi),(eax&0xffffu));
  // 0x5ffc22: add edi, 2
  { uint32_t a=edi, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5ffc25: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x5ffc27: jmp 0x5ffd03
  goto L_005ffd03;
L_005ffc2c:;
  // 0x5ffc2c: lea esi, [esp + 0x20]
  esi=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x5ffc30: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x5ffc34: call 0x5ff340
  esp-=4; W32(esp,0x5ffc39u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ff340(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ffc39: mov esi, dword ptr [esp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5ffc3d: mov bl, byte ptr [esp + 0x20]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x20u)))&0xffu);
  // 0x5ffc41: add eax, 0x2000
  { uint32_t a=eax, b=0x2000u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ffc46: mov word ptr [edi], ax
  W16((uint32_t)(edi),(eax&0xffffu));
  // 0x5ffc49: add edi, 2
  { uint32_t a=edi, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5ffc4c: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x5ffc4e: jmp 0x5ffd03
  goto L_005ffd03;
L_005ffc53:;
  // 0x5ffc53: mov bl, byte ptr [esi]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi)))&0xffu);
  // 0x5ffc55: mov eax, 0x1000
  eax=(uint32_t)(0x1000u);
  // 0x5ffc5a: mov word ptr [edi], ax
  W16((uint32_t)(edi),(eax&0xffffu));
  // 0x5ffc5d: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5ffc5e: add edi, 2
  { uint32_t a=edi, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5ffc61: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x5ffc63: jmp 0x5ffd03
  goto L_005ffd03;
L_005ffc68:;
  // 0x5ffc68: mov bl, byte ptr [esi]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi)))&0xffu);
  // 0x5ffc6a: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5ffc6b: cmp bl, 0x30
  { uint32_t a=(ebx&0xffu), b=0x30u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ffc6e: jb 0x5ffc81
  if ((fa<fb)) goto L_005ffc81;
  // 0x5ffc70: cmp bl, 0x39
  { uint32_t a=(ebx&0xffu), b=0x39u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ffc73: ja 0x5ffc81
  if ((fa>fb)) goto L_005ffc81;
  // 0x5ffc75: movzx ax, bl
  eax=(eax&0xffff0000u)|((uint32_t)((ebx&0xffu))&0xffffu);
  // 0x5ffc79: sub eax, 0x50
  { uint32_t a=eax, b=0x50u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ffc7c: mov word ptr [edi], ax
  W16((uint32_t)(edi),(eax&0xffffu));
  // 0x5ffc7f: jmp 0x5ffcfd
  goto L_005ffcfd;
L_005ffc81:;
  // 0x5ffc81: mov word ptr [edi], 0xffe0
  W16((uint32_t)(edi),0xffe0u);
  // 0x5ffc86: add edi, 2
  { uint32_t a=edi, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5ffc89: jmp 0x5ffd03
  goto L_005ffd03;
L_005ffc8b:;
  // 0x5ffc8b: mov word ptr [edi], 0xfff7
  W16((uint32_t)(edi),0xfff7u);
  // 0x5ffc90: jmp 0x5ffcfd
  goto L_005ffcfd;
L_005ffc92:;
  // 0x5ffc92: mov word ptr [edi], 0xfff8
  W16((uint32_t)(edi),0xfff8u);
  // 0x5ffc97: jmp 0x5ffcfd
  goto L_005ffcfd;
L_005ffc99:;
  // 0x5ffc99: mov word ptr [edi], 0xfff9
  W16((uint32_t)(edi),0xfff9u);
  // 0x5ffc9e: jmp 0x5ffcfd
  goto L_005ffcfd;
L_005ffca0:;
  // 0x5ffca0: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
  // 0x5ffca4: jmp 0x5ffd00
  goto L_005ffd00;
L_005ffca6:;
  // 0x5ffca6: lea esi, [esp + 0x20]
  esi=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x5ffcaa: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x5ffcae: call 0x5ff340
  esp-=4; W32(esp,0x5ffcb3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ff340(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ffcb3: mov esi, dword ptr [esp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5ffcb7: mov bl, byte ptr [esp + 0x20]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x20u)))&0xffu);
  // 0x5ffcbb: sub eax, 0x800
  { uint32_t a=eax, b=0x800u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ffcc0: mov word ptr [edi], ax
  W16((uint32_t)(edi),(eax&0xffffu));
  // 0x5ffcc3: add edi, 2
  { uint32_t a=edi, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5ffcc6: jmp 0x5ffd03
  goto L_005ffd03;
L_005ffcc8:;
  // 0x5ffcc8: lea esi, [esp + 0x20]
  esi=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x5ffccc: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x5ffcd0: call 0x5ff340
  esp-=4; W32(esp,0x5ffcd5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ff340(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ffcd5: mov esi, dword ptr [esp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5ffcd9: mov bl, byte ptr [esp + 0x20]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x20u)))&0xffu);
  // 0x5ffcdd: sub eax, 0x600
  { uint32_t a=eax, b=0x600u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ffce2: mov word ptr [edi], ax
  W16((uint32_t)(edi),(eax&0xffffu));
  // 0x5ffce5: add edi, 2
  { uint32_t a=edi, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5ffce8: jmp 0x5ffd03
  goto L_005ffd03;
L_005ffcea:;
  // 0x5ffcea: mov word ptr [edi], 0xfffa
  W16((uint32_t)(edi),0xfffau);
  // 0x5ffcef: jmp 0x5ffcfd
  goto L_005ffcfd;
L_005ffcf1:;
  // 0x5ffcf1: mov word ptr [edi], 0xfffb
  W16((uint32_t)(edi),0xfffbu);
  // 0x5ffcf6: jmp 0x5ffcfd
  goto L_005ffcfd;
L_005ffcf8:;
  // 0x5ffcf8: mov word ptr [edi], 0xfffc
  W16((uint32_t)(edi),0xfffcu);
L_005ffcfd:;
  // 0x5ffcfd: add edi, 2
  { uint32_t a=edi, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
L_005ffd00:;
  // 0x5ffd00: mov bl, byte ptr [esi]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi)))&0xffu);
  // 0x5ffd02: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_005ffd03:;
  // 0x5ffd03: test bl, bl
  { uint32_t r=(ebx&0xffu)&(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ffd05: jne 0x5ff8e4
  if ((fr!=0)) goto L_005ff8e4;
  // 0x5ffd0b: jmp 0x5ffd67
  goto L_005ffd67;
L_005ffd0d:;
  // 0x5ffd0d: mov al, byte ptr [esi]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi)))&0xffu);
  // 0x5ffd0f: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5ffd10: cmp al, 0x6b
  { uint32_t a=(eax&0xffu), b=0x6bu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ffd12: mov byte ptr [esp + 0x20], al
  W8((uint32_t)(esp+0x20u),(eax&0xffu));
  // 0x5ffd16: mov dword ptr [esp + 0x10], esi
  W32((uint32_t)(esp+0x10u),esi);
  // 0x5ffd1a: je 0x5ffd62
  if ((fa==fb)) goto L_005ffd62;
  // 0x5ffd1c: cmp al, 0x4b
  { uint32_t a=(eax&0xffu), b=0x4bu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ffd1e: je 0x5ffd62
  if ((fa==fb)) goto L_005ffd62;
  // 0x5ffd20: cmp al, 0x77
  { uint32_t a=(eax&0xffu), b=0x77u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ffd22: je 0x5ffd4b
  if ((fa==fb)) goto L_005ffd4b;
  // 0x5ffd24: cmp al, 0x57
  { uint32_t a=(eax&0xffu), b=0x57u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ffd26: je 0x5ffd4b
  if ((fa==fb)) goto L_005ffd4b;
  // 0x5ffd28: cmp al, 0x61
  { uint32_t a=(eax&0xffu), b=0x61u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ffd2a: je 0x5ffd34
  if ((fa==fb)) goto L_005ffd34;
  // 0x5ffd2c: cmp al, 0x41
  { uint32_t a=(eax&0xffu), b=0x41u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ffd2e: je 0x5ffd34
  if ((fa==fb)) goto L_005ffd34;
  // 0x5ffd30: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x5ffd32: jmp 0x5ffd67
  goto L_005ffd67;
L_005ffd34:;
  // 0x5ffd34: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x5ffd38: lea esi, [esp + 0x20]
  esi=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x5ffd3c: call 0x5ff340
  esp-=4; W32(esp,0x5ffd41u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ff340(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ffd41: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x5ffd43: add ebp, 0x3000
  { uint32_t a=ebp, b=0x3000u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x5ffd49: jmp 0x5ffd67
  goto L_005ffd67;
L_005ffd4b:;
  // 0x5ffd4b: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x5ffd4f: lea esi, [esp + 0x20]
  esi=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x5ffd53: call 0x5ff340
  esp-=4; W32(esp,0x5ffd58u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ff340(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ffd58: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x5ffd5a: add ebp, 0x2000
  { uint32_t a=ebp, b=0x2000u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x5ffd60: jmp 0x5ffd67
  goto L_005ffd67;
L_005ffd62:;
  // 0x5ffd62: mov ebp, 0x1000
  ebp=(uint32_t)(0x1000u);
L_005ffd67:;
  // 0x5ffd67: movzx eax, word ptr [0x70cd358]
  eax=(uint32_t)(R16((uint32_t)(0x70cd358u)));
  // 0x5ffd6e: mov ecx, dword ptr [0x70cd358]
  ecx=(uint32_t)(R32((uint32_t)(0x70cd358u)));
  // 0x5ffd74: shl eax, 8
  { uint32_t n=0x8u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5ffd77: or ebp, 0x8000
  { uint32_t r=ebp|0x8000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x5ffd7d: add eax, 0x70ccf58
  { uint32_t a=eax, b=0x70ccf58u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ffd82: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5ffd83: movzx edx, cx
  edx=(uint32_t)((ecx&0xffffu));
  // 0x5ffd86: and edx, 0x80000003
  { uint32_t r=edx&0x80000003u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5ffd8c: mov word ptr [edi], 0xffff
  W16((uint32_t)(edi),0xffffu);
  // 0x5ffd91: mov word ptr [edi + 2], bp
  W16((uint32_t)(edi+0x2u),(ebp&0xffffu));
  // 0x5ffd95: jns 0x5ffd9c
  if ((!((fr>>31)&1u))) goto L_005ffd9c;
  // 0x5ffd97: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5ffd98: or edx, 0xfffffffc
  { uint32_t r=edx|0xfffffffcu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5ffd9b: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
L_005ffd9c:;
  // 0x5ffd9c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5ffd9d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5ffd9e: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5ffd9f: mov word ptr [0x70cd358], dx
  W16((uint32_t)(0x70cd358u),(edx&0xffffu));
  // 0x5ffda6: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5ffda7: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ffdaa: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005ffdb0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5ffdb0: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x5ffdb2: push 0x19000
  { uint32_t v=0x19000u; esp-=4; W32(esp,v); }
  // 0x5ffdb7: push 0x70cd380
  { uint32_t v=0x70cd380u; esp-=4; W32(esp,v); }
  // 0x5ffdbc: call 0x605560
  esp-=4; W32(esp,0x5ffdc1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00605560(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ffdc1: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5ffdc3: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5ffdc5: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5ffdc7: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5ffdc9: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5ffdcb: call 0x601c20
  esp-=4; W32(esp,0x5ffdd0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00601c20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ffdd0: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ffdd3: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ffdd5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005ffde0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5ffde0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5ffde1: mov ebp, dword ptr [esp + 8]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5ffde5: mov edx, ebp
  edx=(uint32_t)(ebp);
  // 0x5ffde7: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x5ffde9: sub edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5ffdeb: jmp 0x5ffdf0
  goto L_005ffdf0;
L_005ffdf0:;
  // 0x5ffdf0: mov cl, byte ptr [eax]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x5ffdf2: mov byte ptr [edx + eax], cl
  W8((uint32_t)(edx+eax),(ecx&0xffu));
  // 0x5ffdf5: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ffdf6: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ffdf8: jne 0x5ffdf0
  if ((fr!=0)) goto L_005ffdf0;
  // 0x5ffdfa: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x5ffdfc: push 0x694338
  { uint32_t v=0x694338u; esp-=4; W32(esp,v); }
  // 0x5ffe01: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5ffe02: call 0x6651d0
  esp-=4; W32(esp,0x5ffe07u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006651d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ffe07: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ffe0a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5ffe0c: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x5ffe0e: jne 0x5ffe74
  if ((fr!=0)) goto L_005ffe74;
  // 0x5ffe10: lea edx, [eax + 1]
  edx=(uint32_t)((uint32_t)(eax+0x1u));
L_005ffe13:;
  // 0x5ffe13: mov cl, byte ptr [eax]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x5ffe15: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ffe16: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ffe18: jne 0x5ffe13
  if ((fr!=0)) goto L_005ffe13;
  // 0x5ffe1a: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ffe1c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ffe1d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5ffe1e: lea eax, [eax + ebx - 4]
  eax=(uint32_t)((uint32_t)(eax+ebx+0xfffffffcu));
  // 0x5ffe22: mov edi, 0x6910c0
  edi=(uint32_t)(0x6910c0u);
  // 0x5ffe27: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5ffe29: mov ecx, 5
  ecx=(uint32_t)(0x5u);
  // 0x5ffe2e: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5ffe30: repe cmpsb byte ptr [esi], byte ptr es:[edi]
  { int32_t st=c->df?-1:1; while (ecx) { uint32_t a=R8(esi), b=R8(edi); esi+=st; edi+=st; ecx--; uint64_t t=(uint64_t)a-b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); if (!zf) break; } }
  // 0x5ffe32: je 0x5ffe4c
  if (zf) goto L_005ffe4c;
  // 0x5ffe34: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5ffe36: mov edi, 0x699644
  edi=(uint32_t)(0x699644u);
  // 0x5ffe3b: mov ecx, 5
  ecx=(uint32_t)(0x5u);
  // 0x5ffe40: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ffe42: repe cmpsb byte ptr [esi], byte ptr es:[edi]
  { int32_t st=c->df?-1:1; while (ecx) { uint32_t a=R8(esi), b=R8(edi); esi+=st; edi+=st; ecx--; uint64_t t=(uint64_t)a-b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); if (!zf) break; } }
  // 0x5ffe44: je 0x5ffe4c
  if (zf) goto L_005ffe4c;
L_005ffe46:;
  // 0x5ffe46: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5ffe47: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5ffe48: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x5ffe4a: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5ffe4b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005ffe4c:;
  // 0x5ffe4c: push 0x2f
  { uint32_t v=0x2fu; esp-=4; W32(esp,v); }
  // 0x5ffe4e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5ffe4f: call 0x663e70
  esp-=4; W32(esp,0x5ffe54u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00663e70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ffe54: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ffe57: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5ffe59: je 0x5ffe46
  if ((fr==0)) goto L_005ffe46;
  // 0x5ffe5b: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ffe5c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ffe5d: push 0x699638
  { uint32_t v=0x699638u; esp-=4; W32(esp,v); }
  // 0x5ffe62: push 0x699630
  { uint32_t v=0x699630u; esp-=4; W32(esp,v); }
  // 0x5ffe67: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5ffe68: call 0x663cc0
  esp-=4; W32(esp,0x5ffe6du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00663cc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ffe6d: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ffe70: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5ffe71: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x5ffe73: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_005ffe74:;
  // 0x5ffe74: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5ffe75: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005fff00(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5fff00: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5fff04: sub esp, 0x400
  { uint32_t a=esp, b=0x400u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5fff0a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5fff0b: mov ebx, dword ptr [esp + 0x408]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x408u)));
  // 0x5fff12: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5fff13: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5fff15: mov edi, edx
  edi=(uint32_t)(edx);
  // 0x5fff17: mov ecx, 0x12
  ecx=(uint32_t)(0x12u);
  // 0x5fff1c: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x5fff1e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5fff1f: lea eax, [esp + 0xc]
  eax=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x5fff23: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5fff24: call 0x5ffde0
  esp-=4; W32(esp,0x5fff29u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ffde0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5fff29: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5fff2c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5fff2d: call 0x606140
  esp-=4; W32(esp,0x5fff32u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00606140(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5fff32: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5fff35: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5fff36: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5fff37: add esp, 0x400
  { uint32_t a=esp, b=0x400u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5fff3d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005fff60(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5fff60: sub esp, 0x848
  { uint32_t a=esp, b=0x848u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5fff66: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5fff67: mov ebx, dword ptr [esp + 0x850]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x850u)));
  // 0x5fff6e: lea eax, [esp + 0x4c]
  eax=(uint32_t)((uint32_t)(esp+0x4cu));
  // 0x5fff72: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5fff73: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5fff74: call 0x5ffde0
  esp-=4; W32(esp,0x5fff79u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ffde0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5fff79: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x5fff7b: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5fff7d: mov ecx, 0x12
  ecx=(uint32_t)(0x12u);
  // 0x5fff82: lea edi, [esp + 0xc]
  edi=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x5fff86: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x5fff88: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5fff8b: lea ecx, [esp + 8]
  ecx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x5fff8f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5fff90: lea edx, [esp + 0x454]
  edx=(uint32_t)((uint32_t)(esp+0x454u));
  // 0x5fff97: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5fff98: call 0x5ffde0
  esp-=4; W32(esp,0x5fff9du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ffde0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5fff9d: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5fffa0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5fffa1: call 0x606140
  esp-=4; W32(esp,0x5fffa6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00606140(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5fffa6: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5fffa9: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5fffab: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5fffad: setge cl
  ecx=(ecx&0xffffff00u)|((uint32_t)(((!((fr>>31)&1u))?1u:0u))&0xffu);
  // 0x5fffb0: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5fffb1: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5fffb2: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x5fffb4: add esp, 0x848
  { uint32_t a=esp, b=0x848u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5fffba: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005fffc0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5fffc0: sub esp, 0x400
  { uint32_t a=esp, b=0x400u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5fffc6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5fffc7: mov ebx, dword ptr [esp + 0x408]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x408u)));
  // 0x5fffce: lea eax, [esp + 4]
  eax=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x5fffd2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5fffd3: call 0x5ffde0
  esp-=4; W32(esp,0x5fffd8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ffde0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5fffd8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5fffd9: call 0x603010
  esp-=4; W32(esp,0x5fffdeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00603010(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5fffde: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5fffe1: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5fffe2: add esp, 0x400
  { uint32_t a=esp, b=0x400u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5fffe8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005ffff0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5ffff0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5ffff4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ffff5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ffff6: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5ffff8: call 0x5f1130
  esp-=4; W32(esp,0x5ffffdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1130(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ffffd: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x600001: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x600005: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x600006: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x600008: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x600009: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x60000a: call 0x6644d0
  esp-=4; W32(esp,0x60000fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60000f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x600010: call 0x662832
  esp-=4; W32(esp,0x600015u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x600015: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x600018: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x60001a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x60001b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00600000(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x600000: sbb byte ptr [ebx + 0x51142454], cl
  { uint32_t a=R8((uint32_t)(ebx+0x51142454u)), b=(ecx&0xffu); uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(ebx+0x51142454u),r); }
  // 0x600006: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x600008: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x600009: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x60000a: call 0x6644d0
  esp-=4; W32(esp,0x60000fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60000f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x600010: call 0x662832
  esp-=4; W32(esp,0x600015u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x600015: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x600018: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x60001a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x60001b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00600020(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x600020: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x600024: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x600028: sub esp, 0x400
  { uint32_t a=esp, b=0x400u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x60002e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x60002f: mov ebx, dword ptr [esp + 0x408]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x408u)));
  // 0x600036: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x600037: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x600038: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x600039: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x60003d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x60003e: call 0x5ffde0
  esp-=4; W32(esp,0x600043u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ffde0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x600043: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x600046: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x600047: call 0x605b80
  esp-=4; W32(esp,0x60004cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00605b80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60004c: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x60004e: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x600051: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x600053: jge 0x600060
  if ((!((fr>>31)&1u))) goto L_00600060;
  // 0x600055: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x600056: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x600058: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x600059: add esp, 0x400
  { uint32_t a=esp, b=0x400u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x60005f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00600060:;
  // 0x600060: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x600061: mov edi, dword ptr [esp + 0x424]
  edi=(uint32_t)(R32((uint32_t)(esp+0x424u)));
  // 0x600068: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x60006a: jge 0x60009a
  if ((!((fr>>31)&1u))) goto L_0060009a;
  // 0x60006c: lea eax, [esp + 0xc]
  eax=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x600070: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x600071: call 0x5ffde0
  esp-=4; W32(esp,0x600076u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ffde0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x600076: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x600077: call 0x603010
  esp-=4; W32(esp,0x60007cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00603010(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60007c: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x60007e: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x600081: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x600083: jg 0x60009a
  if (((fr!=0&&!((fr>>31)&1u)))) goto L_0060009a;
L_00600085:;
  // 0x600085: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x600086: call 0x605fe0
  esp-=4; W32(esp,0x60008bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00605fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60008b: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x60008e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x60008f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x600090: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x600092: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x600093: add esp, 0x400
  { uint32_t a=esp, b=0x400u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x600099: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0060009a:;
  // 0x60009a: mov ebx, dword ptr [esp + 0x41c]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x41cu)));
  // 0x6000a1: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x6000a3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6000a4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6000a5: call 0x605ef0
  esp-=4; W32(esp,0x6000aau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00605ef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6000aa: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6000ad: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6000af: jne 0x600085
  if ((fa!=fb)) goto L_00600085;
  // 0x6000b1: test byte ptr [esp + 0x414], 3
  { uint32_t r=R8((uint32_t)(esp+0x414u))&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6000b9: jne 0x600085
  if ((fr!=0)) goto L_00600085;
  // 0x6000bb: mov ecx, dword ptr [esp + 0x420]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x420u)));
  // 0x6000c2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6000c3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x6000c4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6000c5: call 0x605d70
  esp-=4; W32(esp,0x6000cau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00605d70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6000ca: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6000cb: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x6000cd: call 0x605fe0
  esp-=4; W32(esp,0x6000d2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00605fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6000d2: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6000d5: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x6000d7: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6000d8: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6000d9: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x6000da: add esp, 0x400
  { uint32_t a=esp, b=0x400u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6000e0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00600030(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x600030: pushfd 
  esp-=4; W32(esp, rt_flags_pack(c,cf,pf,zf,sf,of));
  // 0x600031: and al, 8
  { uint32_t r=(eax&0xffu)&0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x600033: add al, 0
  { uint32_t a=(eax&0xffu), b=0x0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x600035: add byte ptr [esi + 0x50], dl
  { uint32_t a=R8((uint32_t)(esi+0x50u)), b=(edx&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(esi+0x50u),r); }
  // 0x600038: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x600039: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x60003d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x60003e: call 0x5ffde0
  esp-=4; W32(esp,0x600043u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ffde0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x600043: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x600046: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x600047: call 0x605b80
  esp-=4; W32(esp,0x60004cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00605b80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60004c: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x60004e: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x600051: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x600053: jge 0x600060
  if ((!((fr>>31)&1u))) goto L_00600060;
  // 0x600055: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x600056: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x600058: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x600059: add esp, 0x400
  { uint32_t a=esp, b=0x400u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x60005f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00600060:;
  // 0x600060: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x600061: mov edi, dword ptr [esp + 0x424]
  edi=(uint32_t)(R32((uint32_t)(esp+0x424u)));
  // 0x600068: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x60006a: jge 0x60009a
  if ((!((fr>>31)&1u))) goto L_0060009a;
  // 0x60006c: lea eax, [esp + 0xc]
  eax=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x600070: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x600071: call 0x5ffde0
  esp-=4; W32(esp,0x600076u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ffde0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x600076: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x600077: call 0x603010
  esp-=4; W32(esp,0x60007cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00603010(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60007c: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x60007e: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x600081: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x600083: jg 0x60009a
  if (((fr!=0&&!((fr>>31)&1u)))) goto L_0060009a;
L_00600085:;
  // 0x600085: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x600086: call 0x605fe0
  esp-=4; W32(esp,0x60008bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00605fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60008b: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x60008e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x60008f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x600090: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x600092: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x600093: add esp, 0x400
  { uint32_t a=esp, b=0x400u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x600099: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0060009a:;
  // 0x60009a: mov ebx, dword ptr [esp + 0x41c]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x41cu)));
  // 0x6000a1: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x6000a3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6000a4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6000a5: call 0x605ef0
  esp-=4; W32(esp,0x6000aau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00605ef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6000aa: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6000ad: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6000af: jne 0x600085
  if ((fa!=fb)) goto L_00600085;
  // 0x6000b1: test byte ptr [esp + 0x414], 3
  { uint32_t r=R8((uint32_t)(esp+0x414u))&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6000b9: jne 0x600085
  if ((fr!=0)) goto L_00600085;
  // 0x6000bb: mov ecx, dword ptr [esp + 0x420]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x420u)));
  // 0x6000c2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6000c3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x6000c4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6000c5: call 0x605d70
  esp-=4; W32(esp,0x6000cau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00605d70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6000ca: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6000cb: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x6000cd: call 0x605fe0
  esp-=4; W32(esp,0x6000d2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00605fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6000d2: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6000d5: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x6000d7: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6000d8: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6000d9: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x6000da: add esp, 0x400
  { uint32_t a=esp, b=0x400u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6000e0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00600050(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x600050: or al, 0x85
  { uint32_t r=(eax&0xffu)|0x85u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x600052: idiv byte ptr [ebp + 0xb]
  { int32_t d=(int8_t)R8((uint32_t)(ebp+0xbu)); if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x600052u); } int32_t n=(int16_t)(eax&0xffffu); eax=(eax&0xffffff00u)|((uint32_t)(n/d)&0xffu); eax=(eax&0xffff00ffu)|(((uint32_t)(n%d)&0xffu)<<8); }
  // 0x600055: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x600056: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x600058: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x600059: add esp, 0x400
  { uint32_t a=esp, b=0x400u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x60005f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00600084(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x600084: adc eax, 0x5f55e856
  { uint32_t a=eax, b=0x5f55e856u; uint64_t t=(uint64_t)a+b+cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x600089: add byte ptr [eax], al
  { uint32_t a=R8((uint32_t)(eax)), b=(eax&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(eax),r); }
  // 0x60008b: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x60008e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x60008f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x600090: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x600092: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x600093: add esp, 0x400
  { uint32_t a=esp, b=0x400u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x600099: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006000f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6000f0: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x6000f4: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x6000f8: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x6000fc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6000fd: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x600101: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x600102: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x600106: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x600107: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x600109: and eax, 0xfffffffc
  { uint32_t r=eax&0xfffffffcu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x60010c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x60010d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x60010e: call 0x600020
  esp-=4; W32(esp,0x600113u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00600020(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x600113: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x600116: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00600100(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x600100: or al, 0x51
  { uint32_t r=(eax&0xffu)|0x51u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x600102: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x600106: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x600107: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x600109: and eax, 0xfffffffc
  { uint32_t r=eax&0xfffffffcu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x60010c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x60010d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x60010e: call 0x600020
  esp-=4; W32(esp,0x600113u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00600020(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x600113: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x600116: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00600120(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x600120: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x600124: sub esp, 0x800
  { uint32_t a=esp, b=0x800u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x60012a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x60012b: mov ebx, dword ptr [esp + 0x808]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x808u)));
  // 0x600132: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x600133: and eax, 0xfffffffc
  { uint32_t r=eax&0xfffffffcu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x600136: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x600138: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x600139: mov dword ptr [esp + 0x818], eax
  W32((uint32_t)(esp+0x818u),eax);
  // 0x600140: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x600144: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x600145: call 0x5ffde0
  esp-=4; W32(esp,0x60014au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ffde0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60014a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x60014d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x60014e: call 0x605b80
  esp-=4; W32(esp,0x600153u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00605b80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x600153: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x600155: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x600158: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x60015a: jge 0x600167
  if ((!((fr>>31)&1u))) goto L_00600167;
  // 0x60015c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x60015d: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x60015f: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x600160: add esp, 0x800
  { uint32_t a=esp, b=0x800u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x600166: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00600167:;
  // 0x600167: lea ecx, [esp + 0x408]
  ecx=(uint32_t)((uint32_t)(esp+0x408u));
  // 0x60016e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x60016f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x600170: call 0x5ffde0
  esp-=4; W32(esp,0x600175u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ffde0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x600175: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x600176: call 0x603010
  esp-=4; W32(esp,0x60017bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00603010(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60017b: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x60017d: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x600180: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x600182: jg 0x600199
  if (((fr!=0&&!((fr>>31)&1u)))) goto L_00600199;
L_00600184:;
  // 0x600184: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x600185: call 0x605fe0
  esp-=4; W32(esp,0x60018au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00605fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60018a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x60018d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x60018e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x60018f: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x600191: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x600192: add esp, 0x800
  { uint32_t a=esp, b=0x800u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x600198: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00600199:;
  // 0x600199: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x60019b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x60019d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x60019e: call 0x605ef0
  esp-=4; W32(esp,0x6001a3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00605ef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6001a3: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6001a6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6001a8: jne 0x600184
  if ((fr!=0)) goto L_00600184;
  // 0x6001aa: test byte ptr [esp + 0x814], 3
  { uint32_t r=R8((uint32_t)(esp+0x814u))&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6001b2: jne 0x600184
  if ((fr!=0)) goto L_00600184;
  // 0x6001b4: mov edx, dword ptr [esp + 0x818]
  edx=(uint32_t)(R32((uint32_t)(esp+0x818u)));
  // 0x6001bb: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6001bc: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x6001bd: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6001be: call 0x605d70
  esp-=4; W32(esp,0x6001c3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00605d70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6001c3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6001c4: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x6001c6: call 0x605fe0
  esp-=4; W32(esp,0x6001cbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00605fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6001cb: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6001ce: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x6001d0: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6001d1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6001d2: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x6001d3: add esp, 0x800
  { uint32_t a=esp, b=0x800u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6001d9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006001f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6001f0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6001f1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6001f2: mov edi, dword ptr [0x68a0f8]
  edi=(uint32_t)(R32((uint32_t)(0x68a0f8u)));
  // 0x6001f8: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x6001fa: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_00600200:;
  // 0x600200: mov eax, dword ptr [esi + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x1cu)));
  // 0x600203: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x600205: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x600206: call edi
  { uint32_t t=edi; esp-=4; W32(esp,0x600208u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x600208: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x60020a: jne 0x600200
  if ((fr!=0)) goto L_00600200;
  // 0x60020c: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x60020e: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x600210: lea edi, [esi + 0x18]
  edi=(uint32_t)((uint32_t)(esi+0x18u));
  // 0x600213: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x600214: call dword ptr [0x68a1cc]
  esp-=4; W32(esp,0x60021au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_InterlockedCompareExchange(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60021a: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60021d: jne 0x60024a
  if ((fa!=fb)) goto L_0060024a;
  // 0x60021f: mov ecx, dword ptr [esi + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x600222: mov edx, dword ptr [esi + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esi+0x10u)));
  // 0x600225: mov eax, dword ptr [esi + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x600228: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x600229: mov ecx, dword ptr [esi + 8]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x60022c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x60022d: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x600230: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x600231: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x600232: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x600233: call dword ptr [esi]
  { uint32_t t=R32((uint32_t)(esi)); esp-=4; W32(esp,0x600235u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x600235: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x600238: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x600239: add esi, 0x20
  { uint32_t a=esi, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x60023c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x60023d: mov esi, dword ptr [0x68a0a8]
  esi=(uint32_t)(R32((uint32_t)(0x68a0a8u)));
  // 0x600243: call esi
  { uint32_t t=esi; esp-=4; W32(esp,0x600245u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x600245: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x600247: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x600248: call esi
  { uint32_t t=esi; esp-=4; W32(esp,0x60024au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_0060024a:;
  // 0x60024a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x60024b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x60024c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00600250(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x600250: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x600251: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_00600253:;
  // 0x600253: lea eax, [esi + esi*8]
  eax=(uint32_t)((uint32_t)(esi+esi*8u));
  // 0x600256: dec esi
  { uint32_t a=esi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x600257: lea eax, [eax*4 + 0x70e638c]
  eax=(uint32_t)((uint32_t)(eax*4u+0x70e638cu));
  // 0x60025e: and esi, 1
  { uint32_t r=esi&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x600261: call 0x6001f0
  esp-=4; W32(esp,0x600266u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006001f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x600266: jmp 0x600253
  goto L_00600253;
}

void F_00600270(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x600270: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x600271: mov eax, dword ptr [edi + 0x18]
  eax=(uint32_t)(R32((uint32_t)(edi+0x18u)));
  // 0x600274: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x600275: mov ebx, dword ptr [edi + 0x1c]
  ebx=(uint32_t)(R32((uint32_t)(edi+0x1cu)));
  // 0x600278: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x600279: mov ebp, dword ptr [edi + 0x20]
  ebp=(uint32_t)(R32((uint32_t)(edi+0x20u)));
  // 0x60027c: sub ebx, ebp
  { uint32_t a=ebx, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x60027e: add eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x600280: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x600282: mov dword ptr [esp + 8], eax
  W32((uint32_t)(esp+0x8u),eax);
  // 0x600286: jg 0x600295
  if (((fr!=0&&!((fr>>31)&1u)))) goto L_00600295;
  // 0x600288: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x600289: mov dword ptr [edi + 0x14], 3
  W32((uint32_t)(edi+0x14u),0x3u);
  // 0x600290: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x600292: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x600293: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x600294: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00600295:;
  // 0x600295: mov ecx, dword ptr [0x70e63d4]
  ecx=(uint32_t)(R32((uint32_t)(0x70e63d4u)));
  // 0x60029b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x60029c: lea esi, [ecx + ecx*8]
  esi=(uint32_t)((uint32_t)(ecx+ecx*8u));
  // 0x60029f: mov ecx, dword ptr [esi*4 + 0x70e63a4]
  ecx=(uint32_t)(R32((uint32_t)(esi*4u+0x70e63a4u)));
  // 0x6002a6: sub ecx, 0
  { uint32_t a=ecx, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x6002a9: lea esi, [esi*4 + 0x70e638c]
  esi=(uint32_t)((uint32_t)(esi*4u+0x70e638cu));
  // 0x6002b0: je 0x6002d3
  if ((fa==fb)) goto L_006002d3;
  // 0x6002b2: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6002b3: je 0x6002bf
  if (zf) goto L_006002bf;
L_006002b5:;
  // 0x6002b5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6002b6: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x6002b7: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x6002bc: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x6002bd: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6002be: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_006002bf:;
  // 0x6002bf: mov eax, dword ptr [esi + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x1cu)));
  // 0x6002c2: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x6002c4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6002c5: call dword ptr [0x68a0f8]
  esp-=4; W32(esp,0x6002cbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_WaitForSingleObject(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6002cb: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6002cd: jne 0x6002b5
  if ((fr!=0)) goto L_006002b5;
  // 0x6002cf: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
L_006002d3:;
  // 0x6002d3: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x6002d7: mov dword ptr [esi + 0x18], 1
  W32((uint32_t)(esi+0x18u),0x1u);
  // 0x6002de: mov edx, dword ptr [ecx + 0x20]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x20u)));
  // 0x6002e1: mov dword ptr [esi], edx
  W32((uint32_t)(esi),edx);
  // 0x6002e3: mov ecx, dword ptr [ecx + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x24u)));
  // 0x6002e6: mov dword ptr [esi + 4], ecx
  W32((uint32_t)(esi+0x4u),ecx);
  // 0x6002e9: mov edx, dword ptr [edi]
  edx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x6002eb: mov dword ptr [esi + 0x14], eax
  W32((uint32_t)(esi+0x14u),eax);
  // 0x6002ee: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x6002f0: mov dword ptr [esi + 8], edx
  W32((uint32_t)(esi+0x8u),edx);
  // 0x6002f3: mov dword ptr [esi + 0xc], ebp
  W32((uint32_t)(esi+0xcu),ebp);
  // 0x6002f6: mov dword ptr [esi + 0x10], ebx
  W32((uint32_t)(esi+0x10u),ebx);
  // 0x6002f9: mov dword ptr [edi + 0x14], 2
  W32((uint32_t)(edi+0x14u),0x2u);
  // 0x600300: mov eax, dword ptr [esi + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x1cu)));
  // 0x600303: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x600305: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x600306: call dword ptr [0x68a100]
  esp-=4; W32(esp,0x60030cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_ReleaseSemaphore(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60030c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x60030d: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x60030e: mov eax, 2
  eax=(uint32_t)(0x2u);
  // 0x600313: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x600314: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x600315: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00600320(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x600320: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x600321: mov eax, dword ptr [0x70e63f4]
  eax=(uint32_t)(R32((uint32_t)(0x70e63f4u)));
  // 0x600326: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x600328: jne 0x6003ef
  if ((fr!=0)) goto L_006003ef;
  // 0x60032e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x60032f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x600330: push 0x50
  { uint32_t v=0x50u; esp-=4; W32(esp,v); }
  // 0x600332: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x600334: call 0x663daf
  esp-=4; W32(esp,0x600339u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00663daf(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x600339: mov esi, dword ptr [esp + 0x1c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x60033d: push 0x28
  { uint32_t v=0x28u; esp-=4; W32(esp,v); }
  // 0x60033f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x600340: mov dword ptr [0x70e63f4], eax
  W32((uint32_t)(0x70e63f4u),eax);
  // 0x600345: call 0x663daf
  esp-=4; W32(esp,0x60034au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00663daf(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60034a: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x60034c: lea eax, [esi + esi*4]
  eax=(uint32_t)((uint32_t)(esi+esi*4u));
  // 0x60034f: shl eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x600352: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x600353: call 0x662f9b
  esp-=4; W32(esp,0x600358u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662f9b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x600358: mov ecx, dword ptr [0x70e63f4]
  ecx=(uint32_t)(R32((uint32_t)(0x70e63f4u)));
  // 0x60035e: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x600362: mov dword ptr [ecx + 0x18], edx
  W32((uint32_t)(ecx+0x18u),edx);
  // 0x600365: mov edx, dword ptr [esp + 0x2c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x600369: mov dword ptr [ecx + 0x1c], esi
  W32((uint32_t)(ecx+0x1cu),esi);
  // 0x60036c: mov dword ptr [ecx + 0x20], edx
  W32((uint32_t)(ecx+0x20u),edx);
  // 0x60036f: mov edx, dword ptr [esp + 0x30]
  edx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x600373: mov dword ptr [ecx + 0x24], edx
  W32((uint32_t)(ecx+0x24u),edx);
  // 0x600376: mov dword ptr [ecx + 0x30], edi
  W32((uint32_t)(ecx+0x30u),edi);
  // 0x600379: mov dword ptr [ecx + 0x38], eax
  W32((uint32_t)(ecx+0x38u),eax);
  // 0x60037c: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x60037f: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x600381: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x600383: jle 0x600392
  if (((fr==0||((fr>>31)&1u)))) goto L_00600392;
  // 0x600385: mov edx, edi
  edx=(uint32_t)(edi);
L_00600387:;
  // 0x600387: mov dword ptr [eax + ecx*4], edx
  W32((uint32_t)(eax+ecx*4u),edx);
  // 0x60038a: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x60038b: add edx, 0x28
  { uint32_t a=edx, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x60038e: cmp ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x600390: jl 0x600387
  if (((int32_t)fa<(int32_t)fb)) goto L_00600387;
L_00600392:;
  // 0x600392: mov edi, dword ptr [0x68a104]
  edi=(uint32_t)(R32((uint32_t)(0x68a104u)));
  // 0x600398: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x60039a: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_006003a0:;
  // 0x6003a0: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x6003a2: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x6003a4: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x6003a6: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x6003a8: mov dword ptr [esi + 0x70e63a4], 0
  W32((uint32_t)(esi+0x70e63a4u),0x0u);
  // 0x6003b2: call edi
  { uint32_t t=edi; esp-=4; W32(esp,0x6003b4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x6003b4: mov dword ptr [esi + 0x70e63a8], eax
  W32((uint32_t)(esi+0x70e63a8u),eax);
  // 0x6003ba: add esi, 0x24
  { uint32_t a=esi, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x6003bd: cmp esi, 0x48
  { uint32_t a=esi, b=0x48u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6003c0: jb 0x6003a0
  if ((fa<fb)) goto L_006003a0;
  // 0x6003c2: lea eax, [esp + 8]
  eax=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x6003c6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6003c7: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x6003c9: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x6003cb: push 0x600250
  { uint32_t v=0x600250u; esp-=4; W32(esp,v); }
  // 0x6003d0: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x6003d2: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x6003d4: mov byte ptr [0x70e63e0], 1
  W8((uint32_t)(0x70e63e0u),0x1u);
  // 0x6003db: call 0x66513b
  esp-=4; W32(esp,0x6003e0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066513b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6003e0: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6003e3: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6003e4: mov dword ptr [0x70e63dc], eax
  W32((uint32_t)(0x70e63dcu),eax);
  // 0x6003e9: mov eax, dword ptr [0x70e63f4]
  eax=(uint32_t)(R32((uint32_t)(0x70e63f4u)));
  // 0x6003ee: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_006003ef:;
  // 0x6003ef: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6003f0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00600400(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x600400: movsx eax, byte ptr [0x70e63e0]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0x70e63e0u)));
  // 0x600407: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00600420(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x600420: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x600424: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x600425: mov ebx, dword ptr [esp + 8]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x600429: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x60042b: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60042d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x60042e: mov esi, dword ptr [ebx + 0x30]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x30u)));
  // 0x600431: jne 0x600439
  if ((fa!=fb)) goto L_00600439;
  // 0x600433: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x600434: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x600437: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x600438: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00600439:;
  // 0x600439: mov eax, dword ptr [ebx + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x1cu)));
  // 0x60043c: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x60043d: mov ebp, dword ptr [esp + 0x14]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x600441: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x600442: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x600444: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x600446: jle 0x60045c
  if (((int32_t)fa<=(int32_t)fb)) goto L_0060045c;
  // 0x600448: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x60044a: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_00600450:;
  // 0x600450: cmp dword ptr [ecx], ebp
  { uint32_t a=R32((uint32_t)(ecx)), b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x600452: je 0x600488
  if ((fa==fb)) goto L_00600488;
  // 0x600454: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x600455: add ecx, 0x28
  { uint32_t a=ecx, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x600458: cmp edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60045a: jl 0x600450
  if (((int32_t)fa<(int32_t)fb)) goto L_00600450;
L_0060045c:;
  // 0x60045c: lea ecx, [eax - 1]
  ecx=(uint32_t)((uint32_t)(eax+0xffffffffu));
  // 0x60045f: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x600461: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x600463: jle 0x600480
  if (((int32_t)fa<=(int32_t)fb)) goto L_00600480;
  // 0x600465: mov eax, esi
  eax=(uint32_t)(esi);
L_00600467:;
  // 0x600467: cmp dword ptr [eax], edx
  { uint32_t a=R32((uint32_t)(eax)), b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x600469: je 0x600517
  if ((fa==fb)) goto L_00600517;
  // 0x60046f: cmp byte ptr [eax + 0x24], dl
  { uint32_t a=R8((uint32_t)(eax+0x24u)), b=(edx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x600472: jne 0x600517
  if ((fa!=fb)) goto L_00600517;
  // 0x600478: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x600479: add eax, 0x28
  { uint32_t a=eax, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x60047c: cmp edi, ecx
  { uint32_t a=edi, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60047e: jl 0x600467
  if (((int32_t)fa<(int32_t)fb)) goto L_00600467;
L_00600480:;
  // 0x600480: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x600481: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x600482: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x600483: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x600486: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x600487: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00600488:;
  // 0x600488: lea eax, [edi + edi*4]
  eax=(uint32_t)((uint32_t)(edi+edi*4u));
  // 0x60048b: mov ecx, dword ptr [esi + eax*8 + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esi+eax*8u+0x18u)));
  // 0x60048f: lea esi, [esi + eax*8]
  esi=(uint32_t)((uint32_t)(esi+eax*8u));
  // 0x600492: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x600496: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x600498: je 0x6004a0
  if ((fa==fb)) goto L_006004a0;
  // 0x60049a: mov dword ptr [esi + 0x18], eax
  W32((uint32_t)(esi+0x18u),eax);
  // 0x60049d: mov dword ptr [esi + 0x20], edx
  W32((uint32_t)(esi+0x20u),edx);
L_006004a0:;
  // 0x6004a0: mov eax, dword ptr [esp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x6004a4: mov ecx, dword ptr [esp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x6004a8: mov dword ptr [esi + 0xc], eax
  W32((uint32_t)(esi+0xcu),eax);
  // 0x6004ab: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x6004af: mov byte ptr [esi + 0x24], dl
  W8((uint32_t)(esi+0x24u),(edx&0xffu));
  // 0x6004b2: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x6004b3: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x6004b5: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x6004b7: mov dword ptr [esi + 8], ecx
  W32((uint32_t)(esi+0x8u),ecx);
  // 0x6004ba: mov ecx, dword ptr [esp + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x6004be: mov dword ptr [esp + 0x2c], eax
  W32((uint32_t)(esp+0x2cu),eax);
  // 0x6004c2: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x6004c4: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x6004c5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x6004c6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6004c7: mov eax, dword ptr [esp + 0x34]
  eax=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x6004cb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6004cc: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x6004cd: mov dword ptr [esi + 0x10], ecx
  W32((uint32_t)(esi+0x10u),ecx);
  // 0x6004d0: call 0x662ec0
  esp-=4; W32(esp,0x6004d5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662ec0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6004d5: shrd eax, edx, 0x10
  { uint32_t n=(0x10u)&31u, d=eax, s=edx, r; if (n) { r=(d>>n)|(s<<(32u-n)); cf=(d>>(n-1u))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x6004d9: mov dword ptr [esi + 0x1c], eax
  W32((uint32_t)(esi+0x1cu),eax);
  // 0x6004dc: mov ecx, dword ptr [ebx + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x18u)));
  // 0x6004df: shr edx, 0x10
  { uint32_t n=0x10u, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x6004e2: lea edx, [ecx + eax - 1]
  edx=(uint32_t)((uint32_t)(ecx+eax+0xffffffffu));
  // 0x6004e6: mov eax, dword ptr [esi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x6004e9: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6004ea: not ecx
  ecx=(uint32_t)(~ecx);
  // 0x6004ec: and edx, ecx
  { uint32_t r=edx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6004ee: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6004f1: mov dword ptr [esi + 0x1c], edx
  W32((uint32_t)(esi+0x1cu),edx);
  // 0x6004f4: je 0x600510
  if ((fa==fb)) goto L_00600510;
  // 0x6004f6: mov eax, dword ptr [0x70e63d4]
  eax=(uint32_t)(R32((uint32_t)(0x70e63d4u)));
  // 0x6004fb: lea eax, [eax + eax*8]
  eax=(uint32_t)((uint32_t)(eax+eax*8u));
  // 0x6004fe: mov ecx, dword ptr [eax*4 + 0x70e6394]
  ecx=(uint32_t)(R32((uint32_t)(eax*4u+0x70e6394u)));
  // 0x600505: cmp ecx, dword ptr [esi]
  { uint32_t a=ecx, b=R32((uint32_t)(esi)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x600507: je 0x600510
  if ((fa==fb)) goto L_00600510;
  // 0x600509: mov dword ptr [esi + 0x14], 1
  W32((uint32_t)(esi+0x14u),0x1u);
L_00600510:;
  // 0x600510: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x600512: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x600513: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x600514: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x600515: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x600516: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00600517:;
  // 0x600517: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x60051b: lea eax, [edi + edi*4]
  eax=(uint32_t)((uint32_t)(edi+edi*4u));
  // 0x60051e: lea esi, [esi + eax*8]
  esi=(uint32_t)((uint32_t)(esi+eax*8u));
  // 0x600521: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x600525: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x600528: mov dword ptr [esi + 0x18], ecx
  W32((uint32_t)(esi+0x18u),ecx);
  // 0x60052b: mov ecx, dword ptr [esp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x60052f: mov dword ptr [esi + 0x20], edx
  W32((uint32_t)(esi+0x20u),edx);
  // 0x600532: mov byte ptr [esi + 0x24], dl
  W8((uint32_t)(esi+0x24u),(edx&0xffu));
  // 0x600535: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x600536: mov dword ptr [esi + 8], ecx
  W32((uint32_t)(esi+0x8u),ecx);
  // 0x600539: mov ecx, dword ptr [esp + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x60053d: mov dword ptr [esi], ebp
  W32((uint32_t)(esi),ebp);
  // 0x60053f: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x600541: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x600543: mov dword ptr [esi + 0xc], ecx
  W32((uint32_t)(esi+0xcu),ecx);
  // 0x600546: mov ecx, dword ptr [esp + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x60054a: mov dword ptr [esp + 0x2c], eax
  W32((uint32_t)(esp+0x2cu),eax);
  // 0x60054e: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x600550: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x600551: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x600552: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x600553: mov eax, dword ptr [esp + 0x34]
  eax=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x600557: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x600558: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x600559: mov dword ptr [esi + 0x10], ecx
  W32((uint32_t)(esi+0x10u),ecx);
  // 0x60055c: call 0x662ec0
  esp-=4; W32(esp,0x600561u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662ec0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x600561: shrd eax, edx, 0x10
  { uint32_t n=(0x10u)&31u, d=eax, s=edx, r; if (n) { r=(d>>n)|(s<<(32u-n)); cf=(d>>(n-1u))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x600565: mov dword ptr [esi + 0x1c], eax
  W32((uint32_t)(esi+0x1cu),eax);
  // 0x600568: mov ecx, dword ptr [ebx + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x18u)));
  // 0x60056b: shr edx, 0x10
  { uint32_t n=0x10u, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x60056e: lea edx, [ecx + eax - 1]
  edx=(uint32_t)((uint32_t)(ecx+eax+0xffffffffu));
  // 0x600572: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x600573: not ecx
  ecx=(uint32_t)(~ecx);
  // 0x600575: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x600577: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x600578: and edx, ecx
  { uint32_t r=edx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x60057a: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x60057b: mov dword ptr [esi + 0x1c], edx
  W32((uint32_t)(esi+0x1cu),edx);
  // 0x60057e: mov dword ptr [esi + 0x14], 1
  W32((uint32_t)(esi+0x14u),0x1u);
  // 0x600585: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x600586: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x600587: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}
