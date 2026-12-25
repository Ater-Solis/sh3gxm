#include "x86rt.h"
#include "x86_funcs.h"

void F_0041de40(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x41de40: sub esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x41de43: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41de48: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x41de49: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x41de4a: lea edx, [esp + 8]
  edx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x41de4e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x41de4f: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41de51: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x41de53: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x41de54: push 0x15
  { uint32_t v=0x15u; esp-=4; W32(esp,v); }
  // 0x41de56: mov esi, 0x40
  esi=(uint32_t)(0x40u);
  // 0x41de5b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x41de5c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x41de5d: mov dword ptr [esp + 0x24], ebx
  W32((uint32_t)(esp+0x24u),ebx);
  // 0x41de61: mov dword ptr [esp + 0x28], ebx
  W32((uint32_t)(esp+0x28u),ebx);
  // 0x41de65: mov dword ptr [esp + 0x20], ebx
  W32((uint32_t)(esp+0x20u),ebx);
  // 0x41de69: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41de6b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41de6c: call dword ptr [ecx + 0x64]
  { uint32_t t=R32((uint32_t)(ecx+0x64u)); esp-=4; W32(esp,0x41de6fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x41de6f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x41de71: jge 0x41de8b
  if ((!((fr>>31)&1u))) goto L_0041de8b;
  // 0x41de73: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x41de77: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x41de79: je 0x41e1bd
  if ((fa==fb)) goto L_0041e1bd;
  // 0x41de7f: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41de81: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41de82: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x41de85u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x41de85: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x41de86: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x41de87: add esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x41de8a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0041de8b:;
  // 0x41de8b: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41de90: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41de92: lea ecx, [esp + 0xc]
  ecx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x41de96: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x41de97: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41de98: call dword ptr [edx + 0x80]
  { uint32_t t=R32((uint32_t)(edx+0x80u)); esp-=4; W32(esp,0x41de9eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x41de9e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x41dea0: jge 0x41deba
  if ((!((fr>>31)&1u))) goto L_0041deba;
  // 0x41dea2: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x41dea6: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x41dea8: je 0x41e1bd
  if ((fa==fb)) goto L_0041e1bd;
  // 0x41deae: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41deb0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41deb1: call dword ptr [edx + 8]
  { uint32_t t=R32((uint32_t)(edx+0x8u)); esp-=4; W32(esp,0x41deb4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x41deb4: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x41deb5: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x41deb6: add esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x41deb9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0041deba:;
  // 0x41deba: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41debf: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41dec1: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x41dec5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x41dec6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41dec7: call dword ptr [ecx + 0x84]
  { uint32_t t=R32((uint32_t)(ecx+0x84u)); esp-=4; W32(esp,0x41decdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x41decd: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x41decf: jge 0x41dee9
  if ((!((fr>>31)&1u))) goto L_0041dee9;
  // 0x41ded1: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x41ded5: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x41ded7: je 0x41e1bd
  if ((fa==fb)) goto L_0041e1bd;
  // 0x41dedd: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41dedf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41dee0: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x41dee3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x41dee3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x41dee4: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x41dee5: add esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x41dee8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0041dee9:;
  // 0x41dee9: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x41deed: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41def2: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41def4: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x41def5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x41def6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41def7: call dword ptr [edx + 0x7c]
  { uint32_t t=R32((uint32_t)(edx+0x7cu)); esp-=4; W32(esp,0x41defau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x41defa: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x41defc: jge 0x41df3f
  if ((!((fr>>31)&1u))) goto L_0041df3f;
  // 0x41defe: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x41df02: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x41df04: je 0x41df10
  if ((fa==fb)) goto L_0041df10;
  // 0x41df06: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41df08: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41df09: call dword ptr [edx + 8]
  { uint32_t t=R32((uint32_t)(edx+0x8u)); esp-=4; W32(esp,0x41df0cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x41df0c: mov dword ptr [esp + 8], ebx
  W32((uint32_t)(esp+0x8u),ebx);
L_0041df10:;
  // 0x41df10: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x41df14: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41df19: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41df1b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x41df1c: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x41df20: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x41df21: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41df22: call dword ptr [ecx + 0x7c]
  { uint32_t t=R32((uint32_t)(ecx+0x7cu)); esp-=4; W32(esp,0x41df25u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x41df25: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x41df29: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41df2b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41df2c: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x41df2fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x41df2f: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x41df33: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41df35: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41df36: call dword ptr [edx + 8]
  { uint32_t t=R32((uint32_t)(edx+0x8u)); esp-=4; W32(esp,0x41df39u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x41df39: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x41df3a: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x41df3b: add esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x41df3e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0041df3f:;
  // 0x41df3f: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41df44: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x41df45: mov edi, dword ptr [eax]
  edi=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41df47: call 0x402b40
  esp-=4; W32(esp,0x41df4cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00402b40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41df4c: mov ecx, dword ptr [0x72c610]
  ecx=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41df52: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41df53: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x41df54: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x41df55: call dword ptr [edi + 0xf4]
  { uint32_t t=R32((uint32_t)(edi+0xf4u)); esp-=4; W32(esp,0x41df5bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x41df5b: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41df60: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41df62: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x41df63: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x41df65: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x41df66: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41df67: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41df6du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x41df6d: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41df72: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41df74: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41df76: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x41df78: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x41df79: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41df7a: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41df80u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x41df80: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41df85: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41df87: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41df89: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x41df8b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x41df8c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41df8d: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41df93u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x41df93: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41df98: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41df9a: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41df9c: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x41df9e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x41df9f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41dfa0: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41dfa6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x41dfa6: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41dfab: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41dfad: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41dfaf: push 0x11
  { uint32_t v=0x11u; esp-=4; W32(esp,v); }
  // 0x41dfb1: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x41dfb2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41dfb3: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41dfb9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x41dfb9: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41dfbe: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41dfc0: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41dfc2: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41dfc4: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x41dfc5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41dfc6: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41dfccu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x41dfcc: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41dfd1: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41dfd3: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41dfd5: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41dfd7: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x41dfd8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41dfd9: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41dfdfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x41dfdf: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41dfe4: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41dfe6: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41dfe8: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x41dfea: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x41dfeb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41dfec: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41dff2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x41dff2: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41dff7: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41dff9: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41dffb: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x41dffd: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x41dffe: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41dfff: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41e005u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x41e005: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41e00a: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41e00c: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41e00e: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41e010: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41e012: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41e013: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41e019u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x41e019: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41e01e: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41e020: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41e022: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x41e024: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41e026: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41e027: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41e02du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x41e02d: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41e032: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41e034: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x41e035: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x41e037: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41e038: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41e03eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x41e03e: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41e043: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41e045: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x41e046: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x41e048: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41e049: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41e04fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x41e04f: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41e054: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41e056: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x41e058: push 0x17
  { uint32_t v=0x17u; esp-=4; W32(esp,v); }
  // 0x41e05a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41e05b: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41e061u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x41e061: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41e066: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41e068: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x41e069: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x41e06b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41e06c: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41e072u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x41e072: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41e077: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41e079: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x41e07a: push 0x34
  { uint32_t v=0x34u; esp-=4; W32(esp,v); }
  // 0x41e07c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41e07d: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41e083u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x41e083: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41e088: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41e08a: push 0x104
  { uint32_t v=0x104u; esp-=4; W32(esp,v); }
  // 0x41e08f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41e090: call dword ptr [edx + 0x130]
  { uint32_t t=R32((uint32_t)(edx+0x130u)); esp-=4; W32(esp,0x41e096u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x41e096: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41e09b: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41e09d: push 0x18
  { uint32_t v=0x18u; esp-=4; W32(esp,v); }
  // 0x41e09f: push 0x6b0d00
  { uint32_t v=0x6b0d00u; esp-=4; W32(esp,v); }
  // 0x41e0a4: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41e0a6: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x41e0a8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41e0a9: call dword ptr [ecx + 0x120]
  { uint32_t t=R32((uint32_t)(ecx+0x120u)); esp-=4; W32(esp,0x41e0afu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x41e0af: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41e0b4: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41e0b6: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41e0b8: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x41e0ba: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41e0bb: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41e0c1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x41e0c1: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41e0c6: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41e0c8: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x41e0ca: push 0x17
  { uint32_t v=0x17u; esp-=4; W32(esp,v); }
  // 0x41e0cc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41e0cd: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41e0d3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x41e0d3: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x41e0d7: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41e0dc: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41e0de: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x41e0df: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x41e0e3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x41e0e4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41e0e5: call dword ptr [edx + 0x7c]
  { uint32_t t=R32((uint32_t)(edx+0x7cu)); esp-=4; W32(esp,0x41e0e8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x41e0e8: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x41e0ec: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41e0ee: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41e0ef: call dword ptr [edx + 8]
  { uint32_t t=R32((uint32_t)(edx+0x8u)); esp-=4; W32(esp,0x41e0f2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x41e0f2: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x41e0f6: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41e0f8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41e0f9: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x41e0fcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x41e0fc: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x41e0fd: call 0x427ce0
  esp-=4; W32(esp,0x41e102u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00427ce0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41e102: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x41e105: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x41e107: mov dword ptr [esp + 0x30], ebx
  W32((uint32_t)(esp+0x30u),ebx);
  // 0x41e10b: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x41e10f: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x41e111: lea ecx, [esp + 0x34]
  ecx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x41e115: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x41e116: lea ecx, [esp + 0x28]
  ecx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x41e11a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x41e11b: mov dword ptr [esp + 0x40], ebx
  W32((uint32_t)(esp+0x40u),ebx);
  // 0x41e11f: mov dword ptr [esp + 0x44], esi
  W32((uint32_t)(esp+0x44u),esi);
  // 0x41e123: mov dword ptr [esp + 0x48], esi
  W32((uint32_t)(esp+0x48u),esi);
  // 0x41e127: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41e129: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41e12a: call dword ptr [edx + 0x24]
  { uint32_t t=R32((uint32_t)(edx+0x24u)); esp-=4; W32(esp,0x41e12du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x41e12d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x41e12f: jl 0x41e1ac
  if ((((fr>>31)&1u))) goto L_0041e1ac;
  // 0x41e131: mov edx, dword ptr [edi]
  edx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x41e133: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x41e134: lea eax, [esp + 0x34]
  eax=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x41e138: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41e139: lea ecx, [esp + 0x30]
  ecx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x41e13d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x41e13e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x41e13f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x41e140: call dword ptr [edx + 0x40]
  { uint32_t t=R32((uint32_t)(edx+0x40u)); esp-=4; W32(esp,0x41e143u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x41e143: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x41e145: jl 0x41e1a2
  if ((((fr>>31)&1u))) goto L_0041e1a2;
  // 0x41e147: mov ecx, dword ptr [esp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x41e14b: mov edx, dword ptr [esp + 0x2c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x41e14f: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x41e153: mov dword ptr [esp + 0x1c], esi
  W32((uint32_t)(esp+0x1cu),esi);
  // 0x41e157: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x41e158: jmp 0x41e160
  goto L_0041e160;
L_0041e160:;
  // 0x41e160: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x41e162: sub ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x41e164: mov esi, 0x40
  esi=(uint32_t)(0x40u);
  // 0x41e169: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_0041e170:;
  // 0x41e170: mov ebp, dword ptr [ecx + eax]
  ebp=(uint32_t)(R32((uint32_t)(ecx+eax)));
  // 0x41e173: mov dword ptr [eax], ebp
  W32((uint32_t)(eax),ebp);
  // 0x41e175: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x41e178: dec esi
  { uint32_t a=esi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x41e179: jne 0x41e170
  if (!zf) goto L_0041e170;
  // 0x41e17b: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x41e17f: mov ebp, dword ptr [esp + 0x24]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x41e183: mov esi, dword ptr [esp + 0x2c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x41e187: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x41e18b: add ecx, ebp
  { uint32_t a=ecx, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x41e18d: add edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x41e18f: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x41e190: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
  // 0x41e194: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x41e198: jne 0x41e160
  if (!zf) goto L_0041e160;
  // 0x41e19a: mov edx, dword ptr [edi]
  edx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x41e19c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x41e19d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x41e19e: call dword ptr [edx + 0x44]
  { uint32_t t=R32((uint32_t)(edx+0x44u)); esp-=4; W32(esp,0x41e1a1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x41e1a1: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
L_0041e1a2:;
  // 0x41e1a2: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x41e1a6: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41e1a8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41e1a9: call dword ptr [ecx + 0x28]
  { uint32_t t=R32((uint32_t)(ecx+0x28u)); esp-=4; W32(esp,0x41e1acu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_0041e1ac:;
  // 0x41e1ac: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x41e1b0: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41e1b2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41e1b3: call dword ptr [edx + 8]
  { uint32_t t=R32((uint32_t)(edx+0x8u)); esp-=4; W32(esp,0x41e1b6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x41e1b6: mov dword ptr [0x72c898], edi
  W32((uint32_t)(0x72c898u),edi);
  // 0x41e1bc: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_0041e1bd:;
  // 0x41e1bd: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x41e1be: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x41e1bf: add esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x41e1c2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0041e200(CPU *c) {
  uint32_t ft0=c->ftop; double y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x41e200: sub esp, 0xb8
  { uint32_t a=esp, b=0xb8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x41e206: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x41e207: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x41e208: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x41e20a: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x41e20c: mov ebp, 1
  ebp=(uint32_t)(0x1u);
  // 0x41e211: mov dword ptr [esp + 0x34], ebp
  W32((uint32_t)(esp+0x34u),ebp);
  // 0x41e215: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
  // 0x41e21d: je 0x41ff5c
  if ((fr==0)) goto L_0041ff5c;
  // 0x41e223: mov eax, dword ptr [esp + 0xc8]
  eax=(uint32_t)(R32((uint32_t)(esp+0xc8u)));
  // 0x41e22a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x41e22c: je 0x41ff5c
  if ((fr==0)) goto L_0041ff5c;
  // 0x41e232: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x41e233: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x41e234: mov dword ptr [esp + 0x18], 0
  W32((uint32_t)(esp+0x18u),0x0u);
  // 0x41e23c: call 0x402b30
  esp-=4; W32(esp,0x41e241u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00402b30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x41e241: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x41e243: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41e245: mov dword ptr [esp + 0x4c], edi
  W32((uint32_t)(esp+0x4cu),edi);
  // 0x41e249: call 0x427c70
  esp-=4; W32(esp,0x41e24eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00427c70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x41e24e: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x41e250: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x41e253: mov dword ptr [esp + 0x4c], esi
  W32((uint32_t)(esp+0x4cu),esi);
  // 0x41e257: call 0x402b30
  esp-=4; W32(esp,0x41e25cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00402b30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x41e25c: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41e25e: lea edx, [esp + 0x28]
  edx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x41e262: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x41e263: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41e265: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41e266: call dword ptr [ecx + 0x3c]
  { uint32_t t=R32((uint32_t)(ecx+0x3cu)); esp-=4; W32(esp,0x41e269u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41e269: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41e26b: call 0x427c70
  esp-=4; W32(esp,0x41e270u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00427c70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x41e270: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41e272: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x41e275: lea edx, [esp + 0x2c]
  edx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x41e279: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x41e27a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41e27c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41e27d: call dword ptr [ecx + 0x3c]
  { uint32_t t=R32((uint32_t)(ecx+0x3cu)); esp-=4; W32(esp,0x41e280u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41e280: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x41e282: lea ecx, [esp + 0xa8]
  ecx=(uint32_t)((uint32_t)(esp+0xa8u));
  // 0x41e289: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x41e28a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41e28c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x41e28d: call dword ptr [eax + 0x38]
  { uint32_t t=R32((uint32_t)(eax+0x38u)); esp-=4; W32(esp,0x41e290u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41e290: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x41e292: jl 0x41ff5a
  if ((((fr>>31)&1u))) goto L_0041ff5a;
  // 0x41e298: mov edx, dword ptr [esp + 0xc0]
  edx=(uint32_t)(R32((uint32_t)(esp+0xc0u)));
  // 0x41e29f: mov eax, dword ptr [esp + 0xc4]
  eax=(uint32_t)(R32((uint32_t)(esp+0xc4u)));
  // 0x41e2a6: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x41e2a8: mov dword ptr [esp + 0x70], edx
  W32((uint32_t)(esp+0x70u),edx);
  // 0x41e2ac: lea edx, [esp + 0xa8]
  edx=(uint32_t)((uint32_t)(esp+0xa8u));
  // 0x41e2b3: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x41e2b4: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41e2b6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x41e2b7: mov dword ptr [esp + 0x64], eax
  W32((uint32_t)(esp+0x64u),eax);
  // 0x41e2bb: call dword ptr [ecx + 0x38]
  { uint32_t t=R32((uint32_t)(ecx+0x38u)); esp-=4; W32(esp,0x41e2beu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41e2be: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x41e2c0: jl 0x41ff5a
  if ((((fr>>31)&1u))) goto L_0041ff5a;
  // 0x41e2c6: mov eax, dword ptr [esp + 0xc0]
  eax=(uint32_t)(R32((uint32_t)(esp+0xc0u)));
  // 0x41e2cd: mov ecx, dword ptr [esp + 0xc4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xc4u)));
  // 0x41e2d4: lea edi, [ebx + ebx]
  edi=(uint32_t)((uint32_t)(ebx+ebx));
  // 0x41e2d7: cmp edi, 0x100
  { uint32_t a=edi, b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x41e2dd: mov dword ptr [esp + 0x74], eax
  W32((uint32_t)(esp+0x74u),eax);
  // 0x41e2e1: mov dword ptr [esp + 0x5c], ecx
  W32((uint32_t)(esp+0x5cu),ecx);
  // 0x41e2e5: jne 0x41e2ee
  if ((fa!=fb)) goto L_0041e2ee;
  // 0x41e2e7: mov edi, 0xff
  edi=(uint32_t)(0xffu);
  // 0x41e2ec: jmp 0x41e2fe
  goto L_0041e2fe;
L_0041e2ee:;
  // 0x41e2ee: jle 0x41e2fe
  if ((zf||sf!=of)) goto L_0041e2fe;
  // 0x41e2f0: mov dword ptr [esp + 0x1c], 1
  W32((uint32_t)(esp+0x1cu),0x1u);
  // 0x41e2f8: sub edi, 0x100
  { uint32_t a=edi, b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
L_0041e2fe:;
  // 0x41e2fe: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41e303: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41e305: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x41e309: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x41e30a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41e30b: call dword ptr [edx + 0x84]
  { uint32_t t=R32((uint32_t)(edx+0x84u)); esp-=4; W32(esp,0x41e311u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41e311: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x41e313: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x41e317: jge 0x41e332
  if ((!((fr>>31)&1u))) goto L_0041e332;
  // 0x41e319: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x41e31b: je 0x41ff5a
  if ((fr==0)) goto L_0041ff5a;
  // 0x41e321: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41e323: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41e324: call dword ptr [edx + 8]
  { uint32_t t=R32((uint32_t)(edx+0x8u)); esp-=4; W32(esp,0x41e327u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41e327: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x41e328: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x41e329: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x41e32a: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x41e32b: add esp, 0xb8
  { uint32_t a=esp, b=0xb8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x41e331: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0041e332:;
  // 0x41e332: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x41e334: mov dword ptr [esp + 0x68], eax
  W32((uint32_t)(esp+0x68u),eax);
  // 0x41e338: mov dword ptr [esp + 0x60], eax
  W32((uint32_t)(esp+0x60u),eax);
  // 0x41e33c: mov dword ptr [esp + 0x6c], esi
  W32((uint32_t)(esp+0x6cu),esi);
  // 0x41e340: mov dword ptr [esp + 0x64], esi
  W32((uint32_t)(esp+0x64u),esi);
  // 0x41e344: call 0x402b50
  esp-=4; W32(esp,0x41e349u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00402b50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x41e349: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x41e34b: mov dword ptr [esp + 0x54], eax
  W32((uint32_t)(esp+0x54u),eax);
  // 0x41e34f: call 0x427c70
  esp-=4; W32(esp,0x41e354u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00427c70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x41e354: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x41e357: mov dword ptr [esp + 0x54], eax
  W32((uint32_t)(esp+0x54u),eax);
  // 0x41e35b: call 0x402b50
  esp-=4; W32(esp,0x41e360u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00402b50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x41e360: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41e362: lea edx, [esp + 0x30]
  edx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x41e366: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x41e367: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x41e368: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41e369: call dword ptr [ecx + 0x3c]
  { uint32_t t=R32((uint32_t)(ecx+0x3cu)); esp-=4; W32(esp,0x41e36cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41e36c: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x41e36e: call 0x427c70
  esp-=4; W32(esp,0x41e373u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00427c70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x41e373: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41e375: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x41e378: lea edx, [esp + 0x34]
  edx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x41e37c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x41e37d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x41e37e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41e37f: call dword ptr [ecx + 0x3c]
  { uint32_t t=R32((uint32_t)(ecx+0x3cu)); esp-=4; W32(esp,0x41e382u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41e382: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41e387: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41e389: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x41e38a: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x41e38c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41e38d: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41e393u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41e393: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41e398: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41e39a: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x41e39c: push 0x17
  { uint32_t v=0x17u; esp-=4; W32(esp,v); }
  // 0x41e39e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41e39f: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41e3a5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41e3a5: mov ebx, dword ptr [esp + 0xdc]
  ebx=(uint32_t)(R32((uint32_t)(esp+0xdcu)));
  // 0x41e3ac: cmp ebx, 2
  { uint32_t a=ebx, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x41e3af: jne 0x41e3c7
  if ((fa!=fb)) goto L_0041e3c7;
  // 0x41e3b1: cmp dword ptr [esp + 0xd8], 0xff
  { uint32_t a=R32((uint32_t)(esp+0xd8u)), b=0xffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x41e3bc: jne 0x41e3c7
  if ((fa!=fb)) goto L_0041e3c7;
  // 0x41e3be: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x41e3c0: mov dword ptr [esp + 0xdc], ebx
  W32((uint32_t)(esp+0xdcu),ebx);
L_0041e3c7:;
  // 0x41e3c7: cmp dword ptr [esp + 0x1c], esi
  { uint32_t a=R32((uint32_t)(esp+0x1cu)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x41e3cb: je 0x41e5c6
  if ((fa==fb)) goto L_0041e5c6;
  // 0x41e3d1: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_0041e3d3:;
  // 0x41e3d3: fild dword ptr [esp + esi + 0x70]
  y1=((double)(int32_t)R32((uint32_t)(esp+esi+0x70u)));
  // 0x41e3d7: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41e3dc: fild dword ptr [esp + esi + 0x58]
  y2=((double)(int32_t)R32((uint32_t)(esp+esi+0x58u)));
  // 0x41e3e0: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41e3e2: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x41e3e4: fld st(1)
  { double v=y1; y3=(v); }
  // 0x41e3e6: mov dword ptr [0x6b1004], 0
  W32((uint32_t)(0x6b1004u),0x0u);
  // 0x41e3f0: fstp dword ptr [0x6b1000]
  W32((uint32_t)(0x6b1000u), rt_u32f((float)y3)); (void)0;
  // 0x41e3f6: mov dword ptr [0x6b1018], 0
  W32((uint32_t)(0x6b1018u),0x0u);
  // 0x41e400: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x41e402: mov dword ptr [0x6b101c], 0
  W32((uint32_t)(0x6b101cu),0x0u);
  // 0x41e40c: fstp dword ptr [0x6b1030]
  W32((uint32_t)(0x6b1030u), rt_u32f((float)y2)); (void)0;
  // 0x41e412: mov dword ptr [0x6b1048], 0
  W32((uint32_t)(0x6b1048u),0x0u);
  // 0x41e41c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41e41d: fst dword ptr [0x6b1034]
  W32((uint32_t)(0x6b1034u), rt_u32f((float)y1));
  // 0x41e423: fstp dword ptr [0x6b104c]
  W32((uint32_t)(0x6b104cu), rt_u32f((float)y1)); (void)0;
  // 0x41e429: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41e42b: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41e431u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41e431: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41e436: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41e438: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x41e43a: push 0xa8
  { uint32_t v=0xa8u; esp-=4; W32(esp,v); }
  // 0x41e43f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41e440: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41e446u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41e446: mov edx, dword ptr [esp + esi + 0x60]
  edx=(uint32_t)(R32((uint32_t)(esp+esi+0x60u)));
  // 0x41e44a: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41e44f: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41e451: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x41e452: mov edx, dword ptr [esp + esi + 0x34]
  edx=(uint32_t)(R32((uint32_t)(esp+esi+0x34u)));
  // 0x41e456: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x41e457: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41e458: call dword ptr [ecx + 0x7c]
  { uint32_t t=R32((uint32_t)(ecx+0x7cu)); esp-=4; W32(esp,0x41e45bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41e45b: mov edx, dword ptr [esp + esi + 0x48]
  edx=(uint32_t)(R32((uint32_t)(esp+esi+0x48u)));
  // 0x41e45f: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41e464: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41e466: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x41e467: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41e469: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41e46a: call dword ptr [ecx + 0xf4]
  { uint32_t t=R32((uint32_t)(ecx+0xf4u)); esp-=4; W32(esp,0x41e470u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41e470: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41e475: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41e477: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41e479: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x41e47b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41e47d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41e47e: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41e484u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41e484: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41e489: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41e48b: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x41e48d: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x41e48f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41e491: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41e492: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41e498u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41e498: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41e49d: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41e49f: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x41e4a1: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x41e4a3: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41e4a5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41e4a6: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41e4acu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41e4ac: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41e4b1: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41e4b3: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41e4b5: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x41e4b7: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41e4b9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41e4ba: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41e4c0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41e4c0: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41e4c5: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41e4c7: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41e4c9: push 0x11
  { uint32_t v=0x11u; esp-=4; W32(esp,v); }
  // 0x41e4cb: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41e4cd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41e4ce: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41e4d4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41e4d4: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41e4d9: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41e4db: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41e4dd: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41e4df: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41e4e1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41e4e2: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41e4e8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41e4e8: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41e4ed: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41e4ef: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41e4f1: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41e4f3: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41e4f5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41e4f6: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41e4fcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41e4fc: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41e501: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41e503: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41e505: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x41e507: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41e509: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41e50a: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41e510u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41e510: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41e515: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41e517: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41e519: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x41e51b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41e51d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41e51e: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41e524u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41e524: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41e529: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41e52b: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41e52d: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41e52f: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41e531: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41e532: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41e538u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41e538: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41e53d: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41e53f: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41e541: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x41e543: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41e545: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41e546: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41e54cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41e54c: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41e551: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41e553: push 0x104
  { uint32_t v=0x104u; esp-=4; W32(esp,v); }
  // 0x41e558: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41e559: call dword ptr [edx + 0x130]
  { uint32_t t=R32((uint32_t)(edx+0x130u)); esp-=4; W32(esp,0x41e55fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41e55f: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41e564: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41e566: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41e568: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x41e56a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41e56b: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41e571u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41e571: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41e576: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41e578: push 0x18
  { uint32_t v=0x18u; esp-=4; W32(esp,v); }
  // 0x41e57a: push 0x6b1000
  { uint32_t v=0x6b1000u; esp-=4; W32(esp,v); }
  // 0x41e57f: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41e581: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x41e583: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41e584: call dword ptr [edx + 0x120]
  { uint32_t t=R32((uint32_t)(edx+0x120u)); esp-=4; W32(esp,0x41e58au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41e58a: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41e58f: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41e591: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41e593: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x41e595: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41e596: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41e59cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41e59c: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x41e59f: cmp esi, 8
  { uint32_t a=esi, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x41e5a2: jl 0x41e3d3
  if (((int32_t)fa<(int32_t)fb)) goto L_0041e3d3;
  // 0x41e5a8: mov ecx, dword ptr [esp + 0x60]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x60u)));
  // 0x41e5ac: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41e5b1: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41e5b3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x41e5b4: mov ecx, dword ptr [esp + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x41e5b8: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x41e5b9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41e5ba: call dword ptr [edx + 0x7c]
  { uint32_t t=R32((uint32_t)(edx+0x7cu)); esp-=4; W32(esp,0x41e5bdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41e5bd: mov ebx, dword ptr [esp + 0xdc]
  ebx=(uint32_t)(R32((uint32_t)(esp+0xdcu)));
  // 0x41e5c4: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_0041e5c6:;
  // 0x41e5c6: cmp ebx, esi
  { uint32_t a=ebx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x41e5c8: je 0x41e75b
  if ((fa==fb)) goto L_0041e75b;
  // 0x41e5ce: cmp dword ptr [esp + 0x1c], esi
  { uint32_t a=R32((uint32_t)(esp+0x1cu)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x41e5d2: je 0x41e75b
  if ((fa==fb)) goto L_0041e75b;
  // 0x41e5d8: fild dword ptr [esp + 0x70]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x70u)));
  // 0x41e5dc: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41e5e1: fild dword ptr [esp + 0x58]
  y2=((double)(int32_t)R32((uint32_t)(esp+0x58u)));
  // 0x41e5e5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x41e5e6: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x41e5e8: fld st(1)
  { double v=y1; y3=(v); }
  // 0x41e5ea: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41e5eb: fstp dword ptr [0x6b0fc0]
  W32((uint32_t)(0x6b0fc0u), rt_u32f((float)y3)); (void)0;
  // 0x41e5f1: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x41e5f3: fstp dword ptr [0x6b0fe0]
  W32((uint32_t)(0x6b0fe0u), rt_u32f((float)y2)); (void)0;
  // 0x41e5f9: fst dword ptr [0x6b0fe4]
  W32((uint32_t)(0x6b0fe4u), rt_u32f((float)y1));
  // 0x41e5ff: fstp dword ptr [0x6b0ff4]
  W32((uint32_t)(0x6b0ff4u), rt_u32f((float)y1)); (void)0;
  // 0x41e605: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41e607: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41e60du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41e60d: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41e612: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41e614: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41e616: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x41e618: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41e619: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41e61fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41e61f: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41e624: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41e626: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41e628: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x41e62a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41e62b: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41e631u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41e631: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41e636: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41e638: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41e63a: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x41e63c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41e63d: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41e643u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41e643: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41e648: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41e64a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x41e64b: push 0x3c
  { uint32_t v=0x3cu; esp-=4; W32(esp,v); }
  // 0x41e64d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41e64e: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41e654u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41e654: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41e659: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41e65b: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41e65d: push 0x34
  { uint32_t v=0x34u; esp-=4; W32(esp,v); }
  // 0x41e65f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41e660: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41e666u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41e666: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41e66b: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41e66d: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x41e66f: push 0x37
  { uint32_t v=0x37u; esp-=4; W32(esp,v); }
  // 0x41e671: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41e672: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41e678u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41e678: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41e67d: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41e67f: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x41e681: push 0x38
  { uint32_t v=0x38u; esp-=4; W32(esp,v); }
  // 0x41e683: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41e684: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41e68au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41e68a: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41e68f: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41e691: push 0x40
  { uint32_t v=0x40u; esp-=4; W32(esp,v); }
  // 0x41e693: push 0x39
  { uint32_t v=0x39u; esp-=4; W32(esp,v); }
  // 0x41e695: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41e696: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41e69cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41e69c: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41e6a1: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41e6a3: push 0x40
  { uint32_t v=0x40u; esp-=4; W32(esp,v); }
  // 0x41e6a5: push 0x3b
  { uint32_t v=0x3bu; esp-=4; W32(esp,v); }
  // 0x41e6a7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41e6a8: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41e6aeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41e6ae: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41e6b3: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41e6b5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x41e6b6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x41e6b7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41e6b8: call dword ptr [edx + 0xf4]
  { uint32_t t=R32((uint32_t)(edx+0xf4u)); esp-=4; W32(esp,0x41e6beu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41e6be: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41e6c3: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41e6c5: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x41e6c7: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41e6c9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x41e6ca: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41e6cb: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41e6d1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41e6d1: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41e6d6: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41e6d8: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41e6da: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41e6dc: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x41e6dd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41e6de: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41e6e4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41e6e4: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41e6e9: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41e6eb: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x41e6ed: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x41e6ef: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x41e6f0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41e6f1: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41e6f7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41e6f7: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41e6fc: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41e6fe: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41e700: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x41e702: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x41e703: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41e704: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41e70au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41e70a: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41e70f: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41e711: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41e713: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41e715: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41e717: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41e718: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41e71eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41e71e: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41e723: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41e725: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41e727: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x41e729: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41e72b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41e72c: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41e732u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41e732: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41e737: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41e739: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x41e73b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41e73c: call dword ptr [ecx + 0x130]
  { uint32_t t=R32((uint32_t)(ecx+0x130u)); esp-=4; W32(esp,0x41e742u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41e742: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41e747: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41e749: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x41e74b: push 0x6b0fc0
  { uint32_t v=0x6b0fc0u; esp-=4; W32(esp,v); }
  // 0x41e750: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41e752: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x41e754: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41e755: call dword ptr [edx + 0x120]
  { uint32_t t=R32((uint32_t)(edx+0x120u)); esp-=4; W32(esp,0x41e75bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
L_0041e75b:;
  // 0x41e75b: cmp ebx, 5
  { uint32_t a=ebx, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x41e75e: ja 0x41e7c8
  if ((fa>fb)) goto L_0041e7c8;
  // 0x41e760: jmp dword ptr [ebx*4 + 0x41ff68]
  { uint32_t t=R32((uint32_t)(ebx*4u+0x41ff68u)); switch (t) { case 0x41e767u: goto L_0041e767; case 0x41e781u: goto L_0041e781; case 0x41e7c8u: goto L_0041e7c8; case 0x41e85bu: goto L_0041e85b; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_0041e767:;
  // 0x41e767: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41e76c: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41e76e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x41e76f: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x41e771: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41e772: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41e778u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41e778: mov dword ptr [esp + 0x3c], esi
  W32((uint32_t)(esp+0x3cu),esi);
  // 0x41e77c: jmp 0x41e85b
  goto L_0041e85b;
L_0041e781:;
  // 0x41e781: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41e786: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41e788: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41e78a: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x41e78c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41e78d: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41e793u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41e793: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41e798: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41e79a: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x41e79c: push 0x19
  { uint32_t v=0x19u; esp-=4; W32(esp,v); }
  // 0x41e79e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41e79f: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41e7a5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41e7a5: mov al, byte ptr [0x72c881]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x72c881u)))&0xffu);
  // 0x41e7aa: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x41e7ac: je 0x41e842
  if ((fr==0)) goto L_0041e842;
  // 0x41e7b2: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41e7b7: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41e7b9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x41e7ba: push 0x18
  { uint32_t v=0x18u; esp-=4; W32(esp,v); }
  // 0x41e7bc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41e7bd: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41e7c3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41e7c3: jmp 0x41e85b
  goto L_0041e85b;
L_0041e7c8:;
  // 0x41e7c8: mov al, byte ptr [0x72c881]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x72c881u)))&0xffu);
  // 0x41e7cd: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x41e7cf: je 0x41e808
  if ((fr==0)) goto L_0041e808;
  // 0x41e7d1: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41e7d6: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41e7d8: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41e7da: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x41e7dc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41e7dd: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41e7e3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41e7e3: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41e7e8: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41e7ea: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x41e7ec: push 0x19
  { uint32_t v=0x19u; esp-=4; W32(esp,v); }
  // 0x41e7ee: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41e7ef: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41e7f5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41e7f5: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41e7fa: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41e7fc: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x41e7fd: push 0x18
  { uint32_t v=0x18u; esp-=4; W32(esp,v); }
  // 0x41e7ff: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41e800: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41e806u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41e806: jmp 0x41e85b
  goto L_0041e85b;
L_0041e808:;
  // 0x41e808: cmp dword ptr [esp + 0xd8], 0xff
  { uint32_t a=R32((uint32_t)(esp+0xd8u)), b=0xffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x41e813: jne 0x41e81e
  if ((fa!=fb)) goto L_0041e81e;
  // 0x41e815: mov dword ptr [esp + 0xdc], esi
  W32((uint32_t)(esp+0xdcu),esi);
  // 0x41e81c: jmp 0x41e85b
  goto L_0041e85b;
L_0041e81e:;
  // 0x41e81e: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41e823: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41e825: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41e827: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x41e829: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41e82a: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41e830u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41e830: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41e835: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41e837: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x41e839: push 0x19
  { uint32_t v=0x19u; esp-=4; W32(esp,v); }
  // 0x41e83b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41e83c: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41e842u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
L_0041e842:;
  // 0x41e842: mov ecx, dword ptr [0x72c610]
  ecx=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41e848: mov ebx, dword ptr [ecx]
  ebx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x41e84a: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x41e84c: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x41e84d: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x41e84f: sar eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x41e851: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41e852: push 0x18
  { uint32_t v=0x18u; esp-=4; W32(esp,v); }
  // 0x41e854: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x41e855: call dword ptr [ebx + 0xc8]
  { uint32_t t=R32((uint32_t)(ebx+0xc8u)); esp-=4; W32(esp,0x41e85bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
L_0041e85b:;
  // 0x41e85b: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41e860: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41e862: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41e864: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x41e866: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41e867: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41e86du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41e86d: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41e872: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41e874: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x41e876: push 0xa8
  { uint32_t v=0xa8u; esp-=4; W32(esp,v); }
  // 0x41e87b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41e87c: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41e882u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41e882: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41e887: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41e889: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x41e88b: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x41e88d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41e88e: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41e894u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41e894: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41e899: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41e89b: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x41e89d: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x41e89f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41e8a0: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41e8a6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41e8a6: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41e8ab: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41e8ad: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x41e8ae: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x41e8b0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41e8b1: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41e8b7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41e8b7: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41e8bc: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41e8be: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x41e8c0: push 0x17
  { uint32_t v=0x17u; esp-=4; W32(esp,v); }
  // 0x41e8c2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41e8c3: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41e8c9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41e8c9: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41e8ce: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41e8d0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x41e8d1: push 0x34
  { uint32_t v=0x34u; esp-=4; W32(esp,v); }
  // 0x41e8d3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41e8d4: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41e8dau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41e8da: call 0x402b80
  esp-=4; W32(esp,0x41e8dfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00402b80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x41e8df: cmp eax, 0x200
  { uint32_t a=eax, b=0x200u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x41e8e4: mov dword ptr [esp + 0x80], 0x3d800000
  W32((uint32_t)(esp+0x80u),0x3d800000u);
  // 0x41e8ef: jl 0x41e8fc
  if (((int32_t)fa<(int32_t)fb)) goto L_0041e8fc;
  // 0x41e8f1: mov dword ptr [esp + 0x80], 0x3d000000
  W32((uint32_t)(esp+0x80u),0x3d000000u);
L_0041e8fc:;
  // 0x41e8fc: mov dword ptr [esp + 0x84], 0x3d800000
  W32((uint32_t)(esp+0x84u),0x3d800000u);
  // 0x41e907: call 0x402b90
  esp-=4; W32(esp,0x41e90cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00402b90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x41e90c: cmp eax, 0x200
  { uint32_t a=eax, b=0x200u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x41e911: mov dword ptr [esp + 0x78], 0x3d800000
  W32((uint32_t)(esp+0x78u),0x3d800000u);
  // 0x41e919: jl 0x41e923
  if (((int32_t)fa<(int32_t)fb)) goto L_0041e923;
  // 0x41e91b: mov dword ptr [esp + 0x78], 0x3d000000
  W32((uint32_t)(esp+0x78u),0x3d000000u);
L_0041e923:;
  // 0x41e923: mov eax, dword ptr [esp + 0xd0]
  eax=(uint32_t)(R32((uint32_t)(esp+0xd0u)));
  // 0x41e92a: mov ebx, dword ptr [esp + 0xd4]
  ebx=(uint32_t)(R32((uint32_t)(esp+0xd4u)));
  // 0x41e931: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x41e932: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x41e934: mov edx, dword ptr [esp + 0xd0]
  edx=(uint32_t)(R32((uint32_t)(esp+0xd0u)));
  // 0x41e93b: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x41e93d: sar esi, 1
  { uint32_t n=0x1u, a=esi, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x41e93f: shl ebx, 2
  { uint32_t n=0x2u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x41e942: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x41e944: test dl, 1
  { uint32_t r=(edx&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x41e947: mov dword ptr [esp + 0x7c], 0x3d800000
  W32((uint32_t)(esp+0x7cu),0x3d800000u);
  // 0x41e94f: je 0x41e973
  if ((fr==0)) goto L_0041e973;
  // 0x41e951: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x41e953: jle 0x41e9ad
  if (((fr==0||((fr>>31)&1u)))) goto L_0041e9ad;
L_0041e955:;
  // 0x41e955: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x41e957: sub eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x41e959: imul eax, ebx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)ebx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x41e95c: mov word ptr [esp + ecx*2 + 0x98], ax
  W16((uint32_t)(esp+ecx*2u+0x98u),(eax&0xffffu));
  // 0x41e964: mov word ptr [esp + ecx*2 + 0x88], ax
  W16((uint32_t)(esp+ecx*2u+0x88u),(eax&0xffffu));
  // 0x41e96c: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x41e96d: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x41e96f: jl 0x41e955
  if (((int32_t)fa<(int32_t)fb)) goto L_0041e955;
  // 0x41e971: jmp 0x41e9ad
  goto L_0041e9ad;
L_0041e973:;
  // 0x41e973: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x41e975: jle 0x41e9ad
  if (((fr==0||((fr>>31)&1u)))) goto L_0041e9ad;
  // 0x41e977: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x41e979: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x41e97a: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x41e97c: sar eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x41e97e: mov edi, edi
  edi=(uint32_t)(edi);
L_0041e980:;
  // 0x41e980: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x41e982: sub edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x41e984: imul edx, ebx
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)ebx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x41e987: cmp ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x41e989: jge 0x41e98f
  if (((int32_t)fa>=(int32_t)fb)) goto L_0041e98f;
  // 0x41e98b: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x41e98d: jmp 0x41e991
  goto L_0041e991;
L_0041e98f:;
  // 0x41e98f: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
L_0041e991:;
  // 0x41e991: mov word ptr [esp + ecx*2 + 0x98], dx
  W16((uint32_t)(esp+ecx*2u+0x98u),(edx&0xffffu));
  // 0x41e999: mov word ptr [esp + ecx*2 + 0x88], dx
  W16((uint32_t)(esp+ecx*2u+0x88u),(edx&0xffffu));
  // 0x41e9a1: mov edx, dword ptr [esp + 0xd0]
  edx=(uint32_t)(R32((uint32_t)(esp+0xd0u)));
  // 0x41e9a8: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x41e9a9: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x41e9ab: jl 0x41e980
  if (((int32_t)fa<(int32_t)fb)) goto L_0041e980;
L_0041e9ad:;
  // 0x41e9ad: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x41e9af: mov dword ptr [esp + 0x40], 0
  W32((uint32_t)(esp+0x40u),0x0u);
  // 0x41e9b7: jle 0x41f5ef
  if (((fr==0||((fr>>31)&1u)))) goto L_0041f5ef;
  // 0x41e9bd: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_0041e9c0:;
  // 0x41e9c0: mov eax, dword ptr [esp + 0x40]
  eax=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x41e9c4: movsx ecx, word ptr [esp + eax*2 + 0x88]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esp+eax*2u+0x88u)));
  // 0x41e9cc: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
  // 0x41e9d0: mov dword ptr [esp + 0x44], 0
  W32((uint32_t)(esp+0x44u),0x0u);
  // 0x41e9d8: fild dword ptr [esp + 0x14]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x14u)));
  // 0x41e9dc: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
L_0041e9e0:;
  // 0x41e9e0: mov edx, dword ptr [esp + 0x44]
  edx=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x41e9e4: movsx eax, word ptr [esp + edx*2 + 0x98]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esp+edx*2u+0x98u)));
  // 0x41e9ec: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x41e9f0: mov esi, ebp
  esi=(uint32_t)(ebp);
  // 0x41e9f2: xor esi, 1
  { uint32_t r=esi^0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x41e9f5: fild dword ptr [esp + 0x14]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x14u)));
  // 0x41e9f9: mov dword ptr [0x6b0f64], 0xbf000000
  W32((uint32_t)(0x6b0f64u),0xbf000000u);
  // 0x41ea03: mov dword ptr [0x6b0f78], 0xbf000000
  W32((uint32_t)(0x6b0f78u),0xbf000000u);
  // 0x41ea0d: mov dword ptr [0x6b0f7c], 0xbf000000
  W32((uint32_t)(0x6b0f7cu),0xbf000000u);
  // 0x41ea17: fmul dword ptr [esp + ebp*4 + 0x80]
  { double v=(double)rt_f32(R32((uint32_t)(esp+ebp*4u+0x80u))); y1=y1*v; }
  // 0x41ea1e: mov dword ptr [0x6b0fa8], 0xbf000000
  W32((uint32_t)(0x6b0fa8u),0xbf000000u);
  // 0x41ea28: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x41ea2c: fld dword ptr [esp + 0x38]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x38u))));
  // 0x41ea30: fmul dword ptr [esp + ebp*4 + 0x78]
  { double v=(double)rt_f32(R32((uint32_t)(esp+ebp*4u+0x78u))); y1=y1*v; }
  // 0x41ea34: fild dword ptr [esp + esi*4 + 0x70]
  y2=((double)(int32_t)R32((uint32_t)(esp+esi*4u+0x70u)));
  // 0x41ea38: fild dword ptr [esp + esi*4 + 0x58]
  y3=((double)(int32_t)R32((uint32_t)(esp+esi*4u+0x58u)));
  // 0x41ea3c: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y3)); (void)0;
  // 0x41ea40: fld dword ptr [esp + 0x24]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x41ea44: fadd st(1)
  { double v=y2; y3=y3+v; }
  // 0x41ea46: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y3=y3-v; }
  // 0x41ea4c: fst dword ptr [0x6b0f00]
  W32((uint32_t)(0x6b0f00u), rt_u32f((float)y3));
  // 0x41ea52: fld st(2)
  { double v=y1; y4=(v); }
  // 0x41ea54: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y4=y4-v; }
  // 0x41ea5a: fst dword ptr [0x6b0f04]
  W32((uint32_t)(0x6b0f04u), rt_u32f((float)y4));
  // 0x41ea60: fld dword ptr [esp + 0x24]
  y5=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x41ea64: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y5=y5-v; }
  // 0x41ea6a: fst dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y5));
  // 0x41ea6e: fstp dword ptr [0x6b0f18]
  W32((uint32_t)(0x6b0f18u), rt_u32f((float)y5)); (void)0;
  // 0x41ea74: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x41ea78: mov dword ptr [0x6b0f48], ecx
  W32((uint32_t)(0x6b0f48u),ecx);
  // 0x41ea7e: fstp dword ptr [0x6b0f1c]
  W32((uint32_t)(0x6b0f1cu), rt_u32f((float)y4)); (void)0;
  // 0x41ea84: fstp dword ptr [0x6b0f30]
  W32((uint32_t)(0x6b0f30u), rt_u32f((float)y3)); (void)0;
  // 0x41ea8a: fld dword ptr [esp + 0x10]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x41ea8e: fadd st(2)
  { double v=y1; y3=y3+v; }
  // 0x41ea90: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y3=y3-v; }
  // 0x41ea96: fst dword ptr [0x6b0f34]
  W32((uint32_t)(0x6b0f34u), rt_u32f((float)y3));
  // 0x41ea9c: fstp dword ptr [0x6b0f4c]
  W32((uint32_t)(0x6b0f4cu), rt_u32f((float)y3)); (void)0;
  // 0x41eaa2: fld dword ptr [0x68a8f0]
  y3=((double)rt_f32(R32((uint32_t)(0x68a8f0u))));
  // 0x41eaa8: fsubr st(1)
  { double v=y2; y3=v-y3; }
  // 0x41eaaa: fst dword ptr [0x6b0f60]
  W32((uint32_t)(0x6b0f60u), rt_u32f((float)y3));
  // 0x41eab0: fst dword ptr [0x6b0f90]
  W32((uint32_t)(0x6b0f90u), rt_u32f((float)y3));
  // 0x41eab6: fld dword ptr [esp + 0x10]
  y4=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x41eaba: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y4=y4-v; }
  // 0x41eac0: fst dword ptr [0x6b0f94]
  W32((uint32_t)(0x6b0f94u), rt_u32f((float)y4));
  // 0x41eac6: fst dword ptr [0x6b0fac]
  W32((uint32_t)(0x6b0facu), rt_u32f((float)y4));
  // 0x41eacc: fld st(1)
  { double v=y3; y5=(v); }
  // 0x41eace: fstp dword ptr [0x6b0ec0]
  W32((uint32_t)(0x6b0ec0u), rt_u32f((float)y5)); (void)0;
  // 0x41ead4: fld st(1)
  { double v=y3; y5=(v); }
  // 0x41ead6: fstp dword ptr [0x6b0ee0]
  W32((uint32_t)(0x6b0ee0u), rt_u32f((float)y5)); (void)0;
  // 0x41eadc: fst dword ptr [0x6b0ee4]
  W32((uint32_t)(0x6b0ee4u), rt_u32f((float)y4));
  // 0x41eae2: fst dword ptr [0x6b0ef4]
  W32((uint32_t)(0x6b0ef4u), rt_u32f((float)y4));
  // 0x41eae8: fld st(1)
  { double v=y3; y5=(v); }
  // 0x41eaea: fstp dword ptr [0x6b0e40]
  W32((uint32_t)(0x6b0e40u), rt_u32f((float)y5)); (void)0;
  // 0x41eaf0: fxch st(1)
  { double v=y4; y4=y3; y3=v; }
  // 0x41eaf2: fstp dword ptr [0x6b0e80]
  W32((uint32_t)(0x6b0e80u), rt_u32f((float)y4)); (void)0;
  // 0x41eaf8: fst dword ptr [0x6b0e84]
  W32((uint32_t)(0x6b0e84u), rt_u32f((float)y3));
  // 0x41eafe: fstp dword ptr [0x6b0ea4]
  W32((uint32_t)(0x6b0ea4u), rt_u32f((float)y3)); (void)0;
  // 0x41eb04: fld dword ptr [0x68a754]
  y3=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x41eb0a: fdiv st(1)
  { double v=y2; y3=y3/v; }
  // 0x41eb0c: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y3)); (void)0;
  // 0x41eb10: fsub dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y2=y2-v; }
  // 0x41eb14: fmul dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y2=y2*v; }
  // 0x41eb18: fst dword ptr [0x6b0e50]
  W32((uint32_t)(0x6b0e50u), rt_u32f((float)y2));
  // 0x41eb1e: fld dword ptr [0x68a754]
  y3=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x41eb24: fdiv dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y3=y3/v; }
  // 0x41eb28: fst dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y3));
  // 0x41eb2c: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x41eb2e: fchs 
  y3=-y3;
  // 0x41eb30: fst dword ptr [0x6b0e54]
  W32((uint32_t)(0x6b0e54u), rt_u32f((float)y3));
  // 0x41eb36: fld dword ptr [esp + 0x20]
  y4=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x41eb3a: fmul dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y4=y4*v; }
  // 0x41eb3e: fchs 
  y4=-y4;
  // 0x41eb40: fst dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y4));
  // 0x41eb44: fstp dword ptr [0x6b0e70]
  W32((uint32_t)(0x6b0e70u), rt_u32f((float)y4)); (void)0;
  // 0x41eb4a: fstp dword ptr [0x6b0e74]
  W32((uint32_t)(0x6b0e74u), rt_u32f((float)y3)); (void)0;
  // 0x41eb50: fstp dword ptr [0x6b0e90]
  W32((uint32_t)(0x6b0e90u), rt_u32f((float)y2)); (void)0;
  // 0x41eb56: fsubr dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=v-y1; }
  // 0x41eb5a: fmul dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1*v; }
  // 0x41eb5e: fst dword ptr [0x6b0e94]
  W32((uint32_t)(0x6b0e94u), rt_u32f((float)y1));
  // 0x41eb64: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x41eb68: fstp dword ptr [0x6b0eb4]
  W32((uint32_t)(0x6b0eb4u), rt_u32f((float)y1)); (void)0;
  // 0x41eb6e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x41eb70: mov edx, dword ptr [esp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x41eb74: mov dword ptr [0x6b0eb0], edx
  W32((uint32_t)(0x6b0eb0u),edx);
  // 0x41eb7a: mov dword ptr [esp + 0x10], esi
  W32((uint32_t)(esp+0x10u),esi);
  // 0x41eb7e: jne 0x41ef51
  if ((fr!=0)) goto L_0041ef51;
  // 0x41eb84: mov edx, dword ptr [esp + esi*4 + 0x60]
  edx=(uint32_t)(R32((uint32_t)(esp+esi*4u+0x60u)));
  // 0x41eb88: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41eb8d: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41eb8f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x41eb90: mov edx, dword ptr [esp + esi*4 + 0x2c]
  edx=(uint32_t)(R32((uint32_t)(esp+esi*4u+0x2cu)));
  // 0x41eb94: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x41eb95: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41eb96: call dword ptr [ecx + 0x7c]
  { uint32_t t=R32((uint32_t)(ecx+0x7cu)); esp-=4; W32(esp,0x41eb99u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41eb99: mov ebx, dword ptr [esp + ebp*4 + 0x48]
  ebx=(uint32_t)(R32((uint32_t)(esp+ebp*4u+0x48u)));
  // 0x41eb9d: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41eba2: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41eba4: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x41eba5: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41eba7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41eba8: call dword ptr [ecx + 0xf4]
  { uint32_t t=R32((uint32_t)(ecx+0xf4u)); esp-=4; W32(esp,0x41ebaeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41ebae: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41ebb3: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41ebb5: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41ebb7: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x41ebb9: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41ebbb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41ebbc: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41ebc2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41ebc2: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41ebc7: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41ebc9: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x41ebcb: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x41ebcd: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41ebcf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41ebd0: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41ebd6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41ebd6: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41ebdb: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41ebdd: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x41ebdf: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x41ebe1: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41ebe3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41ebe4: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41ebeau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41ebea: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41ebef: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41ebf1: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41ebf3: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x41ebf5: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41ebf7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41ebf8: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41ebfeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41ebfe: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41ec03: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41ec05: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41ec07: push 0x11
  { uint32_t v=0x11u; esp-=4; W32(esp,v); }
  // 0x41ec09: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41ec0b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41ec0c: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41ec12u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41ec12: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41ec17: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41ec19: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41ec1b: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41ec1d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41ec1f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41ec20: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41ec26u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41ec26: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41ec2b: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41ec2d: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41ec2f: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41ec31: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41ec33: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41ec34: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41ec3au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41ec3a: mov eax, dword ptr [esp + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x41ec3e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x41ec40: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41ec45: jne 0x41ec6e
  if ((fr!=0)) goto L_0041ec6e;
  // 0x41ec47: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41ec49: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x41ec4b: shl edx, 0x18
  { uint32_t n=0x18u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x41ec4e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x41ec4f: push 0x3c
  { uint32_t v=0x3cu; esp-=4; W32(esp,v); }
  // 0x41ec51: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41ec52: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41ec58u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41ec58: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41ec5d: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41ec5f: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x41ec61: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x41ec63: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41ec65: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41ec66: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41ec6cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41ec6c: jmp 0x41ec7d
  goto L_0041ec7d;
L_0041ec6e:;
  // 0x41ec6e: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41ec70: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41ec72: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x41ec74: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41ec76: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41ec77: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41ec7du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
L_0041ec7d:;
  // 0x41ec7d: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41ec82: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41ec84: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41ec86: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x41ec88: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41ec8a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41ec8b: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41ec91u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41ec91: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41ec96: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41ec98: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41ec9a: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41ec9c: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41ec9e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41ec9f: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41eca5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41eca5: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41ecaa: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41ecac: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41ecae: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x41ecb0: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41ecb2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41ecb3: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41ecb9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41ecb9: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41ecbe: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41ecc0: push 0x104
  { uint32_t v=0x104u; esp-=4; W32(esp,v); }
  // 0x41ecc5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41ecc6: call dword ptr [edx + 0x130]
  { uint32_t t=R32((uint32_t)(edx+0x130u)); esp-=4; W32(esp,0x41ecccu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41eccc: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x41ecce: je 0x41ed52
  if ((fr==0)) goto L_0041ed52;
  // 0x41ecd4: mov al, byte ptr [0x72c86b]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x72c86bu)))&0xffu);
  // 0x41ecd9: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x41ecdb: je 0x41ed52
  if ((fr==0)) goto L_0041ed52;
  // 0x41ece1: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41ece6: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41ece8: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41ecea: push 0x34
  { uint32_t v=0x34u; esp-=4; W32(esp,v); }
  // 0x41ecec: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41eced: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41ecf3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41ecf3: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41ecf8: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41ecfa: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41ecfc: push 0x37
  { uint32_t v=0x37u; esp-=4; W32(esp,v); }
  // 0x41ecfe: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41ecff: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41ed05u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41ed05: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41ed0a: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41ed0c: push 0x80
  { uint32_t v=0x80u; esp-=4; W32(esp,v); }
  // 0x41ed11: push 0x39
  { uint32_t v=0x39u; esp-=4; W32(esp,v); }
  // 0x41ed13: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41ed14: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41ed1au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41ed1a: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41ed1f: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41ed21: push 0x80
  { uint32_t v=0x80u; esp-=4; W32(esp,v); }
  // 0x41ed26: push 0x3a
  { uint32_t v=0x3au; esp-=4; W32(esp,v); }
  // 0x41ed28: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41ed29: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41ed2fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41ed2f: mov al, byte ptr [0x72c86c]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x72c86cu)))&0xffu);
  // 0x41ed34: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x41ed36: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41ed3b: je 0x41ed43
  if ((fr==0)) goto L_0041ed43;
  // 0x41ed3d: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x41ed3f: push 0x38
  { uint32_t v=0x38u; esp-=4; W32(esp,v); }
  // 0x41ed41: jmp 0x41ed5b
  goto L_0041ed5b;
L_0041ed43:;
  // 0x41ed43: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41ed45: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x41ed47: push 0x38
  { uint32_t v=0x38u; esp-=4; W32(esp,v); }
  // 0x41ed49: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41ed4a: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41ed50u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41ed50: jmp 0x41ed64
  goto L_0041ed64;
L_0041ed52:;
  // 0x41ed52: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41ed57: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41ed59: push 0x34
  { uint32_t v=0x34u; esp-=4; W32(esp,v); }
L_0041ed5b:;
  // 0x41ed5b: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41ed5d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41ed5e: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41ed64u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
L_0041ed64:;
  // 0x41ed64: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41ed69: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41ed6b: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41ed6d: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x41ed6f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41ed70: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41ed76u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41ed76: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41ed7b: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41ed7d: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x41ed7f: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x41ed81: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41ed82: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41ed88u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41ed88: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41ed8d: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41ed8f: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x41ed91: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x41ed93: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41ed94: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41ed9au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41ed9a: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41ed9f: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41eda1: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x41eda3: push 0xa8
  { uint32_t v=0xa8u; esp-=4; W32(esp,v); }
  // 0x41eda8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41eda9: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41edafu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41edaf: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41edb4: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41edb6: push 0x18
  { uint32_t v=0x18u; esp-=4; W32(esp,v); }
  // 0x41edb8: push 0x6b0f00
  { uint32_t v=0x6b0f00u; esp-=4; W32(esp,v); }
  // 0x41edbd: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41edbf: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x41edc1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41edc2: call dword ptr [edx + 0x120]
  { uint32_t t=R32((uint32_t)(edx+0x120u)); esp-=4; W32(esp,0x41edc8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41edc8: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41edcd: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41edcf: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41edd1: push 0x34
  { uint32_t v=0x34u; esp-=4; W32(esp,v); }
  // 0x41edd3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41edd4: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41eddau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41edda: call 0x420b80
  esp-=4; W32(esp,0x41eddfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00420b80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x41eddf: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x41ede1: je 0x41edfd
  if ((fr==0)) goto L_0041edfd;
  // 0x41ede3: mov al, byte ptr [0x72c881]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x72c881u)))&0xffu);
  // 0x41ede8: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x41edea: je 0x41f5c4
  if ((fr==0)) goto L_0041f5c4;
  // 0x41edf0: cmp byte ptr [0x72c86a], 1
  { uint32_t a=R8((uint32_t)(0x72c86au)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x41edf7: je 0x41f5c4
  if ((fa==fb)) goto L_0041f5c4;
L_0041edfd:;
  // 0x41edfd: mov eax, dword ptr [esp + 0xdc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xdcu)));
  // 0x41ee04: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x41ee06: je 0x41f5c4
  if ((fr==0)) goto L_0041f5c4;
  // 0x41ee0c: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41ee11: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41ee13: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x41ee14: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41ee16: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41ee17: call dword ptr [edx + 0xf4]
  { uint32_t t=R32((uint32_t)(edx+0xf4u)); esp-=4; W32(esp,0x41ee1du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41ee1d: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41ee22: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41ee24: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41ee26: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x41ee28: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41ee2a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41ee2b: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41ee31u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41ee31: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41ee36: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41ee38: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x41ee3a: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x41ee3c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41ee3e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41ee3f: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41ee45u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41ee45: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41ee4a: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41ee4c: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x41ee4e: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x41ee50: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41ee52: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41ee53: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41ee59u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41ee59: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41ee5e: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41ee60: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41ee62: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x41ee64: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41ee66: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41ee67: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41ee6du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41ee6d: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41ee72: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41ee74: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41ee76: push 0x11
  { uint32_t v=0x11u; esp-=4; W32(esp,v); }
  // 0x41ee78: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41ee7a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41ee7b: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41ee81u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41ee81: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41ee86: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41ee88: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41ee8a: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41ee8c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41ee8e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41ee8f: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41ee95u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41ee95: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41ee9a: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41ee9c: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41ee9e: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41eea0: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41eea2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41eea3: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41eea9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41eea9: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41eeae: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41eeb0: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41eeb2: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x41eeb4: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41eeb6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41eeb7: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41eebdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41eebd: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41eec2: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41eec4: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41eec6: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x41eec8: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41eeca: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41eecb: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41eed1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41eed1: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41eed6: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41eed8: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41eeda: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41eedc: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41eede: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41eedf: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41eee5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41eee5: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41eeea: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41eeec: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41eeee: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x41eef0: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41eef2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41eef3: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41eef9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41eef9: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41eefe: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41ef00: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41ef02: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x41ef04: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41ef05: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41ef0bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41ef0b: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41ef10: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41ef12: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x41ef14: push 0xa8
  { uint32_t v=0xa8u; esp-=4; W32(esp,v); }
  // 0x41ef19: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41ef1a: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41ef20u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41ef20: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41ef25: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41ef27: push 0x104
  { uint32_t v=0x104u; esp-=4; W32(esp,v); }
  // 0x41ef2c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41ef2d: call dword ptr [edx + 0x130]
  { uint32_t t=R32((uint32_t)(edx+0x130u)); esp-=4; W32(esp,0x41ef33u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41ef33: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41ef38: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41ef3a: push 0x18
  { uint32_t v=0x18u; esp-=4; W32(esp,v); }
  // 0x41ef3c: push 0x6b0f00
  { uint32_t v=0x6b0f00u; esp-=4; W32(esp,v); }
  // 0x41ef41: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41ef43: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x41ef45: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41ef46: call dword ptr [ecx + 0x120]
  { uint32_t t=R32((uint32_t)(ecx+0x120u)); esp-=4; W32(esp,0x41ef4cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41ef4c: jmp 0x41f5c4
  goto L_0041f5c4;
L_0041ef51:;
  // 0x41ef51: mov ecx, dword ptr [0x72c610]
  ecx=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41ef57: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x41ef59: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x41ef5a: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x41ef5c: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x41ef5e: sar eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x41ef60: add eax, 0x80
  { uint32_t a=eax, b=0x80u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x41ef65: and eax, 0xff
  { uint32_t r=eax&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x41ef6a: mov ebx, edi
  ebx=(uint32_t)(edi);
  // 0x41ef6c: shl ebx, 8
  { uint32_t n=0x8u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x41ef6f: or ebx, eax
  { uint32_t r=ebx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x41ef71: shl ebx, 8
  { uint32_t n=0x8u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x41ef74: or ebx, eax
  { uint32_t r=ebx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x41ef76: shl ebx, 8
  { uint32_t n=0x8u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x41ef79: or ebx, eax
  { uint32_t r=ebx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x41ef7b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x41ef7c: push 0x3c
  { uint32_t v=0x3cu; esp-=4; W32(esp,v); }
  // 0x41ef7e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x41ef7f: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41ef85u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41ef85: mov edx, dword ptr [esp + esi*4 + 0x68]
  edx=(uint32_t)(R32((uint32_t)(esp+esi*4u+0x68u)));
  // 0x41ef89: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41ef8e: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41ef90: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x41ef91: mov edx, dword ptr [esp + esi*4 + 0x34]
  edx=(uint32_t)(R32((uint32_t)(esp+esi*4u+0x34u)));
  // 0x41ef95: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x41ef96: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41ef97: call dword ptr [ecx + 0x7c]
  { uint32_t t=R32((uint32_t)(ecx+0x7cu)); esp-=4; W32(esp,0x41ef9au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41ef9a: mov edx, dword ptr [esp + ebp*4 + 0x48]
  edx=(uint32_t)(R32((uint32_t)(esp+ebp*4u+0x48u)));
  // 0x41ef9e: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41efa3: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41efa5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x41efa6: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41efa8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41efa9: call dword ptr [ecx + 0xf4]
  { uint32_t t=R32((uint32_t)(ecx+0xf4u)); esp-=4; W32(esp,0x41efafu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41efaf: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41efb4: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41efb6: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41efb8: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x41efba: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41efbc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41efbd: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41efc3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41efc3: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41efc8: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41efca: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41efcc: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x41efce: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41efd0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41efd1: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41efd7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41efd7: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41efdc: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41efde: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x41efe0: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x41efe2: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41efe4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41efe5: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41efebu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41efeb: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41eff0: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41eff2: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x41eff4: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x41eff6: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41eff8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41eff9: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41efffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41efff: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41f004: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41f006: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41f008: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x41f00a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41f00c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41f00d: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41f013u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41f013: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41f018: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41f01a: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41f01c: push 0x11
  { uint32_t v=0x11u; esp-=4; W32(esp,v); }
  // 0x41f01e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41f020: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41f021: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41f027u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41f027: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41f02c: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41f02e: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41f030: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41f032: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41f034: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41f035: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41f03bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41f03b: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41f040: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41f042: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x41f044: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x41f046: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41f048: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41f049: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41f04fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41f04f: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41f054: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41f056: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x41f058: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41f05a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41f05c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41f05d: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41f063u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41f063: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41f068: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41f06a: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41f06c: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x41f06e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41f070: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41f071: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41f077u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41f077: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41f07c: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41f07e: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41f080: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x41f082: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41f084: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41f085: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41f08bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41f08b: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41f090: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41f092: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x41f094: push 0x1c
  { uint32_t v=0x1cu; esp-=4; W32(esp,v); }
  // 0x41f096: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41f098: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41f099: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41f09fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41f09f: mov edx, dword ptr [esp + esi*4 + 0x48]
  edx=(uint32_t)(R32((uint32_t)(esp+esi*4u+0x48u)));
  // 0x41f0a3: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41f0a8: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41f0aa: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x41f0ab: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41f0ad: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41f0ae: call dword ptr [ecx + 0xf4]
  { uint32_t t=R32((uint32_t)(ecx+0xf4u)); esp-=4; W32(esp,0x41f0b4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41f0b4: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41f0b9: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41f0bb: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41f0bd: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x41f0bf: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41f0c1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41f0c2: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41f0c8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41f0c8: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41f0cd: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41f0cf: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x41f0d1: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x41f0d3: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41f0d5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41f0d6: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41f0dcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41f0dc: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41f0e1: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41f0e3: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x41f0e5: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x41f0e7: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41f0e9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41f0ea: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41f0f0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41f0f0: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41f0f5: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41f0f7: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41f0f9: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x41f0fb: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41f0fd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41f0fe: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41f104u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41f104: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41f109: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41f10b: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41f10d: push 0x11
  { uint32_t v=0x11u; esp-=4; W32(esp,v); }
  // 0x41f10f: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41f111: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41f112: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41f118u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41f118: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41f11d: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41f11f: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41f121: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41f123: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41f125: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41f126: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41f12cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41f12c: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41f131: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41f133: push 0x23
  { uint32_t v=0x23u; esp-=4; W32(esp,v); }
  // 0x41f135: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x41f137: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41f139: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41f13a: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41f140u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41f140: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41f145: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41f147: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x41f149: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41f14b: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41f14d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41f14e: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41f154u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41f154: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41f159: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41f15b: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41f15d: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x41f15f: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41f161: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41f162: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41f168u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41f168: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41f16d: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41f16f: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41f171: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x41f173: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41f175: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41f176: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41f17cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41f17c: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41f181: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41f183: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41f185: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41f187: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41f188: call dword ptr [ecx + 0xf4]
  { uint32_t t=R32((uint32_t)(ecx+0xf4u)); esp-=4; W32(esp,0x41f18eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41f18e: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41f193: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41f195: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x41f197: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41f199: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41f19b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41f19c: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41f1a2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41f1a2: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41f1a7: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41f1a9: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41f1ab: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x41f1ad: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41f1af: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41f1b0: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41f1b6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41f1b6: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41f1bb: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41f1bd: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x41f1bf: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41f1c1: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41f1c3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41f1c4: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41f1cau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41f1ca: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41f1cf: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41f1d1: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x41f1d3: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x41f1d5: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41f1d7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41f1d8: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41f1deu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41f1de: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41f1e3: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41f1e5: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41f1e7: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x41f1e9: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41f1eb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41f1ec: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41f1f2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41f1f2: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41f1f7: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41f1f9: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41f1fb: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41f1fd: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x41f1ff: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41f200: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41f206u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41f206: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41f20b: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41f20d: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41f20f: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x41f211: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x41f213: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41f214: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41f21au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41f21a: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41f21f: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41f221: push 0x204
  { uint32_t v=0x204u; esp-=4; W32(esp,v); }
  // 0x41f226: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41f227: call dword ptr [ecx + 0x130]
  { uint32_t t=R32((uint32_t)(ecx+0x130u)); esp-=4; W32(esp,0x41f22du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41f22d: and ebp, 1
  { uint32_t r=ebp&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x41f230: je 0x41f2ea
  if ((fr==0)) goto L_0041f2ea;
  // 0x41f236: mov al, byte ptr [0x72c86b]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x72c86bu)))&0xffu);
  // 0x41f23b: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x41f23d: je 0x41f2ea
  if ((fr==0)) goto L_0041f2ea;
  // 0x41f243: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41f248: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41f24a: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41f24c: push 0x34
  { uint32_t v=0x34u; esp-=4; W32(esp,v); }
  // 0x41f24e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41f24f: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41f255u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41f255: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41f25a: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41f25c: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41f25e: push 0x37
  { uint32_t v=0x37u; esp-=4; W32(esp,v); }
  // 0x41f260: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41f261: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41f267u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41f267: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41f26c: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41f26e: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41f270: push 0x35
  { uint32_t v=0x35u; esp-=4; W32(esp,v); }
  // 0x41f272: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41f273: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41f279u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41f279: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41f27e: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41f280: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41f282: push 0x36
  { uint32_t v=0x36u; esp-=4; W32(esp,v); }
  // 0x41f284: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41f285: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41f28bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41f28b: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41f290: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41f292: push 0x80
  { uint32_t v=0x80u; esp-=4; W32(esp,v); }
  // 0x41f297: push 0x39
  { uint32_t v=0x39u; esp-=4; W32(esp,v); }
  // 0x41f299: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41f29a: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41f2a0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41f2a0: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41f2a5: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41f2a7: push 0x80
  { uint32_t v=0x80u; esp-=4; W32(esp,v); }
  // 0x41f2ac: push 0x3a
  { uint32_t v=0x3au; esp-=4; W32(esp,v); }
  // 0x41f2ae: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41f2af: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41f2b5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41f2b5: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41f2ba: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41f2bc: push 0x40
  { uint32_t v=0x40u; esp-=4; W32(esp,v); }
  // 0x41f2be: push 0x3b
  { uint32_t v=0x3bu; esp-=4; W32(esp,v); }
  // 0x41f2c0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41f2c1: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41f2c7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41f2c7: mov al, byte ptr [0x72c86c]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x72c86cu)))&0xffu);
  // 0x41f2cc: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x41f2ce: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41f2d3: je 0x41f2db
  if ((fr==0)) goto L_0041f2db;
  // 0x41f2d5: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x41f2d7: push 0x38
  { uint32_t v=0x38u; esp-=4; W32(esp,v); }
  // 0x41f2d9: jmp 0x41f2f3
  goto L_0041f2f3;
L_0041f2db:;
  // 0x41f2db: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41f2dd: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x41f2df: push 0x38
  { uint32_t v=0x38u; esp-=4; W32(esp,v); }
  // 0x41f2e1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41f2e2: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41f2e8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41f2e8: jmp 0x41f2fc
  goto L_0041f2fc;
L_0041f2ea:;
  // 0x41f2ea: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41f2ef: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41f2f1: push 0x34
  { uint32_t v=0x34u; esp-=4; W32(esp,v); }
L_0041f2f3:;
  // 0x41f2f3: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41f2f5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41f2f6: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41f2fcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
L_0041f2fc:;
  // 0x41f2fc: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41f301: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41f303: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41f305: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x41f307: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41f308: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41f30eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41f30e: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41f313: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41f315: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41f317: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x41f319: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41f31a: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41f320u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41f320: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41f325: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41f327: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41f329: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x41f32b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41f32c: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41f332u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41f332: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41f337: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41f339: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x41f33b: push 0xa8
  { uint32_t v=0xa8u; esp-=4; W32(esp,v); }
  // 0x41f340: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41f341: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41f347u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41f347: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41f34c: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41f34e: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x41f350: push 0x6b0e40
  { uint32_t v=0x6b0e40u; esp-=4; W32(esp,v); }
  // 0x41f355: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41f357: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x41f359: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41f35a: call dword ptr [edx + 0x120]
  { uint32_t t=R32((uint32_t)(edx+0x120u)); esp-=4; W32(esp,0x41f360u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41f360: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41f365: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41f367: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41f369: push 0x1c
  { uint32_t v=0x1cu; esp-=4; W32(esp,v); }
  // 0x41f36b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41f36d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41f36e: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41f374u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41f374: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41f379: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41f37b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41f37d: push 0x34
  { uint32_t v=0x34u; esp-=4; W32(esp,v); }
  // 0x41f37f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41f380: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41f386u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41f386: mov eax, dword ptr [esp + 0xdc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xdcu)));
  // 0x41f38d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x41f38f: je 0x41f5c4
  if ((fr==0)) goto L_0041f5c4;
  // 0x41f395: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x41f397: je 0x41f43f
  if ((fr==0)) goto L_0041f43f;
  // 0x41f39d: mov al, byte ptr [0x72c86b]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x72c86bu)))&0xffu);
  // 0x41f3a2: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x41f3a4: je 0x41f43f
  if ((fr==0)) goto L_0041f43f;
  // 0x41f3aa: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41f3af: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41f3b1: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41f3b3: push 0x34
  { uint32_t v=0x34u; esp-=4; W32(esp,v); }
  // 0x41f3b5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41f3b6: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41f3bcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41f3bc: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41f3c1: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41f3c3: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41f3c5: push 0x37
  { uint32_t v=0x37u; esp-=4; W32(esp,v); }
  // 0x41f3c7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41f3c8: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41f3ceu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41f3ce: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41f3d3: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41f3d5: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41f3d7: push 0x35
  { uint32_t v=0x35u; esp-=4; W32(esp,v); }
  // 0x41f3d9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41f3da: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41f3e0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41f3e0: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41f3e5: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41f3e7: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41f3e9: push 0x36
  { uint32_t v=0x36u; esp-=4; W32(esp,v); }
  // 0x41f3eb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41f3ec: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41f3f2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41f3f2: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41f3f7: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41f3f9: push 0x40
  { uint32_t v=0x40u; esp-=4; W32(esp,v); }
  // 0x41f3fb: push 0x39
  { uint32_t v=0x39u; esp-=4; W32(esp,v); }
  // 0x41f3fd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41f3fe: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41f404u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41f404: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41f409: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41f40b: push 0x40
  { uint32_t v=0x40u; esp-=4; W32(esp,v); }
  // 0x41f40d: push 0x3a
  { uint32_t v=0x3au; esp-=4; W32(esp,v); }
  // 0x41f40f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41f410: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41f416u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41f416: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41f41b: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41f41d: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x41f41f: push 0x38
  { uint32_t v=0x38u; esp-=4; W32(esp,v); }
  // 0x41f421: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41f422: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41f428u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41f428: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41f42d: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41f42f: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x41f431: push 0xa8
  { uint32_t v=0xa8u; esp-=4; W32(esp,v); }
  // 0x41f436: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41f437: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41f43du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41f43d: jmp 0x41f454
  goto L_0041f454;
L_0041f43f:;
  // 0x41f43f: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41f444: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41f446: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x41f448: push 0xa8
  { uint32_t v=0xa8u; esp-=4; W32(esp,v); }
  // 0x41f44d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41f44e: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41f454u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
L_0041f454:;
  // 0x41f454: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41f459: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41f45b: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x41f45d: shl ecx, 0x18
  { uint32_t n=0x18u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x41f460: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x41f461: push 0x3c
  { uint32_t v=0x3cu; esp-=4; W32(esp,v); }
  // 0x41f463: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41f464: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41f46au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41f46a: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x41f46e: mov ebx, dword ptr [esp + ecx*4 + 0x60]
  ebx=(uint32_t)(R32((uint32_t)(esp+ecx*4u+0x60u)));
  // 0x41f472: mov ecx, dword ptr [esp + ecx*4 + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esp+ecx*4u+0x28u)));
  // 0x41f476: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41f47b: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41f47d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x41f47e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x41f47f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41f480: call dword ptr [edx + 0x7c]
  { uint32_t t=R32((uint32_t)(edx+0x7cu)); esp-=4; W32(esp,0x41f483u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41f483: mov ecx, dword ptr [esp + esi*4 + 0x50]
  ecx=(uint32_t)(R32((uint32_t)(esp+esi*4u+0x50u)));
  // 0x41f487: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41f48c: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41f48e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x41f48f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41f491: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41f492: call dword ptr [edx + 0xf4]
  { uint32_t t=R32((uint32_t)(edx+0xf4u)); esp-=4; W32(esp,0x41f498u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41f498: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41f49d: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41f49f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41f4a1: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x41f4a3: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41f4a5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41f4a6: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41f4acu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41f4ac: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41f4b1: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41f4b3: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x41f4b5: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x41f4b7: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41f4b9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41f4ba: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41f4c0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41f4c0: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41f4c5: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41f4c7: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x41f4c9: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x41f4cb: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41f4cd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41f4ce: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41f4d4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41f4d4: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41f4d9: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41f4db: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41f4dd: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x41f4df: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41f4e1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41f4e2: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41f4e8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41f4e8: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41f4ed: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41f4ef: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41f4f1: push 0x11
  { uint32_t v=0x11u; esp-=4; W32(esp,v); }
  // 0x41f4f3: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41f4f5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41f4f6: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41f4fcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41f4fc: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41f501: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41f503: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41f505: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41f507: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41f509: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41f50a: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41f510u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41f510: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41f515: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41f517: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41f519: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41f51b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41f51d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41f51e: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41f524u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41f524: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41f529: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41f52b: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x41f52d: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x41f52f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41f531: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41f532: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41f538u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41f538: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41f53d: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41f53f: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41f541: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x41f543: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41f545: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41f546: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41f54cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41f54c: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41f551: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41f553: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41f555: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41f557: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41f559: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41f55a: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41f560u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41f560: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41f565: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41f567: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41f569: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x41f56b: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41f56d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41f56e: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41f574u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41f574: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41f579: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41f57b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41f57d: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x41f57f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41f580: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41f586u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41f586: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41f58b: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41f58d: push 0x104
  { uint32_t v=0x104u; esp-=4; W32(esp,v); }
  // 0x41f592: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41f593: call dword ptr [edx + 0x130]
  { uint32_t t=R32((uint32_t)(edx+0x130u)); esp-=4; W32(esp,0x41f599u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41f599: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41f59e: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41f5a0: push 0x18
  { uint32_t v=0x18u; esp-=4; W32(esp,v); }
  // 0x41f5a2: push 0x6b0f00
  { uint32_t v=0x6b0f00u; esp-=4; W32(esp,v); }
  // 0x41f5a7: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41f5a9: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x41f5ab: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41f5ac: call dword ptr [ecx + 0x120]
  { uint32_t t=R32((uint32_t)(ecx+0x120u)); esp-=4; W32(esp,0x41f5b2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41f5b2: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41f5b7: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41f5b9: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41f5bb: push 0x34
  { uint32_t v=0x34u; esp-=4; W32(esp,v); }
  // 0x41f5bd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41f5be: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41f5c4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
L_0041f5c4:;
  // 0x41f5c4: mov eax, dword ptr [esp + 0x44]
  eax=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x41f5c8: mov ecx, dword ptr [esp + 0xd0]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xd0u)));
  // 0x41f5cf: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x41f5d0: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x41f5d2: mov ebp, esi
  ebp=(uint32_t)(esi);
  // 0x41f5d4: mov dword ptr [esp + 0x44], eax
  W32((uint32_t)(esp+0x44u),eax);
  // 0x41f5d8: jl 0x41e9e0
  if (((int32_t)fa<(int32_t)fb)) goto L_0041e9e0;
  // 0x41f5de: mov eax, dword ptr [esp + 0x40]
  eax=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x41f5e2: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x41f5e3: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x41f5e5: mov dword ptr [esp + 0x40], eax
  W32((uint32_t)(esp+0x40u),eax);
  // 0x41f5e9: jl 0x41e9c0
  if (((int32_t)fa<(int32_t)fb)) goto L_0041e9c0;
L_0041f5ef:;
  // 0x41f5ef: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x41f5f3: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x41f5f5: je 0x41fe18
  if ((fr==0)) goto L_0041fe18;
  // 0x41f5fb: fild dword ptr [esp + 0x70]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x70u)));
  // 0x41f5ff: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x41f603: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x41f605: fild dword ptr [esp + 0x58]
  y2=((double)(int32_t)R32((uint32_t)(esp+0x58u)));
  // 0x41f609: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y2)); (void)0;
  // 0x41f60d: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x41f613: fld st(0)
  { double v=y1; y2=(v); }
  // 0x41f615: fst dword ptr [0x6b0dc0]
  W32((uint32_t)(0x6b0dc0u), rt_u32f((float)y2));
  // 0x41f61b: fstp dword ptr [0x6b0d60]
  W32((uint32_t)(0x6b0d60u), rt_u32f((float)y2)); (void)0;
  // 0x41f621: fst dword ptr [0x6b0e00]
  W32((uint32_t)(0x6b0e00u), rt_u32f((float)y1));
  // 0x41f627: fstp dword ptr [0x6b0d90]
  W32((uint32_t)(0x6b0d90u), rt_u32f((float)y1)); (void)0;
  // 0x41f62d: fld dword ptr [esp + 0x38]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x38u))));
  // 0x41f631: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x41f637: fld st(0)
  { double v=y1; y2=(v); }
  // 0x41f639: fst dword ptr [0x6b0e04]
  W32((uint32_t)(0x6b0e04u), rt_u32f((float)y2));
  // 0x41f63f: fstp dword ptr [0x6b0d94]
  W32((uint32_t)(0x6b0d94u), rt_u32f((float)y2)); (void)0;
  // 0x41f645: fst dword ptr [0x6b0e24]
  W32((uint32_t)(0x6b0e24u), rt_u32f((float)y1));
  // 0x41f64b: fstp dword ptr [0x6b0dac]
  W32((uint32_t)(0x6b0dacu), rt_u32f((float)y1)); (void)0;
  // 0x41f651: jne 0x41f89a
  if ((fr!=0)) goto L_0041f89a;
  // 0x41f657: mov edx, dword ptr [esp + 0x60]
  edx=(uint32_t)(R32((uint32_t)(esp+0x60u)));
  // 0x41f65b: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41f660: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41f662: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x41f663: mov edx, dword ptr [esp + 0x2c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x41f667: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x41f668: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41f669: call dword ptr [ecx + 0x7c]
  { uint32_t t=R32((uint32_t)(ecx+0x7cu)); esp-=4; W32(esp,0x41f66cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41f66c: mov edx, dword ptr [esp + ebp*4 + 0x48]
  edx=(uint32_t)(R32((uint32_t)(esp+ebp*4u+0x48u)));
  // 0x41f670: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41f675: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41f677: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x41f678: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41f67a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41f67b: call dword ptr [ecx + 0xf4]
  { uint32_t t=R32((uint32_t)(ecx+0xf4u)); esp-=4; W32(esp,0x41f681u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41f681: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41f686: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41f688: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41f68a: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x41f68c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41f68e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41f68f: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41f695u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41f695: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41f69a: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41f69c: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x41f69e: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x41f6a0: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41f6a2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41f6a3: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41f6a9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41f6a9: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41f6ae: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41f6b0: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x41f6b2: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x41f6b4: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41f6b6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41f6b7: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41f6bdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41f6bd: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41f6c2: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41f6c4: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41f6c6: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x41f6c8: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41f6ca: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41f6cb: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41f6d1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41f6d1: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41f6d6: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41f6d8: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41f6da: push 0x11
  { uint32_t v=0x11u; esp-=4; W32(esp,v); }
  // 0x41f6dc: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41f6de: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41f6df: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41f6e5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41f6e5: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41f6ea: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41f6ec: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41f6ee: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41f6f0: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41f6f2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41f6f3: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41f6f9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41f6f9: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41f6fe: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41f700: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41f702: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41f704: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41f706: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41f707: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41f70du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41f70d: mov eax, dword ptr [esp + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x41f711: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x41f713: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41f718: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41f71a: jne 0x41f73f
  if ((fr!=0)) goto L_0041f73f;
  // 0x41f71c: shl edi, 0x18
  { uint32_t n=0x18u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x41f71f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x41f720: push 0x3c
  { uint32_t v=0x3cu; esp-=4; W32(esp,v); }
  // 0x41f722: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41f723: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41f729u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41f729: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41f72e: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41f730: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x41f732: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x41f734: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41f736: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41f737: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41f73du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41f73d: jmp 0x41f74c
  goto L_0041f74c;
L_0041f73f:;
  // 0x41f73f: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41f741: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x41f743: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41f745: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41f746: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41f74cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
L_0041f74c:;
  // 0x41f74c: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41f751: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41f753: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41f755: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x41f757: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41f759: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41f75a: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41f760u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41f760: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41f765: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41f767: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41f769: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41f76b: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41f76d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41f76e: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41f774u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41f774: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41f779: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41f77b: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41f77d: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x41f77f: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41f781: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41f782: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41f788u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41f788: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41f78d: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41f78f: push 0x104
  { uint32_t v=0x104u; esp-=4; W32(esp,v); }
  // 0x41f794: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41f795: call dword ptr [edx + 0x130]
  { uint32_t t=R32((uint32_t)(edx+0x130u)); esp-=4; W32(esp,0x41f79bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41f79b: mov al, byte ptr [0x72c86b]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x72c86bu)))&0xffu);
  // 0x41f7a0: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x41f7a2: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41f7a7: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41f7a9: je 0x41f83f
  if ((fr==0)) goto L_0041f83f;
  // 0x41f7af: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41f7b1: push 0x34
  { uint32_t v=0x34u; esp-=4; W32(esp,v); }
  // 0x41f7b3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41f7b4: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41f7bau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41f7ba: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41f7bf: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41f7c1: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41f7c3: push 0x37
  { uint32_t v=0x37u; esp-=4; W32(esp,v); }
  // 0x41f7c5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41f7c6: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41f7ccu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41f7cc: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41f7d1: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41f7d3: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41f7d5: push 0x35
  { uint32_t v=0x35u; esp-=4; W32(esp,v); }
  // 0x41f7d7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41f7d8: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41f7deu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41f7de: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41f7e3: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41f7e5: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41f7e7: push 0x36
  { uint32_t v=0x36u; esp-=4; W32(esp,v); }
  // 0x41f7e9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41f7ea: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41f7f0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41f7f0: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41f7f5: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41f7f7: push 0x80
  { uint32_t v=0x80u; esp-=4; W32(esp,v); }
  // 0x41f7fc: push 0x39
  { uint32_t v=0x39u; esp-=4; W32(esp,v); }
  // 0x41f7fe: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41f7ff: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41f805u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41f805: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41f80a: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41f80c: push 0x80
  { uint32_t v=0x80u; esp-=4; W32(esp,v); }
  // 0x41f811: push 0x3a
  { uint32_t v=0x3au; esp-=4; W32(esp,v); }
  // 0x41f813: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41f814: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41f81au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41f81a: mov al, byte ptr [0x72c86c]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x72c86cu)))&0xffu);
  // 0x41f81f: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x41f821: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41f826: je 0x41f830
  if ((fr==0)) goto L_0041f830;
  // 0x41f828: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41f82a: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x41f82c: push 0x38
  { uint32_t v=0x38u; esp-=4; W32(esp,v); }
  // 0x41f82e: jmp 0x41f843
  goto L_0041f843;
L_0041f830:;
  // 0x41f830: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41f832: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x41f834: push 0x38
  { uint32_t v=0x38u; esp-=4; W32(esp,v); }
  // 0x41f836: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41f837: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41f83du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41f83d: jmp 0x41f84a
  goto L_0041f84a;
L_0041f83f:;
  // 0x41f83f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41f841: push 0x34
  { uint32_t v=0x34u; esp-=4; W32(esp,v); }
L_0041f843:;
  // 0x41f843: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41f844: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41f84au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
L_0041f84a:;
  // 0x41f84a: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41f84f: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41f851: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41f853: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x41f855: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41f856: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41f85cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41f85c: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41f861: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41f863: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x41f865: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x41f867: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41f868: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41f86eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41f86e: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41f873: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41f875: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x41f877: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x41f879: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41f87a: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41f880u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41f880: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41f885: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41f887: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x41f889: push 0xa8
  { uint32_t v=0xa8u; esp-=4; W32(esp,v); }
  // 0x41f88e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41f88f: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41f895u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41f895: jmp 0x41fded
  goto L_0041fded;
L_0041f89a:;
  // 0x41f89a: mov ecx, dword ptr [0x72c610]
  ecx=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41f8a0: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x41f8a2: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x41f8a3: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x41f8a5: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x41f8a7: sar eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x41f8a9: shl edi, 8
  { uint32_t n=0x8u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x41f8ac: add eax, 0x80
  { uint32_t a=eax, b=0x80u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x41f8b1: and eax, 0xff
  { uint32_t r=eax&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x41f8b6: or edi, eax
  { uint32_t r=edi|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x41f8b8: shl edi, 8
  { uint32_t n=0x8u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x41f8bb: or edi, eax
  { uint32_t r=edi|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x41f8bd: shl edi, 8
  { uint32_t n=0x8u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x41f8c0: or edi, eax
  { uint32_t r=edi|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x41f8c2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x41f8c3: push 0x3c
  { uint32_t v=0x3cu; esp-=4; W32(esp,v); }
  // 0x41f8c5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x41f8c6: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41f8ccu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41f8cc: mov edx, dword ptr [esp + 0x68]
  edx=(uint32_t)(R32((uint32_t)(esp+0x68u)));
  // 0x41f8d0: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41f8d5: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41f8d7: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x41f8d8: mov edx, dword ptr [esp + 0x34]
  edx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x41f8dc: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x41f8dd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41f8de: call dword ptr [ecx + 0x7c]
  { uint32_t t=R32((uint32_t)(ecx+0x7cu)); esp-=4; W32(esp,0x41f8e1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41f8e1: mov edx, dword ptr [esp + 0x4c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x41f8e5: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41f8ea: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41f8ec: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x41f8ed: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41f8ef: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41f8f0: call dword ptr [ecx + 0xf4]
  { uint32_t t=R32((uint32_t)(ecx+0xf4u)); esp-=4; W32(esp,0x41f8f6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41f8f6: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41f8fb: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41f8fd: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41f8ff: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x41f901: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41f903: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41f904: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41f90au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41f90a: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41f90f: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41f911: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41f913: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x41f915: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41f917: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41f918: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41f91eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41f91e: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41f923: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41f925: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x41f927: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x41f929: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41f92b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41f92c: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41f932u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41f932: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41f937: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41f939: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x41f93b: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x41f93d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41f93f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41f940: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41f946u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41f946: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41f94b: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41f94d: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41f94f: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x41f951: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41f953: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41f954: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41f95au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41f95a: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41f95f: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41f961: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41f963: push 0x11
  { uint32_t v=0x11u; esp-=4; W32(esp,v); }
  // 0x41f965: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41f967: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41f968: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41f96eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41f96e: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41f973: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41f975: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41f977: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41f979: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41f97b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41f97c: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41f982u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41f982: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41f987: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41f989: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x41f98b: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x41f98d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41f98f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41f990: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41f996u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41f996: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41f99b: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41f99d: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x41f99f: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41f9a1: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41f9a3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41f9a4: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41f9aau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41f9aa: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41f9af: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41f9b1: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41f9b3: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x41f9b5: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41f9b7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41f9b8: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41f9beu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41f9be: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41f9c3: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41f9c5: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41f9c7: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x41f9c9: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41f9cb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41f9cc: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41f9d2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41f9d2: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41f9d7: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41f9d9: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x41f9db: push 0x1c
  { uint32_t v=0x1cu; esp-=4; W32(esp,v); }
  // 0x41f9dd: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41f9df: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41f9e0: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41f9e6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41f9e6: mov edx, dword ptr [esp + 0x48]
  edx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x41f9ea: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41f9ef: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41f9f1: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x41f9f2: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41f9f4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41f9f5: call dword ptr [ecx + 0xf4]
  { uint32_t t=R32((uint32_t)(ecx+0xf4u)); esp-=4; W32(esp,0x41f9fbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41f9fb: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41fa00: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41fa02: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41fa04: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x41fa06: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41fa08: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41fa09: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41fa0fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41fa0f: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41fa14: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41fa16: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x41fa18: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x41fa1a: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41fa1c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41fa1d: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41fa23u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41fa23: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41fa28: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41fa2a: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x41fa2c: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x41fa2e: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41fa30: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41fa31: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41fa37u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41fa37: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41fa3c: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41fa3e: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41fa40: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x41fa42: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41fa44: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41fa45: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41fa4bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41fa4b: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41fa50: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41fa52: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41fa54: push 0x11
  { uint32_t v=0x11u; esp-=4; W32(esp,v); }
  // 0x41fa56: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41fa58: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41fa59: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41fa5fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41fa5f: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41fa64: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41fa66: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41fa68: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41fa6a: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41fa6c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41fa6d: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41fa73u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41fa73: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41fa78: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41fa7a: push 0x23
  { uint32_t v=0x23u; esp-=4; W32(esp,v); }
  // 0x41fa7c: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x41fa7e: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41fa80: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41fa81: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41fa87u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41fa87: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41fa8c: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41fa8e: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x41fa90: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41fa92: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41fa94: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41fa95: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41fa9bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41fa9b: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41faa0: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41faa2: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41faa4: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x41faa6: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41faa8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41faa9: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41faafu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41faaf: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41fab4: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41fab6: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41fab8: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x41faba: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41fabc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41fabd: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41fac3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41fac3: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41fac8: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41faca: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41facc: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41face: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41facf: call dword ptr [ecx + 0xf4]
  { uint32_t t=R32((uint32_t)(ecx+0xf4u)); esp-=4; W32(esp,0x41fad5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41fad5: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41fada: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41fadc: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x41fade: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41fae0: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41fae2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41fae3: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41fae9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41fae9: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41faee: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41faf0: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41faf2: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x41faf4: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41faf6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41faf7: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41fafdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41fafd: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41fb02: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41fb04: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x41fb06: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41fb08: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41fb0a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41fb0b: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41fb11u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41fb11: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41fb16: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41fb18: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x41fb1a: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x41fb1c: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41fb1e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41fb1f: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41fb25u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41fb25: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41fb2a: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41fb2c: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41fb2e: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x41fb30: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41fb32: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41fb33: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41fb39u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41fb39: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41fb3e: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41fb40: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41fb42: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41fb44: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x41fb46: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41fb47: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41fb4du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41fb4d: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41fb52: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41fb54: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41fb56: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x41fb58: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x41fb5a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41fb5b: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41fb61u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41fb61: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41fb66: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41fb68: push 0x204
  { uint32_t v=0x204u; esp-=4; W32(esp,v); }
  // 0x41fb6d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41fb6e: call dword ptr [ecx + 0x130]
  { uint32_t t=R32((uint32_t)(ecx+0x130u)); esp-=4; W32(esp,0x41fb74u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41fb74: mov al, byte ptr [0x72c86b]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x72c86bu)))&0xffu);
  // 0x41fb79: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x41fb7b: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41fb80: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41fb82: je 0x41fc18
  if ((fr==0)) goto L_0041fc18;
  // 0x41fb88: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41fb8a: push 0x34
  { uint32_t v=0x34u; esp-=4; W32(esp,v); }
  // 0x41fb8c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41fb8d: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41fb93u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41fb93: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41fb98: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41fb9a: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41fb9c: push 0x37
  { uint32_t v=0x37u; esp-=4; W32(esp,v); }
  // 0x41fb9e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41fb9f: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41fba5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41fba5: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41fbaa: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41fbac: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41fbae: push 0x35
  { uint32_t v=0x35u; esp-=4; W32(esp,v); }
  // 0x41fbb0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41fbb1: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41fbb7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41fbb7: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41fbbc: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41fbbe: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41fbc0: push 0x36
  { uint32_t v=0x36u; esp-=4; W32(esp,v); }
  // 0x41fbc2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41fbc3: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41fbc9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41fbc9: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41fbce: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41fbd0: push 0x80
  { uint32_t v=0x80u; esp-=4; W32(esp,v); }
  // 0x41fbd5: push 0x39
  { uint32_t v=0x39u; esp-=4; W32(esp,v); }
  // 0x41fbd7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41fbd8: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41fbdeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41fbde: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41fbe3: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41fbe5: push 0x80
  { uint32_t v=0x80u; esp-=4; W32(esp,v); }
  // 0x41fbea: push 0x3a
  { uint32_t v=0x3au; esp-=4; W32(esp,v); }
  // 0x41fbec: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41fbed: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41fbf3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41fbf3: mov al, byte ptr [0x72c86c]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x72c86cu)))&0xffu);
  // 0x41fbf8: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x41fbfa: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41fbff: je 0x41fc09
  if ((fr==0)) goto L_0041fc09;
  // 0x41fc01: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41fc03: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x41fc05: push 0x38
  { uint32_t v=0x38u; esp-=4; W32(esp,v); }
  // 0x41fc07: jmp 0x41fc1c
  goto L_0041fc1c;
L_0041fc09:;
  // 0x41fc09: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41fc0b: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x41fc0d: push 0x38
  { uint32_t v=0x38u; esp-=4; W32(esp,v); }
  // 0x41fc0f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41fc10: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41fc16u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41fc16: jmp 0x41fc23
  goto L_0041fc23;
L_0041fc18:;
  // 0x41fc18: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41fc1a: push 0x34
  { uint32_t v=0x34u; esp-=4; W32(esp,v); }
L_0041fc1c:;
  // 0x41fc1c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41fc1d: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41fc23u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
L_0041fc23:;
  // 0x41fc23: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41fc28: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41fc2a: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41fc2c: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x41fc2e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41fc2f: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41fc35u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41fc35: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41fc3a: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41fc3c: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41fc3e: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x41fc40: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41fc41: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41fc47u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41fc47: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41fc4c: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41fc4e: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41fc50: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x41fc52: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41fc53: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41fc59u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41fc59: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41fc5e: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41fc60: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x41fc62: push 0xa8
  { uint32_t v=0xa8u; esp-=4; W32(esp,v); }
  // 0x41fc67: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41fc68: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41fc6eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41fc6e: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41fc73: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41fc75: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x41fc77: push 0x6b0dc0
  { uint32_t v=0x6b0dc0u; esp-=4; W32(esp,v); }
  // 0x41fc7c: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41fc7e: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x41fc80: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41fc81: call dword ptr [ecx + 0x120]
  { uint32_t t=R32((uint32_t)(ecx+0x120u)); esp-=4; W32(esp,0x41fc87u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41fc87: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41fc8c: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41fc8e: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41fc90: push 0x1c
  { uint32_t v=0x1cu; esp-=4; W32(esp,v); }
  // 0x41fc92: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41fc94: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41fc95: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41fc9bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41fc9b: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41fca0: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41fca2: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41fca4: push 0x34
  { uint32_t v=0x34u; esp-=4; W32(esp,v); }
  // 0x41fca6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41fca7: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41fcadu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41fcad: mov ecx, dword ptr [esp + 0x60]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x60u)));
  // 0x41fcb1: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41fcb6: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41fcb8: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x41fcb9: mov ecx, dword ptr [esp + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x41fcbd: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x41fcbe: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41fcbf: call dword ptr [edx + 0x7c]
  { uint32_t t=R32((uint32_t)(edx+0x7cu)); esp-=4; W32(esp,0x41fcc2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41fcc2: mov ecx, dword ptr [esp + 0x50]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x41fcc6: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41fccb: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41fccd: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x41fcce: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41fcd0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41fcd1: call dword ptr [edx + 0xf4]
  { uint32_t t=R32((uint32_t)(edx+0xf4u)); esp-=4; W32(esp,0x41fcd7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41fcd7: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41fcdc: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41fcde: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41fce0: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x41fce2: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41fce4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41fce5: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41fcebu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41fceb: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41fcf0: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41fcf2: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x41fcf4: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x41fcf6: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41fcf8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41fcf9: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41fcffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41fcff: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41fd04: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41fd06: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x41fd08: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x41fd0a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41fd0c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41fd0d: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41fd13u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41fd13: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41fd18: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41fd1a: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41fd1c: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x41fd1e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41fd20: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41fd21: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41fd27u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41fd27: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41fd2c: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41fd2e: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41fd30: push 0x11
  { uint32_t v=0x11u; esp-=4; W32(esp,v); }
  // 0x41fd32: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41fd34: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41fd35: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41fd3bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41fd3b: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41fd40: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41fd42: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41fd44: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41fd46: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41fd48: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41fd49: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41fd4fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41fd4f: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41fd54: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41fd56: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41fd58: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41fd5a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41fd5c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41fd5d: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41fd63u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41fd63: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41fd68: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41fd6a: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41fd6c: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x41fd6e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41fd70: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41fd71: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41fd77u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41fd77: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41fd7c: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41fd7e: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41fd80: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x41fd82: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41fd84: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41fd85: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41fd8bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41fd8b: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41fd90: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41fd92: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41fd94: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41fd96: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41fd98: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41fd99: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41fd9fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41fd9f: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41fda4: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41fda6: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41fda8: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x41fdaa: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41fdac: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41fdad: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41fdb3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41fdb3: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41fdb8: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41fdba: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41fdbc: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x41fdbe: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41fdbf: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41fdc5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41fdc5: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41fdca: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41fdcc: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x41fdce: push 0xa8
  { uint32_t v=0xa8u; esp-=4; W32(esp,v); }
  // 0x41fdd3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41fdd4: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41fddau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41fdda: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41fddf: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41fde1: push 0x104
  { uint32_t v=0x104u; esp-=4; W32(esp,v); }
  // 0x41fde6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41fde7: call dword ptr [ecx + 0x130]
  { uint32_t t=R32((uint32_t)(ecx+0x130u)); esp-=4; W32(esp,0x41fdedu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
L_0041fded:;
  // 0x41fded: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41fdf2: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41fdf4: push 0x18
  { uint32_t v=0x18u; esp-=4; W32(esp,v); }
  // 0x41fdf6: push 0x6b0d60
  { uint32_t v=0x6b0d60u; esp-=4; W32(esp,v); }
  // 0x41fdfb: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41fdfd: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x41fdff: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41fe00: call dword ptr [edx + 0x120]
  { uint32_t t=R32((uint32_t)(edx+0x120u)); esp-=4; W32(esp,0x41fe06u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41fe06: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41fe0b: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41fe0d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41fe0f: push 0x34
  { uint32_t v=0x34u; esp-=4; W32(esp,v); }
  // 0x41fe11: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41fe12: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41fe18u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
L_0041fe18:;
  // 0x41fe18: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41fe1d: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41fe1f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41fe21: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x41fe23: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41fe24: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41fe2au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41fe2a: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41fe2f: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41fe31: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41fe33: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x41fe35: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41fe36: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41fe3cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41fe3c: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41fe41: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41fe43: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x41fe45: push 0x17
  { uint32_t v=0x17u; esp-=4; W32(esp,v); }
  // 0x41fe47: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41fe48: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41fe4eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41fe4e: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41fe53: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41fe55: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41fe57: push 0x34
  { uint32_t v=0x34u; esp-=4; W32(esp,v); }
  // 0x41fe59: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41fe5a: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41fe60u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41fe60: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41fe65: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41fe67: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x41fe69: push 0x3a
  { uint32_t v=0x3au; esp-=4; W32(esp,v); }
  // 0x41fe6b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41fe6c: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41fe72u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41fe72: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41fe77: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41fe79: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41fe7b: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x41fe7d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41fe7f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41fe80: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41fe86u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41fe86: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41fe8b: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41fe8d: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41fe8f: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x41fe91: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41fe93: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41fe94: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41fe9au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41fe9a: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41fe9f: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41fea1: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41fea3: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x41fea5: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41fea7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41fea8: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41feaeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41feae: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41feb3: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41feb5: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41feb7: push 0x11
  { uint32_t v=0x11u; esp-=4; W32(esp,v); }
  // 0x41feb9: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41febb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41febc: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41fec2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41fec2: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41fec7: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41fec9: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x41fecb: push 0xa8
  { uint32_t v=0xa8u; esp-=4; W32(esp,v); }
  // 0x41fed0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41fed1: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41fed7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41fed7: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41fedc: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41fede: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41fee0: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x41fee2: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41fee4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41fee5: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41feebu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41feeb: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41fef0: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41fef2: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41fef4: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x41fef6: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41fef8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41fef9: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41feffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41feff: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41ff04: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41ff06: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x41ff08: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x41ff0a: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x41ff0c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41ff0d: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41ff13u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41ff13: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x41ff17: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41ff1c: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41ff1e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x41ff1f: mov edx, dword ptr [esp + 0x2c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x41ff23: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x41ff24: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41ff25: call dword ptr [ecx + 0x7c]
  { uint32_t t=R32((uint32_t)(ecx+0x7cu)); esp-=4; W32(esp,0x41ff28u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41ff28: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x41ff2c: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41ff2e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41ff2f: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x41ff32u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41ff32: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x41ff36: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41ff38: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41ff39: call dword ptr [edx + 8]
  { uint32_t t=R32((uint32_t)(edx+0x8u)); esp-=4; W32(esp,0x41ff3cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41ff3c: mov eax, dword ptr [esp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x41ff40: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41ff42: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41ff43: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x41ff46u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41ff46: mov eax, dword ptr [esp + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x41ff4a: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41ff4c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41ff4d: call dword ptr [edx + 8]
  { uint32_t t=R32((uint32_t)(edx+0x8u)); esp-=4; W32(esp,0x41ff50u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41ff50: mov eax, dword ptr [esp + 0x34]
  eax=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x41ff54: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41ff56: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41ff57: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x41ff5au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
L_0041ff5a:;
  // 0x41ff5a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x41ff5b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_0041ff5c:;
  // 0x41ff5c: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x41ff5d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x41ff5e: add esp, 0xb8
  { uint32_t a=esp, b=0xb8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x41ff64: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}
