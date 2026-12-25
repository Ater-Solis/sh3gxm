#include "x86rt.h"
#include "x86_funcs.h"

void F_004b33b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b33b0: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4b33b4: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4b33b8: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4b33bc: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4b33be: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b33bf: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4b33c3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b33c4: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4b33c8: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b33c9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b33ca: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b33cb: call 0x4b2f10
  esp-=4; W32(esp,0x4b33d0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b2f10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b33d0: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b33d3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004b33e0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b33e0: sub esp, 0x3c
  { uint32_t a=esp, b=0x3cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b33e3: mov eax, dword ptr [0x7122438]
  eax=(uint32_t)(R32((uint32_t)(0x7122438u)));
  // 0x4b33e8: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4b33ea: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b33ec: mov dword ptr [0x7128a68], ecx
  W32((uint32_t)(0x7128a68u),ecx);
  // 0x4b33f2: mov dword ptr [esp], ecx
  W32((uint32_t)(esp),ecx);
  // 0x4b33f6: jle 0x4b39c7
  if (((int32_t)fa<=(int32_t)fb)) goto L_004b39c7;
  // 0x4b33fc: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4b33fd: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4b33fe: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b33ff: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4b3400: mov ebp, 0x71267ac
  ebp=(uint32_t)(0x71267acu);
  // 0x4b3405: jmp 0x4b3410
  goto L_004b3410;
L_004b3407:;
  // 0x4b3407: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4b3409: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_004b3410:;
  // 0x4b3410: movzx eax, word ptr [ebp - 0xc]
  eax=(uint32_t)(R16((uint32_t)(ebp+0xfffffff4u)));
  // 0x4b3414: lea edi, [ebp - 0xc]
  edi=(uint32_t)((uint32_t)(ebp+0xfffffff4u));
  // 0x4b3417: add eax, -2
  { uint32_t a=eax, b=0xfffffffeu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4b341a: cmp eax, 0xd
  { uint32_t a=eax, b=0xdu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b341d: ja 0x4b39a9
  if ((fa>fb)) goto L_004b39a9;
  // 0x4b3423: jmp dword ptr [eax*4 + 0x4b39d0]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4b39d0u)); switch (t) { case 0x4b342au: goto L_004b342a; case 0x4b3510u: goto L_004b3510; case 0x4b3609u: goto L_004b3609; case 0x4b36e0u: goto L_004b36e0; case 0x4b3738u: goto L_004b3738; case 0x4b37adu: goto L_004b37ad; case 0x4b3859u: goto L_004b3859; case 0x4b38afu: goto L_004b38af; case 0x4b38e9u: goto L_004b38e9; case 0x4b38edu: goto L_004b38ed; case 0x4b3945u: goto L_004b3945; case 0x4b39a9u: goto L_004b39a9; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_004b342a:;
  // 0x4b342a: mov ecx, dword ptr [ebp - 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x4b342d: lea eax, [ebp + 0x1c]
  eax=(uint32_t)((uint32_t)(ebp+0x1cu));
  // 0x4b3430: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b3431: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b3432: lea edx, [esp + 0x2c]
  edx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x4b3436: lea ebx, [ebp + 0x2c]
  ebx=(uint32_t)((uint32_t)(ebp+0x2cu));
  // 0x4b3439: lea edi, [ebp - 4]
  edi=(uint32_t)((uint32_t)(ebp+0xfffffffcu));
  // 0x4b343c: lea esi, [ebp + 0xc]
  esi=(uint32_t)((uint32_t)(ebp+0xcu));
  // 0x4b343f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b3440: call 0x4b2700
  esp-=4; W32(esp,0x4b3445u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b2700(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b3445: mov eax, dword ptr [esp + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x4b3449: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b344c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b344e: je 0x4b39a9
  if ((fr==0)) goto L_004b39a9;
  // 0x4b3454: fld dword ptr [ebx]
  y1=((double)rt_f32(R32((uint32_t)(ebx))));
  // 0x4b3456: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x4b345a: fsub dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1-v; }
  // 0x4b345c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b345d: lea esi, [esp + 0x28]
  esi=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x4b3461: lea ecx, [ebp - 0xc]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffff4u));
  // 0x4b3464: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x4b3468: fld dword ptr [ebp + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x30u))));
  // 0x4b346b: fsub dword ptr [ebp]
  { double v=(double)rt_f32(R32((uint32_t)(ebp))); y1=y1-v; }
  // 0x4b346e: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x4b3472: fld dword ptr [ebp + 0x34]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x34u))));
  // 0x4b3475: fsub dword ptr [ebp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x4u))); y1=y1-v; }
  // 0x4b3478: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x4b347c: fld dword ptr [ebp + 0x38]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x38u))));
  // 0x4b347f: fsub dword ptr [ebp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x8u))); y1=y1-v; }
  // 0x4b3482: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x4b3486: call 0x4ae8d0
  esp-=4; W32(esp,0x4b348bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ae8d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b348b: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x4b348f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b3492: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b3495: je 0x4b39a9
  if ((fa==fb)) goto L_004b39a9;
  // 0x4b349b: cmp word ptr [ebp - 0xa], 0x25
  { uint32_t a=R16((uint32_t)(ebp+0xfffffff6u)), b=0x25u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b34a0: jne 0x4b39a9
  if ((fa!=fb)) goto L_004b39a9;
  // 0x4b34a6: mov ecx, dword ptr [esp + 0x48]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x4b34aa: test dword ptr [ecx + 8], 0x40ea3
  { uint32_t r=R32((uint32_t)(ecx+0x8u))&0x40ea3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b34b1: je 0x4b39a9
  if ((fr==0)) goto L_004b39a9;
  // 0x4b34b7: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x4b34b9: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4b34bb: lea edx, [esp + 0x14]
  edx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x4b34bf: call 0x4ad550
  esp-=4; W32(esp,0x4b34c4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ad550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b34c4: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4b34c6: lea edx, [esp + 0x18]
  edx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x4b34ca: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b34cb: lea eax, [esp + 0x34]
  eax=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x4b34cf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b34d0: call 0x4f1e40
  esp-=4; W32(esp,0x4b34d5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f1e40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b34d5: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4b34d7: lea ecx, [esp + 0x24]
  ecx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x4b34db: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b34dc: lea edx, [esp + 0x40]
  edx=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x4b34e0: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b34e1: call 0x4f1e40
  esp-=4; W32(esp,0x4b34e6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f1e40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b34e6: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4b34e8: lea eax, [esp + 0x30]
  eax=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x4b34ec: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b34ed: lea ecx, [esp + 0x4c]
  ecx=(uint32_t)((uint32_t)(esp+0x4cu));
  // 0x4b34f1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b34f2: call 0x4f1e40
  esp-=4; W32(esp,0x4b34f7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f1e40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b34f7: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4b34f9: lea edx, [esp + 0x3c]
  edx=(uint32_t)((uint32_t)(esp+0x3cu));
  // 0x4b34fd: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b34fe: lea eax, [esp + 0x58]
  eax=(uint32_t)((uint32_t)(esp+0x58u));
  // 0x4b3502: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b3503: call 0x4f1e40
  esp-=4; W32(esp,0x4b3508u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f1e40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b3508: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b350b: jmp 0x4b39a9
  goto L_004b39a9;
L_004b3510:;
  // 0x4b3510: mov ecx, dword ptr [ebp - 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x4b3513: push 0x100021f
  { uint32_t v=0x100021fu; esp-=4; W32(esp,v); }
  // 0x4b3518: lea ebx, [ebp + 0xc]
  ebx=(uint32_t)((uint32_t)(ebp+0xcu));
  // 0x4b351b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4b351c: lea esi, [ebp - 4]
  esi=(uint32_t)((uint32_t)(ebp+0xfffffffcu));
  // 0x4b351f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b3520: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b3521: lea edx, [esp + 0x34]
  edx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x4b3525: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b3526: call 0x4b1a10
  esp-=4; W32(esp,0x4b352bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b1a10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b352b: mov eax, dword ptr [esp + 0x38]
  eax=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x4b352f: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b3532: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b3534: je 0x4b39a9
  if ((fr==0)) goto L_004b39a9;
  // 0x4b353a: fld dword ptr [ebx]
  y1=((double)rt_f32(R32((uint32_t)(ebx))));
  // 0x4b353c: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x4b3540: fsub dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1-v; }
  // 0x4b3542: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b3543: lea esi, [esp + 0x28]
  esi=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x4b3547: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4b3549: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x4b354d: fld dword ptr [ebp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x10u))));
  // 0x4b3550: fsub dword ptr [ebp]
  { double v=(double)rt_f32(R32((uint32_t)(ebp))); y1=y1-v; }
  // 0x4b3553: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x4b3557: fld dword ptr [ebp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x14u))));
  // 0x4b355a: fsub dword ptr [ebp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x4u))); y1=y1-v; }
  // 0x4b355d: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x4b3561: fld dword ptr [ebp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x18u))));
  // 0x4b3564: fsub dword ptr [ebp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x8u))); y1=y1-v; }
  // 0x4b3567: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x4b356b: call 0x4ae8d0
  esp-=4; W32(esp,0x4b3570u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ae8d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b3570: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x4b3574: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b3577: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b357a: jne 0x4b35b7
  if ((fa!=fb)) goto L_004b35b7;
  // 0x4b357c: mov ecx, dword ptr [esp + 0x48]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x4b3580: test dword ptr [ecx + 8], 0x40ea3
  { uint32_t r=R32((uint32_t)(ecx+0x8u))&0x40ea3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b3587: je 0x4b39a9
  if ((fr==0)) goto L_004b39a9;
  // 0x4b358d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4b358f: lea edx, [esp + 0x3c]
  edx=(uint32_t)((uint32_t)(esp+0x3cu));
  // 0x4b3593: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b3594: lea eax, [esp + 0x30]
  eax=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x4b3598: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b3599: call 0x4f1e40
  esp-=4; W32(esp,0x4b359eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f1e40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b359e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4b35a0: lea ecx, [esp + 0x48]
  ecx=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x4b35a4: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b35a5: lea edx, [esp + 0x3c]
  edx=(uint32_t)((uint32_t)(esp+0x3cu));
  // 0x4b35a9: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b35aa: call 0x4655d0
  esp-=4; W32(esp,0x4b35afu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004655d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b35af: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b35b2: jmp 0x4b39a9
  goto L_004b39a9;
L_004b35b7:;
  // 0x4b35b7: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b35ba: jne 0x4b39a9
  if ((fa!=fb)) goto L_004b39a9;
  // 0x4b35c0: mov eax, dword ptr [esp + 0x48]
  eax=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x4b35c4: test dword ptr [eax + 8], 0x40ea3
  { uint32_t r=R32((uint32_t)(eax+0x8u))&0x40ea3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b35cb: je 0x4b39a9
  if ((fr==0)) goto L_004b39a9;
  // 0x4b35d1: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x4b35d3: lea ecx, [ebp - 4]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffffcu));
  // 0x4b35d6: lea edx, [esp + 0x14]
  edx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x4b35da: call 0x4ad550
  esp-=4; W32(esp,0x4b35dfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ad550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b35df: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4b35e1: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x4b35e5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b35e6: lea edx, [esp + 0x30]
  edx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x4b35ea: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b35eb: call 0x4f1e40
  esp-=4; W32(esp,0x4b35f0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f1e40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b35f0: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4b35f2: lea eax, [esp + 0x48]
  eax=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x4b35f6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b35f7: lea ecx, [esp + 0x3c]
  ecx=(uint32_t)((uint32_t)(esp+0x3cu));
  // 0x4b35fb: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b35fc: call 0x4655d0
  esp-=4; W32(esp,0x4b3601u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004655d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b3601: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b3604: jmp 0x4b39a9
  goto L_004b39a9;
L_004b3609:;
  // 0x4b3609: mov edx, dword ptr [ebp - 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x4b360c: push 0x100021f
  { uint32_t v=0x100021fu; esp-=4; W32(esp,v); }
  // 0x4b3611: lea ebx, [ebp + 0xc]
  ebx=(uint32_t)((uint32_t)(ebp+0xcu));
  // 0x4b3614: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4b3615: lea esi, [ebp - 4]
  esi=(uint32_t)((uint32_t)(ebp+0xfffffffcu));
  // 0x4b3618: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b3619: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b361a: lea eax, [esp + 0x34]
  eax=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x4b361e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b361f: call 0x4b1a10
  esp-=4; W32(esp,0x4b3624u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b1a10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b3624: mov eax, dword ptr [esp + 0x38]
  eax=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x4b3628: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b362b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b362d: je 0x4b39a9
  if ((fr==0)) goto L_004b39a9;
  // 0x4b3633: fld dword ptr [ebx]
  y1=((double)rt_f32(R32((uint32_t)(ebx))));
  // 0x4b3635: lea ecx, [esp + 0x14]
  ecx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x4b3639: fsub dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1-v; }
  // 0x4b363b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b363c: lea esi, [esp + 0x28]
  esi=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x4b3640: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4b3642: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x4b3646: fld dword ptr [ebp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x10u))));
  // 0x4b3649: fsub dword ptr [ebp]
  { double v=(double)rt_f32(R32((uint32_t)(ebp))); y1=y1-v; }
  // 0x4b364c: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x4b3650: fld dword ptr [ebp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x14u))));
  // 0x4b3653: fsub dword ptr [ebp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x4u))); y1=y1-v; }
  // 0x4b3656: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x4b365a: fld dword ptr [ebp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x18u))));
  // 0x4b365d: fsub dword ptr [ebp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x8u))); y1=y1-v; }
  // 0x4b3660: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x4b3664: call 0x4ae8d0
  esp-=4; W32(esp,0x4b3669u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ae8d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b3669: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x4b366d: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b3670: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b3673: jne 0x4b369f
  if ((fa!=fb)) goto L_004b369f;
  // 0x4b3675: mov edx, dword ptr [esp + 0x48]
  edx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x4b3679: test dword ptr [edx + 8], 0x40ea3
  { uint32_t r=R32((uint32_t)(edx+0x8u))&0x40ea3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b3680: je 0x4b39a9
  if ((fr==0)) goto L_004b39a9;
  // 0x4b3686: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4b3688: lea eax, [esp + 0x3c]
  eax=(uint32_t)((uint32_t)(esp+0x3cu));
  // 0x4b368c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b368d: lea ecx, [esp + 0x30]
  ecx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x4b3691: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b3692: call 0x4f1e40
  esp-=4; W32(esp,0x4b3697u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f1e40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b3697: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b369a: jmp 0x4b39a9
  goto L_004b39a9;
L_004b369f:;
  // 0x4b369f: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b36a2: jne 0x4b39a9
  if ((fa!=fb)) goto L_004b39a9;
  // 0x4b36a8: mov edx, dword ptr [esp + 0x48]
  edx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x4b36ac: test dword ptr [edx + 8], 0x40ea3
  { uint32_t r=R32((uint32_t)(edx+0x8u))&0x40ea3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b36b3: je 0x4b39a9
  if ((fr==0)) goto L_004b39a9;
  // 0x4b36b9: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x4b36bb: lea ecx, [ebp - 4]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffffcu));
  // 0x4b36be: lea edx, [esp + 0x14]
  edx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x4b36c2: call 0x4ad550
  esp-=4; W32(esp,0x4b36c7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ad550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b36c7: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4b36c9: lea eax, [esp + 0x18]
  eax=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x4b36cd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b36ce: lea ecx, [esp + 0x30]
  ecx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x4b36d2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b36d3: call 0x4f1e40
  esp-=4; W32(esp,0x4b36d8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f1e40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b36d8: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b36db: jmp 0x4b39a9
  goto L_004b39a9;
L_004b36e0:;
  // 0x4b36e0: mov edx, dword ptr [ebp - 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x4b36e3: push 0x100041f
  { uint32_t v=0x100041fu; esp-=4; W32(esp,v); }
  // 0x4b36e8: lea esi, [ebp + 0xc]
  esi=(uint32_t)((uint32_t)(ebp+0xcu));
  // 0x4b36eb: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b36ec: lea ebx, [ebp - 4]
  ebx=(uint32_t)((uint32_t)(ebp+0xfffffffcu));
  // 0x4b36ef: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4b36f0: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b36f1: lea eax, [esp + 0x34]
  eax=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x4b36f5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b36f6: call 0x4b1a10
  esp-=4; W32(esp,0x4b36fbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b1a10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b36fb: mov eax, dword ptr [esp + 0x38]
  eax=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x4b36ff: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b3702: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b3704: je 0x4b39a9
  if ((fr==0)) goto L_004b39a9;
  // 0x4b370a: fld dword ptr [esi]
  y1=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x4b370c: lea ecx, [esp + 0x14]
  ecx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x4b3710: fsub dword ptr [ebx]
  { double v=(double)rt_f32(R32((uint32_t)(ebx))); y1=y1-v; }
  // 0x4b3712: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b3713: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4b3715: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x4b3719: fld dword ptr [ebp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x10u))));
  // 0x4b371c: fsub dword ptr [ebp]
  { double v=(double)rt_f32(R32((uint32_t)(ebp))); y1=y1-v; }
  // 0x4b371f: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x4b3723: fld dword ptr [ebp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x14u))));
  // 0x4b3726: fsub dword ptr [ebp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x4u))); y1=y1-v; }
  // 0x4b3729: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x4b372d: fld dword ptr [ebp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x18u))));
  // 0x4b3730: fsub dword ptr [ebp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x8u))); y1=y1-v; }
  // 0x4b3733: jmp 0x4b3999
  goto L_004b3999;
L_004b3738:;
  // 0x4b3738: mov edx, dword ptr [ebp - 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x4b373b: push 0x100021f
  { uint32_t v=0x100021fu; esp-=4; W32(esp,v); }
  // 0x4b3740: lea esi, [ebp + 0xc]
  esi=(uint32_t)((uint32_t)(ebp+0xcu));
  // 0x4b3743: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b3744: lea ebx, [ebp - 4]
  ebx=(uint32_t)((uint32_t)(ebp+0xfffffffcu));
  // 0x4b3747: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4b3748: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b3749: lea eax, [esp + 0x34]
  eax=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x4b374d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b374e: call 0x4b1a10
  esp-=4; W32(esp,0x4b3753u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b1a10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b3753: mov eax, dword ptr [esp + 0x38]
  eax=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x4b3757: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b375a: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b375d: jne 0x4b377c
  if ((fa!=fb)) goto L_004b377c;
  // 0x4b375f: mov ecx, dword ptr [esp + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x4b3763: mov ax, word ptr [ecx + 0x80]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ecx+0x80u)))&0xffffu);
  // 0x4b376a: cmp ax, 0x100
  { uint32_t a=(eax&0xffffu), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b376e: je 0x4b3784
  if ((fa==fb)) goto L_004b3784;
  // 0x4b3770: cmp ax, 0x180
  { uint32_t a=(eax&0xffffu), b=0x180u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b3774: jne 0x4b39a9
  if ((fa!=fb)) goto L_004b39a9;
  // 0x4b377a: jmp 0x4b3784
  goto L_004b3784;
L_004b377c:;
  // 0x4b377c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b377e: je 0x4b39a9
  if ((fr==0)) goto L_004b39a9;
L_004b3784:;
  // 0x4b3784: fld dword ptr [esi]
  y1=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x4b3786: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4b3788: fsub dword ptr [ebx]
  { double v=(double)rt_f32(R32((uint32_t)(ebx))); y1=y1-v; }
  // 0x4b378a: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x4b378e: fld dword ptr [ebp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x10u))));
  // 0x4b3791: fsub dword ptr [ebp]
  { double v=(double)rt_f32(R32((uint32_t)(ebp))); y1=y1-v; }
  // 0x4b3794: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x4b3798: fld dword ptr [ebp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x14u))));
  // 0x4b379b: fsub dword ptr [ebp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x4u))); y1=y1-v; }
  // 0x4b379e: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x4b37a2: fld dword ptr [ebp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x18u))));
  // 0x4b37a5: fsub dword ptr [ebp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x8u))); y1=y1-v; }
  // 0x4b37a8: jmp 0x4b3994
  goto L_004b3994;
L_004b37ad:;
  // 0x4b37ad: mov ecx, dword ptr [ebp - 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x4b37b0: lea eax, [ebp + 0x1c]
  eax=(uint32_t)((uint32_t)(ebp+0x1cu));
  // 0x4b37b3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b37b4: lea ebx, [ebp + 0x2c]
  ebx=(uint32_t)((uint32_t)(ebp+0x2cu));
  // 0x4b37b7: lea esi, [ebp + 0xc]
  esi=(uint32_t)((uint32_t)(ebp+0xcu));
  // 0x4b37ba: lea edi, [ebp - 4]
  edi=(uint32_t)((uint32_t)(ebp+0xfffffffcu));
  // 0x4b37bd: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b37be: call 0x4b3260
  esp-=4; W32(esp,0x4b37c3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b3260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b37c3: mov ax, word ptr [ebp - 0xa]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0xfffffff6u)))&0xffffu);
  // 0x4b37c7: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b37ca: cmp ax, 0x28
  { uint32_t a=(eax&0xffffu), b=0x28u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b37ce: je 0x4b37ee
  if ((fa==fb)) goto L_004b37ee;
  // 0x4b37d0: cmp ax, 0x29
  { uint32_t a=(eax&0xffffu), b=0x29u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b37d4: je 0x4b37ee
  if ((fa==fb)) goto L_004b37ee;
  // 0x4b37d6: cmp ax, 0x2a
  { uint32_t a=(eax&0xffffu), b=0x2au; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b37da: je 0x4b37ee
  if ((fa==fb)) goto L_004b37ee;
  // 0x4b37dc: cmp ax, 0x2b
  { uint32_t a=(eax&0xffffu), b=0x2bu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b37e0: je 0x4b37ee
  if ((fa==fb)) goto L_004b37ee;
  // 0x4b37e2: cmp ax, 0x2e
  { uint32_t a=(eax&0xffffu), b=0x2eu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b37e6: je 0x4b37ee
  if ((fa==fb)) goto L_004b37ee;
  // 0x4b37e8: cmp ax, 0x2f
  { uint32_t a=(eax&0xffffu), b=0x2fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b37ec: jne 0x4b3821
  if ((fa!=fb)) goto L_004b3821;
L_004b37ee:;
  // 0x4b37ee: fld dword ptr [edi]
  y1=((double)rt_f32(R32((uint32_t)(edi))));
  // 0x4b37f0: lea edx, [esp + 0x14]
  edx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x4b37f4: fsub dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1-v; }
  // 0x4b37f6: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b37f7: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x4b37fb: fld dword ptr [ebp]
  y1=((double)rt_f32(R32((uint32_t)(ebp))));
  // 0x4b37fe: fsub dword ptr [ebp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x10u))); y1=y1-v; }
  // 0x4b3801: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x4b3805: fld dword ptr [ebp + 4]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x4u))));
  // 0x4b3808: fsub dword ptr [ebp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x14u))); y1=y1-v; }
  // 0x4b380b: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x4b380f: fld dword ptr [ebp + 8]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x8u))));
  // 0x4b3812: fsub dword ptr [ebp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x18u))); y1=y1-v; }
  // 0x4b3815: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x4b3819: call 0x4acf90
  esp-=4; W32(esp,0x4b381eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004acf90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b381e: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004b3821:;
  // 0x4b3821: fld dword ptr [ebx]
  y1=((double)rt_f32(R32((uint32_t)(ebx))));
  // 0x4b3823: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x4b3827: fsub dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1-v; }
  // 0x4b3829: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b382a: lea ecx, [ebp - 0xc]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffff4u));
  // 0x4b382d: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x4b3831: fld dword ptr [ebp + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x30u))));
  // 0x4b3834: fsub dword ptr [ebp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x10u))); y1=y1-v; }
  // 0x4b3837: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x4b383b: fld dword ptr [ebp + 0x34]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x34u))));
  // 0x4b383e: fsub dword ptr [ebp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x14u))); y1=y1-v; }
  // 0x4b3841: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x4b3845: fld dword ptr [ebp + 0x38]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x38u))));
  // 0x4b3848: fsub dword ptr [ebp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x18u))); y1=y1-v; }
  // 0x4b384b: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x4b384f: call 0x4aea90
  esp-=4; W32(esp,0x4b3854u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004aea90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b3854: jmp 0x4b39a6
  goto L_004b39a6;
L_004b3859:;
  // 0x4b3859: lea esi, [ebp + 0xc]
  esi=(uint32_t)((uint32_t)(ebp+0xcu));
  // 0x4b385c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b385d: mov dword ptr [0x711fca4], ecx
  W32((uint32_t)(0x711fca4u),ecx);
  // 0x4b3863: mov ecx, dword ptr [ebp - 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x4b3866: lea ebx, [ebp - 4]
  ebx=(uint32_t)((uint32_t)(ebp+0xfffffffcu));
  // 0x4b3869: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4b386a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b386b: mov eax, 0x1000000
  eax=(uint32_t)(0x1000000u);
  // 0x4b3870: call 0x4b2c70
  esp-=4; W32(esp,0x4b3875u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b2c70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b3875: fld dword ptr [esi]
  y1=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x4b3877: fsub dword ptr [ebx]
  { double v=(double)rt_f32(R32((uint32_t)(ebx))); y1=y1-v; }
  // 0x4b3879: lea edx, [esp + 0x20]
  edx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x4b387d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b387e: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4b3880: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x4b3884: fld dword ptr [ebp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x10u))));
  // 0x4b3887: fsub dword ptr [ebp]
  { double v=(double)rt_f32(R32((uint32_t)(ebp))); y1=y1-v; }
  // 0x4b388a: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x4b388e: fld dword ptr [ebp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x14u))));
  // 0x4b3891: fsub dword ptr [ebp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x4u))); y1=y1-v; }
  // 0x4b3894: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x4b3898: fld dword ptr [ebp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x18u))));
  // 0x4b389b: fsub dword ptr [ebp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x8u))); y1=y1-v; }
  // 0x4b389e: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x4b38a2: call 0x4aea90
  esp-=4; W32(esp,0x4b38a7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004aea90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b38a7: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b38aa: jmp 0x4b39a9
  goto L_004b39a9;
L_004b38af:;
  // 0x4b38af: mov eax, dword ptr [ebp - 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x4b38b2: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4b38b4: push 0x1b9a00
  { uint32_t v=0x1b9a00u; esp-=4; W32(esp,v); }
  // 0x4b38b9: lea esi, [ebp + 0x1c]
  esi=(uint32_t)((uint32_t)(ebp+0x1cu));
  // 0x4b38bc: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b38bd: lea ebx, [ebp + 0xc]
  ebx=(uint32_t)((uint32_t)(ebp+0xcu));
  // 0x4b38c0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4b38c1: lea ecx, [ebp - 4]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffffcu));
  // 0x4b38c4: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b38c5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b38c6: lea eax, [esp + 0x3c]
  eax=(uint32_t)((uint32_t)(esp+0x3cu));
  // 0x4b38ca: call 0x4b1f00
  esp-=4; W32(esp,0x4b38cfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b1f00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b38cf: mov eax, dword ptr [esp + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x4b38d3: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b38d6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b38d8: je 0x4b39a9
  if ((fr==0)) goto L_004b39a9;
  // 0x4b38de: fld dword ptr [esi]
  y1=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x4b38e0: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4b38e2: fsub dword ptr [ebx]
  { double v=(double)rt_f32(R32((uint32_t)(ebx))); y1=y1-v; }
  // 0x4b38e4: jmp 0x4b3976
  goto L_004b3976;
L_004b38e9:;
  // 0x4b38e9: mov bl, 1
  ebx=(ebx&0xffffff00u)|((uint32_t)(0x1u)&0xffu);
  // 0x4b38eb: jmp 0x4b3947
  goto L_004b3947;
L_004b38ed:;
  // 0x4b38ed: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b38ee: mov ecx, dword ptr [ebp - 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x4b38f1: lea eax, [ebp + 0x1c]
  eax=(uint32_t)((uint32_t)(ebp+0x1cu));
  // 0x4b38f4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b38f5: lea eax, [ebp - 4]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffffcu));
  // 0x4b38f8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b38f9: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4b38fb: lea esi, [ebp + 0xc]
  esi=(uint32_t)((uint32_t)(ebp+0xcu));
  // 0x4b38fe: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b38ff: mov bl, 1
  ebx=(ebx&0xffffff00u)|((uint32_t)(0x1u)&0xffu);
  // 0x4b3901: lea edi, [esp + 0x38]
  edi=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x4b3905: call 0x4b2850
  esp-=4; W32(esp,0x4b390au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b2850(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b390a: mov eax, dword ptr [esp + 0x38]
  eax=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x4b390e: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b3911: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b3913: je 0x4b39a9
  if ((fr==0)) goto L_004b39a9;
  // 0x4b3919: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x4b391d: fld dword ptr [eax]
  y1=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x4b391f: lea ecx, [ebp - 0xc]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffff4u));
  // 0x4b3922: fsub dword ptr [ebp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x1cu))); y1=y1-v; }
  // 0x4b3925: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x4b3929: fld dword ptr [eax + 4]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x4b392c: fsub dword ptr [ebp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x20u))); y1=y1-v; }
  // 0x4b392f: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x4b3933: fld dword ptr [eax + 8]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x4b3936: fsub dword ptr [ebp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x24u))); y1=y1-v; }
  // 0x4b3939: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x4b393d: fld dword ptr [eax + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(eax+0xcu))));
  // 0x4b3940: fsub dword ptr [ebp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x28u))); y1=y1-v; }
  // 0x4b3943: jmp 0x4b3994
  goto L_004b3994;
L_004b3945:;
  // 0x4b3945: xor bl, bl
  { uint32_t r=(ebx&0xffu)^(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ebx=(ebx&0xffffff00u)|((uint32_t)(r)&0xffu); }
L_004b3947:;
  // 0x4b3947: mov ecx, dword ptr [ebp - 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x4b394a: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4b394c: lea eax, [ebp + 0x1c]
  eax=(uint32_t)((uint32_t)(ebp+0x1cu));
  // 0x4b394f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b3950: lea eax, [ebp - 4]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffffcu));
  // 0x4b3953: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b3954: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4b3956: lea edi, [esp + 0x34]
  edi=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x4b395a: lea esi, [ebp + 0xc]
  esi=(uint32_t)((uint32_t)(ebp+0xcu));
  // 0x4b395d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b395e: call 0x4b2850
  esp-=4; W32(esp,0x4b3963u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b2850(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b3963: mov eax, dword ptr [esp + 0x38]
  eax=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x4b3967: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b396a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b396c: je 0x4b39a9
  if ((fr==0)) goto L_004b39a9;
  // 0x4b396e: fld dword ptr [ebp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x1cu))));
  // 0x4b3971: lea ecx, [ebp - 0xc]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffff4u));
  // 0x4b3974: fsub dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1-v; }
L_004b3976:;
  // 0x4b3976: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x4b397a: fld dword ptr [ebp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x20u))));
  // 0x4b397d: fsub dword ptr [ebp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x10u))); y1=y1-v; }
  // 0x4b3980: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x4b3984: fld dword ptr [ebp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x24u))));
  // 0x4b3987: fsub dword ptr [ebp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x14u))); y1=y1-v; }
  // 0x4b398a: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x4b398e: fld dword ptr [ebp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x28u))));
  // 0x4b3991: fsub dword ptr [ebp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x18u))); y1=y1-v; }
L_004b3994:;
  // 0x4b3994: lea edx, [esp + 0x14]
  edx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x4b3998: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
L_004b3999:;
  // 0x4b3999: lea esi, [esp + 0x28]
  esi=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x4b399d: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x4b39a1: call 0x4ae8d0
  esp-=4; W32(esp,0x4b39a6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ae8d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_004b39a6:;
  // 0x4b39a6: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004b39a9:;
  // 0x4b39a9: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4b39ad: mov ecx, dword ptr [0x7122438]
  ecx=(uint32_t)(R32((uint32_t)(0x7122438u)));
  // 0x4b39b3: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b39b4: add ebp, 0x48
  { uint32_t a=ebp, b=0x48u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x4b39b7: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b39b9: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x4b39bd: jl 0x4b3407
  if (((int32_t)fa<(int32_t)fb)) goto L_004b3407;
  // 0x4b39c3: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4b39c4: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4b39c5: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4b39c6: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_004b39c7:;
  // 0x4b39c7: add esp, 0x3c
  { uint32_t a=esp, b=0x3cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b39ca: jmp 0x4ad040
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ad040(c); return;
}

void F_004b3a10(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b3a10: movzx eax, word ptr [esp + 4]
  eax=(uint32_t)(R16((uint32_t)(esp+0x4u)));
  // 0x4b3a15: lea eax, [eax + eax*2]
  eax=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x4b3a18: movsx eax, byte ptr [eax*8 + 0x6ce187]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(eax*8u+0x6ce187u)));
  // 0x4b3a20: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004b3a30(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b3a30: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4b3a34: movzx eax, word ptr [ecx + 0x80]
  eax=(uint32_t)(R16((uint32_t)(ecx+0x80u)));
  // 0x4b3a3b: cmp eax, 0x208
  { uint32_t a=eax, b=0x208u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b3a40: jg 0x4b3c05
  if (((int32_t)fa>(int32_t)fb)) goto L_004b3c05;
  // 0x4b3a46: je 0x4b3beb
  if ((fa==fb)) goto L_004b3beb;
  // 0x4b3a4c: cmp eax, 0x203
  { uint32_t a=eax, b=0x203u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b3a51: jg 0x4b3b8c
  if (((int32_t)fa>(int32_t)fb)) goto L_004b3b8c;
  // 0x4b3a57: je 0x4b3b72
  if ((fa==fb)) goto L_004b3b72;
  // 0x4b3a5d: cmp eax, 0x201
  { uint32_t a=eax, b=0x201u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b3a62: jg 0x4b3b4d
  if (((int32_t)fa>(int32_t)fb)) goto L_004b3b4d;
  // 0x4b3a68: je 0x4b3b33
  if ((fa==fb)) goto L_004b3b33;
  // 0x4b3a6e: cmp eax, 0x100
  { uint32_t a=eax, b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b3a73: je 0x4b3a9a
  if ((fa==fb)) goto L_004b3a9a;
  // 0x4b3a75: cmp eax, 0x200
  { uint32_t a=eax, b=0x200u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b3a7a: jne 0x4b3ccf
  if ((fa!=fb)) goto L_004b3ccf;
  // 0x4b3a80: movzx eax, word ptr [esp + 8]
  eax=(uint32_t)(R16((uint32_t)(esp+0x8u)));
  // 0x4b3a85: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4b3a89: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b3a8a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b3a8b: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4b3a8f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b3a90: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b3a91: call 0x5595e0
  esp-=4; W32(esp,0x4b3a96u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005595e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b3a96: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b3a99: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004b3a9a:;
  // 0x4b3a9a: movzx eax, word ptr [esp + 8]
  eax=(uint32_t)(R16((uint32_t)(esp+0x8u)));
  // 0x4b3a9f: add eax, -0x28
  { uint32_t a=eax, b=0xffffffd8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4b3aa2: cmp eax, 0x2a
  { uint32_t a=eax, b=0x2au; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b3aa5: ja 0x4b3b1e
  if ((fa>fb)) goto L_004b3b1e;
  // 0x4b3aa7: movzx eax, byte ptr [eax + 0x4b3ce8]
  eax=(uint32_t)(R8((uint32_t)(eax+0x4b3ce8u)));
  // 0x4b3aae: jmp dword ptr [eax*4 + 0x4b3cd0]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4b3cd0u)); switch (t) { case 0x4b3ab5u: goto L_004b3ab5; case 0x4b3acau: goto L_004b3aca; case 0x4b3adfu: goto L_004b3adf; case 0x4b3af4u: goto L_004b3af4; case 0x4b3b09u: goto L_004b3b09; case 0x4b3b1eu: goto L_004b3b1e; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_004b3ab5:;
  // 0x4b3ab5: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4b3ab9: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4b3abd: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4b3abf: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b3ac0: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b3ac1: call 0x495810
  esp-=4; W32(esp,0x4b3ac6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00495810(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b3ac6: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b3ac9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004b3aca:;
  // 0x4b3aca: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4b3ace: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4b3ad2: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4b3ad4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b3ad5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b3ad6: call 0x495810
  esp-=4; W32(esp,0x4b3adbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00495810(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b3adb: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b3ade: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004b3adf:;
  // 0x4b3adf: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4b3ae3: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4b3ae7: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4b3ae9: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b3aea: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b3aeb: call 0x495810
  esp-=4; W32(esp,0x4b3af0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00495810(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b3af0: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b3af3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004b3af4:;
  // 0x4b3af4: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4b3af8: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4b3afc: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x4b3afe: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b3aff: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b3b00: call 0x495810
  esp-=4; W32(esp,0x4b3b05u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00495810(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b3b05: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b3b08: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004b3b09:;
  // 0x4b3b09: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4b3b0d: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4b3b11: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4b3b13: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b3b14: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b3b15: call 0x4954e0
  esp-=4; W32(esp,0x4b3b1au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004954e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b3b1a: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b3b1d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004b3b1e:;
  // 0x4b3b1e: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4b3b22: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4b3b26: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4b3b28: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b3b29: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b3b2a: call 0x4954e0
  esp-=4; W32(esp,0x4b3b2fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004954e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b3b2f: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b3b32: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004b3b33:;
  // 0x4b3b33: movzx edx, word ptr [esp + 8]
  edx=(uint32_t)(R16((uint32_t)(esp+0x8u)));
  // 0x4b3b38: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4b3b3c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b3b3d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b3b3e: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4b3b42: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b3b43: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b3b44: call 0x5507a0
  esp-=4; W32(esp,0x4b3b49u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005507a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b3b49: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b3b4c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004b3b4d:;
  // 0x4b3b4d: cmp eax, 0x202
  { uint32_t a=eax, b=0x202u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b3b52: jne 0x4b3ccf
  if ((fa!=fb)) goto L_004b3ccf;
  // 0x4b3b58: movzx edx, word ptr [esp + 8]
  edx=(uint32_t)(R16((uint32_t)(esp+0x8u)));
  // 0x4b3b5d: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4b3b61: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b3b62: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b3b63: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4b3b67: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b3b68: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b3b69: call 0x548240
  esp-=4; W32(esp,0x4b3b6eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00548240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b3b6e: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b3b71: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004b3b72:;
  // 0x4b3b72: movzx edx, word ptr [esp + 8]
  edx=(uint32_t)(R16((uint32_t)(esp+0x8u)));
  // 0x4b3b77: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4b3b7b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b3b7c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b3b7d: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4b3b81: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b3b82: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b3b83: call 0x540160
  esp-=4; W32(esp,0x4b3b88u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00540160(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b3b88: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b3b8b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004b3b8c:;
  // 0x4b3b8c: sub eax, 0x204
  { uint32_t a=eax, b=0x204u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4b3b91: je 0x4b3bd1
  if ((fa==fb)) goto L_004b3bd1;
  // 0x4b3b93: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b3b94: je 0x4b3bb7
  if (zf) goto L_004b3bb7;
  // 0x4b3b96: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b3b97: jne 0x4b3ccf
  if (!zf) goto L_004b3ccf;
  // 0x4b3b9d: movzx edx, word ptr [esp + 8]
  edx=(uint32_t)(R16((uint32_t)(esp+0x8u)));
  // 0x4b3ba2: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4b3ba6: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b3ba7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b3ba8: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4b3bac: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b3bad: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b3bae: call 0x5386e0
  esp-=4; W32(esp,0x4b3bb3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005386e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b3bb3: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b3bb6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004b3bb7:;
  // 0x4b3bb7: movzx edx, word ptr [esp + 8]
  edx=(uint32_t)(R16((uint32_t)(esp+0x8u)));
  // 0x4b3bbc: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4b3bc0: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b3bc1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b3bc2: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4b3bc6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b3bc7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b3bc8: call 0x530190
  esp-=4; W32(esp,0x4b3bcdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00530190(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b3bcd: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b3bd0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004b3bd1:;
  // 0x4b3bd1: movzx edx, word ptr [esp + 8]
  edx=(uint32_t)(R16((uint32_t)(esp+0x8u)));
  // 0x4b3bd6: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4b3bda: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b3bdb: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b3bdc: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4b3be0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b3be1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b3be2: call 0x526e00
  esp-=4; W32(esp,0x4b3be7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00526e00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b3be7: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b3bea: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004b3beb:;
  // 0x4b3beb: movzx edx, word ptr [esp + 8]
  edx=(uint32_t)(R16((uint32_t)(esp+0x8u)));
  // 0x4b3bf0: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4b3bf4: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b3bf5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b3bf6: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4b3bfa: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b3bfb: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b3bfc: call 0x5263e0
  esp-=4; W32(esp,0x4b3c01u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005263e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b3c01: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b3c04: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004b3c05:;
  // 0x4b3c05: sub eax, 0x20a
  { uint32_t a=eax, b=0x20au; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4b3c0a: cmp eax, 0xb
  { uint32_t a=eax, b=0xbu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b3c0d: ja 0x4b3ccf
  if ((fa>fb)) goto L_004b3ccf;
  // 0x4b3c13: jmp dword ptr [eax*4 + 0x4b3d14]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4b3d14u)); switch (t) { case 0x4b3c1au: goto L_004b3c1a; case 0x4b3c34u: goto L_004b3c34; case 0x4b3c4eu: goto L_004b3c4e; case 0x4b3c68u: goto L_004b3c68; case 0x4b3c82u: goto L_004b3c82; case 0x4b3c9cu: goto L_004b3c9c; case 0x4b3cb6u: goto L_004b3cb6; case 0x4b3ccfu: goto L_004b3ccf; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_004b3c1a:;
  // 0x4b3c1a: movzx edx, word ptr [esp + 8]
  edx=(uint32_t)(R16((uint32_t)(esp+0x8u)));
  // 0x4b3c1f: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4b3c23: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b3c24: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b3c25: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4b3c29: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b3c2a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b3c2b: call 0x520270
  esp-=4; W32(esp,0x4b3c30u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00520270(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b3c30: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b3c33: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004b3c34:;
  // 0x4b3c34: movzx edx, word ptr [esp + 8]
  edx=(uint32_t)(R16((uint32_t)(esp+0x8u)));
  // 0x4b3c39: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4b3c3d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b3c3e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b3c3f: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4b3c43: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b3c44: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b3c45: call 0x516f50
  esp-=4; W32(esp,0x4b3c4au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00516f50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b3c4a: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b3c4d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004b3c4e:;
  // 0x4b3c4e: movzx edx, word ptr [esp + 8]
  edx=(uint32_t)(R16((uint32_t)(esp+0x8u)));
  // 0x4b3c53: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4b3c57: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b3c58: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b3c59: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4b3c5d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b3c5e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b3c5f: call 0x50d9d0
  esp-=4; W32(esp,0x4b3c64u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0050d9d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b3c64: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b3c67: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004b3c68:;
  // 0x4b3c68: movzx edx, word ptr [esp + 8]
  edx=(uint32_t)(R16((uint32_t)(esp+0x8u)));
  // 0x4b3c6d: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4b3c71: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b3c72: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b3c73: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4b3c77: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b3c78: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b3c79: call 0x503e50
  esp-=4; W32(esp,0x4b3c7eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00503e50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b3c7e: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b3c81: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004b3c82:;
  // 0x4b3c82: movzx edx, word ptr [esp + 8]
  edx=(uint32_t)(R16((uint32_t)(esp+0x8u)));
  // 0x4b3c87: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4b3c8b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b3c8c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b3c8d: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4b3c91: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b3c92: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b3c93: call 0x4fff60
  esp-=4; W32(esp,0x4b3c98u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004fff60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b3c98: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b3c9b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004b3c9c:;
  // 0x4b3c9c: movzx edx, word ptr [esp + 8]
  edx=(uint32_t)(R16((uint32_t)(esp+0x8u)));
  // 0x4b3ca1: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4b3ca5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b3ca6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b3ca7: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4b3cab: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b3cac: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b3cad: call 0x4f5f20
  esp-=4; W32(esp,0x4b3cb2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004f5f20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b3cb2: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b3cb5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004b3cb6:;
  // 0x4b3cb6: movzx edx, word ptr [esp + 8]
  edx=(uint32_t)(R16((uint32_t)(esp+0x8u)));
  // 0x4b3cbb: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4b3cbf: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b3cc0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b3cc1: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4b3cc5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b3cc6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b3cc7: call 0x4f9100
  esp-=4; W32(esp,0x4b3cccu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004f9100(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b3ccc: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004b3ccf:;
  // 0x4b3ccf: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004b3d50(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b3d50: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4b3d54: cmp word ptr [eax + 0x80], 0x100
  { uint32_t a=R16((uint32_t)(eax+0x80u)), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b3d5d: jne 0x4b3d73
  if ((fa!=fb)) goto L_004b3d73;
  // 0x4b3d5f: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4b3d63: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4b3d67: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4b3d69: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b3d6a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b3d6b: call 0x4954e0
  esp-=4; W32(esp,0x4b3d70u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004954e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b3d70: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004b3d73:;
  // 0x4b3d73: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004b3dc0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b3dc0: mov eax, dword ptr [0x712c18c]
  eax=(uint32_t)(R32((uint32_t)(0x712c18cu)));
  // 0x4b3dc5: add eax, -7
  { uint32_t a=eax, b=0xfffffff9u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4b3dc8: cmp eax, 0x26
  { uint32_t a=eax, b=0x26u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b3dcb: ja 0x4b3de3
  if ((fa>fb)) goto L_004b3de3;
  // 0x4b3dcd: movzx eax, byte ptr [eax + 0x4b3e04]
  eax=(uint32_t)(R8((uint32_t)(eax+0x4b3e04u)));
  // 0x4b3dd4: jmp dword ptr [eax*4 + 0x4b3df8]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4b3df8u)); switch (t) { case 0x4b3ddbu: goto L_004b3ddb; case 0x4b3de3u: goto L_004b3de3; case 0x4b3df4u: goto L_004b3df4; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_004b3ddb:;
  // 0x4b3ddb: mov byte ptr [0x712c64c], 1
  W8((uint32_t)(0x712c64cu),0x1u);
  // 0x4b3de2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004b3de3:;
  // 0x4b3de3: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b3de5: mov byte ptr [0x712c64c], al
  W8((uint32_t)(0x712c64cu),(eax&0xffu));
  // 0x4b3dea: mov dword ptr [0x712c5a8], eax
  W32((uint32_t)(0x712c5a8u),eax);
  // 0x4b3def: mov byte ptr [0x712c650], al
  W8((uint32_t)(0x712c650u),(eax&0xffu));
L_004b3df4:;
  // 0x4b3df4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004b3ec0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b3ec0: mov ecx, dword ptr [0x712c100]
  ecx=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x4b3ec6: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b3ec8: mov dword ptr [0x712c63c], 0
  W32((uint32_t)(0x712c63cu),0x0u);
  // 0x4b3ed2: mov byte ptr [0x712c666], al
  W8((uint32_t)(0x712c666u),(eax&0xffu));
  // 0x4b3ed7: mov word ptr [ecx + 0x16e], ax
  W16((uint32_t)(ecx+0x16eu),(eax&0xffffu));
  // 0x4b3ede: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004b3ee0(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b3ee0: fld dword ptr [0x712c640]
  y1=((double)rt_f32(R32((uint32_t)(0x712c640u))));
  // 0x4b3ee6: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4b3eec: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4b3eee: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b3ef1: jp 0x4b3fdc
  if (pf) goto L_004b3fdc;
  // 0x4b3ef7: mov ecx, dword ptr [0x712c190]
  ecx=(uint32_t)(R32((uint32_t)(0x712c190u)));
  // 0x4b3efd: lea eax, [ecx - 5]
  eax=(uint32_t)((uint32_t)(ecx+0xfffffffbu));
  // 0x4b3f00: cmp eax, 0x14
  { uint32_t a=eax, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b3f03: ja 0x4b3fdc
  if ((fa>fb)) goto L_004b3fdc;
  // 0x4b3f09: movzx eax, byte ptr [eax + 0x4b3ff0]
  eax=(uint32_t)(R8((uint32_t)(eax+0x4b3ff0u)));
  // 0x4b3f10: jmp dword ptr [eax*4 + 0x4b3fe0]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4b3fe0u)); switch (t) { case 0x4b3f17u: goto L_004b3f17; case 0x4b3f1fu: goto L_004b3f1f; case 0x4b3f27u: goto L_004b3f27; case 0x4b3fdcu: goto L_004b3fdc; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_004b3f17:;
  // 0x4b3f17: fld dword ptr [0x69026c]
  y1=((double)rt_f32(R32((uint32_t)(0x69026cu))));
  // 0x4b3f1d: jmp 0x4b3f2d
  goto L_004b3f2d;
L_004b3f1f:;
  // 0x4b3f1f: fld dword ptr [0x68efdc]
  y1=((double)rt_f32(R32((uint32_t)(0x68efdcu))));
  // 0x4b3f25: jmp 0x4b3f2d
  goto L_004b3f2d;
L_004b3f27:;
  // 0x4b3f27: fld dword ptr [0x69005c]
  y1=((double)rt_f32(R32((uint32_t)(0x69005cu))));
L_004b3f2d:;
  // 0x4b3f2d: lea eax, [ecx - 5]
  eax=(uint32_t)((uint32_t)(ecx+0xfffffffbu));
  // 0x4b3f30: cmp eax, 0x14
  { uint32_t a=eax, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b3f33: ja 0x4b3f89
  if ((fa>fb)) goto L_004b3f89;
  // 0x4b3f35: movzx ecx, byte ptr [eax + 0x4b4020]
  ecx=(uint32_t)(R8((uint32_t)(eax+0x4b4020u)));
  // 0x4b3f3c: jmp dword ptr [ecx*4 + 0x4b4008]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x4b4008u)); switch (t) { case 0x4b3f43u: goto L_004b3f43; case 0x4b3f51u: goto L_004b3f51; case 0x4b3f5fu: goto L_004b3f5f; case 0x4b3f6du: goto L_004b3f6d; case 0x4b3f7bu: goto L_004b3f7b; case 0x4b3f89u: goto L_004b3f89; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; rt_call(c,t); return; } }
L_004b3f43:;
  // 0x4b3f43: fld dword ptr [0x712c154]
  y2=((double)rt_f32(R32((uint32_t)(0x712c154u))));
  // 0x4b3f49: fmul dword ptr [0x712c154]
  { double v=(double)rt_f32(R32((uint32_t)(0x712c154u))); y2=y2*v; }
  // 0x4b3f4f: jmp 0x4b3f87
  goto L_004b3f87;
L_004b3f51:;
  // 0x4b3f51: fld dword ptr [0x712c158]
  y2=((double)rt_f32(R32((uint32_t)(0x712c158u))));
  // 0x4b3f57: fmul dword ptr [0x712c158]
  { double v=(double)rt_f32(R32((uint32_t)(0x712c158u))); y2=y2*v; }
  // 0x4b3f5d: jmp 0x4b3f87
  goto L_004b3f87;
L_004b3f5f:;
  // 0x4b3f5f: fld dword ptr [0x712c15c]
  y2=((double)rt_f32(R32((uint32_t)(0x712c15cu))));
  // 0x4b3f65: fmul dword ptr [0x712c15c]
  { double v=(double)rt_f32(R32((uint32_t)(0x712c15cu))); y2=y2*v; }
  // 0x4b3f6b: jmp 0x4b3f87
  goto L_004b3f87;
L_004b3f6d:;
  // 0x4b3f6d: fld dword ptr [0x712c160]
  y2=((double)rt_f32(R32((uint32_t)(0x712c160u))));
  // 0x4b3f73: fmul dword ptr [0x712c160]
  { double v=(double)rt_f32(R32((uint32_t)(0x712c160u))); y2=y2*v; }
  // 0x4b3f79: jmp 0x4b3f87
  goto L_004b3f87;
L_004b3f7b:;
  // 0x4b3f7b: fld dword ptr [0x712c164]
  y2=((double)rt_f32(R32((uint32_t)(0x712c164u))));
  // 0x4b3f81: fmul dword ptr [0x712c164]
  { double v=(double)rt_f32(R32((uint32_t)(0x712c164u))); y2=y2*v; }
L_004b3f87:;
  // 0x4b3f87: fmulp st(1)
  y1=y1*y2; (void)0;
L_004b3f89:;
  // 0x4b3f89: fld dword ptr [0x712c108]
  y2=((double)rt_f32(R32((uint32_t)(0x712c108u))));
  // 0x4b3f8f: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4b3f91: fadd dword ptr [0x712c620]
  { double v=(double)rt_f32(R32((uint32_t)(0x712c620u))); y2=y2+v; }
  // 0x4b3f97: fstp dword ptr [0x712c620]
  W32((uint32_t)(0x712c620u), rt_u32f((float)y2)); (void)0;
  // 0x4b3f9d: fstp st(0)
  y1=y1; (void)0;
  // 0x4b3f9f: fld dword ptr [0x712c620]
  y1=((double)rt_f32(R32((uint32_t)(0x712c620u))));
  // 0x4b3fa5: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4b3fab: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4b3fad: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b3fb0: jp 0x4b3fbd
  if (pf) goto L_004b3fbd;
  // 0x4b3fb2: mov dword ptr [0x712c620], 0
  W32((uint32_t)(0x712c620u),0x0u);
  // 0x4b3fbc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004b3fbd:;
  // 0x4b3fbd: fld dword ptr [0x712c620]
  y1=((double)rt_f32(R32((uint32_t)(0x712c620u))));
  // 0x4b3fc3: fcomp dword ptr [0x712c624]
  { double v=(double)rt_f32(R32((uint32_t)(0x712c624u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4b3fc9: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4b3fcb: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b3fce: jne 0x4b3fdc
  if ((fr!=0)) goto L_004b3fdc;
  // 0x4b3fd0: mov edx, dword ptr [0x712c624]
  edx=(uint32_t)(R32((uint32_t)(0x712c624u)));
  // 0x4b3fd6: mov dword ptr [0x712c620], edx
  W32((uint32_t)(0x712c620u),edx);
L_004b3fdc:;
  // 0x4b3fdc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004b4060(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b4060: mov eax, dword ptr [0x712c190]
  eax=(uint32_t)(R32((uint32_t)(0x712c190u)));
  // 0x4b4065: cmp eax, 0x2c
  { uint32_t a=eax, b=0x2cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b4068: ja 0x4b4090
  if ((fa>fb)) goto L_004b4090;
  // 0x4b406a: movzx eax, byte ptr [eax + 0x4b40fc]
  eax=(uint32_t)(R8((uint32_t)(eax+0x4b40fcu)));
  // 0x4b4071: jmp dword ptr [eax*4 + 0x4b40ec]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4b40ecu)); switch (t) { case 0x4b4078u: goto L_004b4078; case 0x4b4080u: goto L_004b4080; case 0x4b4088u: goto L_004b4088; case 0x4b4090u: goto L_004b4090; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_004b4078:;
  // 0x4b4078: fld dword ptr [0x68f10c]
  y1=((double)rt_f32(R32((uint32_t)(0x68f10cu))));
  // 0x4b407e: jmp 0x4b4096
  goto L_004b4096;
L_004b4080:;
  // 0x4b4080: fld dword ptr [0x68ed98]
  y1=((double)rt_f32(R32((uint32_t)(0x68ed98u))));
  // 0x4b4086: jmp 0x4b4096
  goto L_004b4096;
L_004b4088:;
  // 0x4b4088: fld dword ptr [0x68efe0]
  y1=((double)rt_f32(R32((uint32_t)(0x68efe0u))));
  // 0x4b408e: jmp 0x4b4096
  goto L_004b4096;
L_004b4090:;
  // 0x4b4090: fld dword ptr [0x68a868]
  y1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
L_004b4096:;
  // 0x4b4096: fld dword ptr [0x712c108]
  y2=((double)rt_f32(R32((uint32_t)(0x712c108u))));
  // 0x4b409c: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4b409e: fsubr dword ptr [0x712c620]
  { double v=(double)rt_f32(R32((uint32_t)(0x712c620u))); y2=v-y2; }
  // 0x4b40a4: fstp dword ptr [0x712c620]
  W32((uint32_t)(0x712c620u), rt_u32f((float)y2)); (void)0;
  // 0x4b40aa: fstp st(0)
  y1=y1; (void)0;
  // 0x4b40ac: fld dword ptr [0x712c620]
  y1=((double)rt_f32(R32((uint32_t)(0x712c620u))));
  // 0x4b40b2: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4b40b8: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4b40ba: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b40bd: jp 0x4b40ca
  if (pf) goto L_004b40ca;
  // 0x4b40bf: mov dword ptr [0x712c620], 0
  W32((uint32_t)(0x712c620u),0x0u);
  // 0x4b40c9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004b40ca:;
  // 0x4b40ca: fld dword ptr [0x712c620]
  y1=((double)rt_f32(R32((uint32_t)(0x712c620u))));
  // 0x4b40d0: fcomp dword ptr [0x712c624]
  { double v=(double)rt_f32(R32((uint32_t)(0x712c624u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4b40d6: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4b40d8: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b40db: jne 0x4b40e9
  if ((fr!=0)) goto L_004b40e9;
  // 0x4b40dd: mov ecx, dword ptr [0x712c624]
  ecx=(uint32_t)(R32((uint32_t)(0x712c624u)));
  // 0x4b40e3: mov dword ptr [0x712c620], ecx
  W32((uint32_t)(0x712c620u),ecx);
L_004b40e9:;
  // 0x4b40e9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004b41a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b41a0: mov byte ptr [0x712c666], 1
  W8((uint32_t)(0x712c666u),0x1u);
  // 0x4b41a7: mov dword ptr [0x712c63c], 0
  W32((uint32_t)(0x712c63cu),0x0u);
  // 0x4b41b1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004b41c0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b41c0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b41c1: mov eax, dword ptr [0x712c62c]
  eax=(uint32_t)(R32((uint32_t)(0x712c62cu)));
  // 0x4b41c6: mov dword ptr [esp], eax
  W32((uint32_t)(esp),eax);
  // 0x4b41ca: cmp byte ptr [0x712c656], 9
  { uint32_t a=R8((uint32_t)(0x712c656u)), b=0x9u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b41d1: mov word ptr [0x712c40a], 0
  W16((uint32_t)(0x712c40au),0x0u);
  // 0x4b41da: jne 0x4b42b8
  if ((fa!=fb)) goto L_004b42b8;
  // 0x4b41e0: mov eax, dword ptr [0x712c18c]
  eax=(uint32_t)(R32((uint32_t)(0x712c18cu)));
  // 0x4b41e5: add eax, -7
  { uint32_t a=eax, b=0xfffffff9u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4b41e8: cmp eax, 0x25
  { uint32_t a=eax, b=0x25u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b41eb: ja 0x4b4283
  if ((fa>fb)) goto L_004b4283;
  // 0x4b41f1: movzx ecx, byte ptr [eax + 0x4b42c8]
  ecx=(uint32_t)(R8((uint32_t)(eax+0x4b42c8u)));
  // 0x4b41f8: jmp dword ptr [ecx*4 + 0x4b42bc]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x4b42bcu)); switch (t) { case 0x4b41ffu: goto L_004b41ff; case 0x4b4223u: goto L_004b4223; case 0x4b4283u: goto L_004b4283; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_004b41ff:;
  // 0x4b41ff: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4b4201: call 0x4c8f00
  esp-=4; W32(esp,0x4b4206u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c8f00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b4206: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b4209: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b420b: jne 0x4b42b8
  if ((fr!=0)) goto L_004b42b8;
  // 0x4b4211: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4b4213: call 0x4c8f00
  esp-=4; W32(esp,0x4b4218u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c8f00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b4218: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b421b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b421d: jne 0x4b42b8
  if ((fr!=0)) goto L_004b42b8;
L_004b4223:;
  // 0x4b4223: fld dword ptr [0x712c108]
  y1=((double)rt_f32(R32((uint32_t)(0x712c108u))));
  // 0x4b4229: fmul dword ptr [0x690c1c]
  { double v=(double)rt_f32(R32((uint32_t)(0x690c1cu))); y1=y1*v; }
  // 0x4b422f: fadd dword ptr [0x712c62c]
  { double v=(double)rt_f32(R32((uint32_t)(0x712c62cu))); y1=y1+v; }
  // 0x4b4235: fst dword ptr [0x712c62c]
  W32((uint32_t)(0x712c62cu), rt_u32f((float)y1));
  // 0x4b423b: fcomp dword ptr [0x712c630]
  { double v=(double)rt_f32(R32((uint32_t)(0x712c630u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4b4241: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4b4243: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b4246: jne 0x4b4254
  if ((fr!=0)) goto L_004b4254;
  // 0x4b4248: mov edx, dword ptr [0x712c630]
  edx=(uint32_t)(R32((uint32_t)(0x712c630u)));
  // 0x4b424e: mov dword ptr [0x712c62c], edx
  W32((uint32_t)(0x712c62cu),edx);
L_004b4254:;
  // 0x4b4254: fld dword ptr [esp]
  y1=((double)rt_f32(R32((uint32_t)(esp))));
  // 0x4b4258: fcomp dword ptr [0x68ec00]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ec00u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4b425e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4b4260: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b4263: jp 0x4b42b8
  if (pf) goto L_004b42b8;
  // 0x4b4265: fld dword ptr [0x712c62c]
  y1=((double)rt_f32(R32((uint32_t)(0x712c62cu))));
  // 0x4b426b: fcomp dword ptr [0x68ec00]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ec00u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4b4271: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4b4273: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b4276: jne 0x4b42b8
  if ((fr!=0)) goto L_004b42b8;
  // 0x4b4278: mov word ptr [0x712c40a], 1
  W16((uint32_t)(0x712c40au),0x1u);
  // 0x4b4281: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4b4282: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004b4283:;
  // 0x4b4283: fld dword ptr [0x712c108]
  y1=((double)rt_f32(R32((uint32_t)(0x712c108u))));
  // 0x4b4289: fmul dword ptr [0x6900e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900e0u))); y1=y1*v; }
  // 0x4b428f: fsubr dword ptr [0x712c62c]
  { double v=(double)rt_f32(R32((uint32_t)(0x712c62cu))); y1=v-y1; }
  // 0x4b4295: fstp dword ptr [0x712c62c]
  W32((uint32_t)(0x712c62cu), rt_u32f((float)y1)); (void)0;
  // 0x4b429b: fld dword ptr [0x68a868]
  y1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x4b42a1: fcomp dword ptr [0x712c62c]
  { double v=(double)rt_f32(R32((uint32_t)(0x712c62cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x4b42a7: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4b42a9: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b42ac: jne 0x4b42b8
  if ((fr!=0)) goto L_004b42b8;
  // 0x4b42ae: mov dword ptr [0x712c62c], 0
  W32((uint32_t)(0x712c62cu),0x0u);
L_004b42b8:;
  // 0x4b42b8: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4b42b9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004b42f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b42f0: mov al, byte ptr [0x712c663]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712c663u)))&0xffu);
  // 0x4b42f5: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b42f7: jne 0x4b4305
  if ((fr!=0)) goto L_004b4305;
  // 0x4b42f9: mov al, byte ptr [0x712c665]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712c665u)))&0xffu);
  // 0x4b42fe: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b4300: jne 0x4b4305
  if ((fr!=0)) goto L_004b4305;
  // 0x4b4302: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b4304: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004b4305:;
  // 0x4b4305: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4b430a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004b4310(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b4310: mov cl, byte ptr [0x712c662]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712c662u)))&0xffu);
  // 0x4b4316: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b4318: cmp cl, 1
  { uint32_t a=(ecx&0xffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b431b: sete al
  eax=(eax&0xffffff00u)|((uint32_t)(((fa==fb)?1u:0u))&0xffu);
  // 0x4b431e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004b4320(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b4320: mov cl, byte ptr [0x712c653]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712c653u)))&0xffu);
  // 0x4b4326: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b4328: cmp cl, 2
  { uint32_t a=(ecx&0xffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b432b: sete al
  eax=(eax&0xffffff00u)|((uint32_t)(((fa==fb)?1u:0u))&0xffu);
  // 0x4b432e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004b4330(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b4330: mov cl, byte ptr [0x712c653]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712c653u)))&0xffu);
  // 0x4b4336: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b4338: cmp cl, 5
  { uint32_t a=(ecx&0xffu), b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b433b: sete al
  eax=(eax&0xffffff00u)|((uint32_t)(((fa==fb)?1u:0u))&0xffu);
  // 0x4b433e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004b4340(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b4340: mov eax, dword ptr [0x712c10c]
  eax=(uint32_t)(R32((uint32_t)(0x712c10cu)));
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b4345(c); return;
}

void F_004b4341(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b4341: or al, 0xc1
  { uint32_t r=(eax&0xffu)|0xc1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x4b4343: adc al, byte ptr [edi]
  { uint32_t a=(eax&0xffu), b=R8((uint32_t)(edi)); uint64_t t=(uint64_t)a+b+cf; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b4345(c); return;
}

void F_004b4345(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b4345: mov cl, byte ptr [eax + 0x2f]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x2fu)))&0xffu);
  // 0x4b4348: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b434a: jne 0x4b435a
  if ((fr!=0)) goto L_004b435a;
  // 0x4b434c: call 0x4dafc0
  esp-=4; W32(esp,0x4b4351u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dafc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b4351: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b4353: je 0x4b43aa
  if ((fr==0)) goto L_004b43aa;
  // 0x4b4355: mov eax, dword ptr [0x712c10c]
  eax=(uint32_t)(R32((uint32_t)(0x712c10cu)));
L_004b435a:;
  // 0x4b435a: mov cl, byte ptr [eax + 0x2a]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x2au)))&0xffu);
  // 0x4b435d: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b435f: jne 0x4b436f
  if ((fr!=0)) goto L_004b436f;
  // 0x4b4361: mov cl, byte ptr [eax + 0x28]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x28u)))&0xffu);
  // 0x4b4364: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b4366: jne 0x4b436f
  if ((fr!=0)) goto L_004b436f;
  // 0x4b4368: mov cl, byte ptr [eax + 0x29]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x29u)))&0xffu);
  // 0x4b436b: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b436d: je 0x4b43a1
  if ((fr==0)) goto L_004b43a1;
L_004b436f:;
  // 0x4b436f: call 0x497780
  esp-=4; W32(esp,0x4b4374u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00497780(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b4374: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b4376: jne 0x4b43c7
  if ((fr!=0)) goto L_004b43c7;
  // 0x4b4378: cmp word ptr [0x712c644], ax
  { uint32_t a=R16((uint32_t)(0x712c644u)), b=(eax&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b437f: jne 0x4b43c7
  if ((fa!=fb)) goto L_004b43c7;
  // 0x4b4381: mov al, byte ptr [0x712c656]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712c656u)))&0xffu);
  // 0x4b4386: cmp al, 8
  { uint32_t a=(eax&0xffu), b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b4388: je 0x4b43c7
  if ((fa==fb)) goto L_004b43c7;
  // 0x4b438a: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b438c: jne 0x4b43a1
  if ((fr!=0)) goto L_004b43a1;
  // 0x4b438e: cmp word ptr [0x712c3fa], 0
  { uint32_t a=R16((uint32_t)(0x712c3fau)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b4396: jne 0x4b43a1
  if ((fa!=fb)) goto L_004b43a1;
  // 0x4b4398: mov al, byte ptr [0x712c66e]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712c66eu)))&0xffu);
  // 0x4b439d: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b439f: jne 0x4b43c7
  if ((fr!=0)) goto L_004b43c7;
L_004b43a1:;
  // 0x4b43a1: mov al, byte ptr [0x712c65b]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712c65bu)))&0xffu);
  // 0x4b43a6: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b43a8: jne 0x4b43c7
  if ((fr!=0)) goto L_004b43c7;
L_004b43aa:;
  // 0x4b43aa: cmp dword ptr [0x712c18c], 0x25
  { uint32_t a=R32((uint32_t)(0x712c18cu)), b=0x25u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b43b1: jne 0x4b43c4
  if ((fa!=fb)) goto L_004b43c4;
  // 0x4b43b3: movzx eax, byte ptr [0x712c18b]
  eax=(uint32_t)(R8((uint32_t)(0x712c18bu)));
  // 0x4b43ba: sub eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4b43bd: je 0x4b43c7
  if ((fa==fb)) goto L_004b43c7;
  // 0x4b43bf: sub eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4b43c2: je 0x4b43c7
  if ((fa==fb)) goto L_004b43c7;
L_004b43c4:;
  // 0x4b43c4: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b43c6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004b43c7:;
  // 0x4b43c7: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4b43cc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004b434f(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b434f: add al, byte ptr [eax]
  { uint32_t a=(eax&0xffu), b=R8((uint32_t)(eax)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x4b4351: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b4353: je 0x4b43aa
  if ((fr==0)) goto L_004b43aa;
  // 0x4b4355: mov eax, dword ptr [0x712c10c]
  eax=(uint32_t)(R32((uint32_t)(0x712c10cu)));
  // 0x4b435a: mov cl, byte ptr [eax + 0x2a]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x2au)))&0xffu);
  // 0x4b435d: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b435f: jne 0x4b436f
  if ((fr!=0)) goto L_004b436f;
  // 0x4b4361: mov cl, byte ptr [eax + 0x28]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x28u)))&0xffu);
  // 0x4b4364: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b4366: jne 0x4b436f
  if ((fr!=0)) goto L_004b436f;
  // 0x4b4368: mov cl, byte ptr [eax + 0x29]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x29u)))&0xffu);
  // 0x4b436b: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b436d: je 0x4b43a1
  if ((fr==0)) goto L_004b43a1;
L_004b436f:;
  // 0x4b436f: call 0x497780
  esp-=4; W32(esp,0x4b4374u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00497780(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b4374: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b4376: jne 0x4b43c7
  if ((fr!=0)) goto L_004b43c7;
  // 0x4b4378: cmp word ptr [0x712c644], ax
  { uint32_t a=R16((uint32_t)(0x712c644u)), b=(eax&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b437f: jne 0x4b43c7
  if ((fa!=fb)) goto L_004b43c7;
  // 0x4b4381: mov al, byte ptr [0x712c656]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712c656u)))&0xffu);
  // 0x4b4386: cmp al, 8
  { uint32_t a=(eax&0xffu), b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b4388: je 0x4b43c7
  if ((fa==fb)) goto L_004b43c7;
  // 0x4b438a: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b438c: jne 0x4b43a1
  if ((fr!=0)) goto L_004b43a1;
  // 0x4b438e: cmp word ptr [0x712c3fa], 0
  { uint32_t a=R16((uint32_t)(0x712c3fau)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b4396: jne 0x4b43a1
  if ((fa!=fb)) goto L_004b43a1;
  // 0x4b4398: mov al, byte ptr [0x712c66e]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712c66eu)))&0xffu);
  // 0x4b439d: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b439f: jne 0x4b43c7
  if ((fr!=0)) goto L_004b43c7;
L_004b43a1:;
  // 0x4b43a1: mov al, byte ptr [0x712c65b]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712c65bu)))&0xffu);
  // 0x4b43a6: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b43a8: jne 0x4b43c7
  if ((fr!=0)) goto L_004b43c7;
L_004b43aa:;
  // 0x4b43aa: cmp dword ptr [0x712c18c], 0x25
  { uint32_t a=R32((uint32_t)(0x712c18cu)), b=0x25u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b43b1: jne 0x4b43c4
  if ((fa!=fb)) goto L_004b43c4;
  // 0x4b43b3: movzx eax, byte ptr [0x712c18b]
  eax=(uint32_t)(R8((uint32_t)(0x712c18bu)));
  // 0x4b43ba: sub eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4b43bd: je 0x4b43c7
  if ((fa==fb)) goto L_004b43c7;
  // 0x4b43bf: sub eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4b43c2: je 0x4b43c7
  if ((fa==fb)) goto L_004b43c7;
L_004b43c4:;
  // 0x4b43c4: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b43c6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004b43c7:;
  // 0x4b43c7: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4b43cc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004b43d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b43d0: mov eax, dword ptr [0x712c10c]
  eax=(uint32_t)(R32((uint32_t)(0x712c10cu)));
  // 0x4b43d5: mov cl, byte ptr [eax + 0x2f]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x2fu)))&0xffu);
  // 0x4b43d8: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b43da: jne 0x4b43f2
  if ((fr!=0)) goto L_004b43f2;
  // 0x4b43dc: mov cl, byte ptr [eax + 0x2b]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x2bu)))&0xffu);
  // 0x4b43df: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b43e1: je 0x4b43f2
  if ((fr==0)) goto L_004b43f2;
  // 0x4b43e3: mov eax, dword ptr [0x712c5b4]
  eax=(uint32_t)(R32((uint32_t)(0x712c5b4u)));
  // 0x4b43e8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b43ea: je 0x4b43f2
  if ((fr==0)) goto L_004b43f2;
  // 0x4b43ec: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4b43f1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004b43f2:;
  // 0x4b43f2: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b43f4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004b4400(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b4400: mov cl, byte ptr [0x712c452]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712c452u)))&0xffu);
  // 0x4b4406: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b4408: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b440a: setne al
  eax=(eax&0xffffff00u)|((uint32_t)(((fr!=0)?1u:0u))&0xffu);
  // 0x4b440d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004b4410(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b4410: call 0x4dafe0
  esp-=4; W32(esp,0x4b4415u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004dafe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b4415: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b4417: je 0x4b4459
  if ((fr==0)) goto L_004b4459;
  // 0x4b4419: cmp dword ptr [0x712c270], 1
  { uint32_t a=R32((uint32_t)(0x712c270u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b4420: jne 0x4b4459
  if ((fa!=fb)) goto L_004b4459;
  // 0x4b4422: fld dword ptr [0x712c148]
  y1=((double)rt_f32(R32((uint32_t)(0x712c148u))));
  // 0x4b4428: fcomp dword ptr [0x691b54]
  { double v=(double)rt_f32(R32((uint32_t)(0x691b54u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4b442e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4b4430: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b4433: jp 0x4b4459
  if (pf) goto L_004b4459;
  // 0x4b4435: fld dword ptr [0x712c60c]
  y1=((double)rt_f32(R32((uint32_t)(0x712c60cu))));
  // 0x4b443b: fcomp dword ptr [0x68efc8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efc8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4b4441: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4b4443: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b4446: jne 0x4b4459
  if ((fr!=0)) goto L_004b4459;
  // 0x4b4448: mov eax, dword ptr [0x712c384]
  eax=(uint32_t)(R32((uint32_t)(0x712c384u)));
  // 0x4b444d: cmp dword ptr [eax + 8], 0x40
  { uint32_t a=R32((uint32_t)(eax+0x8u)), b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b4451: je 0x4b4459
  if ((fa==fb)) goto L_004b4459;
  // 0x4b4453: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4b4458: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004b4459:;
  // 0x4b4459: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b445b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004b4460(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b4460: mov cl, byte ptr [0x712c653]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712c653u)))&0xffu);
  // 0x4b4466: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b4468: cmp cl, 4
  { uint32_t a=(ecx&0xffu), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b446b: sete al
  eax=(eax&0xffffff00u)|((uint32_t)(((fa==fb)?1u:0u))&0xffu);
  // 0x4b446e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004b4470(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b4470: mov cl, byte ptr [0x712c653]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712c653u)))&0xffu);
  // 0x4b4476: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b4478: cmp cl, 3
  { uint32_t a=(ecx&0xffu), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b447b: sete al
  eax=(eax&0xffffff00u)|((uint32_t)(((fa==fb)?1u:0u))&0xffu);
  // 0x4b447e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004b4480(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b4480: mov al, byte ptr [0x712c188]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712c188u)))&0xffu);
  // 0x4b4485: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b4487: jne 0x4b44c9
  if ((fr!=0)) goto L_004b44c9;
  // 0x4b4489: mov eax, dword ptr [0x712c458]
  eax=(uint32_t)(R32((uint32_t)(0x712c458u)));
  // 0x4b448e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b4490: jne 0x4b44c9
  if ((fr!=0)) goto L_004b44c9;
  // 0x4b4492: fld dword ptr [0x712c15c]
  y1=((double)rt_f32(R32((uint32_t)(0x712c15cu))));
  // 0x4b4498: mov eax, dword ptr [0x712c100]
  eax=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x4b449d: fmul dword ptr [0x6900cc]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900ccu))); y1=y1*v; }
  // 0x4b44a3: fcomp dword ptr [eax + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x118u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4b44a9: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4b44ab: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b44ae: jp 0x4b44c9
  if (pf) goto L_004b44c9;
  // 0x4b44b0: fld dword ptr [0x712c620]
  y1=((double)rt_f32(R32((uint32_t)(0x712c620u))));
  // 0x4b44b6: fcomp dword ptr [0x712c624]
  { double v=(double)rt_f32(R32((uint32_t)(0x712c624u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4b44bc: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4b44be: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b44c1: jp 0x4b44c9
  if (pf) goto L_004b44c9;
  // 0x4b44c3: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4b44c8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004b44c9:;
  // 0x4b44c9: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b44cb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004b44d0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b44d0: fld dword ptr [0x712c604]
  y1=((double)rt_f32(R32((uint32_t)(0x712c604u))));
  // 0x4b44d6: fadd dword ptr [0x712c108]
  { double v=(double)rt_f32(R32((uint32_t)(0x712c108u))); y1=y1+v; }
  // 0x4b44dc: fst dword ptr [0x712c604]
  W32((uint32_t)(0x712c604u), rt_u32f((float)y1));
  // 0x4b44e2: fcomp dword ptr [0x69005c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69005cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x4b44e8: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4b44ea: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b44ed: jne 0x4b44fe
  if ((fr!=0)) goto L_004b44fe;
  // 0x4b44ef: call 0x472e40
  esp-=4; W32(esp,0x4b44f4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472e40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b44f4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b44f6: jne 0x4b44fe
  if ((fr!=0)) goto L_004b44fe;
  // 0x4b44f8: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4b44fd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004b44fe:;
  // 0x4b44fe: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b4500: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004b4530(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b4530: fld dword ptr [0x712c624]
  y1=((double)rt_f32(R32((uint32_t)(0x712c624u))));
  // 0x4b4536: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x4b453c: fcomp dword ptr [0x712c620]
  { double v=(double)rt_f32(R32((uint32_t)(0x712c620u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4b4542: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4b4544: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b4547: jp 0x4b454c
  if (pf) goto L_004b454c;
  // 0x4b4549: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b454b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004b454c:;
  // 0x4b454c: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4b4551: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004b4560(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b4560: mov eax, dword ptr [0x712c190]
  eax=(uint32_t)(R32((uint32_t)(0x712c190u)));
  // 0x4b4565: fld dword ptr [0x712c624]
  y1=((double)rt_f32(R32((uint32_t)(0x712c624u))));
  // 0x4b456b: cmp eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b456e: jne 0x4b4578
  if ((fa!=fb)) goto L_004b4578;
  // 0x4b4570: fmul dword ptr [0x68ec00]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ec00u))); y1=y1*v; }
  // 0x4b4576: jmp 0x4b457e
  goto L_004b457e;
L_004b4578:;
  // 0x4b4578: fmul dword ptr [0x690f14]
  { double v=(double)rt_f32(R32((uint32_t)(0x690f14u))); y1=y1*v; }
L_004b457e:;
  // 0x4b457e: fcomp dword ptr [0x712c620]
  { double v=(double)rt_f32(R32((uint32_t)(0x712c620u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4b4584: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4b4586: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b4589: jp 0x4b4591
  if (pf) goto L_004b4591;
  // 0x4b458b: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4b4590: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004b4591:;
  // 0x4b4591: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b4593: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004b45b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b45b0: cmp word ptr [0x712c64a], 0xc
  { uint32_t a=R16((uint32_t)(0x712c64au)), b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b45b8: je 0x4b45f5
  if ((fa==fb)) goto L_004b45f5;
  // 0x4b45ba: mov al, byte ptr [0x712c64c]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712c64cu)))&0xffu);
  // 0x4b45bf: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b45c1: jne 0x4b45f2
  if ((fr!=0)) goto L_004b45f2;
  // 0x4b45c3: cmp byte ptr [0x712c657], 8
  { uint32_t a=R8((uint32_t)(0x712c657u)), b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b45ca: jne 0x4b45f2
  if ((fa!=fb)) goto L_004b45f2;
  // 0x4b45cc: push 0x15
  { uint32_t v=0x15u; esp-=4; W32(esp,v); }
  // 0x4b45ce: call 0x496a80
  esp-=4; W32(esp,0x4b45d3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496a80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b45d3: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b45d6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b45d8: je 0x4b45f2
  if ((fr==0)) goto L_004b45f2;
  // 0x4b45da: call 0x4bd200
  esp-=4; W32(esp,0x4b45dfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004bd200(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b45df: cmp eax, 0xffff
  { uint32_t a=eax, b=0xffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b45e4: je 0x4b45f2
  if ((fa==fb)) goto L_004b45f2;
  // 0x4b45e6: mov eax, dword ptr [0x712c10c]
  eax=(uint32_t)(R32((uint32_t)(0x712c10cu)));
  // 0x4b45eb: mov cl, byte ptr [eax + 0xf]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0xfu)))&0xffu);
  // 0x4b45ee: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b45f0: jne 0x4b45f5
  if ((fr!=0)) goto L_004b45f5;
L_004b45f2:;
  // 0x4b45f2: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b45f4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004b45f5:;
  // 0x4b45f5: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4b45fa: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004b4600(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b4600: movzx eax, byte ptr [0x712c656]
  eax=(uint32_t)(R8((uint32_t)(0x712c656u)));
  // 0x4b4607: cmp eax, 0x12
  { uint32_t a=eax, b=0x12u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b460a: ja 0x4b464a
  if ((fa>fb)) goto L_004b464a;
  // 0x4b460c: movzx eax, byte ptr [eax + 0x4b465c]
  eax=(uint32_t)(R8((uint32_t)(eax+0x4b465cu)));
  // 0x4b4613: jmp dword ptr [eax*4 + 0x4b4650]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4b4650u)); switch (t) { case 0x4b461au: goto L_004b461a; case 0x4b4632u: goto L_004b4632; case 0x4b464au: goto L_004b464a; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_004b461a:;
  // 0x4b461a: cmp dword ptr [0x712c18c], 0x25
  { uint32_t a=R32((uint32_t)(0x712c18cu)), b=0x25u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b4621: jne 0x4b464a
  if ((fa!=fb)) goto L_004b464a;
  // 0x4b4623: mov al, byte ptr [0x712c654]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712c654u)))&0xffu);
  // 0x4b4628: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b462a: jne 0x4b464a
  if ((fr!=0)) goto L_004b464a;
  // 0x4b462c: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4b4631: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004b4632:;
  // 0x4b4632: cmp dword ptr [0x712c18c], 0x25
  { uint32_t a=R32((uint32_t)(0x712c18cu)), b=0x25u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b4639: jne 0x4b464a
  if ((fa!=fb)) goto L_004b464a;
  // 0x4b463b: cmp byte ptr [0x712c18b], 0xb
  { uint32_t a=R8((uint32_t)(0x712c18bu)), b=0xbu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b4642: jne 0x4b464a
  if ((fa!=fb)) goto L_004b464a;
  // 0x4b4644: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4b4649: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004b464a:;
  // 0x4b464a: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b464c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004b4670(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b4670: movzx eax, byte ptr [0x712c656]
  eax=(uint32_t)(R8((uint32_t)(0x712c656u)));
  // 0x4b4677: add eax, -3
  { uint32_t a=eax, b=0xfffffffdu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4b467a: cmp eax, 0xf
  { uint32_t a=eax, b=0xfu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b467d: ja 0x4b46aa
  if ((fa>fb)) goto L_004b46aa;
  // 0x4b467f: movzx eax, byte ptr [eax + 0x4b46b8]
  eax=(uint32_t)(R8((uint32_t)(eax+0x4b46b8u)));
  // 0x4b4686: jmp dword ptr [eax*4 + 0x4b46b0]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4b46b0u)); switch (t) { case 0x4b468du: goto L_004b468d; case 0x4b46aau: goto L_004b46aa; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_004b468d:;
  // 0x4b468d: mov ecx, dword ptr [0x712c10c]
  ecx=(uint32_t)(R32((uint32_t)(0x712c10cu)));
  // 0x4b4693: mov al, byte ptr [ecx + 0x28]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x28u)))&0xffu);
  // 0x4b4696: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b4698: je 0x4b46aa
  if ((fr==0)) goto L_004b46aa;
  // 0x4b469a: cmp word ptr [0x712c644], 0
  { uint32_t a=R16((uint32_t)(0x712c644u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b46a2: je 0x4b46aa
  if ((fa==fb)) goto L_004b46aa;
  // 0x4b46a4: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4b46a9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004b46aa:;
  // 0x4b46aa: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b46ac: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004b46d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b46d0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4b46d4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b46d6: mov byte ptr [0x712c66d], al
  W8((uint32_t)(0x712c66du),(eax&0xffu));
  // 0x4b46db: jne 0x4b46e2
  if ((fr!=0)) goto L_004b46e2;
  // 0x4b46dd: mov dword ptr [0x712c608], eax
  W32((uint32_t)(0x712c608u),eax);
L_004b46e2:;
  // 0x4b46e2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004b46f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b46f0: mov eax, dword ptr [0x712c100]
  eax=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x4b46f5: mov al, byte ptr [eax + 0x168]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x168u)))&0xffu);
  // 0x4b46fb: cmp al, 1
  { uint32_t a=(eax&0xffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b46fd: je 0x4b4731
  if ((fa==fb)) goto L_004b4731;
  // 0x4b46ff: jbe 0x4b47c1
  if ((fa<=fb)) goto L_004b47c1;
  // 0x4b4705: cmp al, 3
  { uint32_t a=(eax&0xffu), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b4707: ja 0x4b47c1
  if ((fa>fb)) goto L_004b47c1;
  // 0x4b470d: call 0x4db1f0
  esp-=4; W32(esp,0x4b4712u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004db1f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b4712: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b4714: je 0x4b47c1
  if ((fr==0)) goto L_004b47c1;
  // 0x4b471a: mov al, byte ptr [0x712c656]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712c656u)))&0xffu);
  // 0x4b471f: cmp al, 8
  { uint32_t a=(eax&0xffu), b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b4721: jb 0x4b472b
  if ((fa<fb)) goto L_004b472b;
  // 0x4b4723: cmp al, 9
  { uint32_t a=(eax&0xffu), b=0x9u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b4725: jbe 0x4b47c1
  if ((fa<=fb)) goto L_004b47c1;
L_004b472b:;
  // 0x4b472b: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4b4730: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004b4731:;
  // 0x4b4731: call 0x4db210
  esp-=4; W32(esp,0x4b4736u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004db210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b4736: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b4738: mov al, byte ptr [0x712c656]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712c656u)))&0xffu);
  // 0x4b473d: mov cl, 8
  ecx=(ecx&0xffffff00u)|((uint32_t)(0x8u)&0xffu);
  // 0x4b473f: jne 0x4b4745
  if ((fr!=0)) goto L_004b4745;
  // 0x4b4741: cmp al, cl
  { uint32_t a=(eax&0xffu), b=(ecx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b4743: jne 0x4b47c1
  if ((fa!=fb)) goto L_004b47c1;
L_004b4745:;
  // 0x4b4745: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x4b4748: add eax, -5
  { uint32_t a=eax, b=0xfffffffbu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4b474b: cmp eax, 9
  { uint32_t a=eax, b=0x9u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b474e: ja 0x4b47c1
  if ((fa>fb)) goto L_004b47c1;
  // 0x4b4750: movzx edx, byte ptr [eax + 0x4b47d0]
  edx=(uint32_t)(R8((uint32_t)(eax+0x4b47d0u)));
  // 0x4b4757: jmp dword ptr [edx*4 + 0x4b47c4]
  { uint32_t t=R32((uint32_t)(edx*4u+0x4b47c4u)); switch (t) { case 0x4b475eu: goto L_004b475e; case 0x4b4788u: goto L_004b4788; case 0x4b47c1u: goto L_004b47c1; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_004b475e:;
  // 0x4b475e: mov eax, dword ptr [0x712c100]
  eax=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x4b4763: mov edx, dword ptr [eax + 0x17c]
  edx=(uint32_t)(R32((uint32_t)(eax+0x17cu)));
  // 0x4b4769: test byte ptr [edx + 0x1a4], cl
  { uint32_t r=R8((uint32_t)(edx+0x1a4u))&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b476f: jne 0x4b47c1
  if ((fr!=0)) goto L_004b47c1;
  // 0x4b4771: mov al, byte ptr [0x712c659]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712c659u)))&0xffu);
  // 0x4b4776: cmp al, 0xff
  { uint32_t a=(eax&0xffu), b=0xffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b4778: je 0x4b47c1
  if ((fa==fb)) goto L_004b47c1;
  // 0x4b477a: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b477c: jne 0x4b47c1
  if ((fr!=0)) goto L_004b47c1;
L_004b477e:;
  // 0x4b477e: mov byte ptr [0x712c659], 1
  W8((uint32_t)(0x712c659u),0x1u);
  // 0x4b4785: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b4787: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004b4788:;
  // 0x4b4788: mov eax, dword ptr [0x712c100]
  eax=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x4b478d: mov edx, dword ptr [eax + 0x17c]
  edx=(uint32_t)(R32((uint32_t)(eax+0x17cu)));
  // 0x4b4793: test byte ptr [edx + 0x1a4], cl
  { uint32_t r=R8((uint32_t)(edx+0x1a4u))&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b4799: jne 0x4b47ba
  if ((fr!=0)) goto L_004b47ba;
  // 0x4b479b: mov al, byte ptr [0x712c659]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712c659u)))&0xffu);
  // 0x4b47a0: cmp al, 0xff
  { uint32_t a=(eax&0xffu), b=0xffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b47a2: je 0x4b47ba
  if ((fa==fb)) goto L_004b47ba;
  // 0x4b47a4: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b47a6: je 0x4b477e
  if ((fr==0)) goto L_004b477e;
  // 0x4b47a8: cmp al, 3
  { uint32_t a=(eax&0xffu), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b47aa: jge 0x4b472b
  if (((int8_t)fa>=(int8_t)fb)) goto L_004b472b;
  // 0x4b47b0: inc al
  { uint32_t r=((eax&0xffu)+1u)&0xffu; of=(r==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x4b47b2: mov byte ptr [0x712c659], al
  W8((uint32_t)(0x712c659u),(eax&0xffu));
  // 0x4b47b7: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b47b9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004b47ba:;
  // 0x4b47ba: mov byte ptr [0x712c659], 0xff
  W8((uint32_t)(0x712c659u),0xffu);
L_004b47c1:;
  // 0x4b47c1: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b47c3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004b47e0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b47e0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b47e1: movzx eax, byte ptr [0x712c662]
  eax=(uint32_t)(R8((uint32_t)(0x712c662u)));
  // 0x4b47e8: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4b47eb: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b47ec: je 0x4b480b
  if ((fa==fb)) goto L_004b480b;
  // 0x4b47ee: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b47ef: jne 0x4b49cf
  if (!zf) goto L_004b49cf;
  // 0x4b47f5: mov dl, byte ptr [0x712c665]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712c665u)))&0xffu);
  // 0x4b47fb: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b47fd: cmp dl, 6
  { uint32_t a=(edx&0xffu), b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b4800: sete al
  eax=(eax&0xffffff00u)|((uint32_t)(((fa==fb)?1u:0u))&0xffu);
  // 0x4b4803: add eax, 0xd
  { uint32_t a=eax, b=0xdu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4b4806: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4b4808: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4b4809: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4b480a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004b480b:;
  // 0x4b480b: movzx eax, byte ptr [0x712c665]
  eax=(uint32_t)(R8((uint32_t)(0x712c665u)));
  // 0x4b4812: cmp eax, 0xc
  { uint32_t a=eax, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b4815: ja 0x4b49cf
  if ((fa>fb)) goto L_004b49cf;
  // 0x4b481b: movzx ecx, byte ptr [eax + 0x4b49f0]
  ecx=(uint32_t)(R8((uint32_t)(eax+0x4b49f0u)));
  // 0x4b4822: jmp dword ptr [ecx*4 + 0x4b49d8]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x4b49d8u)); switch (t) { case 0x4b4829u: goto L_004b4829; case 0x4b4833u: goto L_004b4833; case 0x4b4863u: goto L_004b4863; case 0x4b486du: goto L_004b486d; case 0x4b4877u: goto L_004b4877; case 0x4b49cfu: goto L_004b49cf; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_004b4829:;
  // 0x4b4829: mov esi, 6
  esi=(uint32_t)(0x6u);
  // 0x4b482e: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x4b4830: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4b4831: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4b4832: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004b4833:;
  // 0x4b4833: fld dword ptr [0x712c608]
  y1=((double)rt_f32(R32((uint32_t)(0x712c608u))));
  // 0x4b4839: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4b483f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4b4841: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b4844: jp 0x4b4859
  if (pf) goto L_004b4859;
  // 0x4b4846: mov al, byte ptr [0x712c66d]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712c66du)))&0xffu);
  // 0x4b484b: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b484d: jne 0x4b4859
  if ((fr!=0)) goto L_004b4859;
  // 0x4b484f: mov esi, 8
  esi=(uint32_t)(0x8u);
  // 0x4b4854: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x4b4856: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4b4857: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4b4858: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004b4859:;
  // 0x4b4859: mov esi, 7
  esi=(uint32_t)(0x7u);
  // 0x4b485e: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x4b4860: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4b4861: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4b4862: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004b4863:;
  // 0x4b4863: mov esi, 0xa
  esi=(uint32_t)(0xau);
  // 0x4b4868: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x4b486a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4b486b: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4b486c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004b486d:;
  // 0x4b486d: mov esi, 0xb
  esi=(uint32_t)(0xbu);
  // 0x4b4872: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x4b4874: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4b4875: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4b4876: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004b4877:;
  // 0x4b4877: mov ecx, dword ptr [0x712c100]
  ecx=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x4b487d: movzx eax, word ptr [ecx + 0x154]
  eax=(uint32_t)(R16((uint32_t)(ecx+0x154u)));
  // 0x4b4884: add eax, -0x56
  { uint32_t a=eax, b=0xffffffaau; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4b4887: cmp eax, 0x84
  { uint32_t a=eax, b=0x84u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b488c: ja 0x4b48eb
  if ((fa>fb)) goto L_004b48eb;
  // 0x4b488e: movzx edx, byte ptr [eax + 0x4b4a24]
  edx=(uint32_t)(R8((uint32_t)(eax+0x4b4a24u)));
  // 0x4b4895: jmp dword ptr [edx*4 + 0x4b4a00]
  { uint32_t t=R32((uint32_t)(edx*4u+0x4b4a00u)); switch (t) { case 0x4b4863u: goto L_004b4863; case 0x4b489cu: goto L_004b489c; case 0x4b48a6u: goto L_004b48a6; case 0x4b48b0u: goto L_004b48b0; case 0x4b48bau: goto L_004b48ba; case 0x4b48c4u: goto L_004b48c4; case 0x4b48ebu: goto L_004b48eb; case 0x4b4911u: goto L_004b4911; case 0x4b49c5u: goto L_004b49c5; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_004b489c:;
  // 0x4b489c: mov esi, 0x10
  esi=(uint32_t)(0x10u);
  // 0x4b48a1: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x4b48a3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4b48a4: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4b48a5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004b48a6:;
  // 0x4b48a6: mov esi, 0x11
  esi=(uint32_t)(0x11u);
  // 0x4b48ab: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x4b48ad: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4b48ae: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4b48af: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004b48b0:;
  // 0x4b48b0: mov esi, 0xf
  esi=(uint32_t)(0xfu);
  // 0x4b48b5: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x4b48b7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4b48b8: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4b48b9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004b48ba:;
  // 0x4b48ba: mov esi, 9
  esi=(uint32_t)(0x9u);
  // 0x4b48bf: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x4b48c1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4b48c2: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4b48c3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004b48c4:;
  // 0x4b48c4: movzx eax, byte ptr [0x712c64d]
  eax=(uint32_t)(R8((uint32_t)(0x712c64du)));
  // 0x4b48cb: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4b48ce: je 0x4b48e1
  if ((fa==fb)) goto L_004b48e1;
  // 0x4b48d0: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b48d1: jne 0x4b49cf
  if (!zf) goto L_004b49cf;
  // 0x4b48d7: mov esi, 3
  esi=(uint32_t)(0x3u);
  // 0x4b48dc: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x4b48de: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4b48df: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4b48e0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004b48e1:;
  // 0x4b48e1: mov esi, 4
  esi=(uint32_t)(0x4u);
  // 0x4b48e6: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x4b48e8: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4b48e9: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4b48ea: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004b48eb:;
  // 0x4b48eb: movzx eax, byte ptr [0x712c64d]
  eax=(uint32_t)(R8((uint32_t)(0x712c64du)));
  // 0x4b48f2: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4b48f5: je 0x4b4925
  if ((fa==fb)) goto L_004b4925;
  // 0x4b48f7: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b48f8: jne 0x4b49cf
  if (!zf) goto L_004b49cf;
  // 0x4b48fe: fld dword ptr [0x712c634]
  y1=((double)rt_f32(R32((uint32_t)(0x712c634u))));
  // 0x4b4904: fcomp dword ptr [0x69060c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69060cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x4b490a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4b490c: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b490f: jp 0x4b491b
  if (pf) goto L_004b491b;
L_004b4911:;
  // 0x4b4911: mov esi, 1
  esi=(uint32_t)(0x1u);
  // 0x4b4916: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x4b4918: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4b4919: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4b491a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004b491b:;
  // 0x4b491b: mov esi, 2
  esi=(uint32_t)(0x2u);
  // 0x4b4920: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x4b4922: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4b4923: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4b4924: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004b4925:;
  // 0x4b4925: fld dword ptr [ecx + 0x124]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x124u))));
  // 0x4b492b: fcomp dword ptr [0x691b58]
  { double v=(double)rt_f32(R32((uint32_t)(0x691b58u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4b4931: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4b4933: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b4936: jnp 0x4b4973
  if (!pf) goto L_004b4973;
  // 0x4b4938: fld dword ptr [ecx + 0x124]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x124u))));
  // 0x4b493e: fcomp dword ptr [0x690620]
  { double v=(double)rt_f32(R32((uint32_t)(0x690620u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4b4944: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4b4946: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b4949: je 0x4b4973
  if ((fr==0)) goto L_004b4973;
  // 0x4b494b: fld dword ptr [0x712c634]
  y1=((double)rt_f32(R32((uint32_t)(0x712c634u))));
  // 0x4b4951: fcomp dword ptr [0x690880]
  { double v=(double)rt_f32(R32((uint32_t)(0x690880u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4b4957: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4b4959: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b495c: jp 0x4b4965
  if (pf) goto L_004b4965;
  // 0x4b495e: mov esi, 1
  esi=(uint32_t)(0x1u);
  // 0x4b4963: jmp 0x4b49aa
  goto L_004b49aa;
L_004b4965:;
  // 0x4b4965: fld dword ptr [0x712c634]
  y1=((double)rt_f32(R32((uint32_t)(0x712c634u))));
  // 0x4b496b: fcomp dword ptr [0x68ee54]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee54u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4b4971: jmp 0x4b4999
  goto L_004b4999;
L_004b4973:;
  // 0x4b4973: fld dword ptr [0x712c634]
  y1=((double)rt_f32(R32((uint32_t)(0x712c634u))));
  // 0x4b4979: fcomp dword ptr [0x68efdc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efdcu))); rt_fcom(c, y1, v); (void)0; }
  // 0x4b497f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4b4981: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b4984: jp 0x4b498d
  if (pf) goto L_004b498d;
  // 0x4b4986: mov esi, 1
  esi=(uint32_t)(0x1u);
  // 0x4b498b: jmp 0x4b49aa
  goto L_004b49aa;
L_004b498d:;
  // 0x4b498d: fld dword ptr [0x712c634]
  y1=((double)rt_f32(R32((uint32_t)(0x712c634u))));
  // 0x4b4993: fcomp dword ptr [0x69093c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69093cu))); rt_fcom(c, y1, v); (void)0; }
L_004b4999:;
  // 0x4b4999: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4b499b: mov esi, 2
  esi=(uint32_t)(0x2u);
  // 0x4b49a0: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b49a3: jnp 0x4b49aa
  if (!pf) goto L_004b49aa;
  // 0x4b49a5: mov esi, 5
  esi=(uint32_t)(0x5u);
L_004b49aa:;
  // 0x4b49aa: cmp byte ptr [0x712c651], 1
  { uint32_t a=R8((uint32_t)(0x712c651u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b49b1: jne 0x4b49d3
  if ((fa!=fb)) goto L_004b49d3;
  // 0x4b49b3: call 0x60bc10
  esp-=4; W32(esp,0x4b49b8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4b49b8: fcomp dword ptr [0x68f030]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f030u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4b49be: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4b49c0: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b49c3: jp 0x4b49d3
  if (pf) goto L_004b49d3;
L_004b49c5:;
  // 0x4b49c5: mov esi, 5
  esi=(uint32_t)(0x5u);
  // 0x4b49ca: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x4b49cc: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4b49cd: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4b49ce: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004b49cf:;
  // 0x4b49cf: mov esi, dword ptr [esp + 4]
  esi=(uint32_t)(R32((uint32_t)(esp+0x4u)));
L_004b49d3:;
  // 0x4b49d3: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x4b49d5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4b49d6: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4b49d7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004b4ab0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b4ab0: fld dword ptr [0x712c5a0]
  y1=((double)rt_f32(R32((uint32_t)(0x712c5a0u))));
  // 0x4b4ab6: fadd dword ptr [0x712c59c]
  { double v=(double)rt_f32(R32((uint32_t)(0x712c59cu))); y1=y1+v; }
  // 0x4b4abc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
}

void F_004b4ac0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b4ac0: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4b4ac4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b4ac5: call 0x46e8e0
  esp-=4; W32(esp,0x4b4acau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046e8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b4aca: mov ax, word ptr [esp + 8]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x8u)))&0xffffu);
  // 0x4b4acf: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b4ad2: cmp ax, word ptr [0x712c5a6]
  { uint32_t a=(eax&0xffffu), b=R16((uint32_t)(0x712c5a6u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b4ad9: jne 0x4b4b0c
  if ((fa!=fb)) goto L_004b4b0c;
  // 0x4b4adb: fld dword ptr [0x712c59c]
  y1=((double)rt_f32(R32((uint32_t)(0x712c59cu))));
  // 0x4b4ae1: fadd dword ptr [0x69005c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69005cu))); y1=y1+v; }
  // 0x4b4ae7: fstp dword ptr [0x712c59c]
  W32((uint32_t)(0x712c59cu), rt_u32f((float)y1)); (void)0;
  // 0x4b4aed: fld dword ptr [0x69093c]
  y1=((double)rt_f32(R32((uint32_t)(0x69093cu))));
  // 0x4b4af3: fcomp dword ptr [0x712c59c]
  { double v=(double)rt_f32(R32((uint32_t)(0x712c59cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x4b4af9: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4b4afb: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b4afe: je 0x4b4b1c
  if ((fr==0)) goto L_004b4b1c;
  // 0x4b4b00: mov dword ptr [0x712c59c], 0x42200000
  W32((uint32_t)(0x712c59cu),0x42200000u);
  // 0x4b4b0a: jmp 0x4b4b1c
  goto L_004b4b1c;
L_004b4b0c:;
  // 0x4b4b0c: mov word ptr [0x712c5a6], ax
  W16((uint32_t)(0x712c5a6u),(eax&0xffffu));
  // 0x4b4b12: mov dword ptr [0x712c59c], 0x41200000
  W32((uint32_t)(0x712c59cu),0x41200000u);
L_004b4b1c:;
  // 0x4b4b1c: fld dword ptr [0x712c5a0]
  y1=((double)rt_f32(R32((uint32_t)(0x712c5a0u))));
  // 0x4b4b22: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1+v; }
  // 0x4b4b28: fstp dword ptr [0x712c5a0]
  W32((uint32_t)(0x712c5a0u), rt_u32f((float)y1)); (void)0;
  // 0x4b4b2e: fld dword ptr [0x68efdc]
  y1=((double)rt_f32(R32((uint32_t)(0x68efdcu))));
  // 0x4b4b34: fcomp dword ptr [0x712c5a0]
  { double v=(double)rt_f32(R32((uint32_t)(0x712c5a0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4b4b3a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4b4b3c: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b4b3f: je 0x4b4b4b
  if ((fr==0)) goto L_004b4b4b;
  // 0x4b4b41: mov dword ptr [0x712c5a0], 0x41a00000
  W32((uint32_t)(0x712c5a0u),0x41a00000u);
L_004b4b4b:;
  // 0x4b4b4b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004b4b50(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b4b50: call 0x60c6d0
  esp-=4; W32(esp,0x4b4b55u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c6d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b4b55: cmp al, 0x64
  { uint32_t a=(eax&0xffu), b=0x64u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b4b57: mov dword ptr [0x712c630], 0x3fc00000
  W32((uint32_t)(0x712c630u),0x3fc00000u);
  // 0x4b4b61: je 0x4b4b6d
  if ((fa==fb)) goto L_004b4b6d;
  // 0x4b4b63: mov dword ptr [0x712c630], 0x3f800000
  W32((uint32_t)(0x712c630u),0x3f800000u);
L_004b4b6d:;
  // 0x4b4b6d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004b4b70(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b4b70: fld dword ptr [0x712c640]
  y1=((double)rt_f32(R32((uint32_t)(0x712c640u))));
  // 0x4b4b76: sub esp, 0x14c
  { uint32_t a=esp, b=0x14cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b4b7c: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4b4b82: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4b4b84: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b4b87: je 0x4b4f63
  if ((fr==0)) goto L_004b4f63;
  // 0x4b4b8d: mov eax, dword ptr [0x712c18c]
  eax=(uint32_t)(R32((uint32_t)(0x712c18cu)));
  // 0x4b4b92: cmp eax, 0x25
  { uint32_t a=eax, b=0x25u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b4b95: je 0x4b4ba0
  if ((fa==fb)) goto L_004b4ba0;
  // 0x4b4b97: cmp eax, 0x2d
  { uint32_t a=eax, b=0x2du; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b4b9a: jne 0x4b4f63
  if ((fa!=fb)) goto L_004b4f63;
L_004b4ba0:;
  // 0x4b4ba0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b4ba1: mov dword ptr [esp + 4], 0
  W32((uint32_t)(esp+0x4u),0x0u);
  // 0x4b4ba9: mov dword ptr [esp + 8], 0x41a00000
  W32((uint32_t)(esp+0x8u),0x41a00000u);
  // 0x4b4bb1: mov dword ptr [esp + 0xc], 0x41a00000
  W32((uint32_t)(esp+0xcu),0x41a00000u);
  // 0x4b4bb9: mov dword ptr [esp + 0x10], 0
  W32((uint32_t)(esp+0x10u),0x0u);
  // 0x4b4bc1: mov dword ptr [esp + 0x14], 0x42a00000
  W32((uint32_t)(esp+0x14u),0x42a00000u);
  // 0x4b4bc9: mov dword ptr [esp + 0x18], 0
  W32((uint32_t)(esp+0x18u),0x0u);
  // 0x4b4bd1: mov dword ptr [esp + 0x1c], 0x40a00000
  W32((uint32_t)(esp+0x1cu),0x40a00000u);
  // 0x4b4bd9: mov dword ptr [esp + 0x20], 0
  W32((uint32_t)(esp+0x20u),0x0u);
  // 0x4b4be1: mov dword ptr [esp + 0x24], 0x42480000
  W32((uint32_t)(esp+0x24u),0x42480000u);
  // 0x4b4be9: mov dword ptr [esp + 0x28], 0x42480000
  W32((uint32_t)(esp+0x28u),0x42480000u);
  // 0x4b4bf1: mov dword ptr [esp + 0x2c], 0x42200000
  W32((uint32_t)(esp+0x2cu),0x42200000u);
  // 0x4b4bf9: mov dword ptr [esp + 0x30], 0x42200000
  W32((uint32_t)(esp+0x30u),0x42200000u);
  // 0x4b4c01: mov dword ptr [esp + 0x34], 0x41f00000
  W32((uint32_t)(esp+0x34u),0x41f00000u);
  // 0x4b4c09: mov dword ptr [esp + 0x38], 0x41f00000
  W32((uint32_t)(esp+0x38u),0x41f00000u);
  // 0x4b4c11: mov dword ptr [esp + 0x3c], 0x428c0000
  W32((uint32_t)(esp+0x3cu),0x428c0000u);
  // 0x4b4c19: mov dword ptr [esp + 0x40], 0x42c80000
  W32((uint32_t)(esp+0x40u),0x42c80000u);
  // 0x4b4c21: mov dword ptr [esp + 0x44], 0x42c80000
  W32((uint32_t)(esp+0x44u),0x42c80000u);
  // 0x4b4c29: mov dword ptr [esp + 0x48], 0x42b40000
  W32((uint32_t)(esp+0x48u),0x42b40000u);
  // 0x4b4c31: mov dword ptr [esp + 0x4c], 0x42b40000
  W32((uint32_t)(esp+0x4cu),0x42b40000u);
  // 0x4b4c39: mov dword ptr [esp + 0x50], 0x42a00000
  W32((uint32_t)(esp+0x50u),0x42a00000u);
  // 0x4b4c41: mov dword ptr [esp + 0x54], 0x42a00000
  W32((uint32_t)(esp+0x54u),0x42a00000u);
  // 0x4b4c49: mov dword ptr [esp + 0x58], 0x43020000
  W32((uint32_t)(esp+0x58u),0x43020000u);
  // 0x4b4c51: mov dword ptr [esp + 0x5c], 0x43160000
  W32((uint32_t)(esp+0x5cu),0x43160000u);
  // 0x4b4c59: mov dword ptr [esp + 0x60], 0x428c0000
  W32((uint32_t)(esp+0x60u),0x428c0000u);
  // 0x4b4c61: mov dword ptr [esp + 0x64], 0x428c0000
  W32((uint32_t)(esp+0x64u),0x428c0000u);
  // 0x4b4c69: mov dword ptr [esp + 0x68], 0x42700000
  W32((uint32_t)(esp+0x68u),0x42700000u);
  // 0x4b4c71: mov dword ptr [esp + 0x6c], 0x42700000
  W32((uint32_t)(esp+0x6cu),0x42700000u);
  // 0x4b4c79: mov dword ptr [esp + 0x70], 0x42480000
  W32((uint32_t)(esp+0x70u),0x42480000u);
  // 0x4b4c81: mov dword ptr [esp + 0x74], 0x42480000
  W32((uint32_t)(esp+0x74u),0x42480000u);
  // 0x4b4c89: mov dword ptr [esp + 0x78], 0x42f00000
  W32((uint32_t)(esp+0x78u),0x42f00000u);
  // 0x4b4c91: mov dword ptr [esp + 0x7c], 0x42dc0000
  W32((uint32_t)(esp+0x7cu),0x42dc0000u);
  // 0x4b4c99: mov dword ptr [esp + 0x80], 0x43480000
  W32((uint32_t)(esp+0x80u),0x43480000u);
  // 0x4b4ca4: mov dword ptr [esp + 0x84], 0x43480000
  W32((uint32_t)(esp+0x84u),0x43480000u);
  // 0x4b4caf: mov dword ptr [esp + 0x88], 0x437a0000
  W32((uint32_t)(esp+0x88u),0x437a0000u);
  // 0x4b4cba: mov dword ptr [esp + 0x8c], 0
  W32((uint32_t)(esp+0x8cu),0x0u);
  // 0x4b4cc5: mov dword ptr [esp + 0x90], 0
  W32((uint32_t)(esp+0x90u),0x0u);
  // 0x4b4cd0: mov dword ptr [esp + 0x94], 0
  W32((uint32_t)(esp+0x94u),0x0u);
  // 0x4b4cdb: mov dword ptr [esp + 0x98], 0x42480000
  W32((uint32_t)(esp+0x98u),0x42480000u);
  // 0x4b4ce6: mov dword ptr [esp + 0x9c], 0x42480000
  W32((uint32_t)(esp+0x9cu),0x42480000u);
  // 0x4b4cf1: mov dword ptr [esp + 0xa0], 0
  W32((uint32_t)(esp+0xa0u),0x0u);
  // 0x4b4cfc: mov dword ptr [esp + 0xa4], 0x42a00000
  W32((uint32_t)(esp+0xa4u),0x42a00000u);
  // 0x4b4d07: mov dword ptr [esp + 0xa8], 0x42a00000
  W32((uint32_t)(esp+0xa8u),0x42a00000u);
  // 0x4b4d12: mov dword ptr [esp + 0xac], 0x428c0000
  W32((uint32_t)(esp+0xacu),0x428c0000u);
  // 0x4b4d1d: mov dword ptr [esp + 0xb0], 0x428c0000
  W32((uint32_t)(esp+0xb0u),0x428c0000u);
  // 0x4b4d28: mov dword ptr [esp + 0xb4], 0x42700000
  W32((uint32_t)(esp+0xb4u),0x42700000u);
  // 0x4b4d33: mov dword ptr [esp + 0xb8], 0x42700000
  W32((uint32_t)(esp+0xb8u),0x42700000u);
  // 0x4b4d3e: mov dword ptr [esp + 0xbc], 0x43480000
  W32((uint32_t)(esp+0xbcu),0x43480000u);
  // 0x4b4d49: mov dword ptr [esp + 0xc0], 0x42c80000
  W32((uint32_t)(esp+0xc0u),0x42c80000u);
  // 0x4b4d54: mov dword ptr [esp + 0xc4], 0x41200000
  W32((uint32_t)(esp+0xc4u),0x41200000u);
  // 0x4b4d5f: mov dword ptr [esp + 0xc8], 0x41200000
  W32((uint32_t)(esp+0xc8u),0x41200000u);
  // 0x4b4d6a: mov dword ptr [esp + 0xcc], 0x41200000
  W32((uint32_t)(esp+0xccu),0x41200000u);
  // 0x4b4d75: mov dword ptr [esp + 0xd0], 0x41a00000
  W32((uint32_t)(esp+0xd0u),0x41a00000u);
  // 0x4b4d80: mov dword ptr [esp + 0xd4], 0x41200000
  W32((uint32_t)(esp+0xd4u),0x41200000u);
  // 0x4b4d8b: mov dword ptr [esp + 0xd8], 0x40a00000
  W32((uint32_t)(esp+0xd8u),0x40a00000u);
  // 0x4b4d96: mov dword ptr [esp + 0xdc], 0x42c80000
  W32((uint32_t)(esp+0xdcu),0x42c80000u);
  // 0x4b4da1: mov dword ptr [esp + 0xe0], 0x42c80000
  W32((uint32_t)(esp+0xe0u),0x42c80000u);
  // 0x4b4dac: mov dword ptr [esp + 0xe4], 0x42b40000
  W32((uint32_t)(esp+0xe4u),0x42b40000u);
  // 0x4b4db7: mov dword ptr [esp + 0xe8], 0x42b40000
  W32((uint32_t)(esp+0xe8u),0x42b40000u);
  // 0x4b4dc2: mov dword ptr [esp + 0xec], 0x42a00000
  W32((uint32_t)(esp+0xecu),0x42a00000u);
  // 0x4b4dcd: mov dword ptr [esp + 0xf0], 0x42a00000
  W32((uint32_t)(esp+0xf0u),0x42a00000u);
  // 0x4b4dd8: mov dword ptr [esp + 0xf4], 0x43020000
  W32((uint32_t)(esp+0xf4u),0x43020000u);
  // 0x4b4de3: mov dword ptr [esp + 0xf8], 0x43160000
  W32((uint32_t)(esp+0xf8u),0x43160000u);
  // 0x4b4dee: mov dword ptr [esp + 0xfc], 0x42c80000
  W32((uint32_t)(esp+0xfcu),0x42c80000u);
  // 0x4b4df9: mov dword ptr [esp + 0x100], 0x42c80000
  W32((uint32_t)(esp+0x100u),0x42c80000u);
  // 0x4b4e04: mov dword ptr [esp + 0x104], 0x42b40000
  W32((uint32_t)(esp+0x104u),0x42b40000u);
  // 0x4b4e0f: mov dword ptr [esp + 0x108], 0x42b40000
  W32((uint32_t)(esp+0x108u),0x42b40000u);
  // 0x4b4e1a: mov dword ptr [esp + 0x10c], 0x42a00000
  W32((uint32_t)(esp+0x10cu),0x42a00000u);
  // 0x4b4e25: mov dword ptr [esp + 0x110], 0x42a00000
  W32((uint32_t)(esp+0x110u),0x42a00000u);
  // 0x4b4e30: mov dword ptr [esp + 0x114], 0x43020000
  W32((uint32_t)(esp+0x114u),0x43020000u);
  // 0x4b4e3b: mov dword ptr [esp + 0x118], 0x43160000
  W32((uint32_t)(esp+0x118u),0x43160000u);
  // 0x4b4e46: mov dword ptr [esp + 0x11c], 0x41200000
  W32((uint32_t)(esp+0x11cu),0x41200000u);
  // 0x4b4e51: mov dword ptr [esp + 0x120], 0x41200000
  W32((uint32_t)(esp+0x120u),0x41200000u);
  // 0x4b4e5c: mov dword ptr [esp + 0x124], 0
  W32((uint32_t)(esp+0x124u),0x0u);
  // 0x4b4e67: mov dword ptr [esp + 0x128], 0x40a00000
  W32((uint32_t)(esp+0x128u),0x40a00000u);
  // 0x4b4e72: mov dword ptr [esp + 0x12c], 0
  W32((uint32_t)(esp+0x12cu),0x0u);
  // 0x4b4e7d: mov dword ptr [esp + 0x130], 0x40a00000
  W32((uint32_t)(esp+0x130u),0x40a00000u);
  // 0x4b4e88: mov dword ptr [esp + 0x134], 0x40a00000
  W32((uint32_t)(esp+0x134u),0x40a00000u);
  // 0x4b4e93: mov dword ptr [esp + 0x138], 0x42480000
  W32((uint32_t)(esp+0x138u),0x42480000u);
  // 0x4b4e9e: mov dword ptr [esp + 0x13c], 0x42480000
  W32((uint32_t)(esp+0x13cu),0x42480000u);
  // 0x4b4ea9: mov dword ptr [esp + 0x140], 0x42480000
  W32((uint32_t)(esp+0x140u),0x42480000u);
  // 0x4b4eb4: mov eax, dword ptr [0x712c100]
  eax=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x4b4eb9: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4b4ebb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b4ebc: mov dword ptr [esp + 0x14c], 0x42480000
  W32((uint32_t)(esp+0x14cu),0x42480000u);
  // 0x4b4ec7: mov dword ptr [esp + 0x150], 0x42480000
  W32((uint32_t)(esp+0x150u),0x42480000u);
  // 0x4b4ed2: mov dword ptr [esp + 0x154], 0x42480000
  W32((uint32_t)(esp+0x154u),0x42480000u);
  // 0x4b4edd: call 0x474770
  esp-=4; W32(esp,0x4b4ee2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474770(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b4ee2: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4b4ee4: mov cx, word ptr [0x712c646]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(0x712c646u)))&0xffffu);
  // 0x4b4eeb: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4b4eed: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b4eee: call 0x46e2e0
  esp-=4; W32(esp,0x4b4ef3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046e2e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b4ef3: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b4ef6: cmp si, ax
  { uint32_t a=(esi&0xffffu), b=(eax&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b4ef9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4b4efa: jl 0x4b4f63
  if (((int16_t)fa<(int16_t)fb)) goto L_004b4f63;
  // 0x4b4efc: mov al, byte ptr [0x712c65e]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712c65eu)))&0xffu);
  // 0x4b4f01: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b4f03: jne 0x4b4f63
  if ((fr!=0)) goto L_004b4f63;
  // 0x4b4f05: mov ax, word ptr [0x712c646]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(0x712c646u)))&0xffffu);
  // 0x4b4f0b: cmp ax, 0x4d
  { uint32_t a=(eax&0xffffu), b=0x4du; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b4f0f: jb 0x4b4f1a
  if ((fa<fb)) goto L_004b4f1a;
  // 0x4b4f11: movzx edx, ax
  edx=(uint32_t)((eax&0xffffu));
  // 0x4b4f14: fld dword ptr [esp + edx*4]
  y1=((double)rt_f32(R32((uint32_t)(esp+edx*4u))));
  // 0x4b4f18: jmp 0x4b4f27
  goto L_004b4f27;
L_004b4f1a:;
  // 0x4b4f1a: fld dword ptr [0x712c168]
  y1=((double)rt_f32(R32((uint32_t)(0x712c168u))));
  // 0x4b4f20: movzx eax, ax
  eax=(uint32_t)((eax&0xffffu));
  // 0x4b4f23: fmul dword ptr [esp + eax*4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+eax*4u))); y1=y1*v; }
L_004b4f27:;
  // 0x4b4f27: fadd dword ptr [0x712c620]
  { double v=(double)rt_f32(R32((uint32_t)(0x712c620u))); y1=y1+v; }
  // 0x4b4f2d: fcom dword ptr [0x712c624]
  { double v=(double)rt_f32(R32((uint32_t)(0x712c624u))); rt_fcom(c, y1, v);  }
  // 0x4b4f33: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4b4f35: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b4f38: jne 0x4b4f56
  if ((fr!=0)) goto L_004b4f56;
  // 0x4b4f3a: mov ecx, dword ptr [0x712c624]
  ecx=(uint32_t)(R32((uint32_t)(0x712c624u)));
  // 0x4b4f40: fstp st(0)
  y1=y1; (void)0;
  // 0x4b4f42: mov dword ptr [0x712c620], ecx
  W32((uint32_t)(0x712c620u),ecx);
  // 0x4b4f48: mov byte ptr [0x712c65e], 1
  W8((uint32_t)(0x712c65eu),0x1u);
  // 0x4b4f4f: add esp, 0x14c
  { uint32_t a=esp, b=0x14cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b4f55: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004b4f56:;
  // 0x4b4f56: fstp dword ptr [0x712c620]
  W32((uint32_t)(0x712c620u), rt_u32f((float)y1)); (void)0;
  // 0x4b4f5c: mov byte ptr [0x712c65e], 1
  W8((uint32_t)(0x712c65eu),0x1u);
L_004b4f63:;
  // 0x4b4f63: add esp, 0x14c
  { uint32_t a=esp, b=0x14cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b4f69: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004b4f70(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b4f70: fld dword ptr [0x712c640]
  y1=((double)rt_f32(R32((uint32_t)(0x712c640u))));
  // 0x4b4f76: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4b4f7c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4b4f7e: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b4f81: jne 0x4b4f8a
  if ((fr!=0)) goto L_004b4f8a;
  // 0x4b4f83: fld dword ptr [0x712c624]
  y1=((double)rt_f32(R32((uint32_t)(0x712c624u))));
  // 0x4b4f89: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
L_004b4f8a:;
  // 0x4b4f8a: movzx eax, byte ptr [esp + 4]
  eax=(uint32_t)(R8((uint32_t)(esp+0x4u)));
  // 0x4b4f8f: add eax, -0x32
  { uint32_t a=eax, b=0xffffffceu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4b4f92: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b4f95: ja 0x4b4fb6
  if ((fa>fb)) goto L_004b4fb6;
  // 0x4b4f97: jmp dword ptr [eax*4 + 0x4b4ffc]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4b4ffcu)); switch (t) { case 0x4b4f9eu: goto L_004b4f9e; case 0x4b4fa6u: goto L_004b4fa6; case 0x4b4faeu: goto L_004b4fae; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_004b4f9e:;
  // 0x4b4f9e: fld dword ptr [0x69005c]
  y1=((double)rt_f32(R32((uint32_t)(0x69005cu))));
  // 0x4b4fa4: jmp 0x4b4fbc
  goto L_004b4fbc;
L_004b4fa6:;
  // 0x4b4fa6: fld dword ptr [0x68efdc]
  y1=((double)rt_f32(R32((uint32_t)(0x68efdcu))));
  // 0x4b4fac: jmp 0x4b4fbc
  goto L_004b4fbc;
L_004b4fae:;
  // 0x4b4fae: fld dword ptr [0x6900e0]
  y1=((double)rt_f32(R32((uint32_t)(0x6900e0u))));
  // 0x4b4fb4: jmp 0x4b4fbc
  goto L_004b4fbc;
L_004b4fb6:;
  // 0x4b4fb6: fld dword ptr [0x68a868]
  y1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
L_004b4fbc:;
  // 0x4b4fbc: fadd dword ptr [0x712c620]
  { double v=(double)rt_f32(R32((uint32_t)(0x712c620u))); y1=y1+v; }
  // 0x4b4fc2: fcom dword ptr [0x712c624]
  { double v=(double)rt_f32(R32((uint32_t)(0x712c624u))); rt_fcom(c, y1, v);  }
  // 0x4b4fc8: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4b4fca: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b4fcd: jne 0x4b4fe8
  if ((fr!=0)) goto L_004b4fe8;
  // 0x4b4fcf: mov eax, dword ptr [0x712c624]
  eax=(uint32_t)(R32((uint32_t)(0x712c624u)));
  // 0x4b4fd4: fstp st(0)
  y1=y1; (void)0;
  // 0x4b4fd6: fld dword ptr [0x712c624]
  y1=((double)rt_f32(R32((uint32_t)(0x712c624u))));
  // 0x4b4fdc: mov dword ptr [0x712c620], eax
  W32((uint32_t)(0x712c620u),eax);
  // 0x4b4fe1: fsub dword ptr [0x712c620]
  { double v=(double)rt_f32(R32((uint32_t)(0x712c620u))); y1=y1-v; }
  // 0x4b4fe7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
L_004b4fe8:;
  // 0x4b4fe8: fstp dword ptr [0x712c620]
  W32((uint32_t)(0x712c620u), rt_u32f((float)y1)); (void)0;
  // 0x4b4fee: fld dword ptr [0x712c624]
  y1=((double)rt_f32(R32((uint32_t)(0x712c624u))));
  // 0x4b4ff4: fsub dword ptr [0x712c620]
  { double v=(double)rt_f32(R32((uint32_t)(0x712c620u))); y1=y1-v; }
  // 0x4b4ffa: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
}

void F_004b5010(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b5010: fld dword ptr [0x712c620]
  y1=((double)rt_f32(R32((uint32_t)(0x712c620u))));
  // 0x4b5016: fcomp dword ptr [0x712c624]
  { double v=(double)rt_f32(R32((uint32_t)(0x712c624u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4b501c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4b501e: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b5021: jne 0x4b5026
  if ((fr!=0)) goto L_004b5026;
  // 0x4b5023: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b5025: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004b5026:;
  // 0x4b5026: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4b502b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004b5030(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b5030: call 0x4b3dc0
  esp-=4; W32(esp,0x4b5035u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b3dc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b5035: fld dword ptr [0x712c63c]
  y1=((double)rt_f32(R32((uint32_t)(0x712c63cu))));
  // 0x4b503b: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4b5041: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4b5043: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b5046: jne 0x4b507c
  if ((fr!=0)) goto L_004b507c;
  // 0x4b5048: fld dword ptr [0x712c63c]
  y1=((double)rt_f32(R32((uint32_t)(0x712c63cu))));
  // 0x4b504e: fsub dword ptr [0x712c108]
  { double v=(double)rt_f32(R32((uint32_t)(0x712c108u))); y1=y1-v; }
  // 0x4b5054: fst dword ptr [0x712c63c]
  W32((uint32_t)(0x712c63cu), rt_u32f((float)y1));
  // 0x4b505a: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4b5060: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4b5062: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b5065: jp 0x4b507c
  if (pf) goto L_004b507c;
  // 0x4b5067: mov eax, dword ptr [0x712c100]
  eax=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x4b506c: mov byte ptr [0x712c666], 0
  W8((uint32_t)(0x712c666u),0x0u);
  // 0x4b5073: mov word ptr [eax + 0x16e], 0
  W16((uint32_t)(eax+0x16eu),0x0u);
L_004b507c:;
  // 0x4b507c: fld dword ptr [0x712c628]
  y1=((double)rt_f32(R32((uint32_t)(0x712c628u))));
  // 0x4b5082: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4b5088: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4b508a: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b508d: jne 0x4b50bc
  if ((fr!=0)) goto L_004b50bc;
  // 0x4b508f: fld dword ptr [0x712c628]
  y1=((double)rt_f32(R32((uint32_t)(0x712c628u))));
  // 0x4b5095: fsub dword ptr [0x712c108]
  { double v=(double)rt_f32(R32((uint32_t)(0x712c108u))); y1=y1-v; }
  // 0x4b509b: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v);  }
  // 0x4b50a1: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4b50a3: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b50a6: jne 0x4b50b0
  if ((fr!=0)) goto L_004b50b0;
  // 0x4b50a8: fstp dword ptr [0x712c628]
  W32((uint32_t)(0x712c628u), rt_u32f((float)y1)); (void)0;
  // 0x4b50ae: jmp 0x4b50bc
  goto L_004b50bc;
L_004b50b0:;
  // 0x4b50b0: fstp st(0)
  y1=y1; (void)0;
  // 0x4b50b2: mov dword ptr [0x712c628], 0
  W32((uint32_t)(0x712c628u),0x0u);
L_004b50bc:;
  // 0x4b50bc: fld dword ptr [0x712c590]
  y1=((double)rt_f32(R32((uint32_t)(0x712c590u))));
  // 0x4b50c2: fadd dword ptr [0x712c108]
  { double v=(double)rt_f32(R32((uint32_t)(0x712c108u))); y1=y1+v; }
  // 0x4b50c8: fstp dword ptr [0x712c590]
  W32((uint32_t)(0x712c590u), rt_u32f((float)y1)); (void)0;
  // 0x4b50ce: call 0x4b3ee0
  esp-=4; W32(esp,0x4b50d3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b3ee0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b50d3: call 0x4b4060
  esp-=4; W32(esp,0x4b50d8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b4060(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b50d8: fld dword ptr [0x712c640]
  y1=((double)rt_f32(R32((uint32_t)(0x712c640u))));
  // 0x4b50de: fsub dword ptr [0x712c108]
  { double v=(double)rt_f32(R32((uint32_t)(0x712c108u))); y1=y1-v; }
  // 0x4b50e4: fld dword ptr [0x68a868]
  y2=((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x4b50ea: fcomp st(1)
  rt_fcom(c, y2, y1); (void)0;
  // 0x4b50ec: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4b50ee: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b50f1: jne 0x4b5101
  if ((fr!=0)) goto L_004b5101;
  // 0x4b50f3: fstp st(0)
  y1=y1; (void)0;
  // 0x4b50f5: mov dword ptr [0x712c640], 0
  W32((uint32_t)(0x712c640u),0x0u);
  // 0x4b50ff: jmp 0x4b5107
  goto L_004b5107;
L_004b5101:;
  // 0x4b5101: fstp dword ptr [0x712c640]
  W32((uint32_t)(0x712c640u), rt_u32f((float)y1)); (void)0;
L_004b5107:;
  // 0x4b5107: mov eax, dword ptr [0x712c190]
  eax=(uint32_t)(R32((uint32_t)(0x712c190u)));
  // 0x4b510c: cmp eax, 0xd
  { uint32_t a=eax, b=0xdu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b510f: jl 0x4b5131
  if (((int32_t)fa<(int32_t)fb)) goto L_004b5131;
  // 0x4b5111: cmp eax, 0x11
  { uint32_t a=eax, b=0x11u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b5114: jg 0x4b5131
  if (((int32_t)fa>(int32_t)fb)) goto L_004b5131;
  // 0x4b5116: fld dword ptr [0x712c60c]
  y1=((double)rt_f32(R32((uint32_t)(0x712c60cu))));
  // 0x4b511c: mov byte ptr [0x712c651], 1
  W8((uint32_t)(0x712c651u),0x1u);
  // 0x4b5123: fadd dword ptr [0x712c108]
  { double v=(double)rt_f32(R32((uint32_t)(0x712c108u))); y1=y1+v; }
  // 0x4b5129: fstp dword ptr [0x712c60c]
  W32((uint32_t)(0x712c60cu), rt_u32f((float)y1)); (void)0;
  // 0x4b512f: jmp 0x4b5147
  goto L_004b5147;
L_004b5131:;
  // 0x4b5131: cmp eax, 0x23
  { uint32_t a=eax, b=0x23u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b5134: je 0x4b513d
  if ((fa==fb)) goto L_004b513d;
  // 0x4b5136: mov byte ptr [0x712c651], 0
  W8((uint32_t)(0x712c651u),0x0u);
L_004b513d:;
  // 0x4b513d: mov dword ptr [0x712c60c], 0
  W32((uint32_t)(0x712c60cu),0x0u);
L_004b5147:;
  // 0x4b5147: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b5149: jne 0x4b515e
  if ((fr!=0)) goto L_004b515e;
  // 0x4b514b: mov al, byte ptr [0x712c189]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712c189u)))&0xffu);
  // 0x4b5150: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b5152: jne 0x4b515e
  if ((fr!=0)) goto L_004b515e;
  // 0x4b5154: mov dword ptr [0x712c604], 0
  W32((uint32_t)(0x712c604u),0x0u);
L_004b515e:;
  // 0x4b515e: call 0x497730
  esp-=4; W32(esp,0x4b5163u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00497730(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b5163: mov word ptr [0x712c644], ax
  W16((uint32_t)(0x712c644u),(eax&0xffffu));
  // 0x4b5169: call 0x4b4b70
  esp-=4; W32(esp,0x4b516eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b4b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b516e: call 0x4a1fd0
  esp-=4; W32(esp,0x4b5173u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a1fd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b5173: call 0x4b41c0
  esp-=4; W32(esp,0x4b5178u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b41c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b5178: fld dword ptr [0x712c598]
  y1=((double)rt_f32(R32((uint32_t)(0x712c598u))));
  // 0x4b517e: fadd dword ptr [0x712c108]
  { double v=(double)rt_f32(R32((uint32_t)(0x712c108u))); y1=y1+v; }
  // 0x4b5184: fst dword ptr [0x712c598]
  W32((uint32_t)(0x712c598u), rt_u32f((float)y1));
  // 0x4b518a: fcomp dword ptr [0x690654]
  { double v=(double)rt_f32(R32((uint32_t)(0x690654u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4b5190: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4b5192: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b5195: je 0x4b51a0
  if ((fr==0)) goto L_004b51a0;
  // 0x4b5197: cmp byte ptr [0x712c663], 1
  { uint32_t a=R8((uint32_t)(0x712c663u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b519e: jne 0x4b51b4
  if ((fa!=fb)) goto L_004b51b4;
L_004b51a0:;
  // 0x4b51a0: mov dword ptr [0x712c59c], 0x41200000
  W32((uint32_t)(0x712c59cu),0x41200000u);
  // 0x4b51aa: mov dword ptr [0x712c5a0], 0
  W32((uint32_t)(0x712c5a0u),0x0u);
L_004b51b4:;
  // 0x4b51b4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004b51e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b51e0: movzx eax, byte ptr [0x712c656]
  eax=(uint32_t)(R8((uint32_t)(0x712c656u)));
  // 0x4b51e7: add eax, -4
  { uint32_t a=eax, b=0xfffffffcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4b51ea: cmp eax, 0xa
  { uint32_t a=eax, b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b51ed: ja 0x4b521a
  if ((fa>fb)) goto L_004b521a;
  // 0x4b51ef: movzx eax, byte ptr [eax + 0x4b5228]
  eax=(uint32_t)(R8((uint32_t)(eax+0x4b5228u)));
  // 0x4b51f6: jmp dword ptr [eax*4 + 0x4b5220]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4b5220u)); switch (t) { case 0x4b51fdu: goto L_004b51fd; case 0x4b521au: goto L_004b521a; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_004b51fd:;
  // 0x4b51fd: mov ecx, dword ptr [0x712c18c]
  ecx=(uint32_t)(R32((uint32_t)(0x712c18cu)));
  // 0x4b5203: mov eax, 0x25
  eax=(uint32_t)(0x25u);
  // 0x4b5208: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b520a: jne 0x4b521a
  if ((fa!=fb)) goto L_004b521a;
  // 0x4b520c: cmp dword ptr [0x712c194], eax
  { uint32_t a=R32((uint32_t)(0x712c194u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b5212: je 0x4b521a
  if ((fa==fb)) goto L_004b521a;
  // 0x4b5214: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4b5219: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004b521a:;
  // 0x4b521a: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b521c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004b5240(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b5240: movzx eax, byte ptr [0x712c656]
  eax=(uint32_t)(R8((uint32_t)(0x712c656u)));
  // 0x4b5247: cmp eax, 0x12
  { uint32_t a=eax, b=0x12u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b524a: ja 0x4b525d
  if ((fa>fb)) goto L_004b525d;
  // 0x4b524c: movzx eax, byte ptr [eax + 0x4b526c]
  eax=(uint32_t)(R8((uint32_t)(eax+0x4b526cu)));
  // 0x4b5253: jmp dword ptr [eax*4 + 0x4b5264]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4b5264u)); switch (t) { case 0x4b525au: goto L_004b525a; case 0x4b525du: goto L_004b525d; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_004b525a:;
  // 0x4b525a: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b525c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004b525d:;
  // 0x4b525d: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4b5262: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004b5290(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b5290: call 0x60cc90
  esp-=4; W32(esp,0x4b5295u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060cc90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b5295: fld dword ptr [0x712c624]
  y1=((double)rt_f32(R32((uint32_t)(0x712c624u))));
  // 0x4b529b: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x4b52a1: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b52a3: fld dword ptr [0x712c620]
  y2=((double)rt_f32(R32((uint32_t)(0x712c620u))));
  // 0x4b52a9: mov ecx, 1
  ecx=(uint32_t)(0x1u);
  // 0x4b52ae: fcompp 
  rt_fcom(c, y2, y1); (void)0; (void)0;
  // 0x4b52b0: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4b52b2: jne 0x4b52e6
  if ((fr!=0)) goto L_004b52e6;
  // 0x4b52b4: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b52b7: jne 0x4b52d7
  if ((fr!=0)) goto L_004b52d7;
  // 0x4b52b9: fld dword ptr [0x712c15c]
  y1=((double)rt_f32(R32((uint32_t)(0x712c15cu))));
  // 0x4b52bf: mov eax, dword ptr [0x712c100]
  eax=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x4b52c4: fmul dword ptr [0x691b5c]
  { double v=(double)rt_f32(R32((uint32_t)(0x691b5cu))); y1=y1*v; }
  // 0x4b52ca: fcomp dword ptr [eax + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x118u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4b52d0: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4b52d2: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b52d5: je 0x4b5331
  if ((fr==0)) goto L_004b5331;
L_004b52d7:;
  // 0x4b52d7: mov eax, dword ptr [0x712c10c]
  eax=(uint32_t)(R32((uint32_t)(0x712c10cu)));
  // 0x4b52dc: cmp byte ptr [eax + 0x24], cl
  { uint32_t a=R8((uint32_t)(eax+0x24u)), b=(ecx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b52df: jne 0x4b5326
  if ((fa!=fb)) goto L_004b5326;
  // 0x4b52e1: fld dword ptr [eax + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x18u))));
  // 0x4b52e4: jmp 0x4b5317
  goto L_004b5317;
L_004b52e6:;
  // 0x4b52e6: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b52e9: jne 0x4b530a
  if ((fr!=0)) goto L_004b530a;
  // 0x4b52eb: fld dword ptr [0x712c15c]
  y1=((double)rt_f32(R32((uint32_t)(0x712c15cu))));
  // 0x4b52f1: mov edx, dword ptr [0x712c100]
  edx=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x4b52f7: fmul dword ptr [0x691b5c]
  { double v=(double)rt_f32(R32((uint32_t)(0x691b5cu))); y1=y1*v; }
  // 0x4b52fd: fcomp dword ptr [edx + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x118u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4b5303: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4b5305: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b5308: je 0x4b5331
  if ((fr==0)) goto L_004b5331;
L_004b530a:;
  // 0x4b530a: mov eax, dword ptr [0x712c10c]
  eax=(uint32_t)(R32((uint32_t)(0x712c10cu)));
  // 0x4b530f: cmp byte ptr [eax + 0x24], cl
  { uint32_t a=R8((uint32_t)(eax+0x24u)), b=(ecx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b5312: jne 0x4b5326
  if ((fa!=fb)) goto L_004b5326;
  // 0x4b5314: fld dword ptr [eax + 0x3c]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x3cu))));
L_004b5317:;
  // 0x4b5317: fabs 
  y1=fabs(y1);
  // 0x4b5319: fcomp dword ptr [0x68f118]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f118u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4b531f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4b5321: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b5324: jnp 0x4b5331
  if (!pf) goto L_004b5331;
L_004b5326:;
  // 0x4b5326: cmp dword ptr [0x712c458], ecx
  { uint32_t a=R32((uint32_t)(0x712c458u)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b532c: je 0x4b5331
  if ((fa==fb)) goto L_004b5331;
  // 0x4b532e: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b5330: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004b5331:;
  // 0x4b5331: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x4b5333: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004b53d0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b53d0: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4b53d2: mov dl, byte ptr [ecx + 0x2e]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x2eu)))&0xffu);
  // 0x4b53d5: and edx, 0xff
  { uint32_t r=edx&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4b53db: lea edx, [edx + edx*2]
  edx=(uint32_t)((uint32_t)(edx+edx*2u));
  // 0x4b53de: mov edx, dword ptr [edx*8 + 0x6ce174]
  edx=(uint32_t)(R32((uint32_t)(edx*8u+0x6ce174u)));
  // 0x4b53e5: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x4b53e7: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4b53e9: mov dl, byte ptr [ecx + 0x2e]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x2eu)))&0xffu);
  // 0x4b53ec: and edx, 0xff
  { uint32_t r=edx&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4b53f2: lea edx, [edx + edx*2]
  edx=(uint32_t)((uint32_t)(edx+edx*2u));
  // 0x4b53f5: mov edx, dword ptr [edx*8 + 0x6ce178]
  edx=(uint32_t)(R32((uint32_t)(edx*8u+0x6ce178u)));
  // 0x4b53fc: mov dword ptr [esi], edx
  W32((uint32_t)(esi),edx);
  // 0x4b53fe: mov edx, dword ptr [ecx + 0x34]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x34u)));
  // 0x4b5401: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b5403: je 0x4b541c
  if ((fr==0)) goto L_004b541c;
  // 0x4b5405: fld dword ptr [edx + 0x18c]
  y1=((double)rt_f32(R32((uint32_t)(edx+0x18cu))));
  // 0x4b540b: fmul dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y1=y1*v; }
  // 0x4b540d: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y1)); (void)0;
  // 0x4b540f: mov ecx, dword ptr [ecx + 0x34]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x34u)));
  // 0x4b5412: fld dword ptr [ecx + 0x18c]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x18cu))));
  // 0x4b5418: fmul dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1*v; }
  // 0x4b541a: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
L_004b541c:;
  // 0x4b541c: fld dword ptr [edi + 0x190]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x190u))));
  // 0x4b5422: fmul dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y1=y1*v; }
  // 0x4b5424: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y1)); (void)0;
  // 0x4b5426: cmp word ptr [edi + 0x156], 2
  { uint32_t a=R16((uint32_t)(edi+0x156u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b542e: jne 0x4b5460
  if ((fa!=fb)) goto L_004b5460;
  // 0x4b5430: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4b5432: cmp word ptr [edi + 0x16e], cx
  { uint32_t a=R16((uint32_t)(edi+0x16eu)), b=(ecx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b5439: jbe 0x4b5460
  if ((fa<=fb)) goto L_004b5460;
  // 0x4b543b: jmp 0x4b5440
  goto L_004b5440;
L_004b5440:;
  // 0x4b5440: fld dword ptr [eax]
  y1=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x4b5442: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4b5443: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x4b5449: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y1)); (void)0;
  // 0x4b544b: fld dword ptr [esi]
  y1=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x4b544d: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x4b5453: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x4b5455: movzx edx, word ptr [edi + 0x16e]
  edx=(uint32_t)(R16((uint32_t)(edi+0x16eu)));
  // 0x4b545c: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b545e: jl 0x4b5440
  if (((int32_t)fa<(int32_t)fb)) goto L_004b5440;
L_004b5460:;
  // 0x4b5460: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004b5480(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b5480: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4b5481: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4b5482: movsx edi, byte ptr [0xba8371]
  edi=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0xba8371u)));
  // 0x4b5489: mov ebp, edi
  ebp=(uint32_t)(edi);
  // 0x4b548b: imul ebp, ebp, 0x898
  { int64_t p=(int64_t)(int32_t)ebp*(int32_t)0x898u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ebp=(uint32_t)(r); }
  // 0x4b5491: mov ecx, 0xba8c3e
  ecx=(uint32_t)(0xba8c3eu);
  // 0x4b5496: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b5498: sub ecx, ebp
  { uint32_t a=ecx, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4b549a: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_004b54a0:;
  // 0x4b54a0: mov ebp, dword ptr [ecx - 6]
  ebp=(uint32_t)(R32((uint32_t)(ecx+0xfffffffau)));
  // 0x4b54a3: cmp ebp, dword ptr [esp + 0xc]
  { uint32_t a=ebp, b=R32((uint32_t)(esp+0xcu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b54a7: jne 0x4b54b3
  if ((fa!=fb)) goto L_004b54b3;
  // 0x4b54a9: mov bp, word ptr [esp + 0x10]
  ebp=(ebp&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x10u)))&0xffffu);
  // 0x4b54ae: cmp word ptr [ecx], bp
  { uint32_t a=R16((uint32_t)(ecx)), b=(ebp&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b54b1: je 0x4b54ef
  if ((fa==fb)) goto L_004b54ef;
L_004b54b3:;
  // 0x4b54b3: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b54b4: add ecx, 0x2c
  { uint32_t a=ecx, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4b54b7: cmp eax, 0x32
  { uint32_t a=eax, b=0x32u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b54ba: jl 0x4b54a0
  if (((int32_t)fa<(int32_t)fb)) goto L_004b54a0;
  // 0x4b54bc: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4b54c0: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4b54c2: mov dword ptr [esi], ecx
  W32((uint32_t)(esi),ecx);
  // 0x4b54c4: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4b54c7: mov dword ptr [esi + 4], ecx
  W32((uint32_t)(esi+0x4u),ecx);
  // 0x4b54ca: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4b54cd: mov dword ptr [esi + 8], ecx
  W32((uint32_t)(esi+0x8u),ecx);
  // 0x4b54d0: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x4b54d3: mov dword ptr [esi + 0xc], eax
  W32((uint32_t)(esi+0xcu),eax);
  // 0x4b54d6: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4b54d8: mov dword ptr [edx], ecx
  W32((uint32_t)(edx),ecx);
  // 0x4b54da: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x4b54dd: mov dword ptr [edx + 4], eax
  W32((uint32_t)(edx+0x4u),eax);
  // 0x4b54e0: mov ecx, dword ptr [ebx + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x4b54e3: mov dword ptr [edx + 8], ecx
  W32((uint32_t)(edx+0x8u),ecx);
  // 0x4b54e6: mov eax, dword ptr [ebx + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebx+0xcu)));
  // 0x4b54e9: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4b54ea: mov dword ptr [edx + 0xc], eax
  W32((uint32_t)(edx+0xcu),eax);
  // 0x4b54ed: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4b54ee: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004b54ef:;
  // 0x4b54ef: imul edi, edi, 0x32
  { int64_t p=(int64_t)(int32_t)edi*(int32_t)0x32u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edi=(uint32_t)(r); }
  // 0x4b54f2: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x4b54f4: sub ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4b54f6: imul ecx, ecx, 0x2c
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)0x2cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x4b54f9: add ecx, 0xba8c44
  { uint32_t a=ecx, b=0xba8c44u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4b54ff: mov edi, dword ptr [ecx]
  edi=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4b5501: mov dword ptr [esi], edi
  W32((uint32_t)(esi),edi);
  // 0x4b5503: mov edi, dword ptr [ecx + 4]
  edi=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x4b5506: mov dword ptr [esi + 4], edi
  W32((uint32_t)(esi+0x4u),edi);
  // 0x4b5509: mov edi, dword ptr [ecx + 8]
  edi=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x4b550c: mov dword ptr [esi + 8], edi
  W32((uint32_t)(esi+0x8u),edi);
  // 0x4b550f: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x4b5512: mov dword ptr [esi + 0xc], ecx
  W32((uint32_t)(esi+0xcu),ecx);
  // 0x4b5515: movsx ecx, byte ptr [0xba8371]
  ecx=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0xba8371u)));
  // 0x4b551c: imul ecx, ecx, 0x32
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)0x32u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x4b551f: sub eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4b5521: imul eax, eax, 0x2c
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x2cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x4b5524: add eax, 0xba8c54
  { uint32_t a=eax, b=0xba8c54u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4b5529: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4b552b: mov dword ptr [edx], ecx
  W32((uint32_t)(edx),ecx);
  // 0x4b552d: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4b5530: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x4b5533: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4b5536: mov dword ptr [edx + 8], ecx
  W32((uint32_t)(edx+0x8u),ecx);
  // 0x4b5539: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x4b553c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4b553d: mov dword ptr [edx + 0xc], eax
  W32((uint32_t)(edx+0xcu),eax);
  // 0x4b5540: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4b5541: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004b5550(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b5550: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b5551: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4b5555: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4b5557: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4b5559: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b555a: call 0x474770
  esp-=4; W32(esp,0x4b555fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00474770(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b555f: movzx ecx, word ptr [esi + 6]
  ecx=(uint32_t)(R16((uint32_t)(esi+0x6u)));
  // 0x4b5563: lea ecx, [ecx + ecx*2]
  ecx=(uint32_t)((uint32_t)(ecx+ecx*2u));
  // 0x4b5566: shl ecx, 3
  { uint32_t n=0x3u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4b5569: movzx dx, byte ptr [ecx + 0x6ce184]
  edx=(edx&0xffff0000u)|((uint32_t)(R8((uint32_t)(ecx+0x6ce184u)))&0xffffu);
  // 0x4b5571: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b5574: cmp ax, dx
  { uint32_t a=(eax&0xffffu), b=(edx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b5577: jb 0x4b55da
  if ((fa<fb)) goto L_004b55da;
  // 0x4b5579: movzx cx, byte ptr [ecx + 0x6ce185]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R8((uint32_t)(ecx+0x6ce185u)))&0xffffu);
  // 0x4b5581: cmp ax, cx
  { uint32_t a=(eax&0xffffu), b=(ecx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b5584: ja 0x4b55da
  if ((fa>fb)) goto L_004b55da;
  // 0x4b5586: mov edx, dword ptr [esi + 8]
  edx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x4b5589: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4b558b: mov cl, byte ptr [edx + eax + 0x168]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edx+eax+0x168u)))&0xffu);
  // 0x4b5592: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b5594: jne 0x4b55da
  if ((fr!=0)) goto L_004b55da;
  // 0x4b5596: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4b5598: mov cl, byte ptr [0x712c656]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712c656u)))&0xffu);
  // 0x4b559e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b559f: call 0x494ba0
  esp-=4; W32(esp,0x4b55a4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00494ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b55a4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b55a5: call 0x497860
  esp-=4; W32(esp,0x4b55aau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00497860(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b55aa: call 0x497780
  esp-=4; W32(esp,0x4b55afu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00497780(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b55af: mov word ptr [0x712c644], ax
  W16((uint32_t)(0x712c644u),(eax&0xffffu));
  // 0x4b55b5: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4b55b7: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4b55b9: mov dx, word ptr [esi + 6]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x6u)))&0xffffu);
  // 0x4b55bd: lea ecx, [eax + 0x60]
  ecx=(uint32_t)((uint32_t)(eax+0x60u));
  // 0x4b55c0: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b55c1: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4b55c3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b55c4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b55c5: call 0x5680f0
  esp-=4; W32(esp,0x4b55cau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005680f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b55ca: mov edx, dword ptr [esi + 8]
  edx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x4b55cd: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4b55cf: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b55d2: mov byte ptr [edx + eax + 0x168], 2
  W8((uint32_t)(edx+eax+0x168u),0x2u);
L_004b55da:;
  // 0x4b55da: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4b55db: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004b55e0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b55e0: sub esp, 0x68
  { uint32_t a=esp, b=0x68u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b55e3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4b55e4: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4b55e5: mov ebp, dword ptr [esp + 0x74]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x74u)));
  // 0x4b55e9: mov eax, dword ptr [ebp]
  eax=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x4b55ec: cmp word ptr [eax + 0x80], 0x100
  { uint32_t a=R16((uint32_t)(eax+0x80u)), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b55f5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b55f6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4b55f7: jne 0x4b5606
  if ((fa!=fb)) goto L_004b5606;
  // 0x4b55f9: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4b55fb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b55fc: call 0x474770
  esp-=4; W32(esp,0x4b5601u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474770(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b5601: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b5604: jmp 0x4b560f
  goto L_004b560f;
L_004b5606:;
  // 0x4b5606: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b5607: call 0x4752b0
  esp-=4; W32(esp,0x4b560cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b560c: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004b560f:;
  // 0x4b560f: mov cx, word ptr [ebp + 6]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0x6u)))&0xffffu);
  // 0x4b5613: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x4b5615: movzx eax, cx
  eax=(uint32_t)((ecx&0xffffu));
  // 0x4b5618: lea eax, [eax + eax*2]
  eax=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x4b561b: shl eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4b561e: movzx si, byte ptr [eax + 0x6ce184]
  esi=(esi&0xffff0000u)|((uint32_t)(R8((uint32_t)(eax+0x6ce184u)))&0xffffu);
  // 0x4b5626: movzx ax, byte ptr [eax + 0x6ce185]
  eax=(eax&0xffff0000u)|((uint32_t)(R8((uint32_t)(eax+0x6ce185u)))&0xffffu);
  // 0x4b562e: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x4b5632: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b5633: mov word ptr [esp + 0x80], ax
  W16((uint32_t)(esp+0x80u),(eax&0xffffu));
  // 0x4b563b: lea eax, [esp + 0x24]
  eax=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x4b563f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b5640: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b5641: mov ecx, dword ptr [ebp]
  ecx=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x4b5644: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b5645: call 0x4b3a30
  esp-=4; W32(esp,0x4b564au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b3a30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b564a: mov ax, word ptr [ebp + 6]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0x6u)))&0xffffu);
  // 0x4b564e: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x4b5652: movzx edi, ax
  edi=(uint32_t)((eax&0xffffu));
  // 0x4b5655: lea edi, [edi + edi*2]
  edi=(uint32_t)((uint32_t)(edi+edi*2u));
  // 0x4b5658: shl edi, 3
  { uint32_t n=0x3u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x4b565b: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b565e: cmp bx, si
  { uint32_t a=(ebx&0xffffu), b=(esi&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b5661: fmul dword ptr [edi + 0x6ce180]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x6ce180u))); y1=y1*v; }
  // 0x4b5667: mov dword ptr [esp + 0x74], 0x3f800000
  W32((uint32_t)(esp+0x74u),0x3f800000u);
  // 0x4b566f: mov dword ptr [esp + 0x64], 0x3f800000
  W32((uint32_t)(esp+0x64u),0x3f800000u);
  // 0x4b5677: mov dword ptr [esp + 0x54], 0x3f800000
  W32((uint32_t)(esp+0x54u),0x3f800000u);
  // 0x4b567f: fadd dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1+v; }
  // 0x4b5683: mov dword ptr [esp + 0x44], 0x3f800000
  W32((uint32_t)(esp+0x44u),0x3f800000u);
  // 0x4b568b: fstp dword ptr [esp + 0x68]
  W32((uint32_t)(esp+0x68u), rt_u32f((float)y1)); (void)0;
  // 0x4b568f: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x4b5693: fmul dword ptr [edi + 0x6ce180]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x6ce180u))); y1=y1*v; }
  // 0x4b5699: fadd dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y1=y1+v; }
  // 0x4b569d: fstp dword ptr [esp + 0x6c]
  W32((uint32_t)(esp+0x6cu), rt_u32f((float)y1)); (void)0;
  // 0x4b56a1: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x4b56a5: fmul dword ptr [edi + 0x6ce180]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x6ce180u))); y1=y1*v; }
  // 0x4b56ab: fadd dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y1=y1+v; }
  // 0x4b56af: fstp dword ptr [esp + 0x70]
  W32((uint32_t)(esp+0x70u), rt_u32f((float)y1)); (void)0;
  // 0x4b56b3: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4b56b7: fmul dword ptr [edi + 0x6ce17c]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x6ce17cu))); y1=y1*v; }
  // 0x4b56bd: fadd dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1+v; }
  // 0x4b56c1: fstp dword ptr [esp + 0x58]
  W32((uint32_t)(esp+0x58u), rt_u32f((float)y1)); (void)0;
  // 0x4b56c5: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x4b56c9: fmul dword ptr [edi + 0x6ce17c]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x6ce17cu))); y1=y1*v; }
  // 0x4b56cf: fadd dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y1=y1+v; }
  // 0x4b56d3: fstp dword ptr [esp + 0x5c]
  W32((uint32_t)(esp+0x5cu), rt_u32f((float)y1)); (void)0;
  // 0x4b56d7: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x4b56db: fmul dword ptr [edi + 0x6ce17c]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x6ce17cu))); y1=y1*v; }
  // 0x4b56e1: fadd dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y1=y1+v; }
  // 0x4b56e5: fstp dword ptr [esp + 0x60]
  W32((uint32_t)(esp+0x60u), rt_u32f((float)y1)); (void)0;
  // 0x4b56e9: jb 0x4b5744
  if ((fa<fb)) goto L_004b5744;
  // 0x4b56eb: cmp bx, word ptr [esp + 0x7c]
  { uint32_t a=(ebx&0xffffu), b=R16((uint32_t)(esp+0x7cu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b56f0: ja 0x4b5744
  if ((fa>fb)) goto L_004b5744;
  // 0x4b56f2: mov ecx, dword ptr [ebp]
  ecx=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x4b56f5: lea edx, [esp + 0x58]
  edx=(uint32_t)((uint32_t)(esp+0x58u));
  // 0x4b56f9: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b56fa: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b56fb: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b56fc: lea edx, [esp + 0x54]
  edx=(uint32_t)((uint32_t)(esp+0x54u));
  // 0x4b5700: lea esi, [esp + 0x44]
  esi=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x4b5704: lea ebx, [esp + 0x74]
  ebx=(uint32_t)((uint32_t)(esp+0x74u));
  // 0x4b5708: call 0x4b5480
  esp-=4; W32(esp,0x4b570du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5480(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b570d: mov dx, word ptr [edi + 0x6ce172]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x6ce172u)))&0xffffu);
  // 0x4b5714: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4b5716: mov cx, word ptr [ebp + 8]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0x8u)))&0xffffu);
  // 0x4b571a: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b571c: mov ax, word ptr [ebp + 6]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0x6u)))&0xffffu);
  // 0x4b5720: shl cx, 8
  { uint32_t n=0x8u, a=(ecx&0xffffu), r; { r=(a<<n)&0xffffu; cf=(a>>(16u-n))&1u; of=((r>>15)&1u)^cf; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); ecx=(ecx&0xffff0000u)|((uint32_t)(r)&0xffffu); } }
  // 0x4b5724: mov word ptr [esp + 0x3c], dx
  W16((uint32_t)(esp+0x3cu),(edx&0xffffu));
  // 0x4b5729: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4b572b: mov eax, dword ptr [ebp]
  eax=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x4b572e: mov dword ptr [esp + 0x40], eax
  W32((uint32_t)(esp+0x40u),eax);
  // 0x4b5732: lea eax, [esp + 0x3c]
  eax=(uint32_t)((uint32_t)(esp+0x3cu));
  // 0x4b5736: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b5737: mov word ptr [esp + 0x42], cx
  W16((uint32_t)(esp+0x42u),(ecx&0xffffu));
  // 0x4b573c: call 0x4ace10
  esp-=4; W32(esp,0x4b5741u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ace10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b5741: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004b5744:;
  // 0x4b5744: mov edx, dword ptr [esp + 0x58]
  edx=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x4b5748: mov eax, dword ptr [esp + 0x5c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x5cu)));
  // 0x4b574c: lea ecx, [ebp + 0xc]
  ecx=(uint32_t)((uint32_t)(ebp+0xcu));
  // 0x4b574f: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x4b5751: mov edx, dword ptr [esp + 0x60]
  edx=(uint32_t)(R32((uint32_t)(esp+0x60u)));
  // 0x4b5755: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x4b5758: mov eax, dword ptr [esp + 0x64]
  eax=(uint32_t)(R32((uint32_t)(esp+0x64u)));
  // 0x4b575c: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x4b575f: mov edx, dword ptr [esp + 0x6c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x6cu)));
  // 0x4b5763: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x4b5766: mov ecx, dword ptr [esp + 0x68]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x68u)));
  // 0x4b576a: mov eax, dword ptr [esp + 0x70]
  eax=(uint32_t)(R32((uint32_t)(esp+0x70u)));
  // 0x4b576e: add ebp, 0x1c
  { uint32_t a=ebp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x4b5771: mov dword ptr [ebp], ecx
  W32((uint32_t)(ebp),ecx);
  // 0x4b5774: mov ecx, dword ptr [esp + 0x74]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x74u)));
  // 0x4b5778: mov dword ptr [ebp + 4], edx
  W32((uint32_t)(ebp+0x4u),edx);
  // 0x4b577b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4b577c: mov dword ptr [ebp + 8], eax
  W32((uint32_t)(ebp+0x8u),eax);
  // 0x4b577f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4b5780: mov dword ptr [ebp + 0xc], ecx
  W32((uint32_t)(ebp+0xcu),ecx);
  // 0x4b5783: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4b5784: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4b5785: add esp, 0x68
  { uint32_t a=esp, b=0x68u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b5788: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004b5653(CPU *c) {
  uint32_t ft0=c->ftop; double x0=0.0; x0=c->st[(ft0+0)&7u];
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b5653: mov bh, 0xf8
  ebx=(ebx&0xffff00ffu)|(((uint32_t)(0xf8u)&0xffu)<<8);
  // 0x4b5655: lea edi, [edi + edi*2]
  edi=(uint32_t)((uint32_t)(edi+edi*2u));
  // 0x4b5658: shl edi, 3
  { uint32_t n=0x3u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x4b565b: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b565e: cmp bx, si
  { uint32_t a=(ebx&0xffffu), b=(esi&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b5661: fmul dword ptr [edi + 0x6ce180]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x6ce180u))); x0=x0*v; }
  // 0x4b5667: mov dword ptr [esp + 0x74], 0x3f800000
  W32((uint32_t)(esp+0x74u),0x3f800000u);
  // 0x4b566f: mov dword ptr [esp + 0x64], 0x3f800000
  W32((uint32_t)(esp+0x64u),0x3f800000u);
  // 0x4b5677: mov dword ptr [esp + 0x54], 0x3f800000
  W32((uint32_t)(esp+0x54u),0x3f800000u);
  // 0x4b567f: fadd dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); x0=x0+v; }
  // 0x4b5683: mov dword ptr [esp + 0x44], 0x3f800000
  W32((uint32_t)(esp+0x44u),0x3f800000u);
  // 0x4b568b: fstp dword ptr [esp + 0x68]
  W32((uint32_t)(esp+0x68u), rt_u32f((float)x0)); (void)0;
  // 0x4b568f: fld dword ptr [esp + 0x14]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x4b5693: fmul dword ptr [edi + 0x6ce180]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x6ce180u))); x0=x0*v; }
  // 0x4b5699: fadd dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); x0=x0+v; }
  // 0x4b569d: fstp dword ptr [esp + 0x6c]
  W32((uint32_t)(esp+0x6cu), rt_u32f((float)x0)); (void)0;
  // 0x4b56a1: fld dword ptr [esp + 0x18]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x4b56a5: fmul dword ptr [edi + 0x6ce180]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x6ce180u))); x0=x0*v; }
  // 0x4b56ab: fadd dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); x0=x0+v; }
  // 0x4b56af: fstp dword ptr [esp + 0x70]
  W32((uint32_t)(esp+0x70u), rt_u32f((float)x0)); (void)0;
  // 0x4b56b3: fld dword ptr [esp + 0x10]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4b56b7: fmul dword ptr [edi + 0x6ce17c]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x6ce17cu))); x0=x0*v; }
  // 0x4b56bd: fadd dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); x0=x0+v; }
  // 0x4b56c1: fstp dword ptr [esp + 0x58]
  W32((uint32_t)(esp+0x58u), rt_u32f((float)x0)); (void)0;
  // 0x4b56c5: fld dword ptr [esp + 0x14]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x4b56c9: fmul dword ptr [edi + 0x6ce17c]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x6ce17cu))); x0=x0*v; }
  // 0x4b56cf: fadd dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); x0=x0+v; }
  // 0x4b56d3: fstp dword ptr [esp + 0x5c]
  W32((uint32_t)(esp+0x5cu), rt_u32f((float)x0)); (void)0;
  // 0x4b56d7: fld dword ptr [esp + 0x18]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x4b56db: fmul dword ptr [edi + 0x6ce17c]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x6ce17cu))); x0=x0*v; }
  // 0x4b56e1: fadd dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); x0=x0+v; }
  // 0x4b56e5: fstp dword ptr [esp + 0x60]
  W32((uint32_t)(esp+0x60u), rt_u32f((float)x0)); (void)0;
  // 0x4b56e9: jb 0x4b5744
  if ((fa<fb)) goto L_004b5744;
  // 0x4b56eb: cmp bx, word ptr [esp + 0x7c]
  { uint32_t a=(ebx&0xffffu), b=R16((uint32_t)(esp+0x7cu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b56f0: ja 0x4b5744
  if ((fa>fb)) goto L_004b5744;
  // 0x4b56f2: mov ecx, dword ptr [ebp]
  ecx=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x4b56f5: lea edx, [esp + 0x58]
  edx=(uint32_t)((uint32_t)(esp+0x58u));
  // 0x4b56f9: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b56fa: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b56fb: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b56fc: lea edx, [esp + 0x54]
  edx=(uint32_t)((uint32_t)(esp+0x54u));
  // 0x4b5700: lea esi, [esp + 0x44]
  esi=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x4b5704: lea ebx, [esp + 0x74]
  ebx=(uint32_t)((uint32_t)(esp+0x74u));
  // 0x4b5708: call 0x4b5480
  esp-=4; W32(esp,0x4b570du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_004b5480(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x4b570d: mov dx, word ptr [edi + 0x6ce172]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x6ce172u)))&0xffffu);
  // 0x4b5714: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4b5716: mov cx, word ptr [ebp + 8]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0x8u)))&0xffffu);
  // 0x4b571a: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b571c: mov ax, word ptr [ebp + 6]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0x6u)))&0xffffu);
  // 0x4b5720: shl cx, 8
  { uint32_t n=0x8u, a=(ecx&0xffffu), r; { r=(a<<n)&0xffffu; cf=(a>>(16u-n))&1u; of=((r>>15)&1u)^cf; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); ecx=(ecx&0xffff0000u)|((uint32_t)(r)&0xffffu); } }
  // 0x4b5724: mov word ptr [esp + 0x3c], dx
  W16((uint32_t)(esp+0x3cu),(edx&0xffffu));
  // 0x4b5729: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4b572b: mov eax, dword ptr [ebp]
  eax=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x4b572e: mov dword ptr [esp + 0x40], eax
  W32((uint32_t)(esp+0x40u),eax);
  // 0x4b5732: lea eax, [esp + 0x3c]
  eax=(uint32_t)((uint32_t)(esp+0x3cu));
  // 0x4b5736: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b5737: mov word ptr [esp + 0x42], cx
  W16((uint32_t)(esp+0x42u),(ecx&0xffffu));
  // 0x4b573c: call 0x4ace10
  esp-=4; W32(esp,0x4b5741u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_004ace10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x4b5741: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004b5744:;
  // 0x4b5744: mov edx, dword ptr [esp + 0x58]
  edx=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x4b5748: mov eax, dword ptr [esp + 0x5c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x5cu)));
  // 0x4b574c: lea ecx, [ebp + 0xc]
  ecx=(uint32_t)((uint32_t)(ebp+0xcu));
  // 0x4b574f: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x4b5751: mov edx, dword ptr [esp + 0x60]
  edx=(uint32_t)(R32((uint32_t)(esp+0x60u)));
  // 0x4b5755: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x4b5758: mov eax, dword ptr [esp + 0x64]
  eax=(uint32_t)(R32((uint32_t)(esp+0x64u)));
  // 0x4b575c: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x4b575f: mov edx, dword ptr [esp + 0x6c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x6cu)));
  // 0x4b5763: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x4b5766: mov ecx, dword ptr [esp + 0x68]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x68u)));
  // 0x4b576a: mov eax, dword ptr [esp + 0x70]
  eax=(uint32_t)(R32((uint32_t)(esp+0x70u)));
  // 0x4b576e: add ebp, 0x1c
  { uint32_t a=ebp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x4b5771: mov dword ptr [ebp], ecx
  W32((uint32_t)(ebp),ecx);
  // 0x4b5774: mov ecx, dword ptr [esp + 0x74]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x74u)));
  // 0x4b5778: mov dword ptr [ebp + 4], edx
  W32((uint32_t)(ebp+0x4u),edx);
  // 0x4b577b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4b577c: mov dword ptr [ebp + 8], eax
  W32((uint32_t)(ebp+0x8u),eax);
  // 0x4b577f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4b5780: mov dword ptr [ebp + 0xc], ecx
  W32((uint32_t)(ebp+0xcu),ecx);
  // 0x4b5783: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4b5784: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4b5785: add esp, 0x68
  { uint32_t a=esp, b=0x68u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b5788: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; return;
}

void F_004b57a0(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b57a0: sub esp, 0x6c
  { uint32_t a=esp, b=0x6cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b57a3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4b57a4: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4b57a5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b57a6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4b57a7: mov edi, dword ptr [esp + 0x80]
  edi=(uint32_t)(R32((uint32_t)(esp+0x80u)));
  // 0x4b57ae: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x4b57b0: mov ebp, 0x100
  ebp=(uint32_t)(0x100u);
  // 0x4b57b5: cmp word ptr [eax + 0x80], bp
  { uint32_t a=R16((uint32_t)(eax+0x80u)), b=(ebp&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b57bc: jne 0x4b57cb
  if ((fa!=fb)) goto L_004b57cb;
  // 0x4b57be: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4b57c0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b57c1: call 0x474770
  esp-=4; W32(esp,0x4b57c6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474770(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b57c6: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b57c9: jmp 0x4b57d4
  goto L_004b57d4;
L_004b57cb:;
  // 0x4b57cb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b57cc: call 0x4752b0
  esp-=4; W32(esp,0x4b57d1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b57d1: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004b57d4:;
  // 0x4b57d4: mov cx, word ptr [edi + 6]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x6u)))&0xffffu);
  // 0x4b57d8: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x4b57da: movzx eax, cx
  eax=(uint32_t)((ecx&0xffffu));
  // 0x4b57dd: lea eax, [eax + eax*2]
  eax=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x4b57e0: shl eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4b57e3: movzx si, byte ptr [eax + 0x6ce184]
  esi=(esi&0xffff0000u)|((uint32_t)(R8((uint32_t)(eax+0x6ce184u)))&0xffffu);
  // 0x4b57eb: movzx ax, byte ptr [eax + 0x6ce185]
  eax=(eax&0xffff0000u)|((uint32_t)(R8((uint32_t)(eax+0x6ce185u)))&0xffffu);
  // 0x4b57f3: lea edx, [esp + 0x14]
  edx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x4b57f7: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b57f8: mov word ptr [esp + 0x84], ax
  W16((uint32_t)(esp+0x84u),(eax&0xffffu));
  // 0x4b5800: lea eax, [esp + 0x28]
  eax=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x4b5804: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b5805: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b5806: mov ecx, dword ptr [edi]
  ecx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x4b5808: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b5809: call 0x4b3a30
  esp-=4; W32(esp,0x4b580eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b3a30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b580e: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x4b5810: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b5813: cmp word ptr [eax + 0x80], bp
  { uint32_t a=R16((uint32_t)(eax+0x80u)), b=(ebp&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b581a: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x4b581e: jne 0x4b5869
  if ((fa!=fb)) goto L_004b5869;
  // 0x4b5820: cmp byte ptr [0x712c656], 9
  { uint32_t a=R8((uint32_t)(0x712c656u)), b=0x9u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b5827: jne 0x4b5869
  if ((fa!=fb)) goto L_004b5869;
  // 0x4b5829: fld dword ptr [0x712c62c]
  y1=((double)rt_f32(R32((uint32_t)(0x712c62cu))));
  // 0x4b582f: fmul dword ptr [0x68ecf8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf8u))); y1=y1*v; }
  // 0x4b5835: fmul dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); y1=y1*v; }
  // 0x4b583b: fld dword ptr [esp + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x4b583f: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4b5841: fadd dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y2=y2+v; }
  // 0x4b5845: fstp dword ptr [esp + 0x6c]
  W32((uint32_t)(esp+0x6cu), rt_u32f((float)y2)); (void)0;
  // 0x4b5849: fld dword ptr [esp + 0x18]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x4b584d: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4b584f: fadd dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y2=y2+v; }
  // 0x4b5853: fstp dword ptr [esp + 0x70]
  W32((uint32_t)(esp+0x70u), rt_u32f((float)y2)); (void)0;
  // 0x4b5857: fld dword ptr [esp + 0x1c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x4b585b: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4b585d: fadd dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); y2=y2+v; }
  // 0x4b5861: fstp dword ptr [esp + 0x74]
  W32((uint32_t)(esp+0x74u), rt_u32f((float)y2)); (void)0;
  // 0x4b5865: fstp st(0)
  y1=y1; (void)0;
  // 0x4b5867: jmp 0x4b58a9
  goto L_004b58a9;
L_004b5869:;
  // 0x4b5869: movzx ecx, word ptr [edi + 6]
  ecx=(uint32_t)(R16((uint32_t)(edi+0x6u)));
  // 0x4b586d: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x4b5871: lea ecx, [ecx + ecx*2]
  ecx=(uint32_t)((uint32_t)(ecx+ecx*2u));
  // 0x4b5874: fmul dword ptr [ecx*8 + 0x6ce180]
  { double v=(double)rt_f32(R32((uint32_t)(ecx*8u+0x6ce180u))); y1=y1*v; }
  // 0x4b587b: fadd dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y1=y1+v; }
  // 0x4b587f: fstp dword ptr [esp + 0x6c]
  W32((uint32_t)(esp+0x6cu), rt_u32f((float)y1)); (void)0;
  // 0x4b5883: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x4b5887: fmul dword ptr [ecx*8 + 0x6ce180]
  { double v=(double)rt_f32(R32((uint32_t)(ecx*8u+0x6ce180u))); y1=y1*v; }
  // 0x4b588e: fadd dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y1=y1+v; }
  // 0x4b5892: fstp dword ptr [esp + 0x70]
  W32((uint32_t)(esp+0x70u), rt_u32f((float)y1)); (void)0;
  // 0x4b5896: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x4b589a: fmul dword ptr [ecx*8 + 0x6ce180]
  { double v=(double)rt_f32(R32((uint32_t)(ecx*8u+0x6ce180u))); y1=y1*v; }
  // 0x4b58a1: fadd dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); y1=y1+v; }
  // 0x4b58a5: fstp dword ptr [esp + 0x74]
  W32((uint32_t)(esp+0x74u), rt_u32f((float)y1)); (void)0;
L_004b58a9:;
  // 0x4b58a9: mov cx, word ptr [edi + 6]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x6u)))&0xffffu);
  // 0x4b58ad: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x4b58b1: movzx ebp, cx
  ebp=(uint32_t)((ecx&0xffffu));
  // 0x4b58b4: lea ebp, [ebp + ebp*2]
  ebp=(uint32_t)((uint32_t)(ebp+ebp*2u));
  // 0x4b58b8: shl ebp, 3
  { uint32_t n=0x3u, a=ebp, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); } }
  // 0x4b58bb: cmp bx, si
  { uint32_t a=(ebx&0xffffu), b=(esi&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b58be: mov dword ptr [esp + 0x78], 0x3f800000
  W32((uint32_t)(esp+0x78u),0x3f800000u);
  // 0x4b58c6: fmul dword ptr [ebp + 0x6ce17c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x6ce17cu))); y1=y1*v; }
  // 0x4b58cc: mov dword ptr [esp + 0x68], 0x3f800000
  W32((uint32_t)(esp+0x68u),0x3f800000u);
  // 0x4b58d4: mov dword ptr [esp + 0x58], 0x3f800000
  W32((uint32_t)(esp+0x58u),0x3f800000u);
  // 0x4b58dc: mov dword ptr [esp + 0x48], 0x3f800000
  W32((uint32_t)(esp+0x48u),0x3f800000u);
  // 0x4b58e4: fadd dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y1=y1+v; }
  // 0x4b58e8: fstp dword ptr [esp + 0x5c]
  W32((uint32_t)(esp+0x5cu), rt_u32f((float)y1)); (void)0;
  // 0x4b58ec: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x4b58f0: fmul dword ptr [ebp + 0x6ce17c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x6ce17cu))); y1=y1*v; }
  // 0x4b58f6: fadd dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y1=y1+v; }
  // 0x4b58fa: fstp dword ptr [esp + 0x60]
  W32((uint32_t)(esp+0x60u), rt_u32f((float)y1)); (void)0;
  // 0x4b58fe: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x4b5902: fmul dword ptr [ebp + 0x6ce17c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x6ce17cu))); y1=y1*v; }
  // 0x4b5908: fadd dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); y1=y1+v; }
  // 0x4b590c: fstp dword ptr [esp + 0x64]
  W32((uint32_t)(esp+0x64u), rt_u32f((float)y1)); (void)0;
  // 0x4b5910: jb 0x4b596e
  if ((fa<fb)) goto L_004b596e;
  // 0x4b5912: cmp bx, word ptr [esp + 0x80]
  { uint32_t a=(ebx&0xffffu), b=R16((uint32_t)(esp+0x80u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b591a: ja 0x4b596e
  if ((fa>fb)) goto L_004b596e;
  // 0x4b591c: lea edx, [esp + 0x5c]
  edx=(uint32_t)((uint32_t)(esp+0x5cu));
  // 0x4b5920: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b5921: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b5922: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b5923: lea edx, [esp + 0x58]
  edx=(uint32_t)((uint32_t)(esp+0x58u));
  // 0x4b5927: lea esi, [esp + 0x48]
  esi=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x4b592b: lea ebx, [esp + 0x78]
  ebx=(uint32_t)((uint32_t)(esp+0x78u));
  // 0x4b592f: call 0x4b5480
  esp-=4; W32(esp,0x4b5934u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5480(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b5934: mov dx, word ptr [ebp + 0x6ce172]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0x6ce172u)))&0xffffu);
  // 0x4b593b: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4b593d: mov cx, word ptr [edi + 8]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x8u)))&0xffffu);
  // 0x4b5941: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b5943: mov ax, word ptr [edi + 6]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x6u)))&0xffffu);
  // 0x4b5947: shl cx, 8
  { uint32_t n=0x8u, a=(ecx&0xffffu), r; { r=(a<<n)&0xffffu; cf=(a>>(16u-n))&1u; of=((r>>15)&1u)^cf; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); ecx=(ecx&0xffff0000u)|((uint32_t)(r)&0xffffu); } }
  // 0x4b594b: mov word ptr [esp + 0x40], dx
  W16((uint32_t)(esp+0x40u),(edx&0xffffu));
  // 0x4b5950: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4b5952: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4b5956: mov word ptr [esp + 0x42], cx
  W16((uint32_t)(esp+0x42u),(ecx&0xffffu));
  // 0x4b595b: lea ecx, [esp + 0x40]
  ecx=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x4b595f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b5960: mov dword ptr [esp + 0x48], eax
  W32((uint32_t)(esp+0x48u),eax);
  // 0x4b5964: call 0x4ace10
  esp-=4; W32(esp,0x4b5969u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ace10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b5969: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b596c: jmp 0x4b5979
  goto L_004b5979;
L_004b596e:;
  // 0x4b596e: mov edx, dword ptr [edi + 8]
  edx=(uint32_t)(R32((uint32_t)(edi+0x8u)));
  // 0x4b5971: mov byte ptr [edx + eax + 0x168], 0
  W8((uint32_t)(edx+eax+0x168u),0x0u);
L_004b5979:;
  // 0x4b5979: mov ecx, dword ptr [esp + 0x5c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x5cu)));
  // 0x4b597d: mov edx, dword ptr [esp + 0x60]
  edx=(uint32_t)(R32((uint32_t)(esp+0x60u)));
  // 0x4b5981: lea eax, [edi + 0xc]
  eax=(uint32_t)((uint32_t)(edi+0xcu));
  // 0x4b5984: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x4b5986: mov ecx, dword ptr [esp + 0x64]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x64u)));
  // 0x4b598a: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x4b598d: mov edx, dword ptr [esp + 0x68]
  edx=(uint32_t)(R32((uint32_t)(esp+0x68u)));
  // 0x4b5991: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x4b5994: mov ecx, dword ptr [esp + 0x70]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x70u)));
  // 0x4b5998: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x4b599b: mov eax, dword ptr [esp + 0x6c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x6cu)));
  // 0x4b599f: mov edx, dword ptr [esp + 0x74]
  edx=(uint32_t)(R32((uint32_t)(esp+0x74u)));
  // 0x4b59a3: add edi, 0x1c
  { uint32_t a=edi, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4b59a6: mov dword ptr [edi], eax
  W32((uint32_t)(edi),eax);
  // 0x4b59a8: mov eax, dword ptr [esp + 0x78]
  eax=(uint32_t)(R32((uint32_t)(esp+0x78u)));
  // 0x4b59ac: mov dword ptr [edi + 4], ecx
  W32((uint32_t)(edi+0x4u),ecx);
  // 0x4b59af: mov dword ptr [edi + 8], edx
  W32((uint32_t)(edi+0x8u),edx);
  // 0x4b59b2: mov dword ptr [edi + 0xc], eax
  W32((uint32_t)(edi+0xcu),eax);
  // 0x4b59b5: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4b59b6: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4b59b7: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4b59b8: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4b59b9: add esp, 0x6c
  { uint32_t a=esp, b=0x6cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b59bc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004b59c0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b59c0: sub esp, 0x68
  { uint32_t a=esp, b=0x68u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b59c3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4b59c4: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4b59c5: mov ebp, dword ptr [esp + 0x74]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x74u)));
  // 0x4b59c9: mov eax, dword ptr [ebp]
  eax=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x4b59cc: cmp word ptr [eax + 0x80], 0x100
  { uint32_t a=R16((uint32_t)(eax+0x80u)), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b59d5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b59d6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4b59d7: jne 0x4b59e6
  if ((fa!=fb)) goto L_004b59e6;
  // 0x4b59d9: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4b59db: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b59dc: call 0x474770
  esp-=4; W32(esp,0x4b59e1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474770(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b59e1: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b59e4: jmp 0x4b59ef
  goto L_004b59ef;
L_004b59e6:;
  // 0x4b59e6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b59e7: call 0x4752b0
  esp-=4; W32(esp,0x4b59ecu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b59ec: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004b59ef:;
  // 0x4b59ef: mov cx, word ptr [ebp + 6]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0x6u)))&0xffffu);
  // 0x4b59f3: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x4b59f5: movzx eax, cx
  eax=(uint32_t)((ecx&0xffffu));
  // 0x4b59f8: lea eax, [eax + eax*2]
  eax=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x4b59fb: shl eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4b59fe: movzx si, byte ptr [eax + 0x6ce184]
  esi=(esi&0xffff0000u)|((uint32_t)(R8((uint32_t)(eax+0x6ce184u)))&0xffffu);
  // 0x4b5a06: movzx ax, byte ptr [eax + 0x6ce185]
  eax=(eax&0xffff0000u)|((uint32_t)(R8((uint32_t)(eax+0x6ce185u)))&0xffffu);
  // 0x4b5a0e: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x4b5a12: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b5a13: mov word ptr [esp + 0x80], ax
  W16((uint32_t)(esp+0x80u),(eax&0xffffu));
  // 0x4b5a1b: lea eax, [esp + 0x24]
  eax=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x4b5a1f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b5a20: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b5a21: mov ecx, dword ptr [ebp]
  ecx=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x4b5a24: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b5a25: call 0x4b3a30
  esp-=4; W32(esp,0x4b5a2au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b3a30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b5a2a: mov ax, word ptr [ebp + 6]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0x6u)))&0xffffu);
  // 0x4b5a2e: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x4b5a32: movzx edi, ax
  edi=(uint32_t)((eax&0xffffu));
  // 0x4b5a35: lea edi, [edi + edi*2]
  edi=(uint32_t)((uint32_t)(edi+edi*2u));
  // 0x4b5a38: shl edi, 3
  { uint32_t n=0x3u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x4b5a3b: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b5a3e: cmp bx, si
  { uint32_t a=(ebx&0xffffu), b=(esi&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b5a41: fmul dword ptr [edi + 0x6ce180]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x6ce180u))); y1=y1*v; }
  // 0x4b5a47: mov dword ptr [esp + 0x74], 0x3f800000
  W32((uint32_t)(esp+0x74u),0x3f800000u);
  // 0x4b5a4f: mov dword ptr [esp + 0x64], 0x3f800000
  W32((uint32_t)(esp+0x64u),0x3f800000u);
  // 0x4b5a57: mov dword ptr [esp + 0x54], 0x3f800000
  W32((uint32_t)(esp+0x54u),0x3f800000u);
  // 0x4b5a5f: fadd dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1+v; }
  // 0x4b5a63: mov dword ptr [esp + 0x44], 0x3f800000
  W32((uint32_t)(esp+0x44u),0x3f800000u);
  // 0x4b5a6b: fstp dword ptr [esp + 0x68]
  W32((uint32_t)(esp+0x68u), rt_u32f((float)y1)); (void)0;
  // 0x4b5a6f: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x4b5a73: fmul dword ptr [edi + 0x6ce180]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x6ce180u))); y1=y1*v; }
  // 0x4b5a79: fadd dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y1=y1+v; }
  // 0x4b5a7d: fstp dword ptr [esp + 0x6c]
  W32((uint32_t)(esp+0x6cu), rt_u32f((float)y1)); (void)0;
  // 0x4b5a81: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x4b5a85: fmul dword ptr [edi + 0x6ce180]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x6ce180u))); y1=y1*v; }
  // 0x4b5a8b: fadd dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y1=y1+v; }
  // 0x4b5a8f: fstp dword ptr [esp + 0x70]
  W32((uint32_t)(esp+0x70u), rt_u32f((float)y1)); (void)0;
  // 0x4b5a93: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4b5a97: fmul dword ptr [edi + 0x6ce17c]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x6ce17cu))); y1=y1*v; }
  // 0x4b5a9d: fadd dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1+v; }
  // 0x4b5aa1: fstp dword ptr [esp + 0x58]
  W32((uint32_t)(esp+0x58u), rt_u32f((float)y1)); (void)0;
  // 0x4b5aa5: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x4b5aa9: fmul dword ptr [edi + 0x6ce17c]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x6ce17cu))); y1=y1*v; }
  // 0x4b5aaf: fadd dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y1=y1+v; }
  // 0x4b5ab3: fstp dword ptr [esp + 0x5c]
  W32((uint32_t)(esp+0x5cu), rt_u32f((float)y1)); (void)0;
  // 0x4b5ab7: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x4b5abb: fmul dword ptr [edi + 0x6ce17c]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x6ce17cu))); y1=y1*v; }
  // 0x4b5ac1: fadd dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y1=y1+v; }
  // 0x4b5ac5: fstp dword ptr [esp + 0x60]
  W32((uint32_t)(esp+0x60u), rt_u32f((float)y1)); (void)0;
  // 0x4b5ac9: jb 0x4b5ba9
  if ((fa<fb)) goto L_004b5ba9;
  // 0x4b5acf: cmp bx, word ptr [esp + 0x7c]
  { uint32_t a=(ebx&0xffffu), b=R16((uint32_t)(esp+0x7cu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b5ad4: ja 0x4b5ba9
  if ((fa>fb)) goto L_004b5ba9;
  // 0x4b5ada: mov ecx, dword ptr [ebp]
  ecx=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x4b5add: mov edx, dword ptr [ebp + 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4b5ae0: mov bl, byte ptr [ecx + edx + 0x168]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+edx+0x168u)))&0xffu);
  // 0x4b5ae7: test bl, bl
  { uint32_t r=(ebx&0xffu)&(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b5ae9: jne 0x4b5b3a
  if ((fr!=0)) goto L_004b5b3a;
  // 0x4b5aeb: lea edx, [esp + 0x58]
  edx=(uint32_t)((uint32_t)(esp+0x58u));
  // 0x4b5aef: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b5af0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b5af1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b5af2: lea edx, [esp + 0x54]
  edx=(uint32_t)((uint32_t)(esp+0x54u));
  // 0x4b5af6: lea esi, [esp + 0x44]
  esi=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x4b5afa: lea ebx, [esp + 0x74]
  ebx=(uint32_t)((uint32_t)(esp+0x74u));
  // 0x4b5afe: call 0x4b5480
  esp-=4; W32(esp,0x4b5b03u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5480(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b5b03: mov dx, word ptr [edi + 0x6ce172]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x6ce172u)))&0xffffu);
  // 0x4b5b0a: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4b5b0c: mov cx, word ptr [ebp + 8]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0x8u)))&0xffffu);
  // 0x4b5b10: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b5b12: mov ax, word ptr [ebp + 6]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0x6u)))&0xffffu);
  // 0x4b5b16: shl cx, 8
  { uint32_t n=0x8u, a=(ecx&0xffffu), r; { r=(a<<n)&0xffffu; cf=(a>>(16u-n))&1u; of=((r>>15)&1u)^cf; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); ecx=(ecx&0xffff0000u)|((uint32_t)(r)&0xffffu); } }
  // 0x4b5b1a: mov word ptr [esp + 0x3c], dx
  W16((uint32_t)(esp+0x3cu),(edx&0xffffu));
  // 0x4b5b1f: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4b5b21: mov eax, dword ptr [ebp]
  eax=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x4b5b24: mov dword ptr [esp + 0x40], eax
  W32((uint32_t)(esp+0x40u),eax);
  // 0x4b5b28: lea eax, [esp + 0x3c]
  eax=(uint32_t)((uint32_t)(esp+0x3cu));
  // 0x4b5b2c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b5b2d: mov word ptr [esp + 0x42], cx
  W16((uint32_t)(esp+0x42u),(ecx&0xffffu));
  // 0x4b5b32: call 0x4ace10
  esp-=4; W32(esp,0x4b5b37u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ace10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b5b37: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004b5b3a:;
  // 0x4b5b3a: mov ax, word ptr [ebp + 6]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0x6u)))&0xffffu);
  // 0x4b5b3e: cmp ax, 0x25
  { uint32_t a=(eax&0xffffu), b=0x25u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b5b42: je 0x4b5b4a
  if ((fa==fb)) goto L_004b5b4a;
  // 0x4b5b44: cmp ax, 0x27
  { uint32_t a=(eax&0xffffu), b=0x27u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b5b48: jne 0x4b5bb7
  if ((fa!=fb)) goto L_004b5bb7;
L_004b5b4a:;
  // 0x4b5b4a: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x4b5b4e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b5b4f: lea edx, [esp + 0x24]
  edx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x4b5b53: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b5b54: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b5b55: mov eax, dword ptr [ebp]
  eax=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x4b5b58: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b5b59: call 0x4b3d50
  esp-=4; W32(esp,0x4b5b5eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b3d50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b5b5e: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4b5b60: mov cx, word ptr [ebp + 6]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0x6u)))&0xffffu);
  // 0x4b5b64: lea edx, [esp + 0x20]
  edx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x4b5b68: lea eax, [esp + 0x30]
  eax=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x4b5b6c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b5b6d: mov ecx, dword ptr [ebp]
  ecx=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x4b5b70: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b5b71: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b5b72: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b5b73: call 0x5680f0
  esp-=4; W32(esp,0x4b5b78u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005680f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b5b78: mov al, byte ptr [0xba8372]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xba8372u)))&0xffu);
  // 0x4b5b7d: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b5b80: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b5b82: jne 0x4b5ba1
  if ((fr!=0)) goto L_004b5ba1;
  // 0x4b5b84: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4b5b86: mov dl, byte ptr [0x712c656]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712c656u)))&0xffu);
  // 0x4b5b8c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b5b8d: call 0x494ba0
  esp-=4; W32(esp,0x4b5b92u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00494ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b5b92: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b5b93: call 0x497800
  esp-=4; W32(esp,0x4b5b98u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00497800(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b5b98: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b5b9b: mov word ptr [0x712c644], ax
  W16((uint32_t)(0x712c644u),(eax&0xffffu));
L_004b5ba1:;
  // 0x4b5ba1: inc byte ptr [0xba8372]
  { uint32_t r=(R8((uint32_t)(0xba8372u))+1u)&0xffu; of=(r==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(0xba8372u),r); }
  // 0x4b5ba7: jmp 0x4b5bb7
  goto L_004b5bb7;
L_004b5ba9:;
  // 0x4b5ba9: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4b5bac: mov ecx, dword ptr [ebp]
  ecx=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x4b5baf: mov byte ptr [eax + ecx + 0x168], 0
  W8((uint32_t)(eax+ecx+0x168u),0x0u);
L_004b5bb7:;
  // 0x4b5bb7: mov eax, dword ptr [esp + 0x58]
  eax=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x4b5bbb: mov ecx, dword ptr [esp + 0x5c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x5cu)));
  // 0x4b5bbf: lea edx, [ebp + 0xc]
  edx=(uint32_t)((uint32_t)(ebp+0xcu));
  // 0x4b5bc2: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x4b5bc4: mov eax, dword ptr [esp + 0x60]
  eax=(uint32_t)(R32((uint32_t)(esp+0x60u)));
  // 0x4b5bc8: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x4b5bcb: mov ecx, dword ptr [esp + 0x64]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x64u)));
  // 0x4b5bcf: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x4b5bd2: mov eax, dword ptr [esp + 0x6c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x6cu)));
  // 0x4b5bd6: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x4b5bd9: mov edx, dword ptr [esp + 0x68]
  edx=(uint32_t)(R32((uint32_t)(esp+0x68u)));
  // 0x4b5bdd: mov ecx, dword ptr [esp + 0x70]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x70u)));
  // 0x4b5be1: add ebp, 0x1c
  { uint32_t a=ebp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x4b5be4: mov dword ptr [ebp], edx
  W32((uint32_t)(ebp),edx);
  // 0x4b5be7: mov edx, dword ptr [esp + 0x74]
  edx=(uint32_t)(R32((uint32_t)(esp+0x74u)));
  // 0x4b5beb: mov dword ptr [ebp + 4], eax
  W32((uint32_t)(ebp+0x4u),eax);
  // 0x4b5bee: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4b5bef: mov dword ptr [ebp + 8], ecx
  W32((uint32_t)(ebp+0x8u),ecx);
  // 0x4b5bf2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4b5bf3: mov dword ptr [ebp + 0xc], edx
  W32((uint32_t)(ebp+0xcu),edx);
  // 0x4b5bf6: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4b5bf7: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4b5bf8: add esp, 0x68
  { uint32_t a=esp, b=0x68u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b5bfb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004b5c00(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b5c00: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004b5c10(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b5c10: jmp 0x4b59c0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b59c0(c); return;
}

void F_004b5c20(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b5c20: jmp 0x4b57a0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b57a0(c); return;
}

void F_004b5c30(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b5c30: sub esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b5c33: mov ecx, dword ptr [esp + 0x4c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x4b5c37: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4b5c39: mov dx, word ptr [ecx + 8]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ecx+0x8u)))&0xffffu);
  // 0x4b5c3d: shl dx, 8
  { uint32_t n=0x8u, a=(edx&0xffffu), r; { r=(a<<n)&0xffffu; cf=(a>>(16u-n))&1u; of=((r>>15)&1u)^cf; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); edx=(edx&0xffff0000u)|((uint32_t)(r)&0xffffu); } }
  // 0x4b5c41: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b5c43: mov ax, word ptr [ecx + 6]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ecx+0x6u)))&0xffffu);
  // 0x4b5c47: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b5c48: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4b5c4a: mov word ptr [esp + 6], dx
  W16((uint32_t)(esp+0x6u),(edx&0xffffu));
  // 0x4b5c4f: movzx eax, ax
  eax=(uint32_t)((eax&0xffffu));
  // 0x4b5c52: lea eax, [eax + eax*2]
  eax=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x4b5c55: mov dx, word ptr [eax*8 + 0x6ce172]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax*8u+0x6ce172u)))&0xffffu);
  // 0x4b5c5d: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4b5c5f: mov word ptr [esp + 4], dx
  W16((uint32_t)(esp+0x4u),(edx&0xffffu));
  // 0x4b5c64: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x4b5c66: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4b5c67: neg edx
  { uint32_t a=edx; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4b5c69: sbb edx, edx
  { uint32_t a=edx, b=edx; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4b5c6b: and edx, eax
  { uint32_t r=edx&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4b5c6d: lea eax, [ecx + 0x1c]
  eax=(uint32_t)((uint32_t)(ecx+0x1cu));
  // 0x4b5c70: mov dword ptr [esp + 8], edx
  W32((uint32_t)(esp+0x8u),edx);
  // 0x4b5c74: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x4b5c76: mov esi, dword ptr [edx]
  esi=(uint32_t)(R32((uint32_t)(edx)));
  // 0x4b5c78: mov dword ptr [esp + 0xc], esi
  W32((uint32_t)(esp+0xcu),esi);
  // 0x4b5c7c: mov esi, dword ptr [edx + 4]
  esi=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x4b5c7f: add ecx, 0xc
  { uint32_t a=ecx, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4b5c82: mov dword ptr [esp + 0x10], esi
  W32((uint32_t)(esp+0x10u),esi);
  // 0x4b5c86: mov esi, dword ptr [edx + 8]
  esi=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x4b5c89: mov edx, dword ptr [edx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x4b5c8c: mov dword ptr [esp + 0x18], edx
  W32((uint32_t)(esp+0x18u),edx);
  // 0x4b5c90: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4b5c92: mov dword ptr [esp + 0x1c], edx
  W32((uint32_t)(esp+0x1cu),edx);
  // 0x4b5c96: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x4b5c99: mov dword ptr [esp + 0x20], edx
  W32((uint32_t)(esp+0x20u),edx);
  // 0x4b5c9d: mov edx, dword ptr [ecx + 8]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x4b5ca0: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x4b5ca3: mov dword ptr [esp + 0x24], edx
  W32((uint32_t)(esp+0x24u),edx);
  // 0x4b5ca7: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4b5ca9: mov dword ptr [esp + 0x28], ecx
  W32((uint32_t)(esp+0x28u),ecx);
  // 0x4b5cad: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4b5cb0: mov dword ptr [esp + 0x2c], edx
  W32((uint32_t)(esp+0x2cu),edx);
  // 0x4b5cb4: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4b5cb7: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x4b5cba: mov dword ptr [esp + 0x30], ecx
  W32((uint32_t)(esp+0x30u),ecx);
  // 0x4b5cbe: lea ecx, [esp + 4]
  ecx=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x4b5cc2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b5cc3: mov dword ptr [esp + 0x18], esi
  W32((uint32_t)(esp+0x18u),esi);
  // 0x4b5cc7: mov dword ptr [esp + 0x38], edx
  W32((uint32_t)(esp+0x38u),edx);
  // 0x4b5ccb: mov dword ptr [esp + 0x3c], eax
  W32((uint32_t)(esp+0x3cu),eax);
  // 0x4b5ccf: call 0x4ace10
  esp-=4; W32(esp,0x4b5cd4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ace10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b5cd4: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b5cd7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4b5cd8: add esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b5cdb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004b5ce0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b5ce0: jmp 0x4b5c30
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b5c30(c); return;
}

void F_004b5d00(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b5d00: sub esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b5d03: mov eax, dword ptr [esp + 0x4c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x4b5d07: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4b5d09: mov cx, word ptr [eax + 6]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax+0x6u)))&0xffffu);
  // 0x4b5d0d: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4b5d0f: mov dx, word ptr [eax + 8]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax+0x8u)))&0xffffu);
  // 0x4b5d13: shl dx, 8
  { uint32_t n=0x8u, a=(edx&0xffffu), r; { r=(a<<n)&0xffffu; cf=(a>>(16u-n))&1u; of=((r>>15)&1u)^cf; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); edx=(edx&0xffff0000u)|((uint32_t)(r)&0xffffu); } }
  // 0x4b5d17: mov dword ptr [esp + 4], 0
  W32((uint32_t)(esp+0x4u),0x0u);
  // 0x4b5d1f: add edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4b5d21: movzx ecx, cx
  ecx=(uint32_t)((ecx&0xffffu));
  // 0x4b5d24: lea ecx, [ecx + ecx*2]
  ecx=(uint32_t)((uint32_t)(ecx+ecx*2u));
  // 0x4b5d27: mov word ptr [esp + 2], dx
  W16((uint32_t)(esp+0x2u),(edx&0xffffu));
  // 0x4b5d2c: mov dx, word ptr [ecx*8 + 0x6ce172]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ecx*8u+0x6ce172u)))&0xffffu);
  // 0x4b5d34: lea ecx, [eax + 0xc]
  ecx=(uint32_t)((uint32_t)(eax+0xcu));
  // 0x4b5d37: mov word ptr [esp], dx
  W16((uint32_t)(esp),(edx&0xffffu));
  // 0x4b5d3c: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4b5d3e: mov dword ptr [esp + 8], edx
  W32((uint32_t)(esp+0x8u),edx);
  // 0x4b5d42: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x4b5d45: mov dword ptr [esp + 0xc], edx
  W32((uint32_t)(esp+0xcu),edx);
  // 0x4b5d49: mov edx, dword ptr [ecx + 8]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x4b5d4c: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x4b5d4f: add eax, 0x1c
  { uint32_t a=eax, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4b5d52: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x4b5d56: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4b5d58: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
  // 0x4b5d5c: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4b5d5f: mov dword ptr [esp + 0x18], edx
  W32((uint32_t)(esp+0x18u),edx);
  // 0x4b5d63: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4b5d66: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x4b5d69: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
  // 0x4b5d6d: lea ecx, [esp]
  ecx=(uint32_t)((uint32_t)(esp));
  // 0x4b5d71: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b5d72: mov dword ptr [esp + 0x24], edx
  W32((uint32_t)(esp+0x24u),edx);
  // 0x4b5d76: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x4b5d7a: call 0x4ace10
  esp-=4; W32(esp,0x4b5d7fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ace10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b5d7f: add esp, 0x4c
  { uint32_t a=esp, b=0x4cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b5d82: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004b5d90(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b5d90: mov ecx, dword ptr [0xba8398]
  ecx=(uint32_t)(R32((uint32_t)(0xba8398u)));
  // 0x4b5d96: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b5d98: jne 0x4b5dab
  if ((fr!=0)) goto L_004b5dab;
  // 0x4b5d9a: push 0x691b60
  { uint32_t v=0x691b60u; esp-=4; W32(esp,v); }
  // 0x4b5d9f: call 0x41b6a0
  esp-=4; W32(esp,0x4b5da4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b5da4: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b5da7: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b5daa: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004b5dab:;
  // 0x4b5dab: mov eax, 0x32
  eax=(uint32_t)(0x32u);
  // 0x4b5db0: sub eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4b5db2: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b5db4: je 0x4b5dcd
  if ((fr==0)) goto L_004b5dcd;
  // 0x4b5db6: movsx ecx, byte ptr [0xba8371]
  ecx=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0xba8371u)));
  // 0x4b5dbd: imul ecx, ecx, 0x32
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)0x32u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x4b5dc0: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4b5dc2: imul ecx, ecx, 0x2c
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)0x2cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x4b5dc5: mov dword ptr [ecx + 0xba83a0], edx
  W32((uint32_t)(ecx+0xba83a0u),edx);
  // 0x4b5dcb: jmp 0x4b5de6
  goto L_004b5de6;
L_004b5dcd:;
  // 0x4b5dcd: movsx edx, byte ptr [0xba8371]
  edx=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0xba8371u)));
  // 0x4b5dd4: imul edx, edx, 0x32
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)0x32u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x4b5dd7: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4b5dd9: imul edx, edx, 0x2c
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)0x2cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x4b5ddc: mov dword ptr [edx + 0xba83a0], 1
  W32((uint32_t)(edx+0xba83a0u),0x1u);
L_004b5de6:;
  // 0x4b5de6: movsx edx, byte ptr [0xba8371]
  edx=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0xba8371u)));
  // 0x4b5ded: movzx cx, byte ptr [esp + 4]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R8((uint32_t)(esp+0x4u)))&0xffffu);
  // 0x4b5df3: imul edx, edx, 0x32
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)0x32u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x4b5df6: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4b5df8: imul edx, edx, 0x2c
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)0x2cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x4b5dfb: mov word ptr [edx + 0xba83a4], cx
  W16((uint32_t)(edx+0xba83a4u),(ecx&0xffffu));
  // 0x4b5e02: movsx ecx, byte ptr [0xba8371]
  ecx=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0xba8371u)));
  // 0x4b5e09: mov dx, word ptr [esp + 8]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x8u)))&0xffffu);
  // 0x4b5e0e: imul ecx, ecx, 0x32
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)0x32u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x4b5e11: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4b5e13: imul ecx, ecx, 0x2c
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)0x2cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x4b5e16: mov word ptr [ecx + 0xba83a6], dx
  W16((uint32_t)(ecx+0xba83a6u),(edx&0xffffu));
  // 0x4b5e1d: movsx ecx, byte ptr [0xba8371]
  ecx=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0xba8371u)));
  // 0x4b5e24: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4b5e28: imul ecx, ecx, 0x32
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)0x32u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x4b5e2b: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4b5e2d: imul ecx, ecx, 0x2c
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)0x2cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x4b5e30: mov dword ptr [ecx + 0xba83a8], edx
  W32((uint32_t)(ecx+0xba83a8u),edx);
  // 0x4b5e36: dec dword ptr [0xba8398]
  { uint32_t a=R32((uint32_t)(0xba8398u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0xba8398u),r); }
  // 0x4b5e3c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004b5e40(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b5e40: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4b5e42: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b5e43: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4b5e45: call 0x4b5d90
  esp-=4; W32(esp,0x4b5e4au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b5d90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b5e4a: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b5e4d: cmp eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b5e50: je 0x4b5ea8
  if ((fa==fb)) goto L_004b5ea8;
  // 0x4b5e52: movsx ecx, byte ptr [0xba8371]
  ecx=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0xba8371u)));
  // 0x4b5e59: mov edx, dword ptr [edi]
  edx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x4b5e5b: imul ecx, ecx, 0x32
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)0x32u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x4b5e5e: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4b5e60: imul ecx, ecx, 0x2c
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)0x2cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x4b5e63: add ecx, 0xba83ac
  { uint32_t a=ecx, b=0xba83acu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4b5e69: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x4b5e6b: mov edx, dword ptr [edi + 4]
  edx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x4b5e6e: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x4b5e71: mov edx, dword ptr [edi + 8]
  edx=(uint32_t)(R32((uint32_t)(edi+0x8u)));
  // 0x4b5e74: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x4b5e77: mov edx, dword ptr [edi + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edi+0xcu)));
  // 0x4b5e7a: mov dword ptr [ecx + 0xc], edx
  W32((uint32_t)(ecx+0xcu),edx);
  // 0x4b5e7d: movsx ecx, byte ptr [0xba8371]
  ecx=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0xba8371u)));
  // 0x4b5e84: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4b5e86: imul ecx, ecx, 0x32
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)0x32u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x4b5e89: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4b5e8b: imul ecx, ecx, 0x2c
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)0x2cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x4b5e8e: add ecx, 0xba83bc
  { uint32_t a=ecx, b=0xba83bcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4b5e94: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x4b5e96: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4b5e99: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x4b5e9c: mov edx, dword ptr [esi + 8]
  edx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x4b5e9f: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x4b5ea2: mov eax, dword ptr [esi + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x4b5ea5: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
L_004b5ea8:;
  // 0x4b5ea8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004b5eb0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b5eb0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4b5eb4: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4b5eb6: mov byte ptr [eax + 0x1aa], cl
  W8((uint32_t)(eax+0x1aau),(ecx&0xffu));
  // 0x4b5ebc: mov dword ptr [eax + 0x17c], ecx
  W32((uint32_t)(eax+0x17cu),ecx);
  // 0x4b5ec2: mov word ptr [eax + 0x156], cx
  W16((uint32_t)(eax+0x156u),(ecx&0xffffu));
  // 0x4b5ec9: mov word ptr [eax + 0x154], cx
  W16((uint32_t)(eax+0x154u),(ecx&0xffffu));
  // 0x4b5ed0: mov dword ptr [eax + 0x168], ecx
  W32((uint32_t)(eax+0x168u),ecx);
  // 0x4b5ed6: cmp word ptr [eax + 0x80], 0x100
  { uint32_t a=R16((uint32_t)(eax+0x80u)), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b5edf: jne 0x4b5ee7
  if ((fa!=fb)) goto L_004b5ee7;
  // 0x4b5ee1: mov byte ptr [0x712c667], cl
  W8((uint32_t)(0x712c667u),(ecx&0xffu));
L_004b5ee7:;
  // 0x4b5ee7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004b5ef0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b5ef0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4b5ef4: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4b5ef8: cmp byte ptr [eax + ecx + 0x168], 1
  { uint32_t a=R8((uint32_t)(eax+ecx+0x168u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b5f00: je 0x4b5f0a
  if ((fa==fb)) goto L_004b5f0a;
  // 0x4b5f02: mov byte ptr [eax + ecx + 0x168], 0
  W8((uint32_t)(eax+ecx+0x168u),0x0u);
L_004b5f0a:;
  // 0x4b5f0a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004b5f10(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b5f10: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4b5f14: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4b5f18: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4b5f1c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b5f1d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b5f1e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b5f1f: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4b5f23: call 0x4b5d90
  esp-=4; W32(esp,0x4b5f28u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b5d90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b5f28: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b5f2b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004b5f30(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b5f30: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4b5f34: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4b5f38: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b5f39: mov esi, dword ptr [esp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4b5f3d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4b5f3e: mov edi, dword ptr [esp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4b5f42: call 0x4b5e40
  esp-=4; W32(esp,0x4b5f47u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b5e40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b5f47: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4b5f48: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4b5f49: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004b5f50(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b5f50: mov al, byte ptr [esp + 0x10]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x10u)))&0xffu);
  // 0x4b5f54: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4b5f58: mov byte ptr [0xba8373], al
  W8((uint32_t)(0xba8373u),(eax&0xffu));
  // 0x4b5f5d: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4b5f5f: mov dword ptr [0xba8374], edx
  W32((uint32_t)(0xba8374u),edx);
  // 0x4b5f65: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x4b5f68: mov dword ptr [0xba8378], eax
  W32((uint32_t)(0xba8378u),eax);
  // 0x4b5f6d: mov edx, dword ptr [ecx + 8]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x4b5f70: mov dword ptr [0xba837c], edx
  W32((uint32_t)(0xba837cu),edx);
  // 0x4b5f76: mov eax, dword ptr [ecx + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x4b5f79: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4b5f7d: mov dword ptr [0xba8380], eax
  W32((uint32_t)(0xba8380u),eax);
  // 0x4b5f82: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4b5f84: mov dword ptr [0xba8384], edx
  W32((uint32_t)(0xba8384u),edx);
  // 0x4b5f8a: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x4b5f8d: mov dword ptr [0xba8388], eax
  W32((uint32_t)(0xba8388u),eax);
  // 0x4b5f92: mov edx, dword ptr [ecx + 8]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x4b5f95: mov dword ptr [0xba838c], edx
  W32((uint32_t)(0xba838cu),edx);
  // 0x4b5f9b: mov eax, dword ptr [ecx + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x4b5f9e: mov dword ptr [0xba8390], eax
  W32((uint32_t)(0xba8390u),eax);
  // 0x4b5fa3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004b5fb0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b5fb0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b5fb1: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4b5fb5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4b5fb6: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4b5fb8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4b5fb9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b5fba: call 0x4ace40
  esp-=4; W32(esp,0x4b5fbfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ace40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b5fbf: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4b5fc2: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b5fc5: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b5fc7: je 0x4b6105
  if ((fr==0)) goto L_004b6105;
  // 0x4b5fcd: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4b5fce: mov edi, edi
  edi=(uint32_t)(edi);
L_004b5fd0:;
  // 0x4b5fd0: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4b5fd1: cmp ecx, 1
  { uint32_t a=ecx, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b5fd4: je 0x4b60ad
  if ((fa==fb)) goto L_004b60ad;
  // 0x4b5fda: jle 0x4b60eb
  if (((int32_t)fa<=(int32_t)fb)) goto L_004b60eb;
  // 0x4b5fe0: cmp ecx, 3
  { uint32_t a=ecx, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b5fe3: jg 0x4b60eb
  if (((int32_t)fa>(int32_t)fb)) goto L_004b60eb;
  // 0x4b5fe9: mov dword ptr [esi + 4], ecx
  W32((uint32_t)(esi+0x4u),ecx);
  // 0x4b5fec: sub ecx, 2
  { uint32_t a=ecx, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4b5fef: je 0x4b6006
  if ((fa==fb)) goto L_004b6006;
  // 0x4b5ff1: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4b5ff2: jne 0x4b608f
  if (!zf) goto L_004b608f;
  // 0x4b5ff8: mov ecx, dword ptr [eax + 0x34]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x34u)));
  // 0x4b5ffb: mov edx, dword ptr [ecx + 8]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x4b5ffe: mov dword ptr [esi + 8], edx
  W32((uint32_t)(esi+0x8u),edx);
  // 0x4b6001: jmp 0x4b608f
  goto L_004b608f;
L_004b6006:;
  // 0x4b6006: mov ecx, dword ptr [eax + 0x34]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x34u)));
  // 0x4b6009: mov edx, dword ptr [ecx + 8]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x4b600c: mov dword ptr [esi + 8], edx
  W32((uint32_t)(esi+0x8u),edx);
  // 0x4b600f: mov ecx, dword ptr [eax + 0x34]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x34u)));
  // 0x4b6012: mov ebp, dword ptr [ecx + 0x10]
  ebp=(uint32_t)(R32((uint32_t)(ecx+0x10u)));
  // 0x4b6015: add ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4b6018: lea edx, [esi + 0x1c]
  edx=(uint32_t)((uint32_t)(esi+0x1cu));
  // 0x4b601b: mov dword ptr [edx], ebp
  W32((uint32_t)(edx),ebp);
  // 0x4b601d: mov ebp, dword ptr [ecx + 4]
  ebp=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x4b6020: mov dword ptr [edx + 4], ebp
  W32((uint32_t)(edx+0x4u),ebp);
  // 0x4b6023: mov ebp, dword ptr [ecx + 8]
  ebp=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x4b6026: mov dword ptr [edx + 8], ebp
  W32((uint32_t)(edx+0x8u),ebp);
  // 0x4b6029: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x4b602c: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x4b602f: mov ecx, dword ptr [eax + 0x34]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x34u)));
  // 0x4b6032: mov ebp, dword ptr [ecx + 0x20]
  ebp=(uint32_t)(R32((uint32_t)(ecx+0x20u)));
  // 0x4b6035: add ecx, 0x20
  { uint32_t a=ecx, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4b6038: lea edx, [esi + 0x2c]
  edx=(uint32_t)((uint32_t)(esi+0x2cu));
  // 0x4b603b: mov dword ptr [edx], ebp
  W32((uint32_t)(edx),ebp);
  // 0x4b603d: mov ebp, dword ptr [ecx + 4]
  ebp=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x4b6040: mov dword ptr [edx + 4], ebp
  W32((uint32_t)(edx+0x4u),ebp);
  // 0x4b6043: mov ebp, dword ptr [ecx + 8]
  ebp=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x4b6046: mov dword ptr [edx + 8], ebp
  W32((uint32_t)(edx+0x8u),ebp);
  // 0x4b6049: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x4b604c: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x4b604f: mov ecx, dword ptr [eax + 0x34]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x34u)));
  // 0x4b6052: mov ebp, dword ptr [ecx + 0x30]
  ebp=(uint32_t)(R32((uint32_t)(ecx+0x30u)));
  // 0x4b6055: add ecx, 0x30
  { uint32_t a=ecx, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4b6058: lea edx, [esi + 0x3c]
  edx=(uint32_t)((uint32_t)(esi+0x3cu));
  // 0x4b605b: mov dword ptr [edx], ebp
  W32((uint32_t)(edx),ebp);
  // 0x4b605d: mov ebp, dword ptr [ecx + 4]
  ebp=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x4b6060: mov dword ptr [edx + 4], ebp
  W32((uint32_t)(edx+0x4u),ebp);
  // 0x4b6063: mov ebp, dword ptr [ecx + 8]
  ebp=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x4b6066: mov dword ptr [edx + 8], ebp
  W32((uint32_t)(edx+0x8u),ebp);
  // 0x4b6069: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x4b606c: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x4b606f: mov ecx, dword ptr [eax + 0x34]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x34u)));
  // 0x4b6072: mov ebp, dword ptr [ecx + 0x40]
  ebp=(uint32_t)(R32((uint32_t)(ecx+0x40u)));
  // 0x4b6075: add ecx, 0x40
  { uint32_t a=ecx, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4b6078: lea edx, [esi + 0x4c]
  edx=(uint32_t)((uint32_t)(esi+0x4cu));
  // 0x4b607b: mov dword ptr [edx], ebp
  W32((uint32_t)(edx),ebp);
  // 0x4b607d: mov ebp, dword ptr [ecx + 4]
  ebp=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x4b6080: mov dword ptr [edx + 4], ebp
  W32((uint32_t)(edx+0x4u),ebp);
  // 0x4b6083: mov ebp, dword ptr [ecx + 8]
  ebp=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x4b6086: mov dword ptr [edx + 8], ebp
  W32((uint32_t)(edx+0x8u),ebp);
  // 0x4b6089: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x4b608c: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
L_004b608f:;
  // 0x4b608f: lea edx, [eax + 0xc]
  edx=(uint32_t)((uint32_t)(eax+0xcu));
  // 0x4b6092: mov ebp, dword ptr [edx]
  ebp=(uint32_t)(R32((uint32_t)(edx)));
  // 0x4b6094: lea ecx, [esi + 0xc]
  ecx=(uint32_t)((uint32_t)(esi+0xcu));
  // 0x4b6097: mov dword ptr [ecx], ebp
  W32((uint32_t)(ecx),ebp);
  // 0x4b6099: mov ebp, dword ptr [edx + 4]
  ebp=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x4b609c: mov dword ptr [ecx + 4], ebp
  W32((uint32_t)(ecx+0x4u),ebp);
  // 0x4b609f: mov ebp, dword ptr [edx + 8]
  ebp=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x4b60a2: mov dword ptr [ecx + 8], ebp
  W32((uint32_t)(ecx+0x8u),ebp);
  // 0x4b60a5: mov edx, dword ptr [edx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x4b60a8: mov dword ptr [ecx + 0xc], edx
  W32((uint32_t)(ecx+0xcu),edx);
  // 0x4b60ab: jmp 0x4b60eb
  goto L_004b60eb;
L_004b60ad:;
  // 0x4b60ad: mov ecx, dword ptr [eax + 0x34]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x34u)));
  // 0x4b60b0: mov dword ptr [esi], ecx
  W32((uint32_t)(esi),ecx);
  // 0x4b60b2: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4b60b5: mov dword ptr [esi + 4], edx
  W32((uint32_t)(esi+0x4u),edx);
  // 0x4b60b8: lea ecx, [eax + 0xc]
  ecx=(uint32_t)((uint32_t)(eax+0xcu));
  // 0x4b60bb: mov ebp, dword ptr [ecx]
  ebp=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4b60bd: lea edx, [esi + 0xc]
  edx=(uint32_t)((uint32_t)(esi+0xcu));
  // 0x4b60c0: mov dword ptr [edx], ebp
  W32((uint32_t)(edx),ebp);
  // 0x4b60c2: mov ebp, dword ptr [ecx + 4]
  ebp=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x4b60c5: mov dword ptr [edx + 4], ebp
  W32((uint32_t)(edx+0x4u),ebp);
  // 0x4b60c8: mov ebp, dword ptr [ecx + 8]
  ebp=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x4b60cb: mov dword ptr [edx + 8], ebp
  W32((uint32_t)(edx+0x8u),ebp);
  // 0x4b60ce: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x4b60d1: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x4b60d4: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4b60d6: cmp word ptr [edx + 0x80], 0x100
  { uint32_t a=R16((uint32_t)(edx+0x80u)), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b60df: je 0x4b60eb
  if ((fa==fb)) goto L_004b60eb;
  // 0x4b60e1: mov dword ptr [0x712c598], 0
  W32((uint32_t)(0x712c598u),0x0u);
L_004b60eb:;
  // 0x4b60eb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b60ec: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b60ed: call 0x4ace40
  esp-=4; W32(esp,0x4b60f2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ace40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b60f2: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4b60f5: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b60f8: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b60fa: jne 0x4b5fd0
  if ((fr!=0)) goto L_004b5fd0;
  // 0x4b6100: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b6102: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4b6103: jne 0x4b6112
  if ((fr!=0)) goto L_004b6112;
L_004b6105:;
  // 0x4b6105: mov dword ptr [esi], 0
  W32((uint32_t)(esi),0x0u);
  // 0x4b610b: mov dword ptr [esi + 4], 0
  W32((uint32_t)(esi+0x4u),0x0u);
L_004b6112:;
  // 0x4b6112: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4b6113: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4b6114: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004b6120(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b6120: push 0x1160
  { uint32_t v=0x1160u; esp-=4; W32(esp,v); }
  // 0x4b6125: push 0xba8370
  { uint32_t v=0xba8370u; esp-=4; W32(esp,v); }
  // 0x4b612a: call 0x60bb20
  esp-=4; W32(esp,0x4b612fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060bb20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b612f: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b6132: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004b6140(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b6140: mov dl, byte ptr [0xba8371]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xba8371u)))&0xffu);
  // 0x4b6146: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b6148: sete al
  eax=(eax&0xffffff00u)|((uint32_t)(((fr==0)?1u:0u))&0xffu);
  // 0x4b614b: mov byte ptr [0xba8371], al
  W8((uint32_t)(0xba8371u),(eax&0xffu));
  // 0x4b6150: movsx eax, al
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)(eax&0xffu));
  // 0x4b6153: imul eax, eax, 0x898
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x898u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x4b6159: add eax, 0xba83a0
  { uint32_t a=eax, b=0xba83a0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4b615e: push 0x898
  { uint32_t v=0x898u; esp-=4; W32(esp,v); }
  // 0x4b6163: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b6164: call 0x60bb20
  esp-=4; W32(esp,0x4b6169u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060bb20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b6169: mov al, byte ptr [0xba8373]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xba8373u)))&0xffu);
  // 0x4b616e: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b6171: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b6173: mov dword ptr [0xba8398], 0x32
  W32((uint32_t)(0xba8398u),0x32u);
  // 0x4b617d: je 0x4b61a2
  if ((fr==0)) goto L_004b61a2;
  // 0x4b617f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b6180: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4b6181: movzx ax, al
  eax=(eax&0xffff0000u)|((uint32_t)((eax&0xffu))&0xffffu);
  // 0x4b6185: mov esi, 0xba8384
  esi=(uint32_t)(0xba8384u);
  // 0x4b618a: mov edi, 0xba8374
  edi=(uint32_t)(0xba8374u);
  // 0x4b618f: mov edx, 1
  edx=(uint32_t)(0x1u);
  // 0x4b6194: call 0x4b5e40
  esp-=4; W32(esp,0x4b6199u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b5e40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b6199: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4b619a: mov byte ptr [0xba8373], 0
  W8((uint32_t)(0xba8373u),0x0u);
  // 0x4b61a1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_004b61a2:;
  // 0x4b61a2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004b61b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b61b0: mov eax, dword ptr [0xba8398]
  eax=(uint32_t)(R32((uint32_t)(0xba8398u)));
  // 0x4b61b5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b61b6: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4b61b8: cmp eax, 0x32
  { uint32_t a=eax, b=0x32u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b61bb: setne al
  eax=(eax&0xffffff00u)|((uint32_t)(((fa!=fb)?1u:0u))&0xffu);
  // 0x4b61be: mov byte ptr [0xba8370], al
  W8((uint32_t)(0xba8370u),(eax&0xffu));
  // 0x4b61c3: movsx eax, byte ptr [0xba8371]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0xba8371u)));
  // 0x4b61ca: imul eax, eax, 0x898
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x898u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x4b61d0: mov edx, dword ptr [eax + 0xba83a0]
  edx=(uint32_t)(R32((uint32_t)(eax+0xba83a0u)));
  // 0x4b61d6: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b61d8: lea ecx, [eax + 0xba83a0]
  ecx=(uint32_t)((uint32_t)(eax+0xba83a0u));
  // 0x4b61de: je 0x4b621d
  if ((fr==0)) goto L_004b621d;
L_004b61e0:;
  // 0x4b61e0: movzx eax, word ptr [eax + 0xba83a6]
  eax=(uint32_t)(R16((uint32_t)(eax+0xba83a6u)));
  // 0x4b61e7: lea edx, [eax + eax*2]
  edx=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x4b61ea: movzx eax, word ptr [edx*8 + 0x6ce172]
  eax=(uint32_t)(R16((uint32_t)(edx*8u+0x6ce172u)));
  // 0x4b61f2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b61f3: call dword ptr [eax*4 + 0x6cf670]
  { uint32_t t=R32((uint32_t)(eax*4u+0x6cf670u)); esp-=4; W32(esp,0x4b61fau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4b61fa: movsx eax, byte ptr [0xba8371]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0xba8371u)));
  // 0x4b6201: imul eax, eax, 0x32
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x32u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x4b6204: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b6207: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4b6208: add eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4b620a: imul eax, eax, 0x2c
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x2cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x4b620d: mov edx, dword ptr [eax + 0xba83a0]
  edx=(uint32_t)(R32((uint32_t)(eax+0xba83a0u)));
  // 0x4b6213: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b6215: lea ecx, [eax + 0xba83a0]
  ecx=(uint32_t)((uint32_t)(eax+0xba83a0u));
  // 0x4b621b: jne 0x4b61e0
  if ((fr!=0)) goto L_004b61e0;
L_004b621d:;
  // 0x4b621d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4b621e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004b6220(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b6220: fld dword ptr [0xba8394]
  y1=((double)rt_f32(R32((uint32_t)(0xba8394u))));
  // 0x4b6226: mov dword ptr [0xba8394], 0
  W32((uint32_t)(0xba8394u),0x0u);
  // 0x4b6230: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
}

void F_004b6240(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b6240: mov byte ptr [0xba8372], 0
  W8((uint32_t)(0xba8372u),0x0u);
  // 0x4b6247: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004b6260(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b6260: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4b6261: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x4b6263: sub esp, 0x100
  { uint32_t a=esp, b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b6269: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4b626a: mov ebx, dword ptr [ebp + 8]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4b626d: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4b626f: cmp word ptr [eax + 0x80], 0x100
  { uint32_t a=R16((uint32_t)(eax+0x80u)), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b6278: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b6279: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4b627a: jne 0x4b6289
  if ((fa!=fb)) goto L_004b6289;
  // 0x4b627c: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4b627e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b627f: call 0x474770
  esp-=4; W32(esp,0x4b6284u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474770(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b6284: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b6287: jmp 0x4b6292
  goto L_004b6292;
L_004b6289:;
  // 0x4b6289: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b628a: call 0x4752b0
  esp-=4; W32(esp,0x4b628fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b628f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004b6292:;
  // 0x4b6292: mov si, word ptr [ebx + 6]
  esi=(esi&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebx+0x6u)))&0xffffu);
  // 0x4b6296: movzx ecx, si
  ecx=(uint32_t)((esi&0xffffu));
  // 0x4b6299: lea ecx, [ecx + ecx*2]
  ecx=(uint32_t)((uint32_t)(ecx+ecx*2u));
  // 0x4b629c: shl ecx, 3
  { uint32_t n=0x3u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4b629f: movzx dx, byte ptr [ecx + 0x6ce184]
  edx=(edx&0xffff0000u)|((uint32_t)(R8((uint32_t)(ecx+0x6ce184u)))&0xffffu);
  // 0x4b62a7: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x4b62a9: movzx ax, byte ptr [ecx + 0x6ce185]
  eax=(eax&0xffff0000u)|((uint32_t)(R8((uint32_t)(ecx+0x6ce185u)))&0xffffu);
  // 0x4b62b1: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4b62b3: cmp word ptr [ecx + 0x80], 0x100
  { uint32_t a=R16((uint32_t)(ecx+0x80u)), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b62bc: jne 0x4b66db
  if ((fa!=fb)) goto L_004b66db;
  // 0x4b62c2: cmp di, dx
  { uint32_t a=(edi&0xffffu), b=(edx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b62c5: jb 0x4b668d
  if ((fa<fb)) goto L_004b668d;
  // 0x4b62cb: cmp di, ax
  { uint32_t a=(edi&0xffffu), b=(eax&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b62ce: ja 0x4b668d
  if ((fa>fb)) goto L_004b668d;
  // 0x4b62d4: mov eax, dword ptr [ebx + 8]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x4b62d7: mov dl, byte ptr [ecx + eax + 0x168]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+eax+0x168u)))&0xffu);
  // 0x4b62de: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b62e0: mov al, byte ptr [0x712c656]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712c656u)))&0xffu);
  // 0x4b62e5: je 0x4b62ef
  if ((fr==0)) goto L_004b62ef;
  // 0x4b62e7: cmp al, 2
  { uint32_t a=(eax&0xffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b62e9: jne 0x4b668d
  if ((fa!=fb)) goto L_004b668d;
L_004b62ef:;
  // 0x4b62ef: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x4b62f2: sub eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4b62f5: je 0x4b63e6
  if ((fa==fb)) goto L_004b63e6;
  // 0x4b62fb: lea edx, [ebp - 0x10]
  edx=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x4b62fe: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b62ff: lea eax, [ebp - 0x20]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffe0u));
  // 0x4b6302: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b6303: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b6304: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b6305: call 0x4b3d50
  esp-=4; W32(esp,0x4b630au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b3d50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b630a: fld dword ptr [ebp - 0x10]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))));
  // 0x4b630d: mov cx, word ptr [ebx + 6]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebx+0x6u)))&0xffffu);
  // 0x4b6311: movzx eax, cx
  eax=(uint32_t)((ecx&0xffffu));
  // 0x4b6314: lea eax, [eax + eax*2]
  eax=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x4b6317: shl eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4b631a: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4b631c: mov dx, word ptr [ebx + 8]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebx+0x8u)))&0xffffu);
  // 0x4b6320: fmul dword ptr [eax + 0x6ce17c]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x6ce17cu))); y1=y1*v; }
  // 0x4b6326: shl dx, 8
  { uint32_t n=0x8u, a=(edx&0xffffu), r; { r=(a<<n)&0xffffu; cf=(a>>(16u-n))&1u; of=((r>>15)&1u)^cf; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); edx=(edx&0xffff0000u)|((uint32_t)(r)&0xffffu); } }
  // 0x4b632a: mov dword ptr [ebp - 0x5c], 0x3f800000
  W32((uint32_t)(ebp+0xffffffa4u),0x3f800000u);
  // 0x4b6331: mov dword ptr [ebp - 0x4c], 0x3f800000
  W32((uint32_t)(ebp+0xffffffb4u),0x3f800000u);
  // 0x4b6338: fadd dword ptr [ebp - 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe0u))); y1=y1+v; }
  // 0x4b633b: fstp dword ptr [ebp - 0x68]
  W32((uint32_t)(ebp+0xffffff98u), rt_u32f((float)y1)); (void)0;
  // 0x4b633e: fld dword ptr [ebp - 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x4b6341: fmul dword ptr [eax + 0x6ce17c]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x6ce17cu))); y1=y1*v; }
  // 0x4b6347: add edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4b6349: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4b634b: fadd dword ptr [ebp - 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe4u))); y1=y1+v; }
  // 0x4b634e: mov word ptr [ebp - 0x6e], dx
  W16((uint32_t)(ebp+0xffffff92u),(edx&0xffffu));
  // 0x4b6352: lea edx, [ebp - 0x70]
  edx=(uint32_t)((uint32_t)(ebp+0xffffff90u));
  // 0x4b6355: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b6356: fstp dword ptr [ebp - 0x64]
  W32((uint32_t)(ebp+0xffffff9cu), rt_u32f((float)y1)); (void)0;
  // 0x4b6359: mov dword ptr [ebp - 0x6c], ecx
  W32((uint32_t)(ebp+0xffffff94u),ecx);
  // 0x4b635c: fld dword ptr [ebp - 8]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x4b635f: fmul dword ptr [eax + 0x6ce17c]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x6ce17cu))); y1=y1*v; }
  // 0x4b6365: fadd dword ptr [ebp - 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe8u))); y1=y1+v; }
  // 0x4b6368: fstp dword ptr [ebp - 0x60]
  W32((uint32_t)(ebp+0xffffffa0u), rt_u32f((float)y1)); (void)0;
  // 0x4b636b: fld dword ptr [ebp - 0x10]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))));
  // 0x4b636e: fmul dword ptr [eax + 0x6ce180]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x6ce180u))); y1=y1*v; }
  // 0x4b6374: fadd dword ptr [ebp - 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe0u))); y1=y1+v; }
  // 0x4b6377: fstp dword ptr [ebp - 0x58]
  W32((uint32_t)(ebp+0xffffffa8u), rt_u32f((float)y1)); (void)0;
  // 0x4b637a: fld dword ptr [ebp - 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x4b637d: fmul dword ptr [eax + 0x6ce180]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x6ce180u))); y1=y1*v; }
  // 0x4b6383: fadd dword ptr [ebp - 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe4u))); y1=y1+v; }
  // 0x4b6386: fstp dword ptr [ebp - 0x54]
  W32((uint32_t)(ebp+0xffffffacu), rt_u32f((float)y1)); (void)0;
  // 0x4b6389: fld dword ptr [ebp - 8]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x4b638c: fmul dword ptr [eax + 0x6ce180]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x6ce180u))); y1=y1*v; }
  // 0x4b6392: mov ax, word ptr [eax + 0x6ce172]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax+0x6ce172u)))&0xffffu);
  // 0x4b6399: mov word ptr [ebp - 0x70], ax
  W16((uint32_t)(ebp+0xffffff90u),(eax&0xffffu));
  // 0x4b639d: fadd dword ptr [ebp - 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe8u))); y1=y1+v; }
  // 0x4b63a0: fstp dword ptr [ebp - 0x50]
  W32((uint32_t)(ebp+0xffffffb0u), rt_u32f((float)y1)); (void)0;
  // 0x4b63a3: call 0x4ace10
  esp-=4; W32(esp,0x4b63a8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ace10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b63a8: call 0x495040
  esp-=4; W32(esp,0x4b63adu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00495040(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b63ad: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b63af: mov ax, word ptr [ebx + 6]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebx+0x6u)))&0xffffu);
  // 0x4b63b3: lea ecx, [ebp - 0x10]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x4b63b6: lea edx, [ebp - 0x20]
  edx=(uint32_t)((uint32_t)(ebp+0xffffffe0u));
  // 0x4b63b9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b63ba: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4b63bc: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b63bd: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b63be: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b63bf: call 0x5680f0
  esp-=4; W32(esp,0x4b63c4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005680f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b63c4: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4b63c6: mov cl, byte ptr [0x712c656]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712c656u)))&0xffu);
  // 0x4b63cc: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b63cd: call 0x494ba0
  esp-=4; W32(esp,0x4b63d2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00494ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b63d2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b63d3: call 0x497800
  esp-=4; W32(esp,0x4b63d8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00497800(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b63d8: add esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b63db: mov word ptr [0x712c644], ax
  W16((uint32_t)(0x712c644u),(eax&0xffffu));
  // 0x4b63e1: jmp 0x4b6680
  goto L_004b6680;
L_004b63e6:;
  // 0x4b63e6: mov al, byte ptr [0xba8372]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xba8372u)))&0xffu);
  // 0x4b63eb: cmp al, 0x12
  { uint32_t a=(eax&0xffu), b=0x12u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b63ed: mov dword ptr [ebp - 0x80], 0
  W32((uint32_t)(ebp+0xffffff80u),0x0u);
  // 0x4b63f4: mov dword ptr [ebp - 0x7c], 0
  W32((uint32_t)(ebp+0xffffff84u),0x0u);
  // 0x4b63fb: mov dword ptr [ebp - 0x78], 0
  W32((uint32_t)(ebp+0xffffff88u),0x0u);
  // 0x4b6402: mov dword ptr [ebp - 0x74], 0
  W32((uint32_t)(ebp+0xffffff8cu),0x0u);
  // 0x4b6409: jge 0x4b6680
  if (((int8_t)fa>=(int8_t)fb)) goto L_004b6680;
  // 0x4b640f: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b6411: jne 0x4b646d
  if ((fr!=0)) goto L_004b646d;
  // 0x4b6413: lea edx, [ebp - 0x10]
  edx=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x4b6416: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b6417: lea eax, [ebp - 0x20]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffe0u));
  // 0x4b641a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b641b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b641c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b641d: call 0x4b3d50
  esp-=4; W32(esp,0x4b6422u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b3d50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b6422: mov ecx, dword ptr [ebp - 0x20]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe0u)));
  // 0x4b6425: mov edx, dword ptr [ebp - 0x1c]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
  // 0x4b6428: mov eax, dword ptr [ebp - 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x4b642b: mov dword ptr [0xba8360], ecx
  W32((uint32_t)(0xba8360u),ecx);
  // 0x4b6431: mov ecx, dword ptr [ebp - 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x4b6434: mov dword ptr [0xba8364], edx
  W32((uint32_t)(0xba8364u),edx);
  // 0x4b643a: mov edx, dword ptr [ebp - 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x4b643d: mov dword ptr [0xba8368], eax
  W32((uint32_t)(0xba8368u),eax);
  // 0x4b6442: mov eax, dword ptr [ebp - 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x4b6445: mov dword ptr [0xba836c], ecx
  W32((uint32_t)(0xba836cu),ecx);
  // 0x4b644b: mov ecx, dword ptr [ebp - 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x4b644e: mov dword ptr [0xba8354], edx
  W32((uint32_t)(0xba8354u),edx);
  // 0x4b6454: mov edx, dword ptr [ebp - 4]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x4b6457: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b645a: mov dword ptr [0xba8350], eax
  W32((uint32_t)(0xba8350u),eax);
  // 0x4b645f: mov dword ptr [0xba8358], ecx
  W32((uint32_t)(0xba8358u),ecx);
  // 0x4b6465: mov dword ptr [0xba835c], edx
  W32((uint32_t)(0xba835cu),edx);
  // 0x4b646b: jmp 0x4b64b2
  goto L_004b64b2;
L_004b646d:;
  // 0x4b646d: mov eax, dword ptr [0xba8360]
  eax=(uint32_t)(R32((uint32_t)(0xba8360u)));
  // 0x4b6472: mov ecx, dword ptr [0xba8364]
  ecx=(uint32_t)(R32((uint32_t)(0xba8364u)));
  // 0x4b6478: mov edx, dword ptr [0xba8368]
  edx=(uint32_t)(R32((uint32_t)(0xba8368u)));
  // 0x4b647e: mov dword ptr [ebp - 0x20], eax
  W32((uint32_t)(ebp+0xffffffe0u),eax);
  // 0x4b6481: mov eax, dword ptr [0xba836c]
  eax=(uint32_t)(R32((uint32_t)(0xba836cu)));
  // 0x4b6486: mov dword ptr [ebp - 0x1c], ecx
  W32((uint32_t)(ebp+0xffffffe4u),ecx);
  // 0x4b6489: mov ecx, dword ptr [0xba8354]
  ecx=(uint32_t)(R32((uint32_t)(0xba8354u)));
  // 0x4b648f: mov dword ptr [ebp - 0x18], edx
  W32((uint32_t)(ebp+0xffffffe8u),edx);
  // 0x4b6492: mov edx, dword ptr [0xba835c]
  edx=(uint32_t)(R32((uint32_t)(0xba835cu)));
  // 0x4b6498: mov dword ptr [ebp - 0x14], eax
  W32((uint32_t)(ebp+0xffffffecu),eax);
  // 0x4b649b: mov eax, dword ptr [0xba8350]
  eax=(uint32_t)(R32((uint32_t)(0xba8350u)));
  // 0x4b64a0: mov dword ptr [ebp - 0xc], ecx
  W32((uint32_t)(ebp+0xfffffff4u),ecx);
  // 0x4b64a3: mov ecx, dword ptr [0xba8358]
  ecx=(uint32_t)(R32((uint32_t)(0xba8358u)));
  // 0x4b64a9: mov dword ptr [ebp - 0x10], eax
  W32((uint32_t)(ebp+0xfffffff0u),eax);
  // 0x4b64ac: mov dword ptr [ebp - 8], ecx
  W32((uint32_t)(ebp+0xfffffff8u),ecx);
  // 0x4b64af: mov dword ptr [ebp - 4], edx
  W32((uint32_t)(ebp+0xfffffffcu),edx);
L_004b64b2:;
  // 0x4b64b2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b64b3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b64b4: call 0x60baf0
  esp-=4; W32(esp,0x4b64b9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4b64b9: fstp dword ptr [ebp - 0x7c]
  W32((uint32_t)(ebp+0xffffff84u), rt_u32f((float)y1)); (void)0;
  // 0x4b64bc: fld dword ptr [ebp - 8]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x4b64bf: mov eax, dword ptr [ebp - 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x4b64c2: fmul dword ptr [ebp - 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))); y1=y1*v; }
  // 0x4b64c5: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b64c8: fld dword ptr [ebp - 0x10]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))));
  // 0x4b64cb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b64cc: fmul dword ptr [ebp - 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))); y2=y2*v; }
  // 0x4b64cf: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b64d0: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x4b64d2: fsqrt 
  y1=sqrt(y1);
  // 0x4b64d4: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4b64d7: call 0x60baf0
  esp-=4; W32(esp,0x4b64dcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4b64dc: fchs 
  y1=-y1;
  // 0x4b64de: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x4b64e3: fstp dword ptr [ebp - 0x80]
  W32((uint32_t)(ebp+0xffffff80u), rt_u32f((float)y1)); (void)0;
  // 0x4b64e6: mov esi, 0x6b0980
  esi=(uint32_t)(0x6b0980u);
  // 0x4b64eb: lea edi, [ebp - 0x100]
  edi=(uint32_t)((uint32_t)(ebp+0xffffff00u));
  // 0x4b64f1: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x4b64f3: lea ecx, [ebp - 0x80]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffff80u));
  // 0x4b64f6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b64f7: lea edx, [ebp - 0x100]
  edx=(uint32_t)((uint32_t)(ebp+0xffffff00u));
  // 0x4b64fd: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b64fe: lea eax, [ebp - 0xc0]
  eax=(uint32_t)((uint32_t)(ebp+0xffffff40u));
  // 0x4b6504: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b6505: call 0x60bdc0
  esp-=4; W32(esp,0x4b650au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bdc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b650a: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b650d: mov dword ptr [ebp + 8], 3
  W32((uint32_t)(ebp+0x8u),0x3u);
L_004b6514:;
  // 0x4b6514: call 0x60bc10
  esp-=4; W32(esp,0x4b6519u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4b6519: fmul dword ptr [0x691b78]
  { double v=(double)rt_f32(R32((uint32_t)(0x691b78u))); y1=y1*v; }
  // 0x4b651f: fstp dword ptr [ebp - 0x28]
  W32((uint32_t)(ebp+0xffffffd8u), rt_u32f((float)y1)); (void)0;
  // 0x4b6522: call 0x60bc10
  esp-=4; W32(esp,0x4b6527u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4b6527: mov esi, dword ptr [ebp - 0x28]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xffffffd8u)));
  // 0x4b652a: fadd st(0), st(0)
  y1=y1+y1; 
  // 0x4b652c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b652d: fsub dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1-v; }
  // 0x4b6533: fmul dword ptr [0x690624]
  { double v=(double)rt_f32(R32((uint32_t)(0x690624u))); y1=y1*v; }
  // 0x4b6539: fstp dword ptr [ebp - 0x24]
  W32((uint32_t)(ebp+0xffffffdcu), rt_u32f((float)y1)); (void)0;
  // 0x4b653c: call 0x60bb70
  esp-=4; W32(esp,0x4b6541u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4b6541: mov edi, dword ptr [ebp - 0x24]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xffffffdcu)));
  // 0x4b6544: fstp dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y1)); (void)0;
  // 0x4b6547: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4b6548: call 0x60bb60
  esp-=4; W32(esp,0x4b654du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4b654d: fstp dword ptr [ebp - 0x24]
  W32((uint32_t)(ebp+0xffffffdcu), rt_u32f((float)y1)); (void)0;
  // 0x4b6550: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b6551: call 0x60bb60
  esp-=4; W32(esp,0x4b6556u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4b6556: fmul dword ptr [ebp - 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffdcu))); y1=y1*v; }
  // 0x4b6559: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4b655a: fstp dword ptr [ebp - 0x10]
  W32((uint32_t)(ebp+0xfffffff0u), rt_u32f((float)y1)); (void)0;
  // 0x4b655d: call 0x60bb70
  esp-=4; W32(esp,0x4b6562u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4b6562: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b6563: fstp dword ptr [ebp - 0x24]
  W32((uint32_t)(ebp+0xffffffdcu), rt_u32f((float)y1)); (void)0;
  // 0x4b6566: call 0x60bb60
  esp-=4; W32(esp,0x4b656bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4b656b: fmul dword ptr [ebp - 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffdcu))); y1=y1*v; }
  // 0x4b656e: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b6571: lea ecx, [ebp - 0xc0]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffff40u));
  // 0x4b6577: fadd dword ptr [0x68f110]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f110u))); y1=y1+v; }
  // 0x4b657d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b657e: lea edx, [ebp - 0x10]
  edx=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x4b6581: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b6582: lea eax, [ebp - 0x10]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x4b6585: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y1)); (void)0;
  // 0x4b6588: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b6589: call 0x62ade0
  esp-=4; W32(esp,0x4b658eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b658e: fld dword ptr [ebp - 0x10]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))));
  // 0x4b6591: mov cx, word ptr [ebx + 6]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebx+0x6u)))&0xffffu);
  // 0x4b6595: movzx eax, cx
  eax=(uint32_t)((ecx&0xffffu));
  // 0x4b6598: lea eax, [eax + eax*2]
  eax=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x4b659b: shl eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4b659e: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4b65a0: mov dx, word ptr [ebx + 8]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebx+0x8u)))&0xffffu);
  // 0x4b65a4: fmul dword ptr [eax + 0x6ce17c]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x6ce17cu))); y1=y1*v; }
  // 0x4b65aa: shl dx, 8
  { uint32_t n=0x8u, a=(edx&0xffffu), r; { r=(a<<n)&0xffffu; cf=(a>>(16u-n))&1u; of=((r>>15)&1u)^cf; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); edx=(edx&0xffff0000u)|((uint32_t)(r)&0xffffu); } }
  // 0x4b65ae: mov dword ptr [ebp - 0x5c], 0x3f800000
  W32((uint32_t)(ebp+0xffffffa4u),0x3f800000u);
  // 0x4b65b5: mov dword ptr [ebp - 0x4c], 0x3f800000
  W32((uint32_t)(ebp+0xffffffb4u),0x3f800000u);
  // 0x4b65bc: fadd dword ptr [ebp - 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe0u))); y1=y1+v; }
  // 0x4b65bf: fstp dword ptr [ebp - 0x68]
  W32((uint32_t)(ebp+0xffffff98u), rt_u32f((float)y1)); (void)0;
  // 0x4b65c2: fld dword ptr [ebp - 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x4b65c5: fmul dword ptr [eax + 0x6ce17c]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x6ce17cu))); y1=y1*v; }
  // 0x4b65cb: add edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4b65cd: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4b65cf: fadd dword ptr [ebp - 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe4u))); y1=y1+v; }
  // 0x4b65d2: mov word ptr [ebp - 0x6e], dx
  W16((uint32_t)(ebp+0xffffff92u),(edx&0xffffu));
  // 0x4b65d6: lea edx, [ebp - 0x70]
  edx=(uint32_t)((uint32_t)(ebp+0xffffff90u));
  // 0x4b65d9: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b65da: fstp dword ptr [ebp - 0x64]
  W32((uint32_t)(ebp+0xffffff9cu), rt_u32f((float)y1)); (void)0;
  // 0x4b65dd: mov dword ptr [ebp - 0x6c], ecx
  W32((uint32_t)(ebp+0xffffff94u),ecx);
  // 0x4b65e0: fld dword ptr [ebp - 8]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x4b65e3: fmul dword ptr [eax + 0x6ce17c]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x6ce17cu))); y1=y1*v; }
  // 0x4b65e9: fadd dword ptr [ebp - 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe8u))); y1=y1+v; }
  // 0x4b65ec: fstp dword ptr [ebp - 0x60]
  W32((uint32_t)(ebp+0xffffffa0u), rt_u32f((float)y1)); (void)0;
  // 0x4b65ef: fld dword ptr [ebp - 0x10]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))));
  // 0x4b65f2: fmul dword ptr [eax + 0x6ce180]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x6ce180u))); y1=y1*v; }
  // 0x4b65f8: fadd dword ptr [ebp - 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe0u))); y1=y1+v; }
  // 0x4b65fb: fstp dword ptr [ebp - 0x58]
  W32((uint32_t)(ebp+0xffffffa8u), rt_u32f((float)y1)); (void)0;
  // 0x4b65fe: fld dword ptr [ebp - 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x4b6601: fmul dword ptr [eax + 0x6ce180]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x6ce180u))); y1=y1*v; }
  // 0x4b6607: fadd dword ptr [ebp - 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe4u))); y1=y1+v; }
  // 0x4b660a: fstp dword ptr [ebp - 0x54]
  W32((uint32_t)(ebp+0xffffffacu), rt_u32f((float)y1)); (void)0;
  // 0x4b660d: fld dword ptr [ebp - 8]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x4b6610: fmul dword ptr [eax + 0x6ce180]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x6ce180u))); y1=y1*v; }
  // 0x4b6616: mov ax, word ptr [eax + 0x6ce172]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax+0x6ce172u)))&0xffffu);
  // 0x4b661d: mov word ptr [ebp - 0x70], ax
  W16((uint32_t)(ebp+0xffffff90u),(eax&0xffffu));
  // 0x4b6621: fadd dword ptr [ebp - 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe8u))); y1=y1+v; }
  // 0x4b6624: fstp dword ptr [ebp - 0x50]
  W32((uint32_t)(ebp+0xffffffb0u), rt_u32f((float)y1)); (void)0;
  // 0x4b6627: call 0x4ace10
  esp-=4; W32(esp,0x4b662cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ace10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b662c: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4b662f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b6632: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b6633: mov dword ptr [ebp + 8], eax
  W32((uint32_t)(ebp+0x8u),eax);
  // 0x4b6636: jne 0x4b6514
  if (!zf) goto L_004b6514;
  // 0x4b663c: mov al, byte ptr [0xba8372]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xba8372u)))&0xffu);
  // 0x4b6641: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b6643: jne 0x4b6679
  if ((fr!=0)) goto L_004b6679;
  // 0x4b6645: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b6647: mov ax, word ptr [ebx + 6]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebx+0x6u)))&0xffffu);
  // 0x4b664b: lea ecx, [ebp - 0x10]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x4b664e: lea edx, [ebp - 0x20]
  edx=(uint32_t)((uint32_t)(ebp+0xffffffe0u));
  // 0x4b6651: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b6652: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4b6654: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b6655: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b6656: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b6657: call 0x5680f0
  esp-=4; W32(esp,0x4b665cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005680f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b665c: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4b665e: mov cl, byte ptr [0x712c656]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712c656u)))&0xffu);
  // 0x4b6664: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b6665: call 0x494ba0
  esp-=4; W32(esp,0x4b666au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00494ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b666a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b666b: call 0x497800
  esp-=4; W32(esp,0x4b6670u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00497800(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b6670: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b6673: mov word ptr [0x712c644], ax
  W16((uint32_t)(0x712c644u),(eax&0xffffu));
L_004b6679:;
  // 0x4b6679: add byte ptr [0xba8372], 3
  { uint32_t a=R8((uint32_t)(0xba8372u)), b=0x3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(0xba8372u),r); }
L_004b6680:;
  // 0x4b6680: mov edx, dword ptr [ebx + 8]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x4b6683: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4b6685: mov byte ptr [edx + eax + 0x168], 2
  W8((uint32_t)(edx+eax+0x168u),0x2u);
L_004b668d:;
  // 0x4b668d: mov ax, word ptr [ebx + 6]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebx+0x6u)))&0xffffu);
  // 0x4b6691: movzx ecx, ax
  ecx=(uint32_t)((eax&0xffffu));
  // 0x4b6694: cmp ecx, 6
  { uint32_t a=ecx, b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b6697: je 0x4b66a2
  if ((fa==fb)) goto L_004b66a2;
  // 0x4b6699: cmp ecx, 0x4b
  { uint32_t a=ecx, b=0x4bu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b669c: jne 0x4b67f1
  if ((fa!=fb)) goto L_004b67f1;
L_004b66a2:;
  // 0x4b66a2: lea ecx, [ebp - 0x10]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x4b66a5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b66a6: lea edx, [ebp - 0x20]
  edx=(uint32_t)((uint32_t)(ebp+0xffffffe0u));
  // 0x4b66a9: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b66aa: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b66ab: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4b66ad: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b66ae: call 0x4b3d50
  esp-=4; W32(esp,0x4b66b3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b3d50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b66b3: call 0x495050
  esp-=4; W32(esp,0x4b66b8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00495050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4b66b8: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x4b66bc: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b66bf: lea ecx, [ebp - 0x10]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x4b66c2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b66c3: lea edx, [ebp - 0x20]
  edx=(uint32_t)((uint32_t)(ebp+0xffffffe0u));
  // 0x4b66c6: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b66c7: call 0x465f50
  esp-=4; W32(esp,0x4b66ccu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00465f50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b66cc: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b66cf: call 0x495060
  esp-=4; W32(esp,0x4b66d4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00495060(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b66d4: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4b66d5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4b66d6: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4b66d7: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4b66d9: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4b66da: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004b66db:;
  // 0x4b66db: cmp di, dx
  { uint32_t a=(edi&0xffffu), b=(edx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b66de: jb 0x4b67f1
  if ((fa<fb)) goto L_004b67f1;
  // 0x4b66e4: cmp di, ax
  { uint32_t a=(edi&0xffffu), b=(eax&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b66e7: ja 0x4b67f1
  if ((fa>fb)) goto L_004b67f1;
  // 0x4b66ed: mov eax, dword ptr [ebx + 8]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x4b66f0: mov dl, byte ptr [ecx + eax + 0x168]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+eax+0x168u)))&0xffu);
  // 0x4b66f7: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b66f9: jne 0x4b67f1
  if ((fr!=0)) goto L_004b67f1;
  // 0x4b66ff: lea edx, [ebp - 0x10]
  edx=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x4b6702: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b6703: lea eax, [ebp - 0x20]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffe0u));
  // 0x4b6706: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b6707: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b6708: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b6709: call 0x4b3a30
  esp-=4; W32(esp,0x4b670eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b3a30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b670e: fld dword ptr [ebp - 0x10]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))));
  // 0x4b6711: mov cx, word ptr [ebx + 6]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebx+0x6u)))&0xffffu);
  // 0x4b6715: movzx eax, cx
  eax=(uint32_t)((ecx&0xffffu));
  // 0x4b6718: lea eax, [eax + eax*2]
  eax=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x4b671b: shl eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4b671e: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4b6720: mov dx, word ptr [ebx + 8]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebx+0x8u)))&0xffffu);
  // 0x4b6724: fmul dword ptr [eax + 0x6ce17c]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x6ce17cu))); y1=y1*v; }
  // 0x4b672a: shl dx, 8
  { uint32_t n=0x8u, a=(edx&0xffffu), r; { r=(a<<n)&0xffffu; cf=(a>>(16u-n))&1u; of=((r>>15)&1u)^cf; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); edx=(edx&0xffff0000u)|((uint32_t)(r)&0xffffu); } }
  // 0x4b672e: mov dword ptr [ebp - 0x5c], 0x3f800000
  W32((uint32_t)(ebp+0xffffffa4u),0x3f800000u);
  // 0x4b6735: mov dword ptr [ebp - 0x4c], 0x3f800000
  W32((uint32_t)(ebp+0xffffffb4u),0x3f800000u);
  // 0x4b673c: fadd dword ptr [ebp - 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe0u))); y1=y1+v; }
  // 0x4b673f: fstp dword ptr [ebp - 0x68]
  W32((uint32_t)(ebp+0xffffff98u), rt_u32f((float)y1)); (void)0;
  // 0x4b6742: fld dword ptr [ebp - 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x4b6745: fmul dword ptr [eax + 0x6ce17c]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x6ce17cu))); y1=y1*v; }
  // 0x4b674b: add edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4b674d: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4b674f: fadd dword ptr [ebp - 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe4u))); y1=y1+v; }
  // 0x4b6752: mov word ptr [ebp - 0x6e], dx
  W16((uint32_t)(ebp+0xffffff92u),(edx&0xffffu));
  // 0x4b6756: lea edx, [ebp - 0x70]
  edx=(uint32_t)((uint32_t)(ebp+0xffffff90u));
  // 0x4b6759: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b675a: fstp dword ptr [ebp - 0x64]
  W32((uint32_t)(ebp+0xffffff9cu), rt_u32f((float)y1)); (void)0;
  // 0x4b675d: mov dword ptr [ebp - 0x6c], ecx
  W32((uint32_t)(ebp+0xffffff94u),ecx);
  // 0x4b6760: fld dword ptr [ebp - 8]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x4b6763: fmul dword ptr [eax + 0x6ce17c]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x6ce17cu))); y1=y1*v; }
  // 0x4b6769: fadd dword ptr [ebp - 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe8u))); y1=y1+v; }
  // 0x4b676c: fstp dword ptr [ebp - 0x60]
  W32((uint32_t)(ebp+0xffffffa0u), rt_u32f((float)y1)); (void)0;
  // 0x4b676f: fld dword ptr [ebp - 0x10]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))));
  // 0x4b6772: fmul dword ptr [eax + 0x6ce180]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x6ce180u))); y1=y1*v; }
  // 0x4b6778: fadd dword ptr [ebp - 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe0u))); y1=y1+v; }
  // 0x4b677b: fstp dword ptr [ebp - 0x58]
  W32((uint32_t)(ebp+0xffffffa8u), rt_u32f((float)y1)); (void)0;
  // 0x4b677e: fld dword ptr [ebp - 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x4b6781: fmul dword ptr [eax + 0x6ce180]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x6ce180u))); y1=y1*v; }
  // 0x4b6787: fadd dword ptr [ebp - 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe4u))); y1=y1+v; }
  // 0x4b678a: fstp dword ptr [ebp - 0x54]
  W32((uint32_t)(ebp+0xffffffacu), rt_u32f((float)y1)); (void)0;
  // 0x4b678d: fld dword ptr [ebp - 8]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x4b6790: fmul dword ptr [eax + 0x6ce180]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x6ce180u))); y1=y1*v; }
  // 0x4b6796: mov ax, word ptr [eax + 0x6ce172]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax+0x6ce172u)))&0xffffu);
  // 0x4b679d: mov word ptr [ebp - 0x70], ax
  W16((uint32_t)(ebp+0xffffff90u),(eax&0xffffu));
  // 0x4b67a1: fadd dword ptr [ebp - 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe8u))); y1=y1+v; }
  // 0x4b67a4: fstp dword ptr [ebp - 0x50]
  W32((uint32_t)(ebp+0xffffffb0u), rt_u32f((float)y1)); (void)0;
  // 0x4b67a7: call 0x4ace10
  esp-=4; W32(esp,0x4b67acu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ace10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b67ac: mov ax, word ptr [ebx + 6]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebx+0x6u)))&0xffffu);
  // 0x4b67b0: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b67b3: cmp ax, 0x91
  { uint32_t a=(eax&0xffffu), b=0x91u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b67b7: je 0x4b67cc
  if ((fa==fb)) goto L_004b67cc;
  // 0x4b67b9: cmp ax, 0xbd
  { uint32_t a=(eax&0xffffu), b=0xbdu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b67bd: je 0x4b67cc
  if ((fa==fb)) goto L_004b67cc;
  // 0x4b67bf: cmp ax, 0xbf
  { uint32_t a=(eax&0xffffu), b=0xbfu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b67c3: jne 0x4b67e4
  if ((fa!=fb)) goto L_004b67e4;
  // 0x4b67c5: push 0xbf
  { uint32_t v=0xbfu; esp-=4; W32(esp,v); }
  // 0x4b67ca: jmp 0x4b67d1
  goto L_004b67d1;
L_004b67cc:;
  // 0x4b67cc: push 0x91
  { uint32_t v=0x91u; esp-=4; W32(esp,v); }
L_004b67d1:;
  // 0x4b67d1: mov edx, dword ptr [ebx]
  edx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4b67d3: lea eax, [ebp - 0x10]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x4b67d6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b67d7: lea ecx, [ebp - 0x20]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffe0u));
  // 0x4b67da: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b67db: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b67dc: call 0x5680f0
  esp-=4; W32(esp,0x4b67e1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005680f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b67e1: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004b67e4:;
  // 0x4b67e4: mov eax, dword ptr [ebx + 8]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x4b67e7: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4b67e9: mov byte ptr [eax + ecx + 0x168], 2
  W8((uint32_t)(eax+ecx+0x168u),0x2u);
L_004b67f1:;
  // 0x4b67f1: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4b67f2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4b67f3: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4b67f4: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4b67f6: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4b67f7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004b6800(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b6800: jmp 0x4b6260
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b6260(c); return;
}

void F_004b6810(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b6810: sub esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b6813: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4b6814: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4b6815: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4b6816: mov edi, dword ptr [esp + 0x1c]
  edi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4b681a: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x4b681c: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4b681d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4b681e: mov dword ptr [esp + 0x14], ebp
  W32((uint32_t)(esp+0x14u),ebp);
  // 0x4b6822: call 0x4ace40
  esp-=4; W32(esp,0x4b6827u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ace40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b6827: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x4b6829: mov eax, dword ptr [ebx + 8]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x4b682c: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b682f: cmp eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b6831: je 0x4b69f0
  if ((fa==fb)) goto L_004b69f0;
  // 0x4b6837: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
L_004b6838:;
  // 0x4b6838: mov eax, dword ptr [ebx + 8]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x4b683b: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b683c: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b683f: ja 0x4b69d2
  if ((fa>fb)) goto L_004b69d2;
  // 0x4b6845: jmp dword ptr [eax*4 + 0x4b6a0c]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4b6a0cu)); switch (t) { case 0x4b684cu: goto L_004b684c; case 0x4b6899u: goto L_004b6899; case 0x4b68acu: goto L_004b68ac; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_004b684c:;
  // 0x4b684c: mov eax, dword ptr [0x712c100]
  eax=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x4b6851: mov dword ptr [edi + 0x17c], eax
  W32((uint32_t)(edi+0x17cu),eax);
  // 0x4b6857: mov esi, dword ptr [0x712c100]
  esi=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x4b685d: cmp dword ptr [esi + 0x17c], edi
  { uint32_t a=R32((uint32_t)(esi+0x17cu)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b6863: jne 0x4b69d2
  if ((fa!=fb)) goto L_004b69d2;
  // 0x4b6869: mov ax, word ptr [ebx + 0x2e]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebx+0x2eu)))&0xffffu);
  // 0x4b686d: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4b686f: mov cl, al
  ecx=(ecx&0xffffff00u)|((uint32_t)((eax&0xffu))&0xffu);
  // 0x4b6871: and ecx, 0xff
  { uint32_t r=ecx&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4b6877: cmp word ptr [esi + 0x154], cx
  { uint32_t a=R16((uint32_t)(esi+0x154u)), b=(ecx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b687e: jne 0x4b69d2
  if ((fa!=fb)) goto L_004b69d2;
  // 0x4b6884: movzx edx, ax
  edx=(uint32_t)((eax&0xffffu));
  // 0x4b6887: mov al, byte ptr [ebx + 8]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebx+0x8u)))&0xffu);
  // 0x4b688a: shr edx, 8
  { uint32_t n=0x8u, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4b688d: mov byte ptr [edx + edi + 0x168], al
  W8((uint32_t)(edx+edi+0x168u),(eax&0xffu));
  // 0x4b6894: jmp 0x4b69d2
  goto L_004b69d2;
L_004b6899:;
  // 0x4b6899: movzx ecx, byte ptr [ebx + 0x2f]
  ecx=(uint32_t)(R8((uint32_t)(ebx+0x2fu)));
  // 0x4b689d: mov dl, byte ptr [ebx + 8]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebx+0x8u)))&0xffu);
  // 0x4b68a0: mov byte ptr [ecx + edi + 0x168], dl
  W8((uint32_t)(ecx+edi+0x168u),(edx&0xffu));
  // 0x4b68a7: jmp 0x4b69d2
  goto L_004b69d2;
L_004b68ac:;
  // 0x4b68ac: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4b68b0: mov ax, word ptr [ebx + 0x2c]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebx+0x2cu)))&0xffffu);
  // 0x4b68b4: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4b68b5: mov word ptr [edi + 0x156], ax
  W16((uint32_t)(edi+0x156u),(eax&0xffffu));
  // 0x4b68bc: mov cl, byte ptr [ebx + 0x30]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebx+0x30u)))&0xffu);
  // 0x4b68bf: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x4b68c3: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4b68c5: mov byte ptr [edi + 0x1ab], cl
  W8((uint32_t)(edi+0x1abu),(ecx&0xffu));
  // 0x4b68cb: mov dl, byte ptr [ebx + 0x2e]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebx+0x2eu)))&0xffu);
  // 0x4b68ce: and edx, 0xff
  { uint32_t r=edx&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4b68d4: cmp edx, 0x52
  { uint32_t a=edx, b=0x52u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b68d7: ja 0x4b68e1
  if ((fa>fb)) goto L_004b68e1;
  // 0x4b68d9: mov eax, dword ptr [0x712c100]
  eax=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x4b68de: mov dword ptr [ebx + 0x34], eax
  W32((uint32_t)(ebx+0x34u),eax);
L_004b68e1:;
  // 0x4b68e1: mov ecx, dword ptr [ebx + 0x34]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x34u)));
  // 0x4b68e4: cmp ecx, dword ptr [0x712c100]
  { uint32_t a=ecx, b=R32((uint32_t)(0x712c100u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b68ea: jne 0x4b69d2
  if ((fa!=fb)) goto L_004b69d2;
  // 0x4b68f0: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x4b68f2: lea esi, [esp + 0x18]
  esi=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x4b68f6: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x4b68fa: call 0x4b53d0
  esp-=4; W32(esp,0x4b68ffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b53d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b68ff: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x4b6903: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4b6909: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4b690b: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b690e: jne 0x4b69c7
  if ((fr!=0)) goto L_004b69c7;
  // 0x4b6914: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x4b6918: lea edx, [ebx + 0xc]
  edx=(uint32_t)((uint32_t)(ebx+0xcu));
  // 0x4b691b: fadd dword ptr [edi + 0x15c]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x15cu))); y1=y1+v; }
  // 0x4b6921: lea eax, [edi + 0x134]
  eax=(uint32_t)((uint32_t)(edi+0x134u));
  // 0x4b6927: lea esi, [ebx + 0x1c]
  esi=(uint32_t)((uint32_t)(ebx+0x1cu));
  // 0x4b692a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b692b: fstp dword ptr [edi + 0x15c]
  W32((uint32_t)(edi+0x15cu), rt_u32f((float)y1)); (void)0;
  // 0x4b6931: lea ebp, [edi + 0x144]
  ebp=(uint32_t)((uint32_t)(edi+0x144u));
  // 0x4b6937: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x4b693b: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4b693c: fadd dword ptr [edi + 0x160]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x160u))); y1=y1+v; }
  // 0x4b6942: fstp dword ptr [edi + 0x160]
  W32((uint32_t)(edi+0x160u), rt_u32f((float)y1)); (void)0;
  // 0x4b6948: mov ecx, dword ptr [edx]
  ecx=(uint32_t)(R32((uint32_t)(edx)));
  // 0x4b694a: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x4b694c: mov ecx, dword ptr [edx + 4]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x4b694f: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
  // 0x4b6952: mov ecx, dword ptr [edx + 8]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x4b6955: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x4b6958: mov edx, dword ptr [edx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x4b695b: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x4b695e: call 0x62a5f0
  esp-=4; W32(esp,0x4b6963u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b6963: mov eax, dword ptr [esi + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x4b6966: mov dword ptr [ebp + 0xc], eax
  W32((uint32_t)(ebp+0xcu),eax);
  // 0x4b6969: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4b696b: mov cl, byte ptr [ebx + 0x2e]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebx+0x2eu)))&0xffu);
  // 0x4b696e: and ecx, 0xff
  { uint32_t r=ecx&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4b6974: cmp word ptr [edi + 0x16e], 0
  { uint32_t a=R16((uint32_t)(edi+0x16eu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b697c: mov word ptr [edi + 0x154], cx
  W16((uint32_t)(edi+0x154u),(ecx&0xffffu));
  // 0x4b6983: mov edx, dword ptr [0x712c100]
  edx=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x4b6989: mov dword ptr [edi + 0x17c], edx
  W32((uint32_t)(edi+0x17cu),edx);
  // 0x4b698f: jne 0x4b69be
  if ((fa!=fb)) goto L_004b69be;
  // 0x4b6991: mov eax, dword ptr [ebx + 0x34]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x34u)));
  // 0x4b6994: cmp eax, dword ptr [0x712c100]
  { uint32_t a=eax, b=R32((uint32_t)(0x712c100u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b699a: jne 0x4b69be
  if ((fa!=fb)) goto L_004b69be;
  // 0x4b699c: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4b699e: mov cx, word ptr [edi + 0x154]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x154u)))&0xffffu);
  // 0x4b69a5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b69a6: call 0x46e8e0
  esp-=4; W32(esp,0x4b69abu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046e8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b69ab: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4b69ad: mov dx, word ptr [edi + 0x154]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x154u)))&0xffffu);
  // 0x4b69b4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b69b5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b69b6: call 0x4dbdf0
  esp-=4; W32(esp,0x4b69bbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004dbdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b69bb: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004b69be:;
  // 0x4b69be: inc word ptr [edi + 0x16e]
  { uint32_t r=(R16((uint32_t)(edi+0x16eu))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x16eu),r); }
  // 0x4b69c5: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
L_004b69c7:;
  // 0x4b69c7: mov ax, word ptr [ebx + 8]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebx+0x8u)))&0xffffu);
  // 0x4b69cb: mov word ptr [edi + 0x16c], ax
  W16((uint32_t)(edi+0x16cu),(eax&0xffffu));
L_004b69d2:;
  // 0x4b69d2: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4b69d3: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4b69d4: call 0x4ace40
  esp-=4; W32(esp,0x4b69d9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ace40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b69d9: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x4b69db: mov eax, dword ptr [ebx + 8]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x4b69de: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b69e1: cmp eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b69e3: jne 0x4b6838
  if ((fa!=fb)) goto L_004b6838;
  // 0x4b69e9: cmp dword ptr [esp + 0x10], ebp
  { uint32_t a=R32((uint32_t)(esp+0x10u)), b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b69ed: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4b69ee: jne 0x4b6a05
  if ((fa!=fb)) goto L_004b6a05;
L_004b69f0:;
  // 0x4b69f0: mov word ptr [edi + 0x16c], bp
  W16((uint32_t)(edi+0x16cu),(ebp&0xffffu));
  // 0x4b69f7: mov word ptr [edi + 0x154], bp
  W16((uint32_t)(edi+0x154u),(ebp&0xffffu));
  // 0x4b69fe: mov word ptr [edi + 0x16e], bp
  W16((uint32_t)(edi+0x16eu),(ebp&0xffffu));
L_004b6a05:;
  // 0x4b6a05: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4b6a06: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4b6a07: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4b6a08: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b6a0b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}
