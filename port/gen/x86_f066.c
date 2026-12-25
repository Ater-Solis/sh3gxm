#include "x86rt.h"
#include "x86_funcs.h"

void F_004c4843(CPU *c) {
  uint32_t ft0=c->ftop; double y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4c4843: or byte ptr [ebx + 0x555320ec], al
  { uint32_t r=R8((uint32_t)(ebx+0x555320ecu))|(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebx+0x555320ecu),r); }
  // 0x4c4849: mov ebp, dword ptr [esp + 0x2c]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x4c484d: add eax, -2
  { uint32_t a=eax, b=0xfffffffeu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4c4850: cmp eax, 0xd
  { uint32_t a=eax, b=0xdu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c4853: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4c4854: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4c4855: ja 0x4c4949
  if ((fa>fb)) goto L_004c4949;
  // 0x4c485b: jmp dword ptr [eax*4 + 0x4c4b1c]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4c4b1cu)); switch (t) { case 0x4c4862u: goto L_004c4862; case 0x4c487au: goto L_004c487a; case 0x4c488cu: goto L_004c488c; case 0x4c489cu: goto L_004c489c; case 0x4c48acu: goto L_004c48ac; case 0x4c48d4u: goto L_004c48d4; case 0x4c48e1u: goto L_004c48e1; case 0x4c48eeu: goto L_004c48ee; case 0x4c48fbu: goto L_004c48fb; case 0x4c4949u: goto L_004c4949; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_004c4862:;
  // 0x4c4862: mov eax, dword ptr [esp + 0x44]
  eax=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x4c4866: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c4867: mov esi, ebp
  esi=(uint32_t)(ebp);
  // 0x4c4869: lea edi, [esp + 0x14]
  edi=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x4c486d: call 0x4bf400
  esp-=4; W32(esp,0x4c4872u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bf400(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c4872: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c4875: jmp 0x4c495c
  goto L_004c495c;
L_004c487a:;
  // 0x4c487a: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4c487b: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x4c487f: call 0x4c1d50
  esp-=4; W32(esp,0x4c4884u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c1d50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c4884: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c4887: jmp 0x4c495c
  goto L_004c495c;
L_004c488c:;
  // 0x4c488c: mov esi, ebp
  esi=(uint32_t)(ebp);
  // 0x4c488e: lea edi, [esp + 0x10]
  edi=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x4c4892: call 0x4c1fb0
  esp-=4; W32(esp,0x4c4897u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c1fb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c4897: jmp 0x4c495c
  goto L_004c495c;
L_004c489c:;
  // 0x4c489c: mov esi, ebp
  esi=(uint32_t)(ebp);
  // 0x4c489e: lea edi, [esp + 0x10]
  edi=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x4c48a2: call 0x4c21c0
  esp-=4; W32(esp,0x4c48a7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c21c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c48a7: jmp 0x4c495c
  goto L_004c495c;
L_004c48ac:;
  // 0x4c48ac: mov eax, dword ptr [ebp + 0x53d8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x53d8u)));
  // 0x4c48b2: mov ecx, dword ptr [eax + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x20u)));
  // 0x4c48b5: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x4c48b9: mov edx, dword ptr [eax + 0x38]
  edx=(uint32_t)(R32((uint32_t)(eax+0x38u)));
  // 0x4c48bc: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x4c48c0: mov eax, dword ptr [eax + 0x24]
  eax=(uint32_t)(R32((uint32_t)(eax+0x24u)));
  // 0x4c48c3: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x4c48c7: mov dword ptr [esp + 0x1c], 0x3f800000
  W32((uint32_t)(esp+0x1cu),0x3f800000u);
  // 0x4c48cf: jmp 0x4c495c
  goto L_004c495c;
L_004c48d4:;
  // 0x4c48d4: mov edi, ebp
  edi=(uint32_t)(ebp);
  // 0x4c48d6: lea ebx, [esp + 0x10]
  ebx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x4c48da: call 0x4c2a80
  esp-=4; W32(esp,0x4c48dfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c2a80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c48df: jmp 0x4c495c
  goto L_004c495c;
L_004c48e1:;
  // 0x4c48e1: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x4c48e3: lea edi, [esp + 0x10]
  edi=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x4c48e7: call 0x4c2ce0
  esp-=4; W32(esp,0x4c48ecu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c2ce0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c48ec: jmp 0x4c495c
  goto L_004c495c;
L_004c48ee:;
  // 0x4c48ee: mov edi, ebp
  edi=(uint32_t)(ebp);
  // 0x4c48f0: lea ebx, [esp + 0x10]
  ebx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x4c48f4: call 0x4c2e20
  esp-=4; W32(esp,0x4c48f9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c2e20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c48f9: jmp 0x4c495c
  goto L_004c495c;
L_004c48fb:;
  // 0x4c48fb: call 0x60c590
  esp-=4; W32(esp,0x4c4900u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060c590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c4900: cmp al, 5
  { uint32_t a=(eax&0xffu), b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c4902: je 0x4c4939
  if ((fa==fb)) goto L_004c4939;
  // 0x4c4904: cmp al, 0x23
  { uint32_t a=(eax&0xffu), b=0x23u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c4906: je 0x4c4929
  if ((fa==fb)) goto L_004c4929;
  // 0x4c4908: cmp al, 0x27
  { uint32_t a=(eax&0xffu), b=0x27u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c490a: je 0x4c4919
  if ((fa==fb)) goto L_004c4919;
  // 0x4c490c: mov ecx, dword ptr [esp + 0x44]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x4c4910: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c4911: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4c4912: lea edx, [esp + 0x18]
  edx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x4c4916: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c4917: jmp 0x4c4954
  goto L_004c4954;
L_004c4919:;
  // 0x4c4919: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x4c491d: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4c491e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c491f: call 0x5a22c0
  esp-=4; W32(esp,0x4c4924u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a22c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c4924: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c4927: jmp 0x4c495c
  goto L_004c495c;
L_004c4929:;
  // 0x4c4929: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x4c492d: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4c492e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c492f: call 0x5a2c50
  esp-=4; W32(esp,0x4c4934u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a2c50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c4934: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c4937: jmp 0x4c495c
  goto L_004c495c;
L_004c4939:;
  // 0x4c4939: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x4c493d: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4c493e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c493f: call 0x5a1e00
  esp-=4; W32(esp,0x4c4944u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a1e00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c4944: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c4947: jmp 0x4c495c
  goto L_004c495c;
L_004c4949:;
  // 0x4c4949: mov eax, dword ptr [esp + 0x44]
  eax=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x4c494d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c494e: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4c494f: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x4c4953: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
L_004c4954:;
  // 0x4c4954: call 0x4c2730
  esp-=4; W32(esp,0x4c4959u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c2730(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c4959: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004c495c:;
  // 0x4c495c: test byte ptr [0x711a608], 0x10
  { uint32_t r=R8((uint32_t)(0x711a608u))&0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c4963: je 0x4c4983
  if ((fr==0)) goto L_004c4983;
  // 0x4c4965: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4c4969: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4c496d: lea edx, [ebp + 0x50]
  edx=(uint32_t)((uint32_t)(ebp+0x50u));
  // 0x4c4970: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x4c4972: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4c4976: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x4c4979: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4c497d: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x4c4980: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
L_004c4983:;
  // 0x4c4983: mov eax, dword ptr [esp + 0x38]
  eax=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x4c4987: cmp eax, 0xf
  { uint32_t a=eax, b=0xfu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c498a: ja 0x4c49a5
  if ((fa>fb)) goto L_004c49a5;
  // 0x4c498c: movzx edx, byte ptr [eax + 0x4c4b60]
  edx=(uint32_t)(R8((uint32_t)(eax+0x4c4b60u)));
  // 0x4c4993: jmp dword ptr [edx*4 + 0x4c4b54]
  { uint32_t t=R32((uint32_t)(edx*4u+0x4c4b54u)); switch (t) { case 0x4c499au: goto L_004c499a; case 0x4c499eu: goto L_004c499e; case 0x4c49a5u: goto L_004c49a5; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_004c499a:;
  // 0x4c499a: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c499c: jmp 0x4c49a9
  goto L_004c49a9;
L_004c499e:;
  // 0x4c499e: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4c49a3: jmp 0x4c49a9
  goto L_004c49a9;
L_004c49a5:;
  // 0x4c49a5: mov eax, dword ptr [esp + 0x38]
  eax=(uint32_t)(R32((uint32_t)(esp+0x38u)));
L_004c49a9:;
  // 0x4c49a9: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4c49ac: je 0x4c49c7
  if ((fa==fb)) goto L_004c49c7;
  // 0x4c49ae: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c49af: jne 0x4c4a2e
  if (!zf) goto L_004c4a2e;
  // 0x4c49b1: push 0x43fa0000
  { uint32_t v=0x43fa0000u; esp-=4; W32(esp,v); }
  // 0x4c49b6: mov edi, ebp
  edi=(uint32_t)(ebp);
  // 0x4c49b8: lea esi, [esp + 0x14]
  esi=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x4c49bc: lea ebx, [esp + 0x24]
  ebx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x4c49c0: call 0x4bf620
  esp-=4; W32(esp,0x4c49c5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bf620(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c49c5: jmp 0x4c4a2b
  goto L_004c4a2b;
L_004c49c7:;
  // 0x4c49c7: mov eax, dword ptr [esp + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x4c49cb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c49cc: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x4c49ce: call 0x4c1cc0
  esp-=4; W32(esp,0x4c49d3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c1cc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c49d3: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x4c49d7: mov ecx, dword ptr [esp + 0x38]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x4c49db: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c49dc: mov edi, ebp
  edi=(uint32_t)(ebp);
  // 0x4c49de: lea esi, [esp + 0x18]
  esi=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x4c49e2: lea ebx, [esp + 0x28]
  ebx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x4c49e6: call 0x4bf620
  esp-=4; W32(esp,0x4c49ebu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bf620(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c49eb: mov esi, dword ptr [esp + 0x40]
  esi=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x4c49ef: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c49f2: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4c49f4: je 0x4c49fb
  if ((fr==0)) goto L_004c49fb;
  // 0x4c49f6: cmp esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c49f9: jne 0x4c4a1a
  if ((fa!=fb)) goto L_004c4a1a;
L_004c49fb:;
  // 0x4c49fb: test byte ptr [esp + 0x40], 8
  { uint32_t r=R8((uint32_t)(esp+0x40u))&0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c4a00: jne 0x4c4a1a
  if ((fr!=0)) goto L_004c4a1a;
  // 0x4c4a02: mov edx, dword ptr [esp + 0x44]
  edx=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x4c4a06: mov eax, dword ptr [esp + 0x34]
  eax=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x4c4a0a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c4a0b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c4a0c: lea ecx, [esp + 0x28]
  ecx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x4c4a10: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4c4a11: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c4a12: call 0x4c3150
  esp-=4; W32(esp,0x4c4a17u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c3150(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c4a17: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004c4a1a:;
  // 0x4c4a1a: cmp esi, 0xf
  { uint32_t a=esi, b=0xfu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c4a1d: je 0x4c4a2e
  if ((fa==fb)) goto L_004c4a2e;
  // 0x4c4a1f: lea edx, [esp + 0x20]
  edx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x4c4a23: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c4a24: mov ebx, ebp
  ebx=(uint32_t)(ebp);
  // 0x4c4a26: call 0x4bf710
  esp-=4; W32(esp,0x4c4a2bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bf710(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_004c4a2b:;
  // 0x4c4a2b: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004c4a2e:;
  // 0x4c4a2e: lea eax, [esp + 0x20]
  eax=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x4c4a32: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c4a33: call 0x60bae0
  esp-=4; W32(esp,0x4c4a38u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c4a38: fstp dword ptr [ebp + 0x15c]
  W32((uint32_t)(ebp+0x15cu), rt_u32f((float)y1)); (void)0;
  // 0x4c4a3e: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c4a41: call 0x60d8e0
  esp-=4; W32(esp,0x4c4a46u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c4a46: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c4a4c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c4a4e: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c4a51: jp 0x4c4a75
  if (pf) goto L_004c4a75;
  // 0x4c4a53: test byte ptr [0x711a608], 0x10
  { uint32_t r=R8((uint32_t)(0x711a608u))&0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c4a5a: jne 0x4c4a75
  if ((fr!=0)) goto L_004c4a75;
  // 0x4c4a5c: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c4a5e: mov dword ptr [ebp + 0x14c], eax
  W32((uint32_t)(ebp+0x14cu),eax);
  // 0x4c4a64: mov dword ptr [ebp + 0x154], eax
  W32((uint32_t)(ebp+0x154u),eax);
  // 0x4c4a6a: mov dword ptr [ebp + 0x160], eax
  W32((uint32_t)(ebp+0x160u),eax);
  // 0x4c4a70: jmp 0x4c4af6
  goto L_004c4af6;
L_004c4a75:;
  // 0x4c4a75: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x4c4a79: fadd dword ptr [ebp + 0x50]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x50u))); y1=y1+v; }
  // 0x4c4a7c: fstp dword ptr [ebp + 0x50]
  W32((uint32_t)(ebp+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x4c4a7f: fld dword ptr [esp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x4c4a83: fadd dword ptr [ebp + 0x54]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x54u))); y1=y1+v; }
  // 0x4c4a86: fstp dword ptr [ebp + 0x54]
  W32((uint32_t)(ebp+0x54u), rt_u32f((float)y1)); (void)0;
  // 0x4c4a89: fld dword ptr [esp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x4c4a8d: fadd dword ptr [ebp + 0x58]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x58u))); y1=y1+v; }
  // 0x4c4a90: fstp dword ptr [ebp + 0x58]
  W32((uint32_t)(ebp+0x58u), rt_u32f((float)y1)); (void)0;
  // 0x4c4a93: mov ecx, dword ptr [ebp + 0x5c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x5cu)));
  // 0x4c4a96: mov dword ptr [ebp + 0x5c], ecx
  W32((uint32_t)(ebp+0x5cu),ecx);
  // 0x4c4a99: call 0x60d8e0
  esp-=4; W32(esp,0x4c4a9eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c4a9e: fdivr dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=v/y1; }
  // 0x4c4aa4: mov edx, dword ptr [esp + 0x2c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x4c4aa8: mov dword ptr [ebp + 0x158], edx
  W32((uint32_t)(ebp+0x158u),edx);
  // 0x4c4aae: fld dword ptr [esp + 0x20]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x4c4ab2: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4c4ab4: fstp dword ptr [ebp + 0x14c]
  W32((uint32_t)(ebp+0x14cu), rt_u32f((float)y2)); (void)0;
  // 0x4c4aba: fld dword ptr [esp + 0x24]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x4c4abe: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4c4ac0: fstp dword ptr [ebp + 0x150]
  W32((uint32_t)(ebp+0x150u), rt_u32f((float)y2)); (void)0;
  // 0x4c4ac6: fld dword ptr [esp + 0x28]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x4c4aca: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4c4acc: fstp dword ptr [ebp + 0x154]
  W32((uint32_t)(ebp+0x154u), rt_u32f((float)y2)); (void)0;
  // 0x4c4ad2: fstp st(0)
  y1=y1; (void)0;
  // 0x4c4ad4: fld dword ptr [ebp + 0x154]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x154u))));
  // 0x4c4ada: fld dword ptr [ebp + 0x14c]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0x14cu))));
  // 0x4c4ae0: fld st(0)
  { double v=y2; y3=(v); }
  // 0x4c4ae2: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x4c4ae4: fld st(2)
  { double v=y1; y4=(v); }
  // 0x4c4ae6: fmul st(3)
  { double v=y1; y4=y4*v; }
  // 0x4c4ae8: faddp st(1)
  y3=y3+y4; (void)0;
  // 0x4c4aea: fsqrt 
  y3=sqrt(y3);
  // 0x4c4aec: fstp dword ptr [ebp + 0x160]
  W32((uint32_t)(ebp+0x160u), rt_u32f((float)y3)); (void)0;
  // 0x4c4af2: fstp st(0)
  y2=y2; (void)0;
  // 0x4c4af4: fstp st(0)
  y1=y1; (void)0;
L_004c4af6:;
  // 0x4c4af6: fld dword ptr [ebp + 0x54]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x54u))));
  // 0x4c4af9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c4afa: fsub dword ptr [ebp + 0x174]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x174u))); y1=y1-v; }
  // 0x4c4b00: add ebp, 0x53d8
  { uint32_t a=ebp, b=0x53d8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x4c4b06: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4c4b09: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4c4b0a: call 0x5a1c90
  esp-=4; W32(esp,0x4c4b0fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a1c90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c4b0f: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c4b12: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4c4b13: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4c4b14: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4c4b15: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4c4b16: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c4b19: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004c4b70(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4c4b70: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4c4b71: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x4c4b73: sub esp, 0xc0
  { uint32_t a=esp, b=0xc0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c4b79: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x4c4b7c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4c4b7d: mov ebx, dword ptr [ebp + 8]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4c4b80: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4c4b81: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4c4b82: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x4c4b84: lea edi, [ebp - 0x20]
  edi=(uint32_t)((uint32_t)(ebp+0xffffffe0u));
  // 0x4c4b87: call 0x4c3410
  esp-=4; W32(esp,0x4c4b8cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c3410(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c4b8c: fld dword ptr [ebp - 0x20]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe0u))));
  // 0x4c4b8f: fcomp dword ptr [ebx + 0x128]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x128u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c4b95: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c4b97: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c4b9a: jp 0x4c4bbc
  if (pf) goto L_004c4bbc;
  // 0x4c4b9c: fld dword ptr [ebp - 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe4u))));
  // 0x4c4b9f: fcomp dword ptr [ebx + 0x12c]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x12cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c4ba5: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c4ba7: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c4baa: jp 0x4c4bbc
  if (pf) goto L_004c4bbc;
  // 0x4c4bac: fld dword ptr [ebp - 0x18]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe8u))));
  // 0x4c4baf: fcomp dword ptr [ebx + 0x130]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x130u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c4bb5: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c4bb7: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c4bba: jnp 0x4c4bc9
  if (!pf) goto L_004c4bc9;
L_004c4bbc:;
  // 0x4c4bbc: lea eax, [ebp - 0x20]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffe0u));
  // 0x4c4bbf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c4bc0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4c4bc1: call 0x4bff70
  esp-=4; W32(esp,0x4c4bc6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bff70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c4bc6: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004c4bc9:;
  // 0x4c4bc9: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x4c4bce: mov esi, 0x6b0980
  esi=(uint32_t)(0x6b0980u);
  // 0x4c4bd3: lea edi, [ebp - 0x60]
  edi=(uint32_t)((uint32_t)(ebp+0xffffffa0u));
  // 0x4c4bd6: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x4c4bd8: lea ecx, [ebp - 0x60]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffa0u));
  // 0x4c4bdb: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c4bdc: lea eax, [ebx + 0x128]
  eax=(uint32_t)((uint32_t)(ebx+0x128u));
  // 0x4c4be2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c4be3: call 0x4bdc60
  esp-=4; W32(esp,0x4c4be8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bdc60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c4be8: mov edx, dword ptr [ebp - 0x50]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffb0u)));
  // 0x4c4beb: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x4c4bf0: lea esi, [ebp - 0x60]
  esi=(uint32_t)((uint32_t)(ebp+0xffffffa0u));
  // 0x4c4bf3: lea edi, [ebp - 0xc0]
  edi=(uint32_t)((uint32_t)(ebp+0xffffff40u));
  // 0x4c4bf9: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x4c4bfb: mov ecx, dword ptr [ebp - 0xbc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffff44u)));
  // 0x4c4c01: mov eax, dword ptr [ebp - 0xa0]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffff60u)));
  // 0x4c4c07: mov dword ptr [ebp - 0x50], ecx
  W32((uint32_t)(ebp+0xffffffb0u),ecx);
  // 0x4c4c0a: mov ecx, dword ptr [ebp - 0xa8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffff58u)));
  // 0x4c4c10: mov dword ptr [ebp - 0x5c], edx
  W32((uint32_t)(ebp+0xffffffa4u),edx);
  // 0x4c4c13: mov edx, dword ptr [ebp - 0x9c]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffff64u)));
  // 0x4c4c19: mov dword ptr [ebp - 0x58], eax
  W32((uint32_t)(ebp+0xffffffa8u),eax);
  // 0x4c4c1c: mov eax, dword ptr [ebp - 0xb8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffff48u)));
  // 0x4c4c22: mov dword ptr [ebp - 0x3c], ecx
  W32((uint32_t)(ebp+0xffffffc4u),ecx);
  // 0x4c4c25: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c4c28: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x4c4c2a: lea ecx, [ebp - 0x60]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffa0u));
  // 0x4c4c2d: lea edi, [ebp - 0x10]
  edi=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x4c4c30: mov dword ptr [ebp - 0x48], edx
  W32((uint32_t)(ebp+0xffffffb8u),edx);
  // 0x4c4c33: mov dword ptr [ebp - 0x40], eax
  W32((uint32_t)(ebp+0xffffffc0u),eax);
  // 0x4c4c36: call 0x4c3690
  esp-=4; W32(esp,0x4c4c3bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c3690(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c4c3b: mov eax, dword ptr [ebp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x4c4c3e: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4c4c40: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c4c42: je 0x4c4c9d
  if ((fa==fb)) goto L_004c4c9d;
  // 0x4c4c44: cmp dword ptr [ebp + 0x10], ecx
  { uint32_t a=R32((uint32_t)(ebp+0x10u)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c4c47: jne 0x4c4c51
  if ((fa!=fb)) goto L_004c4c51;
  // 0x4c4c49: fld dword ptr [0x711a6b4]
  y1=((double)rt_f32(R32((uint32_t)(0x711a6b4u))));
  // 0x4c4c4f: jmp 0x4c4c5a
  goto L_004c4c5a;
L_004c4c51:;
  // 0x4c4c51: mov edx, dword ptr [ebx + 0x53d8]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x53d8u)));
  // 0x4c4c57: fld dword ptr [edx + 0x58]
  y1=((double)rt_f32(R32((uint32_t)(edx+0x58u))));
L_004c4c5a:;
  // 0x4c4c5a: mov eax, dword ptr [ebx + 0x178]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x178u)));
  // 0x4c4c60: fadd dword ptr [ebx + 0x174]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x174u))); y1=y1+v; }
  // 0x4c4c66: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c4c67: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c4c68: lea ecx, [ebp - 0x80]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffff80u));
  // 0x4c4c6b: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4c4c6e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c4c6f: lea edx, [ebp - 0x70]
  edx=(uint32_t)((uint32_t)(ebp+0xffffff90u));
  // 0x4c4c72: lea esi, [ebx + 0x164]
  esi=(uint32_t)((uint32_t)(ebx+0x164u));
  // 0x4c4c78: lea edi, [ebx + 0x60]
  edi=(uint32_t)((uint32_t)(ebx+0x60u));
  // 0x4c4c7b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c4c7c: lea ebx, [ebp - 0x60]
  ebx=(uint32_t)((uint32_t)(ebp+0xffffffa0u));
  // 0x4c4c7f: call 0x4c3700
  esp-=4; W32(esp,0x4c4c84u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c3700(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c4c84: mov edi, dword ptr [ebp + 8]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4c4c87: lea eax, [ebp - 0x70]
  eax=(uint32_t)((uint32_t)(ebp+0xffffff90u));
  // 0x4c4c8a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c4c8b: lea ebx, [ebp - 0x80]
  ebx=(uint32_t)((uint32_t)(ebp+0xffffff80u));
  // 0x4c4c8e: lea esi, [ebp - 0x10]
  esi=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x4c4c91: call 0x4c0090
  esp-=4; W32(esp,0x4c4c96u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c0090(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c4c96: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c4c99: mov ebx, edi
  ebx=(uint32_t)(edi);
  // 0x4c4c9b: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_004c4c9d:;
  // 0x4c4c9d: test byte ptr [ebx + 8], 8
  { uint32_t r=R8((uint32_t)(ebx+0x8u))&0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c4ca1: je 0x4c4cdf
  if ((fr==0)) goto L_004c4cdf;
  // 0x4c4ca3: mov esi, dword ptr [ebp - 0x10]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x4c4ca6: lea eax, [ebx + 0x108]
  eax=(uint32_t)((uint32_t)(ebx+0x108u));
  // 0x4c4cac: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x4c4cae: mov dword ptr [edx], esi
  W32((uint32_t)(edx),esi);
  // 0x4c4cb0: mov esi, dword ptr [ebp - 0xc]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x4c4cb3: mov dword ptr [edx + 4], esi
  W32((uint32_t)(edx+0x4u),esi);
  // 0x4c4cb6: mov esi, dword ptr [ebp - 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x4c4cb9: mov dword ptr [edx + 8], esi
  W32((uint32_t)(edx+0x8u),esi);
  // 0x4c4cbc: mov esi, dword ptr [ebp - 4]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x4c4cbf: mov dword ptr [edx + 0xc], esi
  W32((uint32_t)(edx+0xcu),esi);
  // 0x4c4cc2: mov dword ptr [ebp + 0x14], eax
  W32((uint32_t)(ebp+0x14u),eax);
  // 0x4c4cc5: mov dword ptr [ebx + 0x118], ecx
  W32((uint32_t)(ebx+0x118u),ecx);
  // 0x4c4ccb: mov dword ptr [ebx + 0x11c], ecx
  W32((uint32_t)(ebx+0x11cu),ecx);
  // 0x4c4cd1: mov dword ptr [ebx + 0x120], ecx
  W32((uint32_t)(ebx+0x120u),ecx);
  // 0x4c4cd7: mov dword ptr [ebx + 0x124], ecx
  W32((uint32_t)(ebx+0x124u),ecx);
  // 0x4c4cdd: jmp 0x4c4d02
  goto L_004c4d02;
L_004c4cdf:;
  // 0x4c4cdf: lea edi, [ebx + 0x108]
  edi=(uint32_t)((uint32_t)(ebx+0x108u));
  // 0x4c4ce5: lea eax, [ebp - 0x10]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x4c4ce8: lea esi, [ebx + 0x118]
  esi=(uint32_t)((uint32_t)(ebx+0x118u));
  // 0x4c4cee: mov ebx, dword ptr [ebp + 0xc]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x4c4cf1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c4cf2: mov dword ptr [ebp + 0x14], edi
  W32((uint32_t)(ebp+0x14u),edi);
  // 0x4c4cf5: call 0x4c01a0
  esp-=4; W32(esp,0x4c4cfau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c01a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c4cfa: mov ebx, dword ptr [ebp + 8]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4c4cfd: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c4d00: mov eax, edi
  eax=(uint32_t)(edi);
L_004c4d02:;
  // 0x4c4d02: test byte ptr [0x711a608], 3
  { uint32_t r=R8((uint32_t)(0x711a608u))&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c4d09: jne 0x4c4d2c
  if ((fr!=0)) goto L_004c4d2c;
  // 0x4c4d0b: mov esi, dword ptr [ebx + 0x53d8]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x53d8u)));
  // 0x4c4d11: sub esp, 0x80
  { uint32_t a=esp, b=0x80u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c4d17: mov edi, esp
  edi=(uint32_t)(esp);
  // 0x4c4d19: mov ecx, 0x20
  ecx=(uint32_t)(0x20u);
  // 0x4c4d1e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c4d1f: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x4c4d21: call 0x5a18f0
  esp-=4; W32(esp,0x4c4d26u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a18f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c4d26: add esp, 0x84
  { uint32_t a=esp, b=0x84u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004c4d2c:;
  // 0x4c4d2c: mov edi, dword ptr [ebp + 0x14]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x4c4d2f: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4c4d32: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4c4d33: lea ecx, [ebp - 0x20]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffe0u));
  // 0x4c4d36: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c4d37: lea edx, [esi + 0xc8]
  edx=(uint32_t)((uint32_t)(esi+0xc8u));
  // 0x4c4d3d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c4d3e: lea eax, [esi + 0xb8]
  eax=(uint32_t)((uint32_t)(esi+0xb8u));
  // 0x4c4d44: add ebx, 0x60
  { uint32_t a=ebx, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x4c4d47: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c4d48: call 0x4c37b0
  esp-=4; W32(esp,0x4c4d4du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c37b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c4d4d: mov ecx, dword ptr [edi]
  ecx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x4c4d4f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c4d50: call 0x60baa0
  esp-=4; W32(esp,0x4c4d55u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c4d55: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y1)); (void)0;
  // 0x4c4d57: mov edx, dword ptr [esi + 0x10c]
  edx=(uint32_t)(R32((uint32_t)(esi+0x10cu)));
  // 0x4c4d5d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c4d5e: call 0x60baa0
  esp-=4; W32(esp,0x4c4d63u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c4d63: fstp dword ptr [esi + 0x10c]
  W32((uint32_t)(esi+0x10cu), rt_u32f((float)y1)); (void)0;
  // 0x4c4d69: mov eax, dword ptr [esi + 0x110]
  eax=(uint32_t)(R32((uint32_t)(esi+0x110u)));
  // 0x4c4d6f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c4d70: call 0x60baa0
  esp-=4; W32(esp,0x4c4d75u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c4d75: fstp dword ptr [esi + 0x110]
  W32((uint32_t)(esi+0x110u), rt_u32f((float)y1)); (void)0;
  // 0x4c4d7b: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c4d7e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4c4d7f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4c4d80: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4c4d81: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4c4d83: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4c4d84: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004c4d90(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4c4d90: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c4d93: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4c4d94: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4c4d95: mov ebp, dword ptr [esp + 0x20]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4c4d99: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4c4d9a: lea eax, [esp + 0xc]
  eax=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x4c4d9e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4c4d9f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c4da0: lea ebx, [ebp + 0x164]
  ebx=(uint32_t)((uint32_t)(ebp+0x164u));
  // 0x4c4da6: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x4c4da8: mov ecx, 1
  ecx=(uint32_t)(0x1u);
  // 0x4c4dad: mov dword ptr [esp + 0x18], 0
  W32((uint32_t)(esp+0x18u),0x0u);
  // 0x4c4db5: call 0x4c44a0
  esp-=4; W32(esp,0x4c4dbau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c44a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c4dba: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x4c4dbe: mov ecx, dword ptr [ebp + 0x53d4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x53d4u)));
  // 0x4c4dc4: imul ecx, ecx, 0x148
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)0x148u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x4c4dca: lea eax, [ebp + 0x1d4]
  eax=(uint32_t)((uint32_t)(ebp+0x1d4u));
  // 0x4c4dd0: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4c4dd2: lea edx, [ecx + ebp + 0x1d4]
  edx=(uint32_t)((uint32_t)(ecx+ebp+0x1d4u));
  // 0x4c4dd9: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c4ddc: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c4dde: mov dword ptr [esp + 0x18], ebx
  W32((uint32_t)(esp+0x18u),ebx);
  // 0x4c4de2: jae 0x4c4e1a
  if ((fa>=fb)) goto L_004c4e1a;
  // 0x4c4de4: mov ecx, dword ptr [ebp + 0x53d4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x53d4u)));
  // 0x4c4dea: mov edx, dword ptr [ebp + 0x53d8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x53d8u)));
  // 0x4c4df0: imul ecx, ecx, 0x148
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)0x148u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x4c4df6: lea edi, [ebp + 0x53d8]
  edi=(uint32_t)((uint32_t)(ebp+0x53d8u));
  // 0x4c4dfc: lea ecx, [ecx + ebp + 0x1d4]
  ecx=(uint32_t)((uint32_t)(ecx+ebp+0x1d4u));
L_004c4e03:;
  // 0x4c4e03: cmp dword ptr [eax], edx
  { uint32_t a=R32((uint32_t)(eax)), b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c4e05: jne 0x4c4e0d
  if ((fa!=fb)) goto L_004c4e0d;
  // 0x4c4e07: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x4c4e0b: mov ebx, eax
  ebx=(uint32_t)(eax);
L_004c4e0d:;
  // 0x4c4e0d: add eax, 0x148
  { uint32_t a=eax, b=0x148u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4c4e12: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c4e14: jb 0x4c4e03
  if ((fa<fb)) goto L_004c4e03;
  // 0x4c4e16: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4c4e18: jne 0x4c4e37
  if ((fr!=0)) goto L_004c4e37;
L_004c4e1a:;
  // 0x4c4e1a: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4c4e1b: lea ebx, [esp + 0x14]
  ebx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x4c4e1f: lea eax, [esp + 0x18]
  eax=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x4c4e23: call 0x4c43f0
  esp-=4; W32(esp,0x4c4e28u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c43f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c4e28: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4c4e2c: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c4e2f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4c4e30: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4c4e31: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4c4e32: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4c4e33: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c4e36: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004c4e37:;
  // 0x4c4e37: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4c4e39: mov eax, dword ptr [ecx + 0x44]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x44u)));
  // 0x4c4e3c: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c4e3f: jne 0x4c4e6c
  if ((fr!=0)) goto L_004c4e6c;
  // 0x4c4e41: mov eax, dword ptr [ecx + 0x4c]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4cu)));
  // 0x4c4e44: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4c4e46: jl 0x4c4e6c
  if ((((fr>>31)&1u))) goto L_004c4e6c;
  // 0x4c4e48: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c4e4b: jle 0x4c4e5c
  if (((int32_t)fa<=(int32_t)fb)) goto L_004c4e5c;
  // 0x4c4e4d: cmp eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c4e50: jne 0x4c4e6c
  if ((fa!=fb)) goto L_004c4e6c;
  // 0x4c4e52: mov dword ptr [esp + 0x28], 0x42480000
  W32((uint32_t)(esp+0x28u),0x42480000u);
  // 0x4c4e5a: jmp 0x4c4e74
  goto L_004c4e74;
L_004c4e5c:;
  // 0x4c4e5c: mov edx, dword ptr [ecx + 0x48]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x48u)));
  // 0x4c4e5f: fld dword ptr [edx*4 + 0x691e94]
  y1=((double)rt_f32(R32((uint32_t)(edx*4u+0x691e94u))));
  // 0x4c4e66: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x4c4e6a: jmp 0x4c4e74
  goto L_004c4e74;
L_004c4e6c:;
  // 0x4c4e6c: mov dword ptr [esp + 0x28], 0
  W32((uint32_t)(esp+0x28u),0x0u);
L_004c4e74:;
  // 0x4c4e74: mov esi, dword ptr [esp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4c4e78: mov ecx, dword ptr [ebx + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x4c4e7b: mov edx, dword ptr [esi + 8]
  edx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x4c4e7e: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c4e80: jle 0x4c4ea2
  if (((int32_t)fa<=(int32_t)fb)) goto L_004c4ea2;
  // 0x4c4e82: fld dword ptr [esp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x4c4e86: fadd st(0), st(0)
  y1=y1+y1; 
  // 0x4c4e88: fcomp dword ptr [ebx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0xcu))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c4e8b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c4e8d: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c4e90: jne 0x4c4ea0
  if ((fr!=0)) goto L_004c4ea0;
  // 0x4c4e92: mov ecx, 0x52
  ecx=(uint32_t)(0x52u);
  // 0x4c4e97: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x4c4e99: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x4c4e9b: jmp 0x4c4f7d
  goto L_004c4f7d;
L_004c4ea0:;
  // 0x4c4ea0: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
L_004c4ea2:;
  // 0x4c4ea2: jge 0x4c4eb8
  if ((sf==of)) goto L_004c4eb8;
  // 0x4c4ea4: fld dword ptr [esi + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xcu))));
  // 0x4c4ea7: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c4ead: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c4eaf: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c4eb2: jnp 0x4c4f68
  if (!pf) goto L_004c4f68;
L_004c4eb8:;
  // 0x4c4eb8: mov eax, dword ptr [ebx + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebx+0xcu)));
  // 0x4c4ebb: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x4c4ebf: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x4c4ec2: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4c4ec5: je 0x4c4ecd
  if ((fa==fb)) goto L_004c4ecd;
  // 0x4c4ec7: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c4ec8: je 0x4c4ed5
  if (zf) goto L_004c4ed5;
  // 0x4c4eca: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c4ecb: jne 0x4c4edd
  if (!zf) goto L_004c4edd;
L_004c4ecd:;
  // 0x4c4ecd: fld dword ptr [0x68a868]
  y1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x4c4ed3: jmp 0x4c4ee1
  goto L_004c4ee1;
L_004c4ed5:;
  // 0x4c4ed5: fld dword ptr [0x6900b8]
  y1=((double)rt_f32(R32((uint32_t)(0x6900b8u))));
  // 0x4c4edb: jmp 0x4c4ee1
  goto L_004c4ee1;
L_004c4edd:;
  // 0x4c4edd: fld dword ptr [esp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
L_004c4ee1:;
  // 0x4c4ee1: fld dword ptr [ebp + 0x198]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0x198u))));
  // 0x4c4ee7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c4ee8: fsub st(1)
  { double v=y1; y2=y2-v; }
  // 0x4c4eea: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y2)); (void)0;
  // 0x4c4eed: fstp st(0)
  y1=y1; (void)0;
  // 0x4c4eef: call 0x60baa0
  esp-=4; W32(esp,0x4c4ef4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c4ef4: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v);  }
  // 0x4c4efa: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c4efd: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4c4eff: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c4f02: jp 0x4c4f0a
  if (pf) goto L_004c4f0a;
  // 0x4c4f04: fadd dword ptr [0x690624]
  { double v=(double)rt_f32(R32((uint32_t)(0x690624u))); y1=y1+v; }
L_004c4f0a:;
  // 0x4c4f0a: fcom dword ptr [0x6900b8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900b8u))); rt_fcom(c, y1, v);  }
  // 0x4c4f10: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4c4f12: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c4f15: jne 0x4c4f1d
  if ((fr!=0)) goto L_004c4f1d;
  // 0x4c4f17: fsubr dword ptr [0x690624]
  { double v=(double)rt_f32(R32((uint32_t)(0x690624u))); y1=v-y1; }
L_004c4f1d:;
  // 0x4c4f1d: fld dword ptr [esp + 0x1c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x4c4f21: fsub dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y2=y2-v; }
  // 0x4c4f25: fcomp dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); rt_fcom(c, y2, v); (void)0; }
  // 0x4c4f29: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4c4f2b: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c4f2e: jp 0x4c4f3d
  if (pf) goto L_004c4f3d;
  // 0x4c4f30: mov ecx, 0x52
  ecx=(uint32_t)(0x52u);
  // 0x4c4f35: fstp st(0)
  y1=y1; (void)0;
  // 0x4c4f37: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x4c4f39: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x4c4f3b: jmp 0x4c4f7d
  goto L_004c4f7d;
L_004c4f3d:;
  // 0x4c4f3d: fld dword ptr [esp + 0x1c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x4c4f41: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y2, v); (void)0; }
  // 0x4c4f47: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4c4f49: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c4f4c: jp 0x4c4f66
  if (pf) goto L_004c4f66;
  // 0x4c4f4e: fcomp dword ptr [0x691ee4]
  { double v=(double)rt_f32(R32((uint32_t)(0x691ee4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c4f54: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c4f56: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c4f59: jp 0x4c4f68
  if (pf) goto L_004c4f68;
  // 0x4c4f5b: mov ecx, 0x52
  ecx=(uint32_t)(0x52u);
  // 0x4c4f60: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x4c4f62: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x4c4f64: jmp 0x4c4f7d
  goto L_004c4f7d;
L_004c4f66:;
  // 0x4c4f66: fstp st(0)
  y1=y1; (void)0;
L_004c4f68:;
  // 0x4c4f68: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x4c4f6c: lea ebx, [esp + 0x10]
  ebx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x4c4f70: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4c4f71: call 0x4c43f0
  esp-=4; W32(esp,0x4c4f76u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c43f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c4f76: mov ebx, dword ptr [esp + 0x1c]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4c4f7a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004c4f7d:;
  // 0x4c4f7d: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4c4f81: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4c4f83: mov ecx, dword ptr [edx + 0x44]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x44u)));
  // 0x4c4f86: mov eax, 0x400
  eax=(uint32_t)(0x400u);
  // 0x4c4f8b: test eax, ecx
  { uint32_t r=eax&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4c4f8d: jne 0x4c4f96
  if ((fr!=0)) goto L_004c4f96;
  // 0x4c4f8f: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4c4f91: test dword ptr [ecx + 0x44], eax
  { uint32_t r=R32((uint32_t)(ecx+0x44u))&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4c4f94: je 0x4c4f9a
  if ((fr==0)) goto L_004c4f9a;
L_004c4f96:;
  // 0x4c4f96: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4c4f98: jmp 0x4c4f9e
  goto L_004c4f9e;
L_004c4f9a:;
  // 0x4c4f9a: mov esi, dword ptr [esp + 0x14]
  esi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
L_004c4f9e:;
  // 0x4c4f9e: test byte ptr [0x711a608], 0x20
  { uint32_t r=R8((uint32_t)(0x711a608u))&0x20u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c4fa5: je 0x4c4fb1
  if ((fr==0)) goto L_004c4fb1;
  // 0x4c4fa7: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4c4fa8: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4c4fa9: call 0x5a1870
  esp-=4; W32(esp,0x4c4faeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a1870(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c4fae: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004c4fb1:;
  // 0x4c4fb1: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4c4fb2: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x4c4fb4: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4c4fb5: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4c4fb6: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4c4fb7: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c4fba: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004c4e45(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4c4e45: sar byte ptr [esp - 0x7d], 0xf8
  { uint32_t n=0x18u, a=R8((uint32_t)(esp+0xffffff83u)), r; { r=(uint32_t)((int32_t)(int8_t)a>>n)&0xffu; cf=(uint32_t)((int32_t)(int8_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(esp+0xffffff83u),r); } }
  // 0x4c4e4a: add edi, dword ptr [esi + 0xf]
  { uint32_t a=edi, b=R32((uint32_t)(esi+0xfu)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4c4e4d: cmp eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c4e50: jne 0x4c4e6c
  if ((fa!=fb)) goto L_004c4e6c;
  // 0x4c4e52: mov dword ptr [esp + 0x28], 0x42480000
  W32((uint32_t)(esp+0x28u),0x42480000u);
  // 0x4c4e5a: jmp 0x4c4e74
  goto L_004c4e74;
L_004c4e6c:;
  // 0x4c4e6c: mov dword ptr [esp + 0x28], 0
  W32((uint32_t)(esp+0x28u),0x0u);
L_004c4e74:;
  // 0x4c4e74: mov esi, dword ptr [esp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4c4e78: mov ecx, dword ptr [ebx + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x4c4e7b: mov edx, dword ptr [esi + 8]
  edx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x4c4e7e: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c4e80: jle 0x4c4ea2
  if (((int32_t)fa<=(int32_t)fb)) goto L_004c4ea2;
  // 0x4c4e82: fld dword ptr [esp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x4c4e86: fadd st(0), st(0)
  y1=y1+y1; 
  // 0x4c4e88: fcomp dword ptr [ebx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0xcu))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c4e8b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c4e8d: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c4e90: jne 0x4c4ea0
  if ((fr!=0)) goto L_004c4ea0;
  // 0x4c4e92: mov ecx, 0x52
  ecx=(uint32_t)(0x52u);
  // 0x4c4e97: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x4c4e99: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x4c4e9b: jmp 0x4c4f7d
  goto L_004c4f7d;
L_004c4ea0:;
  // 0x4c4ea0: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
L_004c4ea2:;
  // 0x4c4ea2: jge 0x4c4eb8
  if ((sf==of)) goto L_004c4eb8;
  // 0x4c4ea4: fld dword ptr [esi + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xcu))));
  // 0x4c4ea7: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c4ead: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c4eaf: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c4eb2: jnp 0x4c4f68
  if (!pf) goto L_004c4f68;
L_004c4eb8:;
  // 0x4c4eb8: mov eax, dword ptr [ebx + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebx+0xcu)));
  // 0x4c4ebb: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x4c4ebf: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x4c4ec2: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4c4ec5: je 0x4c4ecd
  if ((fa==fb)) goto L_004c4ecd;
  // 0x4c4ec7: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c4ec8: je 0x4c4ed5
  if (zf) goto L_004c4ed5;
  // 0x4c4eca: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c4ecb: jne 0x4c4edd
  if (!zf) goto L_004c4edd;
L_004c4ecd:;
  // 0x4c4ecd: fld dword ptr [0x68a868]
  y1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x4c4ed3: jmp 0x4c4ee1
  goto L_004c4ee1;
L_004c4ed5:;
  // 0x4c4ed5: fld dword ptr [0x6900b8]
  y1=((double)rt_f32(R32((uint32_t)(0x6900b8u))));
  // 0x4c4edb: jmp 0x4c4ee1
  goto L_004c4ee1;
L_004c4edd:;
  // 0x4c4edd: fld dword ptr [esp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
L_004c4ee1:;
  // 0x4c4ee1: fld dword ptr [ebp + 0x198]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0x198u))));
  // 0x4c4ee7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c4ee8: fsub st(1)
  { double v=y1; y2=y2-v; }
  // 0x4c4eea: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y2)); (void)0;
  // 0x4c4eed: fstp st(0)
  y1=y1; (void)0;
  // 0x4c4eef: call 0x60baa0
  esp-=4; W32(esp,0x4c4ef4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c4ef4: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v);  }
  // 0x4c4efa: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c4efd: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4c4eff: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c4f02: jp 0x4c4f0a
  if (pf) goto L_004c4f0a;
  // 0x4c4f04: fadd dword ptr [0x690624]
  { double v=(double)rt_f32(R32((uint32_t)(0x690624u))); y1=y1+v; }
L_004c4f0a:;
  // 0x4c4f0a: fcom dword ptr [0x6900b8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900b8u))); rt_fcom(c, y1, v);  }
  // 0x4c4f10: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4c4f12: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c4f15: jne 0x4c4f1d
  if ((fr!=0)) goto L_004c4f1d;
  // 0x4c4f17: fsubr dword ptr [0x690624]
  { double v=(double)rt_f32(R32((uint32_t)(0x690624u))); y1=v-y1; }
L_004c4f1d:;
  // 0x4c4f1d: fld dword ptr [esp + 0x1c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x4c4f21: fsub dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y2=y2-v; }
  // 0x4c4f25: fcomp dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); rt_fcom(c, y2, v); (void)0; }
  // 0x4c4f29: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4c4f2b: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c4f2e: jp 0x4c4f3d
  if (pf) goto L_004c4f3d;
  // 0x4c4f30: mov ecx, 0x52
  ecx=(uint32_t)(0x52u);
  // 0x4c4f35: fstp st(0)
  y1=y1; (void)0;
  // 0x4c4f37: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x4c4f39: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x4c4f3b: jmp 0x4c4f7d
  goto L_004c4f7d;
L_004c4f3d:;
  // 0x4c4f3d: fld dword ptr [esp + 0x1c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x4c4f41: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y2, v); (void)0; }
  // 0x4c4f47: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4c4f49: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c4f4c: jp 0x4c4f66
  if (pf) goto L_004c4f66;
  // 0x4c4f4e: fcomp dword ptr [0x691ee4]
  { double v=(double)rt_f32(R32((uint32_t)(0x691ee4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c4f54: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c4f56: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c4f59: jp 0x4c4f68
  if (pf) goto L_004c4f68;
  // 0x4c4f5b: mov ecx, 0x52
  ecx=(uint32_t)(0x52u);
  // 0x4c4f60: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x4c4f62: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x4c4f64: jmp 0x4c4f7d
  goto L_004c4f7d;
L_004c4f66:;
  // 0x4c4f66: fstp st(0)
  y1=y1; (void)0;
L_004c4f68:;
  // 0x4c4f68: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x4c4f6c: lea ebx, [esp + 0x10]
  ebx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x4c4f70: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4c4f71: call 0x4c43f0
  esp-=4; W32(esp,0x4c4f76u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c43f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c4f76: mov ebx, dword ptr [esp + 0x1c]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4c4f7a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004c4f7d:;
  // 0x4c4f7d: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4c4f81: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4c4f83: mov ecx, dword ptr [edx + 0x44]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x44u)));
  // 0x4c4f86: mov eax, 0x400
  eax=(uint32_t)(0x400u);
  // 0x4c4f8b: test eax, ecx
  { uint32_t r=eax&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4c4f8d: jne 0x4c4f96
  if ((fr!=0)) goto L_004c4f96;
  // 0x4c4f8f: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4c4f91: test dword ptr [ecx + 0x44], eax
  { uint32_t r=R32((uint32_t)(ecx+0x44u))&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4c4f94: je 0x4c4f9a
  if ((fr==0)) goto L_004c4f9a;
L_004c4f96:;
  // 0x4c4f96: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4c4f98: jmp 0x4c4f9e
  goto L_004c4f9e;
L_004c4f9a:;
  // 0x4c4f9a: mov esi, dword ptr [esp + 0x14]
  esi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
L_004c4f9e:;
  // 0x4c4f9e: test byte ptr [0x711a608], 0x20
  { uint32_t r=R8((uint32_t)(0x711a608u))&0x20u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c4fa5: je 0x4c4fb1
  if ((fr==0)) goto L_004c4fb1;
  // 0x4c4fa7: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4c4fa8: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4c4fa9: call 0x5a1870
  esp-=4; W32(esp,0x4c4faeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a1870(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c4fae: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004c4fb1:;
  // 0x4c4fb1: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4c4fb2: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x4c4fb4: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4c4fb5: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4c4fb6: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4c4fb7: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c4fba: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004c4fc0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4c4fc0: mov eax, dword ptr [0x711a600]
  eax=(uint32_t)(R32((uint32_t)(0x711a600u)));
  // 0x4c4fc5: sub esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c4fc8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4c4fca: jne 0x4c4fd2
  if ((fr!=0)) goto L_004c4fd2;
  // 0x4c4fcc: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c4fce: add esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c4fd1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004c4fd2:;
  // 0x4c4fd2: mov eax, dword ptr [0x711a660]
  eax=(uint32_t)(R32((uint32_t)(0x711a660u)));
  // 0x4c4fd7: mov edx, dword ptr [0x711a668]
  edx=(uint32_t)(R32((uint32_t)(0x711a668u)));
  // 0x4c4fdd: mov ecx, dword ptr [0x711a664]
  ecx=(uint32_t)(R32((uint32_t)(0x711a664u)));
  // 0x4c4fe3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4c4fe4: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x4c4fe8: mov eax, dword ptr [0x711a66c]
  eax=(uint32_t)(R32((uint32_t)(0x711a66cu)));
  // 0x4c4fed: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4c4fee: mov dword ptr [esp + 0x34], edx
  W32((uint32_t)(esp+0x34u),edx);
  // 0x4c4ff2: mov edx, dword ptr [0x711a6bc]
  edx=(uint32_t)(R32((uint32_t)(0x711a6bcu)));
  // 0x4c4ff8: mov dword ptr [esp + 0x30], ecx
  W32((uint32_t)(esp+0x30u),ecx);
  // 0x4c4ffc: mov ecx, dword ptr [0x711a6b8]
  ecx=(uint32_t)(R32((uint32_t)(0x711a6b8u)));
  // 0x4c5002: mov dword ptr [esp + 0x38], eax
  W32((uint32_t)(esp+0x38u),eax);
  // 0x4c5006: mov eax, dword ptr [0x711a6c0]
  eax=(uint32_t)(R32((uint32_t)(0x711a6c0u)));
  // 0x4c500b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4c500c: mov dword ptr [esp + 0x24], edx
  W32((uint32_t)(esp+0x24u),edx);
  // 0x4c5010: mov edx, dword ptr [0x711a604]
  edx=(uint32_t)(R32((uint32_t)(0x711a604u)));
  // 0x4c5016: mov dword ptr [esp + 0x20], ecx
  W32((uint32_t)(esp+0x20u),ecx);
  // 0x4c501a: mov ecx, dword ptr [0x711a6c4]
  ecx=(uint32_t)(R32((uint32_t)(0x711a6c4u)));
  // 0x4c5020: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4c5021: mov dword ptr [esp + 0x2c], eax
  W32((uint32_t)(esp+0x2cu),eax);
  // 0x4c5025: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c5026: mov eax, 0x711a600
  eax=(uint32_t)(0x711a600u);
  // 0x4c502b: mov dword ptr [esp + 0x34], ecx
  W32((uint32_t)(esp+0x34u),ecx);
  // 0x4c502f: call 0x4c40f0
  esp-=4; W32(esp,0x4c5034u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c40f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c5034: push 0x711a600
  { uint32_t v=0x711a600u; esp-=4; W32(esp,v); }
  // 0x4c5039: call 0x4c4d90
  esp-=4; W32(esp,0x4c503eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c4d90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c503e: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x4c5040: mov eax, dword ptr [0x711f9d8]
  eax=(uint32_t)(R32((uint32_t)(0x711f9d8u)));
  // 0x4c5045: mov ecx, dword ptr [eax + 0x44]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x44u)));
  // 0x4c5048: mov edx, dword ptr [eax + 0x48]
  edx=(uint32_t)(R32((uint32_t)(eax+0x48u)));
  // 0x4c504b: mov eax, 0x711a600
  eax=(uint32_t)(0x711a600u);
  // 0x4c5050: mov dword ptr [esp + 0x24], ecx
  W32((uint32_t)(esp+0x24u),ecx);
  // 0x4c5054: mov dword ptr [esp + 0x1c], edx
  W32((uint32_t)(esp+0x1cu),edx);
  // 0x4c5058: call 0x4c40a0
  esp-=4; W32(esp,0x4c505du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c40a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c505d: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x4c505f: mov eax, dword ptr [0x711a608]
  eax=(uint32_t)(R32((uint32_t)(0x711a608u)));
  // 0x4c5064: and eax, 0x200
  { uint32_t r=eax&0x200u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c5069: mov esi, 0x711a600
  esi=(uint32_t)(0x711a600u);
  // 0x4c506e: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x4c5070: call 0x4c0a90
  esp-=4; W32(esp,0x4c5075u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c0a90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c5075: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x4c5079: mov edi, dword ptr [esp + 0x18]
  edi=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4c507d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4c507e: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x4c5080: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x4c5082: call 0x4c0be0
  esp-=4; W32(esp,0x4c5087u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c0be0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c5087: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x4c508b: mov al, byte ptr [0x711a608]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x711a608u)))&0xffu);
  // 0x4c5090: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c5093: test al, 3
  { uint32_t r=(eax&0xffu)&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c5095: jne 0x4c50a3
  if ((fr!=0)) goto L_004c50a3;
  // 0x4c5097: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4c5098: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4c5099: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x4c509b: call 0x4bece0
  esp-=4; W32(esp,0x4c50a0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bece0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c50a0: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004c50a3:;
  // 0x4c50a3: test byte ptr [0x711a608], 0x10
  { uint32_t r=R8((uint32_t)(0x711a608u))&0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c50aa: je 0x4c50b6
  if ((fr==0)) goto L_004c50b6;
  // 0x4c50ac: mov dword ptr [0x711a684], 0xbf800000
  W32((uint32_t)(0x711a684u),0xbf800000u);
L_004c50b6:;
  // 0x4c50b6: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4c50ba: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4c50bb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c50bc: lea ecx, [esp + 0x20]
  ecx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x4c50c0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c50c1: mov eax, 0x711a600
  eax=(uint32_t)(0x711a600u);
  // 0x4c50c6: lea ebx, [esp + 0x2c]
  ebx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x4c50ca: call 0x4bfb90
  esp-=4; W32(esp,0x4c50cfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bfb90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c50cf: mov al, byte ptr [0x711a608]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x711a608u)))&0xffu);
  // 0x4c50d4: mov esi, dword ptr [esp + 0x24]
  esi=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x4c50d8: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c50db: test al, 1
  { uint32_t r=(eax&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c50dd: jne 0x4c50f9
  if ((fr!=0)) goto L_004c50f9;
  // 0x4c50df: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4c50e3: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4c50e7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4c50e8: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c50e9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c50ea: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4c50eb: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4c50ec: push 0x711a600
  { uint32_t v=0x711a600u; esp-=4; W32(esp,v); }
  // 0x4c50f1: call 0x4c4840
  esp-=4; W32(esp,0x4c50f6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c4840(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c50f6: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004c50f9:;
  // 0x4c50f9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4c50fa: mov esi, 0x711a600
  esi=(uint32_t)(0x711a600u);
  // 0x4c50ff: call 0x4bfdd0
  esp-=4; W32(esp,0x4c5104u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bfdd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c5104: mov eax, dword ptr [0x711a608]
  eax=(uint32_t)(R32((uint32_t)(0x711a608u)));
  // 0x4c5109: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c510c: test al, 1
  { uint32_t r=(eax&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c510e: jne 0x4c511e
  if ((fr!=0)) goto L_004c511e;
  // 0x4c5110: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4c5111: call 0x4c04c0
  esp-=4; W32(esp,0x4c5116u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c04c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c5116: mov eax, dword ptr [0x711a608]
  eax=(uint32_t)(R32((uint32_t)(0x711a608u)));
  // 0x4c511b: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004c511e:;
  // 0x4c511e: test al, 2
  { uint32_t r=(eax&0xffu)&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c5120: jne 0x4c515d
  if ((fr!=0)) goto L_004c515d;
  // 0x4c5122: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4c5126: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4c512a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c512b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4c512c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c512d: mov ebx, ebp
  ebx=(uint32_t)(ebp);
  // 0x4c512f: mov eax, 0x711a600
  eax=(uint32_t)(0x711a600u);
  // 0x4c5134: call 0x4c4600
  esp-=4; W32(esp,0x4c5139u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c4600(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c5139: mov eax, dword ptr [0x711f9d8]
  eax=(uint32_t)(R32((uint32_t)(0x711f9d8u)));
  // 0x4c513e: mov cl, byte ptr [eax + 0x44]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x44u)))&0xffu);
  // 0x4c5141: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c5144: test cl, 0x10
  { uint32_t r=(ecx&0xffu)&0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c5147: je 0x4c5158
  if ((fr==0)) goto L_004c5158;
  // 0x4c5149: mov esi, 0x711a660
  esi=(uint32_t)(0x711a660u);
  // 0x4c514e: mov edi, 0x711a69c
  edi=(uint32_t)(0x711a69cu);
  // 0x4c5153: call 0x4bf340
  esp-=4; W32(esp,0x4c5158u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bf340(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_004c5158:;
  // 0x4c5158: mov eax, dword ptr [0x711a608]
  eax=(uint32_t)(R32((uint32_t)(0x711a608u)));
L_004c515d:;
  // 0x4c515d: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4c5161: and eax, 0x80
  { uint32_t r=eax&0x80u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c5166: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c5167: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4c5168: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c5169: push 0x711a600
  { uint32_t v=0x711a600u; esp-=4; W32(esp,v); }
  // 0x4c516e: call 0x4c4b70
  esp-=4; W32(esp,0x4c5173u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c4b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c5173: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x4c5175: mov ecx, 0x711a600
  ecx=(uint32_t)(0x711a600u);
  // 0x4c517a: call 0x4c38a0
  esp-=4; W32(esp,0x4c517fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c38a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c517f: call 0x5a1850
  esp-=4; W32(esp,0x4c5184u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a1850(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c5184: lea edx, [esp + 0x34]
  edx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x4c5188: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c5189: mov ebx, 0x711a6b8
  ebx=(uint32_t)(0x711a6b8u);
  // 0x4c518e: mov esi, 0x711a660
  esi=(uint32_t)(0x711a660u);
  // 0x4c5193: lea edi, [esp + 0x48]
  edi=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x4c5197: call 0x4c0890
  esp-=4; W32(esp,0x4c519cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c0890(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c519c: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c519f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4c51a0: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4c51a1: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4c51a2: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4c51a3: add esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c51a6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004c51b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4c51b0: cmp dword ptr [0x712c194], -1
  { uint32_t a=R32((uint32_t)(0x712c194u)), b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c51b7: jne 0x4c51bc
  if ((fa!=fb)) goto L_004c51bc;
  // 0x4c51b9: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c51bb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004c51bc:;
  // 0x4c51bc: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x4c51be: call 0x4c8f00
  esp-=4; W32(esp,0x4c51c3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004c8f00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4c51c3: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c51c6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4c51c8: je 0x4c521d
  if ((fr==0)) goto L_004c521d;
  // 0x4c51ca: mov eax, dword ptr [0x712c194]
  eax=(uint32_t)(R32((uint32_t)(0x712c194u)));
  // 0x4c51cf: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4c51d0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4c51d1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c51d2: call 0x4c8de0
  esp-=4; W32(esp,0x4c51d7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004c8de0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4c51d7: mov ecx, dword ptr [0x712c18c]
  ecx=(uint32_t)(R32((uint32_t)(0x712c18cu)));
  // 0x4c51dd: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4c51df: mov edi, edx
  edi=(uint32_t)(edx);
  // 0x4c51e1: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c51e4: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4c51e9: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4c51eb: call 0x663d90
  esp-=4; W32(esp,0x4c51f0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00663d90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4c51f0: and esi, eax
  { uint32_t r=esi&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4c51f2: and edi, edx
  { uint32_t r=edi&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4c51f4: or esi, edi
  { uint32_t r=esi|edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4c51f6: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4c51f7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4c51f8: jne 0x4c520e
  if ((fr!=0)) goto L_004c520e;
  // 0x4c51fa: mov cx, word ptr [0x712c414]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(0x712c414u)))&0xffffu);
  // 0x4c5201: cmp cx, word ptr [0x712c416]
  { uint32_t a=(ecx&0xffffu), b=R16((uint32_t)(0x712c416u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c5208: je 0x4c520e
  if ((fa==fb)) goto L_004c520e;
  // 0x4c520a: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c520c: jmp 0x4c5213
  goto L_004c5213;
L_004c520e:;
  // 0x4c520e: mov eax, 1
  eax=(uint32_t)(0x1u);
L_004c5213:;
  // 0x4c5213: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4c5214: or eax, edx
  { uint32_t r=eax|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c5216: mov eax, 2
  eax=(uint32_t)(0x2u);
  // 0x4c521b: jne 0x4c5222
  if ((fr!=0)) goto L_004c5222;
L_004c521d:;
  // 0x4c521d: mov eax, 1
  eax=(uint32_t)(0x1u);
L_004c5222:;
  // 0x4c5222: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004c5230(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4c5230: cmp dword ptr [0x712c198], -1
  { uint32_t a=R32((uint32_t)(0x712c198u)), b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c5237: jne 0x4c523c
  if ((fa!=fb)) goto L_004c523c;
  // 0x4c5239: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c523b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004c523c:;
  // 0x4c523c: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x4c523e: call 0x4c8f10
  esp-=4; W32(esp,0x4c5243u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004c8f10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4c5243: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c5246: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4c5248: je 0x4c529d
  if ((fr==0)) goto L_004c529d;
  // 0x4c524a: mov eax, dword ptr [0x712c198]
  eax=(uint32_t)(R32((uint32_t)(0x712c198u)));
  // 0x4c524f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4c5250: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4c5251: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c5252: call 0x4c8e00
  esp-=4; W32(esp,0x4c5257u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004c8e00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4c5257: mov ecx, dword ptr [0x712c190]
  ecx=(uint32_t)(R32((uint32_t)(0x712c190u)));
  // 0x4c525d: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4c525f: mov edi, edx
  edi=(uint32_t)(edx);
  // 0x4c5261: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c5264: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4c5269: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4c526b: call 0x663d90
  esp-=4; W32(esp,0x4c5270u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00663d90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4c5270: and esi, eax
  { uint32_t r=esi&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4c5272: and edi, edx
  { uint32_t r=edi&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4c5274: or esi, edi
  { uint32_t r=esi|edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4c5276: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4c5277: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4c5278: jne 0x4c528e
  if ((fr!=0)) goto L_004c528e;
  // 0x4c527a: mov cx, word ptr [0x712c410]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(0x712c410u)))&0xffffu);
  // 0x4c5281: cmp cx, word ptr [0x712c412]
  { uint32_t a=(ecx&0xffffu), b=R16((uint32_t)(0x712c412u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c5288: je 0x4c528e
  if ((fa==fb)) goto L_004c528e;
  // 0x4c528a: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c528c: jmp 0x4c5293
  goto L_004c5293;
L_004c528e:;
  // 0x4c528e: mov eax, 1
  eax=(uint32_t)(0x1u);
L_004c5293:;
  // 0x4c5293: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4c5294: or eax, edx
  { uint32_t r=eax|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c5296: mov eax, 2
  eax=(uint32_t)(0x2u);
  // 0x4c529b: jne 0x4c52a2
  if ((fr!=0)) goto L_004c52a2;
L_004c529d:;
  // 0x4c529d: mov eax, 1
  eax=(uint32_t)(0x1u);
L_004c52a2:;
  // 0x4c52a2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004c52b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4c52b0: movzx eax, byte ptr [0x712c656]
  eax=(uint32_t)(R8((uint32_t)(0x712c656u)));
  // 0x4c52b7: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c52b8: cmp eax, 0xf
  { uint32_t a=eax, b=0xfu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c52bb: ja 0x4c52df
  if ((fa>fb)) goto L_004c52df;
  // 0x4c52bd: movzx eax, byte ptr [eax + 0x4c52f8]
  eax=(uint32_t)(R8((uint32_t)(eax+0x4c52f8u)));
  // 0x4c52c4: jmp dword ptr [eax*4 + 0x4c52e4]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4c52e4u)); switch (t) { case 0x4c52cbu: goto L_004c52cb; case 0x4c52d0u: goto L_004c52d0; case 0x4c52d5u: goto L_004c52d5; case 0x4c52dau: goto L_004c52da; case 0x4c52dfu: goto L_004c52df; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_004c52cb:;
  // 0x4c52cb: mov ax, 0xf9
  eax=(eax&0xffff0000u)|((uint32_t)(0xf9u)&0xffffu);
  // 0x4c52cf: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004c52d0:;
  // 0x4c52d0: mov ax, 0x10d
  eax=(eax&0xffff0000u)|((uint32_t)(0x10du)&0xffffu);
  // 0x4c52d4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004c52d5:;
  // 0x4c52d5: mov ax, 0x113
  eax=(eax&0xffff0000u)|((uint32_t)(0x113u)&0xffffu);
  // 0x4c52d9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004c52da:;
  // 0x4c52da: mov ax, 0x156
  eax=(eax&0xffff0000u)|((uint32_t)(0x156u)&0xffffu);
  // 0x4c52de: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004c52df:;
  // 0x4c52df: xor ax, ax
  { uint32_t r=(eax&0xffffu)^(eax&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); eax=(eax&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x4c52e2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004c5310(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4c5310: movzx eax, byte ptr [0x712c18b]
  eax=(uint32_t)(R8((uint32_t)(0x712c18bu)));
  // 0x4c5317: cmp eax, 6
  { uint32_t a=eax, b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c531a: ja 0x4c533c
  if ((fa>fb)) goto L_004c533c;
  // 0x4c531c: jmp dword ptr [eax*4 + 0x4c5340]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4c5340u)); switch (t) { case 0x4c5323u: goto L_004c5323; case 0x4c5328u: goto L_004c5328; case 0x4c532du: goto L_004c532d; case 0x4c5332u: goto L_004c5332; case 0x4c5337u: goto L_004c5337; case 0x4c533cu: goto L_004c533c; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_004c5323:;
  // 0x4c5323: mov ax, 0x214
  eax=(eax&0xffff0000u)|((uint32_t)(0x214u)&0xffffu);
  // 0x4c5327: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004c5328:;
  // 0x4c5328: mov ax, 0x218
  eax=(eax&0xffff0000u)|((uint32_t)(0x218u)&0xffffu);
  // 0x4c532c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004c532d:;
  // 0x4c532d: mov ax, 0x217
  eax=(eax&0xffff0000u)|((uint32_t)(0x217u)&0xffffu);
  // 0x4c5331: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004c5332:;
  // 0x4c5332: mov ax, 0x216
  eax=(eax&0xffff0000u)|((uint32_t)(0x216u)&0xffffu);
  // 0x4c5336: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004c5337:;
  // 0x4c5337: mov ax, 0x215
  eax=(eax&0xffff0000u)|((uint32_t)(0x215u)&0xffffu);
  // 0x4c533b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004c533c:;
  // 0x4c533c: xor ax, ax
  { uint32_t r=(eax&0xffffu)^(eax&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); eax=(eax&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x4c533f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004c5345(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4c5345: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4c5346: dec esp
  { uint32_t a=esp; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x4c5347: add byte ptr [ebx + edx*2], bh
  { uint32_t a=R8((uint32_t)(ebx+edx*2u)), b=((ebx>>8)&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(ebx+edx*2u),r); }
  // 0x4c534a: dec esp
  { uint32_t a=esp; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x4c534b: add byte ptr [eax], ch
  { uint32_t a=R8((uint32_t)(eax)), b=((ecx>>8)&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(eax),r); }
  // 0x4c534d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4c534e: dec esp
  { uint32_t a=esp; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x4c534f: add byte ptr [0x32004c53], ch
  { uint32_t a=R8((uint32_t)(0x32004c53u)), b=((ecx>>8)&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(0x32004c53u),r); }
  // 0x4c5355: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4c5356: dec esp
  { uint32_t a=esp; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x4c5357: add byte ptr [edi], dh
  { uint32_t a=R8((uint32_t)(edi)), b=((edx>>8)&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(edi),r); }
  // 0x4c5359: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4c535a: dec esp
  { uint32_t a=esp; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x4c535b: add byte ptr [eax + 0xf909090], dl
  { uint32_t a=R8((uint32_t)(eax+0xf909090u)), b=(edx&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(eax+0xf909090u),r); }
  // 0x4c5361: mov dh, 5
  edx=(edx&0xffff00ffu)|(((uint32_t)(0x5u)&0xffu)<<8);
  // 0x4c5363: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x4c5365: adc al, byte ptr [edi]
  { uint32_t a=(eax&0xffu), b=R8((uint32_t)(edi)); uint64_t t=(uint64_t)a+b+cf; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x4c5367: cmp eax, 6
  { uint32_t a=eax, b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c536a: ja 0x4c538c
  if ((fa>fb)) goto L_004c538c;
  // 0x4c536c: jmp dword ptr [eax*4 + 0x4c5390]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4c5390u)); switch (t) { case 0x4c5373u: goto L_004c5373; case 0x4c5378u: goto L_004c5378; case 0x4c537du: goto L_004c537d; case 0x4c5382u: goto L_004c5382; case 0x4c5387u: goto L_004c5387; case 0x4c538cu: goto L_004c538c; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_004c5373:;
  // 0x4c5373: mov ax, 0x213
  eax=(eax&0xffff0000u)|((uint32_t)(0x213u)&0xffffu);
  // 0x4c5377: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004c5378:;
  // 0x4c5378: mov ax, 0x218
  eax=(eax&0xffff0000u)|((uint32_t)(0x218u)&0xffffu);
  // 0x4c537c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004c537d:;
  // 0x4c537d: mov ax, 0x217
  eax=(eax&0xffff0000u)|((uint32_t)(0x217u)&0xffffu);
  // 0x4c5381: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004c5382:;
  // 0x4c5382: mov ax, 0x216
  eax=(eax&0xffff0000u)|((uint32_t)(0x216u)&0xffffu);
  // 0x4c5386: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004c5387:;
  // 0x4c5387: mov ax, 0x215
  eax=(eax&0xffff0000u)|((uint32_t)(0x215u)&0xffffu);
  // 0x4c538b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004c538c:;
  // 0x4c538c: xor ax, ax
  { uint32_t r=(eax&0xffffu)^(eax&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); eax=(eax&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x4c538f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004c5349(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4c5349: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4c534a: dec esp
  { uint32_t a=esp; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x4c534b: add byte ptr [eax], ch
  { uint32_t a=R8((uint32_t)(eax)), b=((ecx>>8)&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(eax),r); }
  // 0x4c534d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4c534e: dec esp
  { uint32_t a=esp; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x4c534f: add byte ptr [0x32004c53], ch
  { uint32_t a=R8((uint32_t)(0x32004c53u)), b=((ecx>>8)&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(0x32004c53u),r); }
  // 0x4c5355: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4c5356: dec esp
  { uint32_t a=esp; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x4c5357: add byte ptr [edi], dh
  { uint32_t a=R8((uint32_t)(edi)), b=((edx>>8)&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(edi),r); }
  // 0x4c5359: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4c535a: dec esp
  { uint32_t a=esp; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x4c535b: add byte ptr [eax + 0xf909090], dl
  { uint32_t a=R8((uint32_t)(eax+0xf909090u)), b=(edx&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(eax+0xf909090u),r); }
  // 0x4c5361: mov dh, 5
  edx=(edx&0xffff00ffu)|(((uint32_t)(0x5u)&0xffu)<<8);
  // 0x4c5363: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x4c5365: adc al, byte ptr [edi]
  { uint32_t a=(eax&0xffu), b=R8((uint32_t)(edi)); uint64_t t=(uint64_t)a+b+cf; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x4c5367: cmp eax, 6
  { uint32_t a=eax, b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c536a: ja 0x4c538c
  if ((fa>fb)) goto L_004c538c;
  // 0x4c536c: jmp dword ptr [eax*4 + 0x4c5390]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4c5390u)); switch (t) { case 0x4c5373u: goto L_004c5373; case 0x4c5378u: goto L_004c5378; case 0x4c537du: goto L_004c537d; case 0x4c5382u: goto L_004c5382; case 0x4c5387u: goto L_004c5387; case 0x4c538cu: goto L_004c538c; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_004c5373:;
  // 0x4c5373: mov ax, 0x213
  eax=(eax&0xffff0000u)|((uint32_t)(0x213u)&0xffffu);
  // 0x4c5377: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004c5378:;
  // 0x4c5378: mov ax, 0x218
  eax=(eax&0xffff0000u)|((uint32_t)(0x218u)&0xffffu);
  // 0x4c537c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004c537d:;
  // 0x4c537d: mov ax, 0x217
  eax=(eax&0xffff0000u)|((uint32_t)(0x217u)&0xffffu);
  // 0x4c5381: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004c5382:;
  // 0x4c5382: mov ax, 0x216
  eax=(eax&0xffff0000u)|((uint32_t)(0x216u)&0xffffu);
  // 0x4c5386: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004c5387:;
  // 0x4c5387: mov ax, 0x215
  eax=(eax&0xffff0000u)|((uint32_t)(0x215u)&0xffffu);
  // 0x4c538b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004c538c:;
  // 0x4c538c: xor ax, ax
  { uint32_t r=(eax&0xffffu)^(eax&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); eax=(eax&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x4c538f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004c5360(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4c5360: movzx eax, byte ptr [0x712c18b]
  eax=(uint32_t)(R8((uint32_t)(0x712c18bu)));
  // 0x4c5367: cmp eax, 6
  { uint32_t a=eax, b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c536a: ja 0x4c538c
  if ((fa>fb)) goto L_004c538c;
  // 0x4c536c: jmp dword ptr [eax*4 + 0x4c5390]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4c5390u)); switch (t) { case 0x4c5373u: goto L_004c5373; case 0x4c5378u: goto L_004c5378; case 0x4c537du: goto L_004c537d; case 0x4c5382u: goto L_004c5382; case 0x4c5387u: goto L_004c5387; case 0x4c538cu: goto L_004c538c; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_004c5373:;
  // 0x4c5373: mov ax, 0x213
  eax=(eax&0xffff0000u)|((uint32_t)(0x213u)&0xffffu);
  // 0x4c5377: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004c5378:;
  // 0x4c5378: mov ax, 0x218
  eax=(eax&0xffff0000u)|((uint32_t)(0x218u)&0xffffu);
  // 0x4c537c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004c537d:;
  // 0x4c537d: mov ax, 0x217
  eax=(eax&0xffff0000u)|((uint32_t)(0x217u)&0xffffu);
  // 0x4c5381: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004c5382:;
  // 0x4c5382: mov ax, 0x216
  eax=(eax&0xffff0000u)|((uint32_t)(0x216u)&0xffffu);
  // 0x4c5386: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004c5387:;
  // 0x4c5387: mov ax, 0x215
  eax=(eax&0xffff0000u)|((uint32_t)(0x215u)&0xffffu);
  // 0x4c538b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004c538c:;
  // 0x4c538c: xor ax, ax
  { uint32_t r=(eax&0xffffu)^(eax&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); eax=(eax&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x4c538f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004c53c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4c53c0: movzx eax, byte ptr [0x712c656]
  eax=(uint32_t)(R8((uint32_t)(0x712c656u)));
  // 0x4c53c7: sub esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c53ca: cmp eax, 0x12
  { uint32_t a=eax, b=0x12u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c53cd: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4c53ce: ja 0x4c5563
  if ((fa>fb)) goto L_004c5563;
  // 0x4c53d4: jmp dword ptr [eax*4 + 0x4c556c]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4c556cu)); switch (t) { case 0x4c53dbu: goto L_004c53db; case 0x4c53e4u: goto L_004c53e4; case 0x4c5445u: goto L_004c5445; case 0x4c551bu: goto L_004c551b; case 0x4c5524u: goto L_004c5524; case 0x4c552du: goto L_004c552d; case 0x4c5536u: goto L_004c5536; case 0x4c553fu: goto L_004c553f; case 0x4c5548u: goto L_004c5548; case 0x4c5551u: goto L_004c5551; case 0x4c555au: goto L_004c555a; case 0x4c5563u: goto L_004c5563; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_004c53db:;
  // 0x4c53db: mov ax, 0xcb
  eax=(eax&0xffff0000u)|((uint32_t)(0xcbu)&0xffffu);
  // 0x4c53df: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4c53e0: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c53e3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004c53e4:;
  // 0x4c53e4: mov eax, dword ptr [0x712c100]
  eax=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x4c53e9: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4c53eb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c53ec: call 0x474920
  esp-=4; W32(esp,0x4c53f1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00474920(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4c53f1: mov cl, byte ptr [0x712c650]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712c650u)))&0xffu);
  // 0x4c53f7: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c53fa: cmp cl, 1
  { uint32_t a=(ecx&0xffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c53fd: jne 0x4c541b
  if ((fa!=fb)) goto L_004c541b;
  // 0x4c53ff: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4c5401: cmp word ptr [eax], 0xf8
  { uint32_t a=R16((uint32_t)(eax)), b=0xf8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c5406: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4c5407: sete cl
  ecx=(ecx&0xffffff00u)|((uint32_t)(((fa==fb)?1u:0u))&0xffu);
  // 0x4c540a: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4c540b: and ecx, 0xfffffffa
  { uint32_t r=ecx&0xfffffffau; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4c540e: add ecx, 0xea
  { uint32_t a=ecx, b=0xeau; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4c5414: mov ax, cx
  eax=(eax&0xffff0000u)|((uint32_t)((ecx&0xffffu))&0xffffu);
  // 0x4c5417: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c541a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004c541b:;
  // 0x4c541b: movzx eax, word ptr [eax]
  eax=(uint32_t)(R16((uint32_t)(eax)));
  // 0x4c541e: cmp eax, 0xe4
  { uint32_t a=eax, b=0xe4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c5423: je 0x4c543c
  if ((fa==fb)) goto L_004c543c;
  // 0x4c5425: cmp eax, 0xea
  { uint32_t a=eax, b=0xeau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c542a: jle 0x4c5433
  if (((int32_t)fa<=(int32_t)fb)) goto L_004c5433;
  // 0x4c542c: cmp eax, 0xec
  { uint32_t a=eax, b=0xecu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c5431: jle 0x4c543c
  if (((int32_t)fa<=(int32_t)fb)) goto L_004c543c;
L_004c5433:;
  // 0x4c5433: mov ax, 0xe2
  eax=(eax&0xffff0000u)|((uint32_t)(0xe2u)&0xffffu);
  // 0x4c5437: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4c5438: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c543b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004c543c:;
  // 0x4c543c: mov ax, 0xed
  eax=(eax&0xffff0000u)|((uint32_t)(0xedu)&0xffffu);
  // 0x4c5440: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4c5441: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c5444: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004c5445:;
  // 0x4c5445: mov edx, dword ptr [0x712c100]
  edx=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x4c544b: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4c544d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c544e: call 0x474920
  esp-=4; W32(esp,0x4c5453u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00474920(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4c5453: movzx eax, word ptr [eax]
  eax=(uint32_t)(R16((uint32_t)(eax)));
  // 0x4c5456: mov cl, byte ptr [0x712c450]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712c450u)))&0xffu);
  // 0x4c545c: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c545f: sub eax, 0xfa
  { uint32_t a=eax, b=0xfau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4c5464: je 0x4c547f
  if ((fa==fb)) goto L_004c547f;
  // 0x4c5466: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c5467: je 0x4c5478
  if (zf) goto L_004c5478;
  // 0x4c5469: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c546a: je 0x4c5471
  if (zf) goto L_004c5471;
  // 0x4c546c: movzx eax, cl
  eax=(uint32_t)((ecx&0xffu));
  // 0x4c546f: jmp 0x4c5481
  goto L_004c5481;
L_004c5471:;
  // 0x4c5471: mov eax, 2
  eax=(uint32_t)(0x2u);
  // 0x4c5476: jmp 0x4c5481
  goto L_004c5481;
L_004c5478:;
  // 0x4c5478: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4c547d: jmp 0x4c5481
  goto L_004c5481;
L_004c547f:;
  // 0x4c547f: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_004c5481:;
  // 0x4c5481: mov dl, byte ptr [0x712c451]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712c451u)))&0xffu);
  // 0x4c5487: cmp dl, cl
  { uint32_t a=(edx&0xffu), b=(ecx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c5489: jne 0x4c54b1
  if ((fa!=fb)) goto L_004c54b1;
  // 0x4c548b: movzx esi, cl
  esi=(uint32_t)((ecx&0xffu));
  // 0x4c548e: cmp esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c5490: jne 0x4c54b1
  if ((fa!=fb)) goto L_004c54b1;
  // 0x4c5492: mov word ptr [esp + 4], 0xfd
  W16((uint32_t)(esp+0x4u),0xfdu);
  // 0x4c5499: mov word ptr [esp + 6], 0xfe
  W16((uint32_t)(esp+0x6u),0xfeu);
  // 0x4c54a0: mov word ptr [esp + 8], 0xff
  W16((uint32_t)(esp+0x8u),0xffu);
  // 0x4c54a7: mov ax, word ptr [esp + esi*2 + 4]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+esi*2u+0x4u)))&0xffffu);
  // 0x4c54ac: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4c54ad: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c54b0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004c54b1:;
  // 0x4c54b1: cmp dl, cl
  { uint32_t a=(edx&0xffu), b=(ecx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c54b3: mov word ptr [esp + 0xc], 0
  W16((uint32_t)(esp+0xcu),0x0u);
  // 0x4c54ba: mov word ptr [esp + 0xe], 0x106
  W16((uint32_t)(esp+0xeu),0x106u);
  // 0x4c54c1: mov word ptr [esp + 0x10], 0x108
  W16((uint32_t)(esp+0x10u),0x108u);
  // 0x4c54c8: mov word ptr [esp + 0x12], 0x105
  W16((uint32_t)(esp+0x12u),0x105u);
  // 0x4c54cf: mov word ptr [esp + 0x14], 0
  W16((uint32_t)(esp+0x14u),0x0u);
  // 0x4c54d6: mov word ptr [esp + 0x16], 0x103
  W16((uint32_t)(esp+0x16u),0x103u);
  // 0x4c54dd: mov word ptr [esp + 0x18], 0x107
  W16((uint32_t)(esp+0x18u),0x107u);
  // 0x4c54e4: mov word ptr [esp + 0x1a], 0x104
  W16((uint32_t)(esp+0x1au),0x104u);
  // 0x4c54eb: mov word ptr [esp + 0x1c], 0
  W16((uint32_t)(esp+0x1cu),0x0u);
  // 0x4c54f2: je 0x4c5509
  if ((fa==fb)) goto L_004c5509;
  // 0x4c54f4: movzx eax, dl
  eax=(uint32_t)((edx&0xffu));
  // 0x4c54f7: movzx ecx, cl
  ecx=(uint32_t)((ecx&0xffu));
  // 0x4c54fa: lea eax, [eax + eax*2]
  eax=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x4c54fd: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4c54ff: movzx eax, word ptr [esp + eax*2 + 0xc]
  eax=(uint32_t)(R16((uint32_t)(esp+eax*2u+0xcu)));
  // 0x4c5504: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4c5505: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c5508: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004c5509:;
  // 0x4c5509: lea edx, [eax + eax*2]
  edx=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x4c550c: movzx eax, cl
  eax=(uint32_t)((ecx&0xffu));
  // 0x4c550f: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4c5511: movzx eax, word ptr [esp + edx*2 + 0xc]
  eax=(uint32_t)(R16((uint32_t)(esp+edx*2u+0xcu)));
  // 0x4c5516: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4c5517: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c551a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004c551b:;
  // 0x4c551b: mov ax, 0x10f
  eax=(eax&0xffff0000u)|((uint32_t)(0x10fu)&0xffffu);
  // 0x4c551f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4c5520: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c5523: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004c5524:;
  // 0x4c5524: mov ax, 0x115
  eax=(eax&0xffff0000u)|((uint32_t)(0x115u)&0xffffu);
  // 0x4c5528: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4c5529: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c552c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004c552d:;
  // 0x4c552d: mov ax, 0x124
  eax=(eax&0xffff0000u)|((uint32_t)(0x124u)&0xffffu);
  // 0x4c5531: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4c5532: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c5535: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004c5536:;
  // 0x4c5536: mov ax, 0x135
  eax=(eax&0xffff0000u)|((uint32_t)(0x135u)&0xffffu);
  // 0x4c553a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4c553b: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c553e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004c553f:;
  // 0x4c553f: mov ax, 0x146
  eax=(eax&0xffff0000u)|((uint32_t)(0x146u)&0xffffu);
  // 0x4c5543: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4c5544: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c5547: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004c5548:;
  // 0x4c5548: mov ax, 0x14f
  eax=(eax&0xffff0000u)|((uint32_t)(0x14fu)&0xffffu);
  // 0x4c554c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4c554d: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c5550: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004c5551:;
  // 0x4c5551: mov ax, 0x158
  eax=(eax&0xffff0000u)|((uint32_t)(0x158u)&0xffffu);
  // 0x4c5555: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4c5556: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c5559: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004c555a:;
  // 0x4c555a: mov ax, 0x166
  eax=(eax&0xffff0000u)|((uint32_t)(0x166u)&0xffffu);
  // 0x4c555e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4c555f: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c5562: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004c5563:;
  // 0x4c5563: xor ax, ax
  { uint32_t r=(eax&0xffffu)^(eax&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); eax=(eax&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x4c5566: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4c5567: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c556a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004c55c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4c55c0: movzx eax, byte ptr [0x712c656]
  eax=(uint32_t)(R8((uint32_t)(0x712c656u)));
  // 0x4c55c7: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c55ca: cmp eax, 0x12
  { uint32_t a=eax, b=0x12u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c55cd: ja 0x4c56a9
  if ((fa>fb)) goto L_004c56a9;
  // 0x4c55d3: jmp dword ptr [eax*4 + 0x4c56b0]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4c56b0u)); switch (t) { case 0x4c55dau: goto L_004c55da; case 0x4c55e2u: goto L_004c55e2; case 0x4c55fbu: goto L_004c55fb; case 0x4c5620u: goto L_004c5620; case 0x4c5628u: goto L_004c5628; case 0x4c5630u: goto L_004c5630; case 0x4c5638u: goto L_004c5638; case 0x4c5640u: goto L_004c5640; case 0x4c5648u: goto L_004c5648; case 0x4c5650u: goto L_004c5650; case 0x4c56a1u: goto L_004c56a1; case 0x4c56a9u: goto L_004c56a9; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_004c55da:;
  // 0x4c55da: mov ax, 0xc9
  eax=(eax&0xffff0000u)|((uint32_t)(0xc9u)&0xffffu);
  // 0x4c55de: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c55e1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004c55e2:;
  // 0x4c55e2: mov cl, byte ptr [0x712c650]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712c650u)))&0xffu);
  // 0x4c55e8: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c55ea: cmp cl, 1
  { uint32_t a=(ecx&0xffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c55ed: sete al
  eax=(eax&0xffffff00u)|((uint32_t)(((fa==fb)?1u:0u))&0xffu);
  // 0x4c55f0: lea eax, [eax*4 + 0xda]
  eax=(uint32_t)((uint32_t)(eax*4u+0xdau));
  // 0x4c55f7: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c55fa: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004c55fb:;
  // 0x4c55fb: movzx eax, byte ptr [0x712c450]
  eax=(uint32_t)(R8((uint32_t)(0x712c450u)));
  // 0x4c5602: mov word ptr [esp], 0xfa
  W16((uint32_t)(esp),0xfau);
  // 0x4c5609: mov word ptr [esp + 2], 0xfb
  W16((uint32_t)(esp+0x2u),0xfbu);
  // 0x4c5610: mov word ptr [esp + 4], 0xfc
  W16((uint32_t)(esp+0x4u),0xfcu);
  // 0x4c5617: mov ax, word ptr [esp + eax*2]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+eax*2u)))&0xffffu);
  // 0x4c561c: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c561f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004c5620:;
  // 0x4c5620: mov ax, 0x10e
  eax=(eax&0xffff0000u)|((uint32_t)(0x10eu)&0xffffu);
  // 0x4c5624: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c5627: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004c5628:;
  // 0x4c5628: mov ax, 0x114
  eax=(eax&0xffff0000u)|((uint32_t)(0x114u)&0xffffu);
  // 0x4c562c: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c562f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004c5630:;
  // 0x4c5630: mov ax, 0x123
  eax=(eax&0xffff0000u)|((uint32_t)(0x123u)&0xffffu);
  // 0x4c5634: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c5637: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004c5638:;
  // 0x4c5638: mov ax, 0x134
  eax=(eax&0xffff0000u)|((uint32_t)(0x134u)&0xffffu);
  // 0x4c563c: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c563f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004c5640:;
  // 0x4c5640: mov ax, 0x145
  eax=(eax&0xffff0000u)|((uint32_t)(0x145u)&0xffffu);
  // 0x4c5644: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c5647: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004c5648:;
  // 0x4c5648: mov ax, 0x14e
  eax=(eax&0xffff0000u)|((uint32_t)(0x14eu)&0xffffu);
  // 0x4c564c: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c564f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004c5650:;
  // 0x4c5650: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4c5654: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c5655: je 0x4c5686
  if (zf) goto L_004c5686;
  // 0x4c5657: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c5658: jne 0x4c56a9
  if (!zf) goto L_004c56a9;
  // 0x4c565a: cmp dword ptr [0x712c18c], 7
  { uint32_t a=R32((uint32_t)(0x712c18cu)), b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c5661: jne 0x4c567e
  if ((fa!=fb)) goto L_004c567e;
  // 0x4c5663: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c5665: cmp word ptr [0x712c416], 0x157
  { uint32_t a=R16((uint32_t)(0x712c416u)), b=0x157u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c566e: setne al
  eax=(eax&0xffffff00u)|((uint32_t)(((fa!=fb)?1u:0u))&0xffu);
  // 0x4c5671: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c5672: and eax, 0xfffffff3
  { uint32_t r=eax&0xfffffff3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c5675: add eax, 0x164
  { uint32_t a=eax, b=0x164u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4c567a: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c567d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004c567e:;
  // 0x4c567e: mov ax, 0x157
  eax=(eax&0xffff0000u)|((uint32_t)(0x157u)&0xffffu);
  // 0x4c5682: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c5685: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004c5686:;
  // 0x4c5686: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c5688: cmp word ptr [0x712c412], 0x164
  { uint32_t a=R16((uint32_t)(0x712c412u)), b=0x164u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c5691: setne al
  eax=(eax&0xffffff00u)|((uint32_t)(((fa!=fb)?1u:0u))&0xffu);
  // 0x4c5694: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c5695: and eax, 0xd
  { uint32_t r=eax&0xdu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c5698: add eax, 0x157
  { uint32_t a=eax, b=0x157u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4c569d: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c56a0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004c56a1:;
  // 0x4c56a1: mov ax, 0x165
  eax=(eax&0xffff0000u)|((uint32_t)(0x165u)&0xffffu);
  // 0x4c56a5: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c56a8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004c56a9:;
  // 0x4c56a9: xor ax, ax
  { uint32_t r=(eax&0xffffu)^(eax&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); eax=(eax&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x4c56ac: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c56af: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004c5700(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4c5700: movzx eax, byte ptr [0x712c656]
  eax=(uint32_t)(R8((uint32_t)(0x712c656u)));
  // 0x4c5707: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c570a: cmp eax, 0x12
  { uint32_t a=eax, b=0x12u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c570d: ja 0x4c57c2
  if ((fa>fb)) goto L_004c57c2;
  // 0x4c5713: jmp dword ptr [eax*4 + 0x4c57cc]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4c57ccu)); switch (t) { case 0x4c571au: goto L_004c571a; case 0x4c5722u: goto L_004c5722; case 0x4c575du: goto L_004c575d; case 0x4c5782u: goto L_004c5782; case 0x4c578au: goto L_004c578a; case 0x4c5792u: goto L_004c5792; case 0x4c579au: goto L_004c579a; case 0x4c57a2u: goto L_004c57a2; case 0x4c57aau: goto L_004c57aa; case 0x4c57b2u: goto L_004c57b2; case 0x4c57bau: goto L_004c57ba; case 0x4c57c2u: goto L_004c57c2; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_004c571a:;
  // 0x4c571a: mov ax, 0xca
  eax=(eax&0xffff0000u)|((uint32_t)(0xcau)&0xffffu);
  // 0x4c571e: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c5721: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004c5722:;
  // 0x4c5722: mov eax, dword ptr [0x712c100]
  eax=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x4c5727: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4c5729: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c572a: call 0x474920
  esp-=4; W32(esp,0x4c572fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00474920(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4c572f: movzx eax, word ptr [eax]
  eax=(uint32_t)(R16((uint32_t)(eax)));
  // 0x4c5732: add eax, 0xffffff74
  { uint32_t a=eax, b=0xffffff74u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4c5737: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c573a: cmp eax, 0x6c
  { uint32_t a=eax, b=0x6cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c573d: ja 0x4c5755
  if ((fa>fb)) goto L_004c5755;
  // 0x4c573f: movzx ecx, byte ptr [eax + 0x4c5820]
  ecx=(uint32_t)(R8((uint32_t)(eax+0x4c5820u)));
  // 0x4c5746: jmp dword ptr [ecx*4 + 0x4c5818]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x4c5818u)); switch (t) { case 0x4c574du: goto L_004c574d; case 0x4c5755u: goto L_004c5755; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_004c574d:;
  // 0x4c574d: mov ax, 0xdb
  eax=(eax&0xffff0000u)|((uint32_t)(0xdbu)&0xffffu);
  // 0x4c5751: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c5754: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004c5755:;
  // 0x4c5755: mov ax, 0xdf
  eax=(eax&0xffff0000u)|((uint32_t)(0xdfu)&0xffffu);
  // 0x4c5759: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c575c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004c575d:;
  // 0x4c575d: movzx edx, byte ptr [0x712c450]
  edx=(uint32_t)(R8((uint32_t)(0x712c450u)));
  // 0x4c5764: mov word ptr [esp], 0x100
  W16((uint32_t)(esp),0x100u);
  // 0x4c576b: mov word ptr [esp + 2], 0x101
  W16((uint32_t)(esp+0x2u),0x101u);
  // 0x4c5772: mov word ptr [esp + 4], 0x102
  W16((uint32_t)(esp+0x4u),0x102u);
  // 0x4c5779: mov ax, word ptr [esp + edx*2]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+edx*2u)))&0xffffu);
  // 0x4c577e: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c5781: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004c5782:;
  // 0x4c5782: mov ax, 0x110
  eax=(eax&0xffff0000u)|((uint32_t)(0x110u)&0xffffu);
  // 0x4c5786: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c5789: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004c578a:;
  // 0x4c578a: mov ax, 0x116
  eax=(eax&0xffff0000u)|((uint32_t)(0x116u)&0xffffu);
  // 0x4c578e: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c5791: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004c5792:;
  // 0x4c5792: mov ax, 0x125
  eax=(eax&0xffff0000u)|((uint32_t)(0x125u)&0xffffu);
  // 0x4c5796: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c5799: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004c579a:;
  // 0x4c579a: mov ax, 0x136
  eax=(eax&0xffff0000u)|((uint32_t)(0x136u)&0xffffu);
  // 0x4c579e: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c57a1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004c57a2:;
  // 0x4c57a2: mov ax, 0x147
  eax=(eax&0xffff0000u)|((uint32_t)(0x147u)&0xffffu);
  // 0x4c57a6: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c57a9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004c57aa:;
  // 0x4c57aa: mov ax, 0x150
  eax=(eax&0xffff0000u)|((uint32_t)(0x150u)&0xffffu);
  // 0x4c57ae: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c57b1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004c57b2:;
  // 0x4c57b2: mov ax, 0x159
  eax=(eax&0xffff0000u)|((uint32_t)(0x159u)&0xffffu);
  // 0x4c57b6: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c57b9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004c57ba:;
  // 0x4c57ba: mov ax, 0x167
  eax=(eax&0xffff0000u)|((uint32_t)(0x167u)&0xffffu);
  // 0x4c57be: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c57c1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004c57c2:;
  // 0x4c57c2: xor ax, ax
  { uint32_t r=(eax&0xffffu)^(eax&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); eax=(eax&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x4c57c5: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c57c8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004c5890(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4c5890: movzx eax, byte ptr [0x712c656]
  eax=(uint32_t)(R8((uint32_t)(0x712c656u)));
  // 0x4c5897: sub esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c589a: cmp eax, 0x12
  { uint32_t a=eax, b=0x12u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c589d: ja 0x4c5dbc
  if ((fa>fb)) goto L_004c5dbc;
  // 0x4c58a3: jmp dword ptr [eax*4 + 0x4c5dc4]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4c5dc4u)); switch (t) { case 0x4c58aau: goto L_004c58aa; case 0x4c5956u: goto L_004c5956; case 0x4c59f5u: goto L_004c59f5; case 0x4c5a2cu: goto L_004c5a2c; case 0x4c5a40u: goto L_004c5a40; case 0x4c5aecu: goto L_004c5aec; case 0x4c5bb1u: goto L_004c5bb1; case 0x4c5c76u: goto L_004c5c76; case 0x4c5ceeu: goto L_004c5cee; case 0x4c5d29u: goto L_004c5d29; case 0x4c5db4u: goto L_004c5db4; case 0x4c5dbcu: goto L_004c5dbc; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_004c58aa:;
  // 0x4c58aa: movzx eax, byte ptr [0x712c18b]
  eax=(uint32_t)(R8((uint32_t)(0x712c18bu)));
  // 0x4c58b1: sub eax, 0xb
  { uint32_t a=eax, b=0xbu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4c58b4: mov word ptr [esp + 8], 0xd1
  W16((uint32_t)(esp+0x8u),0xd1u);
  // 0x4c58bb: mov word ptr [esp + 0xa], 0xd2
  W16((uint32_t)(esp+0xau),0xd2u);
  // 0x4c58c2: mov word ptr [esp + 0xc], 0xd3
  W16((uint32_t)(esp+0xcu),0xd3u);
  // 0x4c58c9: mov word ptr [esp + 0xe], 0xd4
  W16((uint32_t)(esp+0xeu),0xd4u);
  // 0x4c58d0: mov word ptr [esp + 0x10], 0xd5
  W16((uint32_t)(esp+0x10u),0xd5u);
  // 0x4c58d7: mov word ptr [esp + 0x12], 0xd6
  W16((uint32_t)(esp+0x12u),0xd6u);
  // 0x4c58de: mov word ptr [esp + 0x14], 0xd7
  W16((uint32_t)(esp+0x14u),0xd7u);
  // 0x4c58e5: mov word ptr [esp + 0x16], 0xd8
  W16((uint32_t)(esp+0x16u),0xd8u);
  // 0x4c58ec: mov word ptr [esp + 0x18], 0xd9
  W16((uint32_t)(esp+0x18u),0xd9u);
  // 0x4c58f3: je 0x4c5903
  if ((fa==fb)) goto L_004c5903;
  // 0x4c58f5: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c58f6: je 0x4c58fc
  if (zf) goto L_004c58fc;
  // 0x4c58f8: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c58fa: jmp 0x4c5908
  goto L_004c5908;
L_004c58fc:;
  // 0x4c58fc: mov eax, 2
  eax=(uint32_t)(0x2u);
  // 0x4c5901: jmp 0x4c5908
  goto L_004c5908;
L_004c5903:;
  // 0x4c5903: mov eax, 1
  eax=(uint32_t)(0x1u);
L_004c5908:;
  // 0x4c5908: movzx ecx, byte ptr [0x712c66e]
  ecx=(uint32_t)(R8((uint32_t)(0x712c66eu)));
  // 0x4c590f: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4c5910: je 0x4c5928
  if (zf) goto L_004c5928;
  // 0x4c5912: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4c5913: jne 0x4c5944
  if (!zf) goto L_004c5944;
  // 0x4c5915: mov ecx, 2
  ecx=(uint32_t)(0x2u);
  // 0x4c591a: lea ecx, [ecx + eax*2]
  ecx=(uint32_t)((uint32_t)(ecx+eax*2u));
  // 0x4c591d: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4c591f: mov ax, word ptr [esp + eax*2 + 8]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+eax*2u+0x8u)))&0xffffu);
  // 0x4c5924: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c5927: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004c5928:;
  // 0x4c5928: mov dl, byte ptr [0x712c65a]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712c65au)))&0xffu);
  // 0x4c592e: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4c5930: cmp dl, 4
  { uint32_t a=(edx&0xffu), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c5933: setne cl
  ecx=(ecx&0xffffff00u)|((uint32_t)(((fa!=fb)?1u:0u))&0xffu);
  // 0x4c5936: lea ecx, [ecx + eax*2]
  ecx=(uint32_t)((uint32_t)(ecx+eax*2u));
  // 0x4c5939: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4c593b: mov ax, word ptr [esp + eax*2 + 8]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+eax*2u+0x8u)))&0xffffu);
  // 0x4c5940: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c5943: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004c5944:;
  // 0x4c5944: mov ecx, dword ptr [esp]
  ecx=(uint32_t)(R32((uint32_t)(esp)));
  // 0x4c5948: lea ecx, [ecx + eax*2]
  ecx=(uint32_t)((uint32_t)(ecx+eax*2u));
  // 0x4c594b: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4c594d: mov ax, word ptr [esp + eax*2 + 8]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+eax*2u+0x8u)))&0xffffu);
  // 0x4c5952: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c5955: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004c5956:;
  // 0x4c5956: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4c595a: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c595b: je 0x4c59bf
  if (zf) goto L_004c59bf;
  // 0x4c595d: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c595e: jne 0x4c5dbc
  if (!zf) goto L_004c5dbc;
  // 0x4c5964: mov al, byte ptr [0x712c18b]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712c18bu)))&0xffu);
  // 0x4c5969: cmp al, 4
  { uint32_t a=(eax&0xffu), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c596b: je 0x4c597b
  if ((fa==fb)) goto L_004c597b;
  // 0x4c596d: cmp word ptr [0x712c644], 0
  { uint32_t a=R16((uint32_t)(0x712c644u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c5975: jne 0x4c5983
  if ((fa!=fb)) goto L_004c5983;
  // 0x4c5977: cmp al, 1
  { uint32_t a=(eax&0xffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c5979: je 0x4c5983
  if ((fa==fb)) goto L_004c5983;
L_004c597b:;
  // 0x4c597b: mov ax, 0xf8
  eax=(eax&0xffff0000u)|((uint32_t)(0xf8u)&0xffffu);
  // 0x4c597f: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c5982: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004c5983:;
  // 0x4c5983: mov edx, dword ptr [0x712c100]
  edx=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x4c5989: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4c598b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c598c: call 0x474920
  esp-=4; W32(esp,0x4c5991u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00474920(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4c5991: movzx eax, word ptr [eax]
  eax=(uint32_t)(R16((uint32_t)(eax)));
  // 0x4c5994: add eax, 0xffffff22
  { uint32_t a=eax, b=0xffffff22u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4c5999: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c599c: cmp eax, 0xe
  { uint32_t a=eax, b=0xeu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c599f: ja 0x4c59b7
  if ((fa>fb)) goto L_004c59b7;
  // 0x4c59a1: movzx eax, byte ptr [eax + 0x4c5e18]
  eax=(uint32_t)(R8((uint32_t)(eax+0x4c5e18u)));
  // 0x4c59a8: jmp dword ptr [eax*4 + 0x4c5e10]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4c5e10u)); switch (t) { case 0x4c59afu: goto L_004c59af; case 0x4c59b7u: goto L_004c59b7; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_004c59af:;
  // 0x4c59af: mov ax, 0xeb
  eax=(eax&0xffff0000u)|((uint32_t)(0xebu)&0xffffu);
  // 0x4c59b3: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c59b6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004c59b7:;
  // 0x4c59b7: mov ax, 0xec
  eax=(eax&0xffff0000u)|((uint32_t)(0xecu)&0xffffu);
  // 0x4c59bb: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c59be: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004c59bf:;
  // 0x4c59bf: cmp word ptr [0x712c644], 0
  { uint32_t a=R16((uint32_t)(0x712c644u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c59c7: je 0x4c597b
  if ((fa==fb)) goto L_004c597b;
  // 0x4c59c9: mov ecx, dword ptr [0x712c100]
  ecx=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x4c59cf: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4c59d1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c59d2: call 0x474920
  esp-=4; W32(esp,0x4c59d7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00474920(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4c59d7: movzx eax, word ptr [eax]
  eax=(uint32_t)(R16((uint32_t)(eax)));
  // 0x4c59da: add eax, 0xffffff22
  { uint32_t a=eax, b=0xffffff22u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4c59df: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c59e2: cmp eax, 0xe
  { uint32_t a=eax, b=0xeu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c59e5: ja 0x4c59b7
  if ((fa>fb)) goto L_004c59b7;
  // 0x4c59e7: movzx edx, byte ptr [eax + 0x4c5e30]
  edx=(uint32_t)(R8((uint32_t)(eax+0x4c5e30u)));
  // 0x4c59ee: jmp dword ptr [edx*4 + 0x4c5e28]
  { uint32_t t=R32((uint32_t)(edx*4u+0x4c5e28u)); switch (t) { case 0x4c59afu: goto L_004c59af; case 0x4c59b7u: goto L_004c59b7; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_004c59f5:;
  // 0x4c59f5: cmp word ptr [0x712c644], 0
  { uint32_t a=R16((uint32_t)(0x712c644u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c59fd: mov word ptr [esp], 0x109
  W16((uint32_t)(esp),0x109u);
  // 0x4c5a04: mov word ptr [esp + 2], 0x10a
  W16((uint32_t)(esp+0x2u),0x10au);
  // 0x4c5a0b: mov word ptr [esp + 4], 0x10b
  W16((uint32_t)(esp+0x4u),0x10bu);
  // 0x4c5a12: je 0x4c5a24
  if ((fa==fb)) goto L_004c5a24;
  // 0x4c5a14: movzx eax, byte ptr [0x712c450]
  eax=(uint32_t)(R8((uint32_t)(0x712c450u)));
  // 0x4c5a1b: mov ax, word ptr [esp + eax*2]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+eax*2u)))&0xffffu);
  // 0x4c5a20: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c5a23: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004c5a24:;
  // 0x4c5a24: mov ax, 0x10c
  eax=(eax&0xffff0000u)|((uint32_t)(0x10cu)&0xffffu);
  // 0x4c5a28: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c5a2b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004c5a2c:;
  // 0x4c5a2c: mov ax, word ptr [0x712c644]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(0x712c644u)))&0xffffu);
  // 0x4c5a32: neg ax
  { uint32_t a=(eax&0xffffu); uint32_t r=(0u-a)&0xffffu; cf=(a!=0); of=(a==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); eax=(eax&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x4c5a35: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4c5a37: add eax, 0x112
  { uint32_t a=eax, b=0x112u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4c5a3c: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c5a3f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004c5a40:;
  // 0x4c5a40: movzx eax, byte ptr [0x712c18b]
  eax=(uint32_t)(R8((uint32_t)(0x712c18bu)));
  // 0x4c5a47: cmp eax, 9
  { uint32_t a=eax, b=0x9u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c5a4a: ja 0x4c5dbc
  if ((fa>fb)) goto L_004c5dbc;
  // 0x4c5a50: movzx ecx, byte ptr [eax + 0x4c5e54]
  ecx=(uint32_t)(R8((uint32_t)(eax+0x4c5e54u)));
  // 0x4c5a57: jmp dword ptr [ecx*4 + 0x4c5e40]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x4c5e40u)); switch (t) { case 0x4c5a5eu: goto L_004c5a5e; case 0x4c5a92u: goto L_004c5a92; case 0x4c5abau: goto L_004c5aba; case 0x4c5ad3u: goto L_004c5ad3; case 0x4c5dbcu: goto L_004c5dbc; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_004c5a5e:;
  // 0x4c5a5e: movzx eax, byte ptr [0x712c65a]
  eax=(uint32_t)(R8((uint32_t)(0x712c65au)));
  // 0x4c5a65: sub eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4c5a68: je 0x4c5a79
  if ((fa==fb)) goto L_004c5a79;
  // 0x4c5a6a: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c5a6b: jne 0x4c5dbc
  if (!zf) goto L_004c5dbc;
  // 0x4c5a71: mov ax, 0x11f
  eax=(eax&0xffff0000u)|((uint32_t)(0x11fu)&0xffffu);
  // 0x4c5a75: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c5a78: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004c5a79:;
  // 0x4c5a79: mov cl, byte ptr [0x712c660]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712c660u)))&0xffu);
  // 0x4c5a7f: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c5a81: cmp cl, 1
  { uint32_t a=(ecx&0xffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c5a84: setne al
  eax=(eax&0xffffff00u)|((uint32_t)(((fa!=fb)?1u:0u))&0xffu);
  // 0x4c5a87: lea eax, [eax*4 + 0x118]
  eax=(uint32_t)((uint32_t)(eax*4u+0x118u));
  // 0x4c5a8e: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c5a91: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004c5a92:;
  // 0x4c5a92: cmp byte ptr [0x712c65a], 5
  { uint32_t a=R8((uint32_t)(0x712c65au)), b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c5a99: je 0x4c5ab2
  if ((fa==fb)) goto L_004c5ab2;
  // 0x4c5a9b: mov dl, byte ptr [0x712c660]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712c660u)))&0xffu);
  // 0x4c5aa1: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c5aa3: cmp dl, 1
  { uint32_t a=(edx&0xffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c5aa6: setne al
  eax=(eax&0xffffff00u)|((uint32_t)(((fa!=fb)?1u:0u))&0xffu);
  // 0x4c5aa9: add eax, 0x120
  { uint32_t a=eax, b=0x120u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4c5aae: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c5ab1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004c5ab2:;
  // 0x4c5ab2: mov ax, 0x122
  eax=(eax&0xffff0000u)|((uint32_t)(0x122u)&0xffffu);
  // 0x4c5ab6: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c5ab9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004c5aba:;
  // 0x4c5aba: mov cl, byte ptr [0x712c660]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712c660u)))&0xffu);
  // 0x4c5ac0: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c5ac2: cmp cl, 1
  { uint32_t a=(ecx&0xffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c5ac5: setne al
  eax=(eax&0xffffff00u)|((uint32_t)(((fa!=fb)?1u:0u))&0xffu);
  // 0x4c5ac8: lea eax, [eax*4 + 0x119]
  eax=(uint32_t)((uint32_t)(eax*4u+0x119u));
  // 0x4c5acf: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c5ad2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004c5ad3:;
  // 0x4c5ad3: mov cl, byte ptr [0x712c660]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712c660u)))&0xffu);
  // 0x4c5ad9: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c5adb: cmp cl, 1
  { uint32_t a=(ecx&0xffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c5ade: setne al
  eax=(eax&0xffffff00u)|((uint32_t)(((fa!=fb)?1u:0u))&0xffu);
  // 0x4c5ae1: lea eax, [eax*4 + 0x11a]
  eax=(uint32_t)((uint32_t)(eax*4u+0x11au));
  // 0x4c5ae8: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c5aeb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004c5aec:;
  // 0x4c5aec: movzx eax, byte ptr [0x712c18b]
  eax=(uint32_t)(R8((uint32_t)(0x712c18bu)));
  // 0x4c5af3: cmp eax, 9
  { uint32_t a=eax, b=0x9u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c5af6: ja 0x4c5dbc
  if ((fa>fb)) goto L_004c5dbc;
  // 0x4c5afc: movzx edx, byte ptr [eax + 0x4c5e74]
  edx=(uint32_t)(R8((uint32_t)(eax+0x4c5e74u)));
  // 0x4c5b03: jmp dword ptr [edx*4 + 0x4c5e60]
  { uint32_t t=R32((uint32_t)(edx*4u+0x4c5e60u)); switch (t) { case 0x4c5b0au: goto L_004c5b0a; case 0x4c5b49u: goto L_004c5b49; case 0x4c5b7fu: goto L_004c5b7f; case 0x4c5b98u: goto L_004c5b98; case 0x4c5dbcu: goto L_004c5dbc; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_004c5b0a:;
  // 0x4c5b0a: movzx eax, byte ptr [0x712c65a]
  eax=(uint32_t)(R8((uint32_t)(0x712c65au)));
  // 0x4c5b11: sub eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4c5b14: je 0x4c5b30
  if ((fa==fb)) goto L_004c5b30;
  // 0x4c5b16: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c5b17: je 0x4c5b28
  if (zf) goto L_004c5b28;
  // 0x4c5b19: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c5b1a: jne 0x4c5dbc
  if (!zf) goto L_004c5dbc;
  // 0x4c5b20: mov ax, 0x12f
  eax=(eax&0xffff0000u)|((uint32_t)(0x12fu)&0xffffu);
  // 0x4c5b24: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c5b27: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004c5b28:;
  // 0x4c5b28: mov ax, 0x12e
  eax=(eax&0xffff0000u)|((uint32_t)(0x12eu)&0xffffu);
  // 0x4c5b2c: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c5b2f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004c5b30:;
  // 0x4c5b30: mov cl, byte ptr [0x712c660]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712c660u)))&0xffu);
  // 0x4c5b36: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c5b38: cmp cl, 1
  { uint32_t a=(ecx&0xffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c5b3b: setne al
  eax=(eax&0xffffff00u)|((uint32_t)(((fa!=fb)?1u:0u))&0xffu);
  // 0x4c5b3e: lea eax, [eax*4 + 0x127]
  eax=(uint32_t)((uint32_t)(eax*4u+0x127u));
  // 0x4c5b45: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c5b48: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004c5b49:;
  // 0x4c5b49: movzx eax, byte ptr [0x712c65a]
  eax=(uint32_t)(R8((uint32_t)(0x712c65au)));
  // 0x4c5b50: sub eax, 5
  { uint32_t a=eax, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4c5b53: je 0x4c5b77
  if ((fa==fb)) goto L_004c5b77;
  // 0x4c5b55: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c5b56: je 0x4c5b6f
  if (zf) goto L_004c5b6f;
  // 0x4c5b58: mov dl, byte ptr [0x712c660]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712c660u)))&0xffu);
  // 0x4c5b5e: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c5b60: cmp dl, 1
  { uint32_t a=(edx&0xffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c5b63: setne al
  eax=(eax&0xffffff00u)|((uint32_t)(((fa!=fb)?1u:0u))&0xffu);
  // 0x4c5b66: add eax, 0x130
  { uint32_t a=eax, b=0x130u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4c5b6b: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c5b6e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004c5b6f:;
  // 0x4c5b6f: mov ax, 0x133
  eax=(eax&0xffff0000u)|((uint32_t)(0x133u)&0xffffu);
  // 0x4c5b73: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c5b76: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004c5b77:;
  // 0x4c5b77: mov ax, 0x132
  eax=(eax&0xffff0000u)|((uint32_t)(0x132u)&0xffffu);
  // 0x4c5b7b: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c5b7e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004c5b7f:;
  // 0x4c5b7f: mov cl, byte ptr [0x712c660]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712c660u)))&0xffu);
  // 0x4c5b85: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c5b87: cmp cl, 1
  { uint32_t a=(ecx&0xffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c5b8a: setne al
  eax=(eax&0xffffff00u)|((uint32_t)(((fa!=fb)?1u:0u))&0xffu);
  // 0x4c5b8d: lea eax, [eax*4 + 0x128]
  eax=(uint32_t)((uint32_t)(eax*4u+0x128u));
  // 0x4c5b94: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c5b97: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004c5b98:;
  // 0x4c5b98: mov cl, byte ptr [0x712c660]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712c660u)))&0xffu);
  // 0x4c5b9e: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c5ba0: cmp cl, 1
  { uint32_t a=(ecx&0xffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c5ba3: setne al
  eax=(eax&0xffffff00u)|((uint32_t)(((fa!=fb)?1u:0u))&0xffu);
  // 0x4c5ba6: lea eax, [eax*4 + 0x129]
  eax=(uint32_t)((uint32_t)(eax*4u+0x129u));
  // 0x4c5bad: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c5bb0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004c5bb1:;
  // 0x4c5bb1: movzx eax, byte ptr [0x712c18b]
  eax=(uint32_t)(R8((uint32_t)(0x712c18bu)));
  // 0x4c5bb8: cmp eax, 9
  { uint32_t a=eax, b=0x9u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c5bbb: ja 0x4c5dbc
  if ((fa>fb)) goto L_004c5dbc;
  // 0x4c5bc1: movzx eax, byte ptr [eax + 0x4c5e94]
  eax=(uint32_t)(R8((uint32_t)(eax+0x4c5e94u)));
  // 0x4c5bc8: jmp dword ptr [eax*4 + 0x4c5e80]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4c5e80u)); switch (t) { case 0x4c5bcfu: goto L_004c5bcf; case 0x4c5c0eu: goto L_004c5c0e; case 0x4c5c44u: goto L_004c5c44; case 0x4c5c5du: goto L_004c5c5d; case 0x4c5dbcu: goto L_004c5dbc; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_004c5bcf:;
  // 0x4c5bcf: movzx eax, byte ptr [0x712c65a]
  eax=(uint32_t)(R8((uint32_t)(0x712c65au)));
  // 0x4c5bd6: sub eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4c5bd9: je 0x4c5bf5
  if ((fa==fb)) goto L_004c5bf5;
  // 0x4c5bdb: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c5bdc: je 0x4c5bed
  if (zf) goto L_004c5bed;
  // 0x4c5bde: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c5bdf: jne 0x4c5dbc
  if (!zf) goto L_004c5dbc;
  // 0x4c5be5: mov ax, 0x13f
  eax=(eax&0xffff0000u)|((uint32_t)(0x13fu)&0xffffu);
  // 0x4c5be9: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c5bec: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004c5bed:;
  // 0x4c5bed: mov ax, 0x143
  eax=(eax&0xffff0000u)|((uint32_t)(0x143u)&0xffffu);
  // 0x4c5bf1: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c5bf4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004c5bf5:;
  // 0x4c5bf5: mov cl, byte ptr [0x712c660]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712c660u)))&0xffu);
  // 0x4c5bfb: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c5bfd: cmp cl, 1
  { uint32_t a=(ecx&0xffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c5c00: setne al
  eax=(eax&0xffffff00u)|((uint32_t)(((fa!=fb)?1u:0u))&0xffu);
  // 0x4c5c03: lea eax, [eax*4 + 0x138]
  eax=(uint32_t)((uint32_t)(eax*4u+0x138u));
  // 0x4c5c0a: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c5c0d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004c5c0e:;
  // 0x4c5c0e: movzx eax, byte ptr [0x712c65a]
  eax=(uint32_t)(R8((uint32_t)(0x712c65au)));
  // 0x4c5c15: sub eax, 5
  { uint32_t a=eax, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4c5c18: je 0x4c5c3c
  if ((fa==fb)) goto L_004c5c3c;
  // 0x4c5c1a: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c5c1b: je 0x4c5c34
  if (zf) goto L_004c5c34;
  // 0x4c5c1d: mov dl, byte ptr [0x712c660]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712c660u)))&0xffu);
  // 0x4c5c23: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c5c25: cmp dl, 1
  { uint32_t a=(edx&0xffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c5c28: setne al
  eax=(eax&0xffffff00u)|((uint32_t)(((fa!=fb)?1u:0u))&0xffu);
  // 0x4c5c2b: add eax, 0x140
  { uint32_t a=eax, b=0x140u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4c5c30: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c5c33: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004c5c34:;
  // 0x4c5c34: mov ax, 0x142
  eax=(eax&0xffff0000u)|((uint32_t)(0x142u)&0xffffu);
  // 0x4c5c38: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c5c3b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004c5c3c:;
  // 0x4c5c3c: mov ax, 0x144
  eax=(eax&0xffff0000u)|((uint32_t)(0x144u)&0xffffu);
  // 0x4c5c40: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c5c43: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004c5c44:;
  // 0x4c5c44: mov cl, byte ptr [0x712c660]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712c660u)))&0xffu);
  // 0x4c5c4a: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c5c4c: cmp cl, 1
  { uint32_t a=(ecx&0xffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c5c4f: setne al
  eax=(eax&0xffffff00u)|((uint32_t)(((fa!=fb)?1u:0u))&0xffu);
  // 0x4c5c52: lea eax, [eax*4 + 0x139]
  eax=(uint32_t)((uint32_t)(eax*4u+0x139u));
  // 0x4c5c59: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c5c5c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004c5c5d:;
  // 0x4c5c5d: mov cl, byte ptr [0x712c660]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712c660u)))&0xffu);
  // 0x4c5c63: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c5c65: cmp cl, 1
  { uint32_t a=(ecx&0xffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c5c68: setne al
  eax=(eax&0xffffff00u)|((uint32_t)(((fa!=fb)?1u:0u))&0xffu);
  // 0x4c5c6b: lea eax, [eax*4 + 0x13a]
  eax=(uint32_t)((uint32_t)(eax*4u+0x13au));
  // 0x4c5c72: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c5c75: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004c5c76:;
  // 0x4c5c76: movzx eax, byte ptr [0x712c18b]
  eax=(uint32_t)(R8((uint32_t)(0x712c18bu)));
  // 0x4c5c7d: cmp eax, 7
  { uint32_t a=eax, b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c5c80: ja 0x4c5dbc
  if ((fa>fb)) goto L_004c5dbc;
  // 0x4c5c86: movzx ecx, byte ptr [eax + 0x4c5eac]
  ecx=(uint32_t)(R8((uint32_t)(eax+0x4c5eacu)));
  // 0x4c5c8d: jmp dword ptr [ecx*4 + 0x4c5ea0]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x4c5ea0u)); switch (t) { case 0x4c5c94u: goto L_004c5c94; case 0x4c5cc6u: goto L_004c5cc6; case 0x4c5dbcu: goto L_004c5dbc; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_004c5c94:;
  // 0x4c5c94: movzx eax, byte ptr [0x712c65a]
  eax=(uint32_t)(R8((uint32_t)(0x712c65au)));
  // 0x4c5c9b: sub eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4c5c9e: je 0x4c5caf
  if ((fa==fb)) goto L_004c5caf;
  // 0x4c5ca0: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c5ca1: jne 0x4c5dbc
  if (!zf) goto L_004c5dbc;
  // 0x4c5ca7: mov ax, 0x14a
  eax=(eax&0xffff0000u)|((uint32_t)(0x14au)&0xffffu);
  // 0x4c5cab: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c5cae: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004c5caf:;
  // 0x4c5caf: mov dl, byte ptr [0x712c660]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712c660u)))&0xffu);
  // 0x4c5cb5: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c5cb7: cmp dl, 1
  { uint32_t a=(edx&0xffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c5cba: setne al
  eax=(eax&0xffffff00u)|((uint32_t)(((fa!=fb)?1u:0u))&0xffu);
  // 0x4c5cbd: add eax, 0x148
  { uint32_t a=eax, b=0x148u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4c5cc2: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c5cc5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004c5cc6:;
  // 0x4c5cc6: cmp byte ptr [0x712c65a], 5
  { uint32_t a=R8((uint32_t)(0x712c65au)), b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c5ccd: je 0x4c5ce6
  if ((fa==fb)) goto L_004c5ce6;
  // 0x4c5ccf: mov dl, byte ptr [0x712c660]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712c660u)))&0xffu);
  // 0x4c5cd5: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c5cd7: cmp dl, 1
  { uint32_t a=(edx&0xffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c5cda: setne al
  eax=(eax&0xffffff00u)|((uint32_t)(((fa!=fb)?1u:0u))&0xffu);
  // 0x4c5cdd: add eax, 0x14b
  { uint32_t a=eax, b=0x14bu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4c5ce2: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c5ce5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004c5ce6:;
  // 0x4c5ce6: mov ax, 0x14d
  eax=(eax&0xffff0000u)|((uint32_t)(0x14du)&0xffffu);
  // 0x4c5cea: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c5ced: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004c5cee:;
  // 0x4c5cee: movzx eax, byte ptr [0x712c18b]
  eax=(uint32_t)(R8((uint32_t)(0x712c18bu)));
  // 0x4c5cf5: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c5cf6: je 0x4c5d21
  if (zf) goto L_004c5d21;
  // 0x4c5cf8: sub eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4c5cfb: je 0x4c5d21
  if ((fa==fb)) goto L_004c5d21;
  // 0x4c5cfd: sub eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4c5d00: je 0x4c5d0a
  if ((fa==fb)) goto L_004c5d0a;
  // 0x4c5d02: mov ax, 0x151
  eax=(eax&0xffff0000u)|((uint32_t)(0x151u)&0xffffu);
  // 0x4c5d06: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c5d09: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004c5d0a:;
  // 0x4c5d0a: mov dl, byte ptr [0x712c659]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712c659u)))&0xffu);
  // 0x4c5d10: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c5d12: cmp dl, 1
  { uint32_t a=(edx&0xffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c5d15: setne al
  eax=(eax&0xffffff00u)|((uint32_t)(((fa!=fb)?1u:0u))&0xffu);
  // 0x4c5d18: add eax, 0x153
  { uint32_t a=eax, b=0x153u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4c5d1d: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c5d20: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004c5d21:;
  // 0x4c5d21: mov ax, 0x152
  eax=(eax&0xffff0000u)|((uint32_t)(0x152u)&0xffffu);
  // 0x4c5d25: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c5d28: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004c5d29:;
  // 0x4c5d29: movzx eax, byte ptr [0x712c18b]
  eax=(uint32_t)(R8((uint32_t)(0x712c18bu)));
  // 0x4c5d30: cmp eax, 9
  { uint32_t a=eax, b=0x9u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c5d33: ja 0x4c5dbc
  if ((fa>fb)) goto L_004c5dbc;
  // 0x4c5d39: movzx edx, byte ptr [eax + 0x4c5ec4]
  edx=(uint32_t)(R8((uint32_t)(eax+0x4c5ec4u)));
  // 0x4c5d40: jmp dword ptr [edx*4 + 0x4c5eb4]
  { uint32_t t=R32((uint32_t)(edx*4u+0x4c5eb4u)); switch (t) { case 0x4c5d47u: goto L_004c5d47; case 0x4c5d82u: goto L_004c5d82; case 0x4c5d9bu: goto L_004c5d9b; case 0x4c5dbcu: goto L_004c5dbc; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_004c5d47:;
  // 0x4c5d47: movzx eax, byte ptr [0x712c65a]
  eax=(uint32_t)(R8((uint32_t)(0x712c65au)));
  // 0x4c5d4e: sub eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4c5d51: je 0x4c5d69
  if ((fa==fb)) goto L_004c5d69;
  // 0x4c5d53: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c5d54: je 0x4c5d61
  if (zf) goto L_004c5d61;
  // 0x4c5d56: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c5d57: jne 0x4c5dbc
  if (!zf) goto L_004c5dbc;
  // 0x4c5d59: mov ax, 0x163
  eax=(eax&0xffff0000u)|((uint32_t)(0x163u)&0xffffu);
  // 0x4c5d5d: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c5d60: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004c5d61:;
  // 0x4c5d61: mov ax, 0x162
  eax=(eax&0xffff0000u)|((uint32_t)(0x162u)&0xffffu);
  // 0x4c5d65: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c5d68: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004c5d69:;
  // 0x4c5d69: mov cl, byte ptr [0x712c660]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712c660u)))&0xffu);
  // 0x4c5d6f: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c5d71: cmp cl, 1
  { uint32_t a=(ecx&0xffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c5d74: setne al
  eax=(eax&0xffffff00u)|((uint32_t)(((fa!=fb)?1u:0u))&0xffu);
  // 0x4c5d77: lea eax, [eax*4 + 0x15b]
  eax=(uint32_t)((uint32_t)(eax*4u+0x15bu));
  // 0x4c5d7e: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c5d81: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004c5d82:;
  // 0x4c5d82: mov cl, byte ptr [0x712c660]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712c660u)))&0xffu);
  // 0x4c5d88: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c5d8a: cmp cl, 1
  { uint32_t a=(ecx&0xffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c5d8d: setne al
  eax=(eax&0xffffff00u)|((uint32_t)(((fa!=fb)?1u:0u))&0xffu);
  // 0x4c5d90: lea eax, [eax*4 + 0x15c]
  eax=(uint32_t)((uint32_t)(eax*4u+0x15cu));
  // 0x4c5d97: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c5d9a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004c5d9b:;
  // 0x4c5d9b: mov cl, byte ptr [0x712c660]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712c660u)))&0xffu);
  // 0x4c5da1: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c5da3: cmp cl, 1
  { uint32_t a=(ecx&0xffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c5da6: setne al
  eax=(eax&0xffffff00u)|((uint32_t)(((fa!=fb)?1u:0u))&0xffu);
  // 0x4c5da9: lea eax, [eax*4 + 0x15d]
  eax=(uint32_t)((uint32_t)(eax*4u+0x15du));
  // 0x4c5db0: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c5db3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004c5db4:;
  // 0x4c5db4: mov ax, 0x168
  eax=(eax&0xffff0000u)|((uint32_t)(0x168u)&0xffffu);
  // 0x4c5db8: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c5dbb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004c5dbc:;
  // 0x4c5dbc: xor ax, ax
  { uint32_t r=(eax&0xffffu)^(eax&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); eax=(eax&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x4c5dbf: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c5dc2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004c5ed0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4c5ed0: movzx eax, word ptr [0x712c646]
  eax=(uint32_t)(R16((uint32_t)(0x712c646u)));
  // 0x4c5ed7: add eax, -0x4d
  { uint32_t a=eax, b=0xffffffb3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4c5eda: cmp eax, 5
  { uint32_t a=eax, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c5edd: ja 0x4c5ef0
  if ((fa>fb)) goto L_004c5ef0;
  // 0x4c5edf: jmp dword ptr [eax*4 + 0x4c5ef4]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4c5ef4u)); switch (t) { case 0x4c5ee6u: goto L_004c5ee6; case 0x4c5eebu: goto L_004c5eeb; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_004c5ee6:;
  // 0x4c5ee6: mov ax, 0x93
  eax=(eax&0xffff0000u)|((uint32_t)(0x93u)&0xffffu);
  // 0x4c5eea: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004c5eeb:;
  // 0x4c5eeb: mov ax, 0x94
  eax=(eax&0xffff0000u)|((uint32_t)(0x94u)&0xffffu);
  // 0x4c5eef: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004c5ef0:;
  // 0x4c5ef0: xor ax, ax
  { uint32_t r=(eax&0xffffu)^(eax&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); eax=(eax&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x4c5ef3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004c5f20(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4c5f20: mov eax, dword ptr [0x712c100]
  eax=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x4c5f25: mov eax, dword ptr [eax + 0x70]
  eax=(uint32_t)(R32((uint32_t)(eax+0x70u)));
  // 0x4c5f28: mov ecx, 6
  ecx=(uint32_t)(0x6u);
  // 0x4c5f2d: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_004c5f30:;
  // 0x4c5f30: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4c5f31: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4c5f34: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x4c5f37: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4c5f3a: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x4c5f3d: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4c5f40: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x4c5f43: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4c5f46: jne 0x4c5f30
  if (!zf) goto L_004c5f30;
  // 0x4c5f48: mov ecx, dword ptr [0x712c594]
  ecx=(uint32_t)(R32((uint32_t)(0x712c594u)));
  // 0x4c5f4e: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4c5f50: je 0x4c5f55
  if ((fr==0)) goto L_004c5f55;
  // 0x4c5f52: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
L_004c5f55:;
  // 0x4c5f55: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004c5f60(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4c5f60: mov eax, dword ptr [0x712c100]
  eax=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x4c5f65: mov eax, dword ptr [eax + 0x70]
  eax=(uint32_t)(R32((uint32_t)(eax+0x70u)));
  // 0x4c5f68: mov ecx, 6
  ecx=(uint32_t)(0x6u);
  // 0x4c5f6d: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_004c5f70:;
  // 0x4c5f70: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4c5f71: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4c5f74: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x4c5f77: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4c5f7a: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x4c5f7d: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4c5f80: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x4c5f83: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4c5f86: jne 0x4c5f70
  if (!zf) goto L_004c5f70;
  // 0x4c5f88: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4c5f8b: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4c5f8d: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c5f8f: je 0x4c5f97
  if ((fa==fb)) goto L_004c5f97;
  // 0x4c5f91: mov dword ptr [0x712c594], ecx
  W32((uint32_t)(0x712c594u),ecx);
L_004c5f97:;
  // 0x4c5f97: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x4c5f9a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004c5fa0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4c5fa0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4c5fa1: mov esi, dword ptr [0x711a5e0]
  esi=(uint32_t)(R32((uint32_t)(0x711a5e0u)));
  // 0x4c5fa7: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4c5fa9: cmp word ptr [esi], dx
  { uint32_t a=R16((uint32_t)(esi)), b=(edx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c5fac: je 0x4c5fc7
  if ((fa==fb)) goto L_004c5fc7;
  // 0x4c5fae: mov ax, word ptr [esi]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi)))&0xffffu);
  // 0x4c5fb1: mov ecx, esi
  ecx=(uint32_t)(esi);
L_004c5fb3:;
  // 0x4c5fb3: movzx eax, ax
  eax=(uint32_t)((eax&0xffffu));
  // 0x4c5fb6: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c5fb8: je 0x4c5fcb
  if ((fa==fb)) goto L_004c5fcb;
  // 0x4c5fba: mov ax, word ptr [ecx + 0xc]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ecx+0xcu)))&0xffffu);
  // 0x4c5fbe: add ecx, 0xc
  { uint32_t a=ecx, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4c5fc1: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4c5fc2: test ax, ax
  { uint32_t r=(eax&0xffffu)&(eax&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x4c5fc5: jne 0x4c5fb3
  if ((fr!=0)) goto L_004c5fb3;
L_004c5fc7:;
  // 0x4c5fc7: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c5fc9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4c5fca: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004c5fcb:;
  // 0x4c5fcb: lea ecx, [edx + edx*2]
  ecx=(uint32_t)((uint32_t)(edx+edx*2u));
  // 0x4c5fce: lea eax, [esi + ecx*4]
  eax=(uint32_t)((uint32_t)(esi+ecx*4u));
  // 0x4c5fd1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4c5fd2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004c5fe0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4c5fe0: mov eax, dword ptr [0x712c100]
  eax=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x4c5fe5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4c5fe6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4c5fe7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c5fe8: call 0x473b20
  esp-=4; W32(esp,0x4c5fedu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4c5fed: mov esi, dword ptr [esp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4c5ff1: mov edi, dword ptr [esp + 0x14]
  edi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4c5ff5: mov ecx, dword ptr [0x712c100]
  ecx=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x4c5ffb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c5ffc: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4c5ffd: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4c5ffe: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4c6000: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c6001: call 0x474260
  esp-=4; W32(esp,0x4c6006u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4c6006: mov edx, dword ptr [0x712c100]
  edx=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x4c600c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c600d: call 0x473b20
  esp-=4; W32(esp,0x4c6012u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4c6012: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c6013: mov eax, dword ptr [0x712c100]
  eax=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x4c6018: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4c6019: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4c601a: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4c601c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c601d: call 0x474260
  esp-=4; W32(esp,0x4c6022u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4c6022: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c6025: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4c6026: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4c6027: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004c6070(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4c6070: sub esp, 0x60
  { uint32_t a=esp, b=0x60u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c6073: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4c6074: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4c6076: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4c6077: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4c6078: mov esi, dword ptr [0x712c100]
  esi=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x4c607e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4c607f: mov ebp, 1
  ebp=(uint32_t)(0x1u);
  // 0x4c6084: mov edi, 4
  edi=(uint32_t)(0x4u);
  // 0x4c6089: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4c608a: mov dword ptr [esp + 0x14], edi
  W32((uint32_t)(esp+0x14u),edi);
  // 0x4c608e: mov word ptr [esp + 0x18], 0x65
  W16((uint32_t)(esp+0x18u),0x65u);
  // 0x4c6095: mov word ptr [esp + 0x1a], 0x66
  W16((uint32_t)(esp+0x1au),0x66u);
  // 0x4c609c: mov word ptr [esp + 0x1c], 0x68
  W16((uint32_t)(esp+0x1cu),0x68u);
  // 0x4c60a3: mov word ptr [esp + 0x1e], 0x69
  W16((uint32_t)(esp+0x1eu),0x69u);
  // 0x4c60aa: mov word ptr [esp + 0x20], 0x6a
  W16((uint32_t)(esp+0x20u),0x6au);
  // 0x4c60b1: mov word ptr [esp + 0x22], 0x6b
  W16((uint32_t)(esp+0x22u),0x6bu);
  // 0x4c60b8: mov word ptr [esp + 0x24], 0x6c
  W16((uint32_t)(esp+0x24u),0x6cu);
  // 0x4c60bf: mov word ptr [esp + 0x26], bx
  W16((uint32_t)(esp+0x26u),(ebx&0xffffu));
  // 0x4c60c4: mov word ptr [esp + 0x28], bx
  W16((uint32_t)(esp+0x28u),(ebx&0xffffu));
  // 0x4c60c9: mov word ptr [esp + 0x2a], bx
  W16((uint32_t)(esp+0x2au),(ebx&0xffffu));
  // 0x4c60ce: mov word ptr [esp + 0x2c], 0x6d
  W16((uint32_t)(esp+0x2cu),0x6du);
  // 0x4c60d5: mov word ptr [esp + 0x2e], 0x6e
  W16((uint32_t)(esp+0x2eu),0x6eu);
  // 0x4c60dc: mov word ptr [esp + 0x30], 0x6f
  W16((uint32_t)(esp+0x30u),0x6fu);
  // 0x4c60e3: mov word ptr [esp + 0x32], 0x70
  W16((uint32_t)(esp+0x32u),0x70u);
  // 0x4c60ea: mov word ptr [esp + 0x34], 0x71
  W16((uint32_t)(esp+0x34u),0x71u);
  // 0x4c60f1: mov word ptr [esp + 0x36], 0x72
  W16((uint32_t)(esp+0x36u),0x72u);
  // 0x4c60f8: mov word ptr [esp + 0x38], 0x73
  W16((uint32_t)(esp+0x38u),0x73u);
  // 0x4c60ff: mov word ptr [esp + 0x3a], 0x74
  W16((uint32_t)(esp+0x3au),0x74u);
  // 0x4c6106: mov word ptr [esp + 0x3c], 0x75
  W16((uint32_t)(esp+0x3cu),0x75u);
  // 0x4c610d: mov word ptr [esp + 0x3e], 0x76
  W16((uint32_t)(esp+0x3eu),0x76u);
  // 0x4c6114: mov word ptr [esp + 0x40], 0x77
  W16((uint32_t)(esp+0x40u),0x77u);
  // 0x4c611b: mov word ptr [esp + 0x42], 0x78
  W16((uint32_t)(esp+0x42u),0x78u);
  // 0x4c6122: mov word ptr [esp + 0x44], 0x79
  W16((uint32_t)(esp+0x44u),0x79u);
  // 0x4c6129: mov word ptr [esp + 0x46], 0x7a
  W16((uint32_t)(esp+0x46u),0x7au);
  // 0x4c6130: mov word ptr [esp + 0x48], 0x7b
  W16((uint32_t)(esp+0x48u),0x7bu);
  // 0x4c6137: mov word ptr [esp + 0x4a], 0x7c
  W16((uint32_t)(esp+0x4au),0x7cu);
  // 0x4c613e: mov word ptr [esp + 0x4c], bx
  W16((uint32_t)(esp+0x4cu),(ebx&0xffffu));
  // 0x4c6143: mov word ptr [esp + 0x4e], bx
  W16((uint32_t)(esp+0x4eu),(ebx&0xffffu));
  // 0x4c6148: mov word ptr [esp + 0x50], 0x83
  W16((uint32_t)(esp+0x50u),0x83u);
  // 0x4c614f: mov word ptr [esp + 0x52], 0x84
  W16((uint32_t)(esp+0x52u),0x84u);
  // 0x4c6156: mov word ptr [esp + 0x54], 0x85
  W16((uint32_t)(esp+0x54u),0x85u);
  // 0x4c615d: mov word ptr [esp + 0x56], 0x86
  W16((uint32_t)(esp+0x56u),0x86u);
  // 0x4c6164: mov word ptr [esp + 0x58], 0x87
  W16((uint32_t)(esp+0x58u),0x87u);
  // 0x4c616b: mov word ptr [esp + 0x5a], 0x88
  W16((uint32_t)(esp+0x5au),0x88u);
  // 0x4c6172: mov word ptr [esp + 0x5c], 0x89
  W16((uint32_t)(esp+0x5cu),0x89u);
  // 0x4c6179: mov word ptr [esp + 0x5e], bx
  W16((uint32_t)(esp+0x5eu),(ebx&0xffffu));
  // 0x4c617e: mov word ptr [esp + 0x60], bx
  W16((uint32_t)(esp+0x60u),(ebx&0xffffu));
  // 0x4c6183: mov word ptr [esp + 0x62], bx
  W16((uint32_t)(esp+0x62u),(ebx&0xffffu));
  // 0x4c6188: mov word ptr [esp + 0x64], 0x8a
  W16((uint32_t)(esp+0x64u),0x8au);
  // 0x4c618f: mov word ptr [esp + 0x66], 0x8e
  W16((uint32_t)(esp+0x66u),0x8eu);
  // 0x4c6196: mov word ptr [esp + 0x68], bx
  W16((uint32_t)(esp+0x68u),(ebx&0xffffu));
  // 0x4c619b: mov word ptr [esp + 0x6a], 0x67
  W16((uint32_t)(esp+0x6au),0x67u);
  // 0x4c61a2: mov word ptr [esp + 0x6c], 0x8b
  W16((uint32_t)(esp+0x6cu),0x8bu);
  // 0x4c61a9: mov word ptr [esp + 0x6e], 0x8c
  W16((uint32_t)(esp+0x6eu),0x8cu);
  // 0x4c61b0: mov word ptr [esp + 0x70], 0x8d
  W16((uint32_t)(esp+0x70u),0x8du);
  // 0x4c61b7: mov word ptr [esp + 0x72], bx
  W16((uint32_t)(esp+0x72u),(ebx&0xffffu));
  // 0x4c61bc: call 0x4c8f00
  esp-=4; W32(esp,0x4c61c1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c8f00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c61c1: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c61c4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4c61c6: je 0x4c65eb
  if ((fr==0)) goto L_004c65eb;
  // 0x4c61cc: mov ax, word ptr [0x712c416]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(0x712c416u)))&0xffffu);
  // 0x4c61d2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4c61d3: push 0x712c400
  { uint32_t v=0x712c400u; esp-=4; W32(esp,v); }
  // 0x4c61d8: mov word ptr [0x712c414], ax
  W16((uint32_t)(0x712c414u),(eax&0xffffu));
  // 0x4c61de: mov word ptr [0x712c3f8], bx
  W16((uint32_t)(0x712c3f8u),(ebx&0xffffu));
  // 0x4c61e5: call 0x60bb20
  esp-=4; W32(esp,0x4c61eau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c61ea: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4c61eb: push 0x712c40c
  { uint32_t v=0x712c40cu; esp-=4; W32(esp,v); }
  // 0x4c61f0: call 0x60bb20
  esp-=4; W32(esp,0x4c61f5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c61f5: mov eax, dword ptr [0x712c18c]
  eax=(uint32_t)(R32((uint32_t)(0x712c18cu)));
  // 0x4c61fa: mov cx, word ptr [esp + eax*2 + 0x24]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+eax*2u+0x24u)))&0xffffu);
  // 0x4c61ff: add eax, -7
  { uint32_t a=eax, b=0xfffffff9u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4c6202: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c6205: cmp eax, 0x26
  { uint32_t a=eax, b=0x26u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c6208: mov word ptr [0x712c416], cx
  W16((uint32_t)(0x712c416u),(ecx&0xffffu));
  // 0x4c620f: ja 0x4c654e
  if ((fa>fb)) goto L_004c654e;
  // 0x4c6215: movzx edx, byte ptr [eax + 0x4c6710]
  edx=(uint32_t)(R8((uint32_t)(eax+0x4c6710u)));
  // 0x4c621c: jmp dword ptr [edx*4 + 0x4c66e0]
  { uint32_t t=R32((uint32_t)(edx*4u+0x4c66e0u)); switch (t) { case 0x4c6223u: goto L_004c6223; case 0x4c626bu: goto L_004c626b; case 0x4c6276u: goto L_004c6276; case 0x4c627du: goto L_004c627d; case 0x4c629fu: goto L_004c629f; case 0x4c62cfu: goto L_004c62cf; case 0x4c62ecu: goto L_004c62ec; case 0x4c6309u: goto L_004c6309; case 0x4c6314u: goto L_004c6314; case 0x4c6379u: goto L_004c6379; case 0x4c638du: goto L_004c638d; case 0x4c654eu: goto L_004c654e; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_004c6223:;
  // 0x4c6223: cmp byte ptr [0x712c656], bl
  { uint32_t a=R8((uint32_t)(0x712c656u)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c6229: mov cx, word ptr [0x712c412]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(0x712c412u)))&0xffffu);
  // 0x4c6230: mov word ptr [0x712c416], cx
  W16((uint32_t)(0x712c416u),(ecx&0xffffu));
  // 0x4c6237: jne 0x4c6263
  if ((fa!=fb)) goto L_004c6263;
  // 0x4c6239: fld dword ptr [0x712c604]
  y1=((double)rt_f32(R32((uint32_t)(0x712c604u))));
  // 0x4c623f: fcomp dword ptr [0x68f04c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f04cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c6245: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c6247: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c624a: jne 0x4c6263
  if ((fr!=0)) goto L_004c6263;
  // 0x4c624c: movzx eax, cx
  eax=(uint32_t)((ecx&0xffffu));
  // 0x4c624f: sub eax, 0xc8
  { uint32_t a=eax, b=0xc8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4c6254: lea esi, [eax + eax*2]
  esi=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x4c6257: lea esi, [esi*4 + 0x6d00d0]
  esi=(uint32_t)((uint32_t)(esi*4u+0x6d00d0u));
  // 0x4c625e: jmp 0x4c65b9
  goto L_004c65b9;
L_004c6263:;
  // 0x4c6263: movzx eax, cx
  eax=(uint32_t)((ecx&0xffffu));
  // 0x4c6266: jmp 0x4c65ac
  goto L_004c65ac;
L_004c626b:;
  // 0x4c626b: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4c626c: call 0x4c55c0
  esp-=4; W32(esp,0x4c6271u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c55c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c6271: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c6274: jmp 0x4c6282
  goto L_004c6282;
L_004c6276:;
  // 0x4c6276: call 0x4c53c0
  esp-=4; W32(esp,0x4c627bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c53c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c627b: jmp 0x4c6282
  goto L_004c6282;
L_004c627d:;
  // 0x4c627d: call 0x4c5700
  esp-=4; W32(esp,0x4c6282u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c5700(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_004c6282:;
  // 0x4c6282: mov word ptr [0x712c416], ax
  W16((uint32_t)(0x712c416u),(eax&0xffffu));
  // 0x4c6288: movzx eax, ax
  eax=(uint32_t)((eax&0xffffu));
  // 0x4c628b: sub eax, 0xc8
  { uint32_t a=eax, b=0xc8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4c6290: lea esi, [eax + eax*2]
  esi=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x4c6293: lea esi, [esi*4 + 0x6d00d0]
  esi=(uint32_t)((uint32_t)(esi*4u+0x6d00d0u));
  // 0x4c629a: jmp 0x4c65b9
  goto L_004c65b9;
L_004c629f:;
  // 0x4c629f: mov cl, byte ptr [0x712c655]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712c655u)))&0xffu);
  // 0x4c62a5: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c62a7: cmp cl, bl
  { uint32_t a=(ecx&0xffu), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c62a9: setne al
  eax=(eax&0xffffff00u)|((uint32_t)(((fa!=fb)?1u:0u))&0xffu);
  // 0x4c62ac: add eax, 0x83
  { uint32_t a=eax, b=0x83u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4c62b1: mov word ptr [0x712c416], ax
  W16((uint32_t)(0x712c416u),(eax&0xffffu));
  // 0x4c62b7: movzx eax, ax
  eax=(uint32_t)((eax&0xffffu));
  // 0x4c62ba: sub eax, 0x64
  { uint32_t a=eax, b=0x64u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4c62bd: lea esi, [eax + eax*2]
  esi=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x4c62c0: lea esi, [esi*4 + 0x6cfe80]
  esi=(uint32_t)((uint32_t)(esi*4u+0x6cfe80u));
  // 0x4c62c7: mov byte ptr [esi + 0xb], bl
  W8((uint32_t)(esi+0xbu),(ebx&0xffu));
  // 0x4c62ca: jmp 0x4c65b9
  goto L_004c65b9;
L_004c62cf:;
  // 0x4c62cf: mov al, byte ptr [0x712c655]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712c655u)))&0xffu);
  // 0x4c62d4: neg al
  { uint32_t a=(eax&0xffu); uint32_t r=(0u-a)&0xffu; cf=(a!=0); of=(a==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x4c62d6: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4c62d8: and eax, 3
  { uint32_t r=eax&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c62db: add eax, 0x7e
  { uint32_t a=eax, b=0x7eu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4c62de: mov word ptr [0x712c416], ax
  W16((uint32_t)(0x712c416u),(eax&0xffffu));
  // 0x4c62e4: movzx eax, ax
  eax=(uint32_t)((eax&0xffffu));
  // 0x4c62e7: jmp 0x4c65ac
  goto L_004c65ac;
L_004c62ec:;
  // 0x4c62ec: mov al, byte ptr [0x712c655]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712c655u)))&0xffu);
  // 0x4c62f1: neg al
  { uint32_t a=(eax&0xffu); uint32_t r=(0u-a)&0xffu; cf=(a!=0); of=(a==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x4c62f3: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4c62f5: and eax, 3
  { uint32_t r=eax&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c62f8: add eax, 0x7f
  { uint32_t a=eax, b=0x7fu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4c62fb: mov word ptr [0x712c416], ax
  W16((uint32_t)(0x712c416u),(eax&0xffffu));
  // 0x4c6301: movzx eax, ax
  eax=(uint32_t)((eax&0xffffu));
  // 0x4c6304: jmp 0x4c65ac
  goto L_004c65ac;
L_004c6309:;
  // 0x4c6309: mov ax, word ptr [0x712c412]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(0x712c412u)))&0xffffu);
  // 0x4c630f: jmp 0x4c6474
  goto L_004c6474;
L_004c6314:;
  // 0x4c6314: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4c6315: call 0x4c5890
  esp-=4; W32(esp,0x4c631au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c5890(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c631a: movzx ecx, ax
  ecx=(uint32_t)((eax&0xffffu));
  // 0x4c631d: mov word ptr [0x712c416], ax
  W16((uint32_t)(0x712c416u),(eax&0xffffu));
  // 0x4c6323: lea eax, [ecx - 0xeb]
  eax=(uint32_t)((uint32_t)(ecx+0xffffff15u));
  // 0x4c6329: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c632c: cmp eax, 0x76
  { uint32_t a=eax, b=0x76u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c632f: ja 0x4c6366
  if ((fa>fb)) goto L_004c6366;
  // 0x4c6331: movzx eax, byte ptr [eax + 0x4c6744]
  eax=(uint32_t)(R8((uint32_t)(eax+0x4c6744u)));
  // 0x4c6338: jmp dword ptr [eax*4 + 0x4c6738]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4c6738u)); switch (t) { case 0x4c633fu: goto L_004c633f; case 0x4c635eu: goto L_004c635e; case 0x4c6366u: goto L_004c6366; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_004c633f:;
  // 0x4c633f: movzx eax, word ptr [0x712c414]
  eax=(uint32_t)(R16((uint32_t)(0x712c414u)));
  // 0x4c6346: add eax, 0xffffff76
  { uint32_t a=eax, b=0xffffff76u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4c634b: cmp eax, 0x58
  { uint32_t a=eax, b=0x58u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c634e: ja 0x4c635e
  if ((fa>fb)) goto L_004c635e;
  // 0x4c6350: movzx edx, byte ptr [eax + 0x4c67c4]
  edx=(uint32_t)(R8((uint32_t)(eax+0x4c67c4u)));
  // 0x4c6357: jmp dword ptr [edx*4 + 0x4c67bc]
  { uint32_t t=R32((uint32_t)(edx*4u+0x4c67bcu)); switch (t) { case 0x4c635eu: goto L_004c635e; case 0x4c6366u: goto L_004c6366; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_004c635e:;
  // 0x4c635e: mov dword ptr [esp + 0x10], 2
  W32((uint32_t)(esp+0x10u),0x2u);
L_004c6366:;
  // 0x4c6366: lea esi, [ecx + ecx*2 - 0x258]
  esi=(uint32_t)((uint32_t)(ecx+ecx*2u+0xfffffda8u));
  // 0x4c636d: lea esi, [esi*4 + 0x6d00d0]
  esi=(uint32_t)((uint32_t)(esi*4u+0x6d00d0u));
  // 0x4c6374: jmp 0x4c65b9
  goto L_004c65b9;
L_004c6379:;
  // 0x4c6379: mov ax, word ptr [0x712c412]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(0x712c412u)))&0xffffu);
  // 0x4c637f: mov word ptr [0x712c416], ax
  W16((uint32_t)(0x712c416u),(eax&0xffffu));
  // 0x4c6385: movzx eax, ax
  eax=(uint32_t)((eax&0xffffu));
  // 0x4c6388: jmp 0x4c65ac
  goto L_004c65ac;
L_004c638d:;
  // 0x4c638d: mov dl, byte ptr [0x712c19c]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712c19cu)))&0xffu);
  // 0x4c6393: cmp dl, 0xff
  { uint32_t a=(edx&0xffu), b=0xffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c6396: je 0x4c6423
  if ((fa==fb)) goto L_004c6423;
  // 0x4c639c: movzx eax, dl
  eax=(uint32_t)((edx&0xffu));
  // 0x4c639f: sub eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4c63a1: je 0x4c63fd
  if ((fa==fb)) goto L_004c63fd;
  // 0x4c63a3: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c63a4: je 0x4c63d3
  if (zf) goto L_004c63d3;
  // 0x4c63a6: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c63a7: jne 0x4c6414
  if (!zf) goto L_004c6414;
  // 0x4c63a9: cmp byte ptr [0x712c19d], 1
  { uint32_t a=R8((uint32_t)(0x712c19du)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c63b0: jne 0x4c63ba
  if ((fa!=fb)) goto L_004c63ba;
  // 0x4c63b2: mov dword ptr [esp + 0x10], 6
  W32((uint32_t)(esp+0x10u),0x6u);
L_004c63ba:;
  // 0x4c63ba: mov word ptr [0x712c416], 0xd
  W16((uint32_t)(0x712c416u),0xdu);
  // 0x4c63c3: mov esi, 0x6cff1c
  esi=(uint32_t)(0x6cff1cu);
  // 0x4c63c8: mov byte ptr [0x712c19d], dl
  W8((uint32_t)(0x712c19du),(edx&0xffu));
  // 0x4c63ce: jmp 0x4c65b9
  goto L_004c65b9;
L_004c63d3:;
  // 0x4c63d3: cmp byte ptr [0x712c19d], 2
  { uint32_t a=R8((uint32_t)(0x712c19du)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c63da: jne 0x4c63e4
  if ((fa!=fb)) goto L_004c63e4;
  // 0x4c63dc: mov dword ptr [esp + 0x10], 6
  W32((uint32_t)(esp+0x10u),0x6u);
L_004c63e4:;
  // 0x4c63e4: mov word ptr [0x712c416], 9
  W16((uint32_t)(0x712c416u),0x9u);
  // 0x4c63ed: mov esi, 0x6cfeec
  esi=(uint32_t)(0x6cfeecu);
  // 0x4c63f2: mov byte ptr [0x712c19d], dl
  W8((uint32_t)(0x712c19du),(edx&0xffu));
  // 0x4c63f8: jmp 0x4c65b9
  goto L_004c65b9;
L_004c63fd:;
  // 0x4c63fd: mov word ptr [0x712c416], bp
  W16((uint32_t)(0x712c416u),(ebp&0xffffu));
  // 0x4c6404: mov esi, 0x6cfe8c
  esi=(uint32_t)(0x6cfe8cu);
  // 0x4c6409: mov byte ptr [0x712c19d], dl
  W8((uint32_t)(0x712c19du),(edx&0xffu));
  // 0x4c640f: jmp 0x4c65b9
  goto L_004c65b9;
L_004c6414:;
  // 0x4c6414: mov esi, dword ptr [esp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4c6418: mov byte ptr [0x712c19d], dl
  W8((uint32_t)(0x712c19du),(edx&0xffu));
  // 0x4c641e: jmp 0x4c65b9
  goto L_004c65b9;
L_004c6423:;
  // 0x4c6423: movzx eax, word ptr [0x712c64a]
  eax=(uint32_t)(R16((uint32_t)(0x712c64au)));
  // 0x4c642a: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c642b: cmp eax, 0xe
  { uint32_t a=eax, b=0xeu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c642e: ja 0x4c653c
  if ((fa>fb)) goto L_004c653c;
  // 0x4c6434: jmp dword ptr [eax*4 + 0x4c6820]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4c6820u)); switch (t) { case 0x4c643bu: goto L_004c643b; case 0x4c645du: goto L_004c645d; case 0x4c6489u: goto L_004c6489; case 0x4c649au: goto L_004c649a; case 0x4c64adu: goto L_004c64ad; case 0x4c64c0u: goto L_004c64c0; case 0x4c64d3u: goto L_004c64d3; case 0x4c64eeu: goto L_004c64ee; case 0x4c651eu: goto L_004c651e; case 0x4c653cu: goto L_004c653c; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_004c643b:;
  // 0x4c643b: mov ax, word ptr [0x712c412]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(0x712c412u)))&0xffffu);
  // 0x4c6441: sub ax, 0xc8
  { uint32_t a=(eax&0xffffu), b=0xc8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x4c6445: mov word ptr [0x712c416], ax
  W16((uint32_t)(0x712c416u),(eax&0xffffu));
  // 0x4c644b: movzx eax, ax
  eax=(uint32_t)((eax&0xffffu));
  // 0x4c644e: lea esi, [eax + eax*2]
  esi=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x4c6451: lea esi, [esi*4 + 0x6d00d0]
  esi=(uint32_t)((uint32_t)(esi*4u+0x6d00d0u));
  // 0x4c6458: jmp 0x4c65b9
  goto L_004c65b9;
L_004c645d:;
  // 0x4c645d: movzx cx, byte ptr [0x712c655]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R8((uint32_t)(0x712c655u)))&0xffffu);
  // 0x4c6465: mov eax, 0x21c
  eax=(uint32_t)(0x21cu);
  // 0x4c646a: mov dword ptr [esp + 0x10], 2
  W32((uint32_t)(esp+0x10u),0x2u);
  // 0x4c6472: sub eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
L_004c6474:;
  // 0x4c6474: movzx edi, ax
  edi=(uint32_t)((eax&0xffffu));
  // 0x4c6477: mov word ptr [0x712c416], ax
  W16((uint32_t)(0x712c416u),(eax&0xffffu));
  // 0x4c647d: call 0x4c5fa0
  esp-=4; W32(esp,0x4c6482u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c5fa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c6482: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4c6484: jmp 0x4c65b9
  goto L_004c65b9;
L_004c6489:;
  // 0x4c6489: mov word ptr [0x712c416], bp
  W16((uint32_t)(0x712c416u),(ebp&0xffffu));
  // 0x4c6490: mov esi, 0x6cfe8c
  esi=(uint32_t)(0x6cfe8cu);
  // 0x4c6495: jmp 0x4c65b9
  goto L_004c65b9;
L_004c649a:;
  // 0x4c649a: mov word ptr [0x712c416], 0x2a
  W16((uint32_t)(0x712c416u),0x2au);
  // 0x4c64a3: mov esi, 0x6d0078
  esi=(uint32_t)(0x6d0078u);
  // 0x4c64a8: jmp 0x4c65b9
  goto L_004c65b9;
L_004c64ad:;
  // 0x4c64ad: mov word ptr [0x712c416], 0x2b
  W16((uint32_t)(0x712c416u),0x2bu);
  // 0x4c64b6: mov esi, 0x6d0084
  esi=(uint32_t)(0x6d0084u);
  // 0x4c64bb: jmp 0x4c65b9
  goto L_004c65b9;
L_004c64c0:;
  // 0x4c64c0: mov word ptr [0x712c416], 0x2c
  W16((uint32_t)(0x712c416u),0x2cu);
  // 0x4c64c9: mov esi, 0x6d0090
  esi=(uint32_t)(0x6d0090u);
  // 0x4c64ce: jmp 0x4c65b9
  goto L_004c65b9;
L_004c64d3:;
  // 0x4c64d3: mov edi, 0x219
  edi=(uint32_t)(0x219u);
  // 0x4c64d8: mov word ptr [0x712c416], di
  W16((uint32_t)(0x712c416u),(edi&0xffffu));
  // 0x4c64df: call 0x4c5fa0
  esp-=4; W32(esp,0x4c64e4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c5fa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c64e4: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4c64e6: mov byte ptr [esi + 0xb], bl
  W8((uint32_t)(esi+0xbu),(ebx&0xffu));
  // 0x4c64e9: jmp 0x4c65b9
  goto L_004c65b9;
L_004c64ee:;
  // 0x4c64ee: call 0x4c5310
  esp-=4; W32(esp,0x4c64f3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c5310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c64f3: mov bp, ax
  ebp=(ebp&0xffff0000u)|((uint32_t)((eax&0xffffu))&0xffffu);
  // 0x4c64f6: movzx edi, bp
  edi=(uint32_t)((ebp&0xffffu));
  // 0x4c64f9: mov word ptr [0x712c416], bp
  W16((uint32_t)(0x712c416u),(ebp&0xffffu));
  // 0x4c6500: call 0x4c5fa0
  esp-=4; W32(esp,0x4c6505u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c5fa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c6505: cmp bp, 0x214
  { uint32_t a=(ebp&0xffffu), b=0x214u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
L_004c650a:;
  // 0x4c650a: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4c650c: je 0x4c6516
  if (zf) goto L_004c6516;
  // 0x4c650e: mov dword ptr [esp + 0x10], 2
  W32((uint32_t)(esp+0x10u),0x2u);
L_004c6516:;
  // 0x4c6516: mov byte ptr [esi + 0xb], bl
  W8((uint32_t)(esi+0xbu),(ebx&0xffu));
  // 0x4c6519: jmp 0x4c65b9
  goto L_004c65b9;
L_004c651e:;
  // 0x4c651e: call 0x4c5360
  esp-=4; W32(esp,0x4c6523u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c5360(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c6523: mov bp, ax
  ebp=(ebp&0xffff0000u)|((uint32_t)((eax&0xffffu))&0xffffu);
  // 0x4c6526: movzx edi, bp
  edi=(uint32_t)((ebp&0xffffu));
  // 0x4c6529: mov word ptr [0x712c416], bp
  W16((uint32_t)(0x712c416u),(ebp&0xffffu));
  // 0x4c6530: call 0x4c5fa0
  esp-=4; W32(esp,0x4c6535u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c5fa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c6535: cmp bp, 0x213
  { uint32_t a=(ebp&0xffffu), b=0x213u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c653a: jmp 0x4c650a
  goto L_004c650a;
L_004c653c:;
  // 0x4c653c: movzx eax, cx
  eax=(uint32_t)((ecx&0xffffu));
  // 0x4c653f: sub eax, 0x64
  { uint32_t a=eax, b=0x64u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4c6542: lea esi, [eax + eax*2]
  esi=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x4c6545: lea esi, [esi*4 + 0xba9a50]
  esi=(uint32_t)((uint32_t)(esi*4u+0xba9a50u));
  // 0x4c654c: jmp 0x4c65b9
  goto L_004c65b9;
L_004c654e:;
  // 0x4c654e: call 0x4c51b0
  esp-=4; W32(esp,0x4c6553u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c51b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c6553: sub eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4c6555: mov esi, 6
  esi=(uint32_t)(0x6u);
  // 0x4c655a: je 0x4c656e
  if ((fa==fb)) goto L_004c656e;
  // 0x4c655c: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c655d: je 0x4c6568
  if (zf) goto L_004c6568;
  // 0x4c655f: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c6560: jne 0x4c6576
  if (!zf) goto L_004c6576;
  // 0x4c6562: mov dword ptr [esp + 0x10], esi
  W32((uint32_t)(esp+0x10u),esi);
  // 0x4c6566: jmp 0x4c6576
  goto L_004c6576;
L_004c6568:;
  // 0x4c6568: mov dword ptr [esp + 0x10], edi
  W32((uint32_t)(esp+0x10u),edi);
  // 0x4c656c: jmp 0x4c6576
  goto L_004c6576;
L_004c656e:;
  // 0x4c656e: mov dword ptr [esp + 0x10], 2
  W32((uint32_t)(esp+0x10u),0x2u);
L_004c6576:;
  // 0x4c6576: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4c6577: call 0x4c8f00
  esp-=4; W32(esp,0x4c657cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c8f00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c657c: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c657f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4c6581: je 0x4c65a5
  if ((fr==0)) goto L_004c65a5;
  // 0x4c6583: cmp dword ptr [esp + 0x10], esi
  { uint32_t a=R32((uint32_t)(esp+0x10u)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c6587: jne 0x4c65a5
  if ((fa!=fb)) goto L_004c65a5;
  // 0x4c6589: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4c658a: push 0x712c1c0
  { uint32_t v=0x712c1c0u; esp-=4; W32(esp,v); }
  // 0x4c658f: mov dword ptr [0x712c1c0], ebx
  W32((uint32_t)(0x712c1c0u),ebx);
  // 0x4c6595: call 0x4c8e70
  esp-=4; W32(esp,0x4c659au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c8e70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c659a: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c659d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4c659e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4c659f: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4c65a0: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4c65a1: add esp, 0x60
  { uint32_t a=esp, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c65a4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004c65a5:;
  // 0x4c65a5: movzx eax, word ptr [0x712c416]
  eax=(uint32_t)(R16((uint32_t)(0x712c416u)));
L_004c65ac:;
  // 0x4c65ac: sub eax, 0x64
  { uint32_t a=eax, b=0x64u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4c65af: lea esi, [eax + eax*2]
  esi=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x4c65b2: lea esi, [esi*4 + 0x6cfe80]
  esi=(uint32_t)((uint32_t)(esi*4u+0x6cfe80u));
L_004c65b9:;
  // 0x4c65b9: mov edx, dword ptr [0x712c100]
  edx=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x4c65bf: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c65c0: call 0x473b20
  esp-=4; W32(esp,0x4c65c5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c65c5: mov ecx, dword ptr [0x712c100]
  ecx=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x4c65cb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c65cc: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4c65d0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4c65d1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c65d2: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4c65d4: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c65d5: call 0x474260
  esp-=4; W32(esp,0x4c65dau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c65da: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c65dd: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4c65de: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4c65df: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4c65e0: mov dword ptr [0x712c1c0], ebx
  W32((uint32_t)(0x712c1c0u),ebx);
  // 0x4c65e6: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4c65e7: add esp, 0x60
  { uint32_t a=esp, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c65ea: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004c65eb:;
  // 0x4c65eb: mov eax, dword ptr [0x712c18c]
  eax=(uint32_t)(R32((uint32_t)(0x712c18cu)));
  // 0x4c65f0: add eax, -7
  { uint32_t a=eax, b=0xfffffff9u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4c65f3: cmp eax, 0x1f
  { uint32_t a=eax, b=0x1fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c65f6: ja 0x4c6677
  if ((fa>fb)) goto L_004c6677;
  // 0x4c65f8: movzx edx, byte ptr [eax + 0x4c6868]
  edx=(uint32_t)(R8((uint32_t)(eax+0x4c6868u)));
  // 0x4c65ff: jmp dword ptr [edx*4 + 0x4c685c]
  { uint32_t t=R32((uint32_t)(edx*4u+0x4c685cu)); switch (t) { case 0x4c6606u: goto L_004c6606; case 0x4c6677u: goto L_004c6677; case 0x4c66d2u: goto L_004c66d2; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_004c6606:;
  // 0x4c6606: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4c6608: call 0x4c8f10
  esp-=4; W32(esp,0x4c660du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c8f10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c660d: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c6610: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4c6612: jne 0x4c66d2
  if ((fr!=0)) goto L_004c66d2;
  // 0x4c6618: mov eax, dword ptr [0x712c18c]
  eax=(uint32_t)(R32((uint32_t)(0x712c18cu)));
  // 0x4c661d: cmp eax, dword ptr [0x712c190]
  { uint32_t a=eax, b=R32((uint32_t)(0x712c190u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c6623: jne 0x4c66d2
  if ((fa!=fb)) goto L_004c66d2;
  // 0x4c6629: mov ecx, dword ptr [esi + 0x1b8]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x1b8u)));
  // 0x4c662f: mov dword ptr [esi + 0x240], ecx
  W32((uint32_t)(esi+0x240u),ecx);
  // 0x4c6635: mov edx, dword ptr [esi + 0x1c8]
  edx=(uint32_t)(R32((uint32_t)(esi+0x1c8u)));
  // 0x4c663b: mov dword ptr [esi + 0x250], edx
  W32((uint32_t)(esi+0x250u),edx);
  // 0x4c6641: mov eax, dword ptr [esi + 0x1d8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x1d8u)));
  // 0x4c6647: mov dword ptr [esi + 0x260], eax
  W32((uint32_t)(esi+0x260u),eax);
  // 0x4c664d: mov cx, word ptr [esi + 0x1dc]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x1dcu)))&0xffffu);
  // 0x4c6654: mov word ptr [esi + 0x264], cx
  W16((uint32_t)(esi+0x264u),(ecx&0xffffu));
  // 0x4c665b: mov dx, word ptr [esi + 0x1de]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x1deu)))&0xffffu);
  // 0x4c6662: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4c6663: mov word ptr [esi + 0x266], dx
  W16((uint32_t)(esi+0x266u),(edx&0xffffu));
  // 0x4c666a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4c666b: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4c666c: mov dword ptr [0x712c1c0], ebx
  W32((uint32_t)(0x712c1c0u),ebx);
  // 0x4c6672: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4c6673: add esp, 0x60
  { uint32_t a=esp, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c6676: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004c6677:;
  // 0x4c6677: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4c6679: call 0x4c8f00
  esp-=4; W32(esp,0x4c667eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c8f00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c667e: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c6681: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4c6683: jne 0x4c66d2
  if ((fr!=0)) goto L_004c66d2;
  // 0x4c6685: mov eax, dword ptr [0x712c18c]
  eax=(uint32_t)(R32((uint32_t)(0x712c18cu)));
  // 0x4c668a: cmp eax, dword ptr [0x712c190]
  { uint32_t a=eax, b=R32((uint32_t)(0x712c190u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c6690: jne 0x4c66d2
  if ((fa!=fb)) goto L_004c66d2;
  // 0x4c6692: mov ecx, dword ptr [esi + 0x240]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x240u)));
  // 0x4c6698: mov dword ptr [esi + 0x1b8], ecx
  W32((uint32_t)(esi+0x1b8u),ecx);
  // 0x4c669e: mov edx, dword ptr [esi + 0x250]
  edx=(uint32_t)(R32((uint32_t)(esi+0x250u)));
  // 0x4c66a4: mov dword ptr [esi + 0x1c8], edx
  W32((uint32_t)(esi+0x1c8u),edx);
  // 0x4c66aa: mov eax, dword ptr [esi + 0x260]
  eax=(uint32_t)(R32((uint32_t)(esi+0x260u)));
  // 0x4c66b0: mov dword ptr [esi + 0x1d8], eax
  W32((uint32_t)(esi+0x1d8u),eax);
  // 0x4c66b6: mov cx, word ptr [esi + 0x264]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x264u)))&0xffffu);
  // 0x4c66bd: mov word ptr [esi + 0x1dc], cx
  W16((uint32_t)(esi+0x1dcu),(ecx&0xffffu));
  // 0x4c66c4: mov dx, word ptr [esi + 0x266]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x266u)))&0xffffu);
  // 0x4c66cb: mov word ptr [esi + 0x1de], dx
  W16((uint32_t)(esi+0x1deu),(edx&0xffffu));
L_004c66d2:;
  // 0x4c66d2: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4c66d3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4c66d4: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4c66d5: mov dword ptr [0x712c1c0], ebx
  W32((uint32_t)(0x712c1c0u),ebx);
  // 0x4c66db: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4c66dc: add esp, 0x60
  { uint32_t a=esp, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c66df: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004c6900(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4c6900: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c6901: mov eax, dword ptr [0x712c100]
  eax=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x4c6906: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4c6907: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4c6908: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4c690a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c690b: call 0x474920
  esp-=4; W32(esp,0x4c6910u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00474920(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4c6910: mov ecx, dword ptr [0x712c100]
  ecx=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x4c6916: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4c6918: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c6919: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x4c691b: call 0x474770
  esp-=4; W32(esp,0x4c6920u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00474770(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4c6920: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4c6922: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4c6924: call 0x4c8f00
  esp-=4; W32(esp,0x4c6929u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004c8f00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4c6929: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c692c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4c692e: jne 0x4c6a48
  if ((fr!=0)) goto L_004c6a48;
  // 0x4c6934: movzx ecx, byte ptr [0x712ca84]
  ecx=(uint32_t)(R8((uint32_t)(0x712ca84u)));
  // 0x4c693b: movzx edx, byte ptr [0x712c656]
  edx=(uint32_t)(R8((uint32_t)(0x712c656u)));
  // 0x4c6942: and ecx, 4
  { uint32_t r=ecx&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4c6945: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4c6946: shl ecx, 3
  { uint32_t n=0x3u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4c6949: cmp edx, 0x12
  { uint32_t a=edx, b=0x12u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c694c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4c694d: mov ebx, 0xc
  ebx=(uint32_t)(0xcu);
  // 0x4c6952: mov eax, 0xd
  eax=(uint32_t)(0xdu);
  // 0x4c6957: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x4c695b: mov edi, 1
  edi=(uint32_t)(0x1u);
  // 0x4c6960: ja 0x4c69db
  if ((fa>fb)) goto L_004c69db;
  // 0x4c6962: movzx ecx, byte ptr [edx + 0x4c6cf0]
  ecx=(uint32_t)(R8((uint32_t)(edx+0x4c6cf0u)));
  // 0x4c6969: jmp dword ptr [ecx*4 + 0x4c6cc4]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x4c6cc4u)); switch (t) { case 0x4c6970u: goto L_004c6970; case 0x4c697eu: goto L_004c697e; case 0x4c6985u: goto L_004c6985; case 0x4c6991u: goto L_004c6991; case 0x4c699du: goto L_004c699d; case 0x4c69a9u: goto L_004c69a9; case 0x4c69b0u: goto L_004c69b0; case 0x4c69bcu: goto L_004c69bc; case 0x4c69c3u: goto L_004c69c3; case 0x4c69cau: goto L_004c69ca; case 0x4c69d6u: goto L_004c69d6; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_004c6970:;
  // 0x4c6970: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4c6972: mov ebx, 0xc
  ebx=(uint32_t)(0xcu);
  // 0x4c6977: mov eax, 0xd
  eax=(uint32_t)(0xdu);
  // 0x4c697c: jmp 0x4c69db
  goto L_004c69db;
L_004c697e:;
  // 0x4c697e: mov ebx, 0xe
  ebx=(uint32_t)(0xeu);
  // 0x4c6983: jmp 0x4c69db
  goto L_004c69db;
L_004c6985:;
  // 0x4c6985: mov eax, 0x13
  eax=(uint32_t)(0x13u);
  // 0x4c698a: mov ebx, 0x12
  ebx=(uint32_t)(0x12u);
  // 0x4c698f: jmp 0x4c69db
  goto L_004c69db;
L_004c6991:;
  // 0x4c6991: mov eax, 0x16
  eax=(uint32_t)(0x16u);
  // 0x4c6996: mov ebx, 0x15
  ebx=(uint32_t)(0x15u);
  // 0x4c699b: jmp 0x4c69db
  goto L_004c69db;
L_004c699d:;
  // 0x4c699d: mov eax, 0x26
  eax=(uint32_t)(0x26u);
  // 0x4c69a2: mov ebx, 0x25
  ebx=(uint32_t)(0x25u);
  // 0x4c69a7: jmp 0x4c69db
  goto L_004c69db;
L_004c69a9:;
  // 0x4c69a9: mov ebx, 0xf
  ebx=(uint32_t)(0xfu);
  // 0x4c69ae: jmp 0x4c69db
  goto L_004c69db;
L_004c69b0:;
  // 0x4c69b0: mov eax, 0x1f
  eax=(uint32_t)(0x1fu);
  // 0x4c69b5: mov ebx, 0x1e
  ebx=(uint32_t)(0x1eu);
  // 0x4c69ba: jmp 0x4c69db
  goto L_004c69db;
L_004c69bc:;
  // 0x4c69bc: mov ebx, 0x18
  ebx=(uint32_t)(0x18u);
  // 0x4c69c1: jmp 0x4c69db
  goto L_004c69db;
L_004c69c3:;
  // 0x4c69c3: mov ebx, 0x22
  ebx=(uint32_t)(0x22u);
  // 0x4c69c8: jmp 0x4c69db
  goto L_004c69db;
L_004c69ca:;
  // 0x4c69ca: mov eax, 0x1c
  eax=(uint32_t)(0x1cu);
  // 0x4c69cf: mov ebx, 0x1b
  ebx=(uint32_t)(0x1bu);
  // 0x4c69d4: jmp 0x4c69db
  goto L_004c69db;
L_004c69d6:;
  // 0x4c69d6: mov ebx, 0x10
  ebx=(uint32_t)(0x10u);
L_004c69db:;
  // 0x4c69db: movzx ecx, word ptr [ebp]
  ecx=(uint32_t)(R16((uint32_t)(ebp)));
  // 0x4c69df: cmp ecx, 0x10c
  { uint32_t a=ecx, b=0x10cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c69e5: jg 0x4c6a97
  if (((int32_t)fa>(int32_t)fb)) goto L_004c6a97;
  // 0x4c69eb: je 0x4c6a83
  if ((fa==fb)) goto L_004c6a83;
  // 0x4c69f1: sub ecx, 0x8a
  { uint32_t a=ecx, b=0x8au; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4c69f7: cmp ecx, 6
  { uint32_t a=ecx, b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c69fa: ja 0x4c6a14
  if ((fa>fb)) goto L_004c6a14;
  // 0x4c69fc: jmp dword ptr [ecx*4 + 0x4c6d04]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x4c6d04u)); switch (t) { case 0x4c6a03u: goto L_004c6a03; case 0x4c6a0fu: goto L_004c6a0f; case 0x4c6a4cu: goto L_004c6a4c; case 0x4c6a54u: goto L_004c6a54; case 0x4c6a5au: goto L_004c6a5a; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_004c6a03:;
  // 0x4c6a03: cmp si, 5
  { uint32_t a=(esi&0xffffu), b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c6a07: jbe 0x4c6a14
  if ((fa<=fb)) goto L_004c6a14;
  // 0x4c6a09: cmp si, 0xc
  { uint32_t a=(esi&0xffffu), b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
L_004c6a0d:;
  // 0x4c6a0d: jae 0x4c6a14
  if (!cf) goto L_004c6a14;
L_004c6a0f:;
  // 0x4c6a0f: mov eax, 0xd
  eax=(uint32_t)(0xdu);
L_004c6a14:;
  // 0x4c6a14: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4c6a18: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c6a19: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4c6a1a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c6a1b: mov dword ptr [0x712c464], eax
  W32((uint32_t)(0x712c464u),eax);
  // 0x4c6a20: mov eax, dword ptr [0x712c100]
  eax=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x4c6a25: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x4c6a27: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c6a28: mov dword ptr [0x712c45c], ecx
  W32((uint32_t)(0x712c45cu),ecx);
  // 0x4c6a2e: mov dword ptr [0x712c460], ebx
  W32((uint32_t)(0x712c460u),ebx);
  // 0x4c6a34: mov dword ptr [0x712c468], 5
  W32((uint32_t)(0x712c468u),0x5u);
  // 0x4c6a3e: call 0x454540
  esp-=4; W32(esp,0x4c6a43u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00454540(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4c6a43: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c6a46: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4c6a47: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_004c6a48:;
  // 0x4c6a48: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4c6a49: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4c6a4a: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4c6a4b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004c6a4c:;
  // 0x4c6a4c: cmp si, 5
  { uint32_t a=(esi&0xffffu), b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c6a50: jbe 0x4c6a14
  if ((fa<=fb)) goto L_004c6a14;
  // 0x4c6a52: jmp 0x4c6a0f
  goto L_004c6a0f;
L_004c6a54:;
  // 0x4c6a54: cmp si, 2
  { uint32_t a=(esi&0xffffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c6a58: jmp 0x4c6a0d
  goto L_004c6a0d;
L_004c6a5a:;
  // 0x4c6a5a: lea ecx, [edx - 2]
  ecx=(uint32_t)((uint32_t)(edx+0xfffffffeu));
  // 0x4c6a5d: cmp ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c6a60: ja 0x4c6a14
  if ((fa>fb)) goto L_004c6a14;
  // 0x4c6a62: movzx edx, byte ptr [ecx + 0x4c6d2c]
  edx=(uint32_t)(R8((uint32_t)(ecx+0x4c6d2cu)));
  // 0x4c6a69: jmp dword ptr [edx*4 + 0x4c6d20]
  { uint32_t t=R32((uint32_t)(edx*4u+0x4c6d20u)); switch (t) { case 0x4c6a14u: goto L_004c6a14; case 0x4c6a70u: goto L_004c6a70; case 0x4c6a7du: goto L_004c6a7d; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_004c6a70:;
  // 0x4c6a70: cmp si, 1
  { uint32_t a=(esi&0xffffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c6a74: jbe 0x4c6a14
  if ((fa<=fb)) goto L_004c6a14;
L_004c6a76:;
  // 0x4c6a76: mov eax, 0x19
  eax=(uint32_t)(0x19u);
  // 0x4c6a7b: jmp 0x4c6a14
  goto L_004c6a14;
L_004c6a7d:;
  // 0x4c6a7d: cmp si, 3
  { uint32_t a=(esi&0xffffu), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c6a81: jmp 0x4c6a0d
  goto L_004c6a0d;
L_004c6a83:;
  // 0x4c6a83: cmp si, 0x19
  { uint32_t a=(esi&0xffffu), b=0x19u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c6a87: jae 0x4c6a8e
  if ((fa>=fb)) goto L_004c6a8e;
  // 0x4c6a89: mov eax, 0xd
  eax=(uint32_t)(0xdu);
L_004c6a8e:;
  // 0x4c6a8e: cmp si, 0x1c
  { uint32_t a=(esi&0xffffu), b=0x1cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c6a92: jmp 0x4c6a0d
  goto L_004c6a0d;
L_004c6a97:;
  // 0x4c6a97: cmp ecx, 0x1fe
  { uint32_t a=ecx, b=0x1feu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c6a9d: jg 0x4c6b71
  if (((int32_t)fa>(int32_t)fb)) goto L_004c6b71;
  // 0x4c6aa3: je 0x4c6a0f
  if ((fa==fb)) goto L_004c6a0f;
  // 0x4c6aa9: sub ecx, 0x112
  { uint32_t a=ecx, b=0x112u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4c6aaf: cmp ecx, 0x52
  { uint32_t a=ecx, b=0x52u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c6ab2: ja 0x4c6a14
  if ((fa>fb)) goto L_004c6a14;
  // 0x4c6ab8: movzx ecx, byte ptr [ecx + 0x4c6d70]
  ecx=(uint32_t)(R8((uint32_t)(ecx+0x4c6d70u)));
  // 0x4c6abf: jmp dword ptr [ecx*4 + 0x4c6d40]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x4c6d40u)); switch (t) { case 0x4c6a14u: goto L_004c6a14; case 0x4c6a76u: goto L_004c6a76; case 0x4c6a8eu: goto L_004c6a8e; case 0x4c6ac6u: goto L_004c6ac6; case 0x4c6ad8u: goto L_004c6ad8; case 0x4c6afau: goto L_004c6afa; case 0x4c6b0du: goto L_004c6b0d; case 0x4c6b21u: goto L_004c6b21; case 0x4c6b35u: goto L_004c6b35; case 0x4c6b49u: goto L_004c6b49; case 0x4c6b5du: goto L_004c6b5d; case 0x4c6b67u: goto L_004c6b67; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_004c6ac6:;
  // 0x4c6ac6: test si, si
  { uint32_t r=(esi&0xffffu)&(esi&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x4c6ac9: jbe 0x4c6a14
  if ((fr==0)) goto L_004c6a14;
  // 0x4c6acf: cmp si, 7
  { uint32_t a=(esi&0xffffu), b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c6ad3: jmp 0x4c6a0d
  goto L_004c6a0d;
L_004c6ad8:;
  // 0x4c6ad8: test si, si
  { uint32_t r=(esi&0xffffu)&(esi&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x4c6adb: jbe 0x4c6ae7
  if ((fr==0)) goto L_004c6ae7;
  // 0x4c6add: cmp si, 6
  { uint32_t a=(esi&0xffffu), b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c6ae1: jb 0x4c6a0f
  if ((fa<fb)) goto L_004c6a0f;
L_004c6ae7:;
  // 0x4c6ae7: cmp si, 0x17
  { uint32_t a=(esi&0xffffu), b=0x17u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c6aeb: jbe 0x4c6a14
  if ((fa<=fb)) goto L_004c6a14;
  // 0x4c6af1: cmp si, 0x1d
  { uint32_t a=(esi&0xffffu), b=0x1du; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c6af5: jmp 0x4c6a0d
  goto L_004c6a0d;
L_004c6afa:;
  // 0x4c6afa: cmp si, 6
  { uint32_t a=(esi&0xffffu), b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c6afe: jbe 0x4c6a14
  if ((fa<=fb)) goto L_004c6a14;
L_004c6b04:;
  // 0x4c6b04: cmp si, 0xd
  { uint32_t a=(esi&0xffffu), b=0xdu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c6b08: jmp 0x4c6a0d
  goto L_004c6a0d;
L_004c6b0d:;
  // 0x4c6b0d: cmp si, 6
  { uint32_t a=(esi&0xffffu), b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c6b11: jb 0x4c6a14
  if ((fa<fb)) goto L_004c6a14;
  // 0x4c6b17: mov eax, 0x19
  eax=(uint32_t)(0x19u);
  // 0x4c6b1c: jmp 0x4c6a14
  goto L_004c6a14;
L_004c6b21:;
  // 0x4c6b21: cmp si, 1
  { uint32_t a=(esi&0xffffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c6b25: jae 0x4c6a14
  if ((fa>=fb)) goto L_004c6a14;
  // 0x4c6b2b: mov eax, 0x19
  eax=(uint32_t)(0x19u);
  // 0x4c6b30: jmp 0x4c6a14
  goto L_004c6a14;
L_004c6b35:;
  // 0x4c6b35: cmp si, 6
  { uint32_t a=(esi&0xffffu), b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c6b39: jb 0x4c6a14
  if ((fa<fb)) goto L_004c6a14;
  // 0x4c6b3f: mov eax, 0x23
  eax=(uint32_t)(0x23u);
  // 0x4c6b44: jmp 0x4c6a14
  goto L_004c6a14;
L_004c6b49:;
  // 0x4c6b49: cmp si, 0x1f
  { uint32_t a=(esi&0xffffu), b=0x1fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c6b4d: jb 0x4c6a14
  if ((fa<fb)) goto L_004c6a14;
  // 0x4c6b53: mov eax, 0x23
  eax=(uint32_t)(0x23u);
  // 0x4c6b58: jmp 0x4c6a14
  goto L_004c6a14;
L_004c6b5d:;
  // 0x4c6b5d: cmp si, 1
  { uint32_t a=(esi&0xffffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c6b61: jae 0x4c6a14
  if ((fa>=fb)) goto L_004c6a14;
L_004c6b67:;
  // 0x4c6b67: mov eax, 0x23
  eax=(uint32_t)(0x23u);
  // 0x4c6b6c: jmp 0x4c6a14
  goto L_004c6a14;
L_004c6b71:;
  // 0x4c6b71: sub ecx, 0x1ff
  { uint32_t a=ecx, b=0x1ffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4c6b77: cmp ecx, 0x1d
  { uint32_t a=ecx, b=0x1du; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c6b7a: ja 0x4c6a14
  if ((fa>fb)) goto L_004c6a14;
  // 0x4c6b80: movzx edx, byte ptr [ecx + 0x4c6df4]
  edx=(uint32_t)(R8((uint32_t)(ecx+0x4c6df4u)));
  // 0x4c6b87: jmp dword ptr [edx*4 + 0x4c6dc4]
  { uint32_t t=R32((uint32_t)(edx*4u+0x4c6dc4u)); switch (t) { case 0x4c6a0fu: goto L_004c6a0f; case 0x4c6a14u: goto L_004c6a14; case 0x4c6b04u: goto L_004c6b04; case 0x4c6b8eu: goto L_004c6b8e; case 0x4c6b9du: goto L_004c6b9d; case 0x4c6ba6u: goto L_004c6ba6; case 0x4c6bafu: goto L_004c6baf; case 0x4c6bdeu: goto L_004c6bde; case 0x4c6c0du: goto L_004c6c0d; case 0x4c6c40u: goto L_004c6c40; case 0x4c6c69u: goto L_004c6c69; case 0x4c6c98u: goto L_004c6c98; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_004c6b8e:;
  // 0x4c6b8e: cmp si, 2
  { uint32_t a=(esi&0xffffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c6b92: jbe 0x4c6a14
  if ((fa<=fb)) goto L_004c6a14;
  // 0x4c6b98: jmp 0x4c6a0f
  goto L_004c6a0f;
L_004c6b9d:;
  // 0x4c6b9d: cmp si, 0x10
  { uint32_t a=(esi&0xffffu), b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c6ba1: jmp 0x4c6a0d
  goto L_004c6a0d;
L_004c6ba6:;
  // 0x4c6ba6: cmp si, 0x17
  { uint32_t a=(esi&0xffffu), b=0x17u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c6baa: jmp 0x4c6a0d
  goto L_004c6a0d;
L_004c6baf:;
  // 0x4c6baf: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4c6bb1: jne 0x4c6bca
  if ((fr!=0)) goto L_004c6bca;
  // 0x4c6bb3: cmp si, 3
  { uint32_t a=(esi&0xffffu), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c6bb7: jb 0x4c6bbf
  if ((fa<fb)) goto L_004c6bbf;
  // 0x4c6bb9: cmp si, 8
  { uint32_t a=(esi&0xffffu), b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c6bbd: jbe 0x4c6bc5
  if ((fa<=fb)) goto L_004c6bc5;
L_004c6bbf:;
  // 0x4c6bbf: cmp si, 0xd
  { uint32_t a=(esi&0xffffu), b=0xdu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c6bc3: jb 0x4c6bca
  if ((fa<fb)) goto L_004c6bca;
L_004c6bc5:;
  // 0x4c6bc5: mov ebx, 0x1e
  ebx=(uint32_t)(0x1eu);
L_004c6bca:;
  // 0x4c6bca: cmp si, 4
  { uint32_t a=(esi&0xffffu), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c6bce: jb 0x4c6a14
  if ((fa<fb)) goto L_004c6a14;
  // 0x4c6bd4: mov eax, 0x1f
  eax=(uint32_t)(0x1fu);
  // 0x4c6bd9: jmp 0x4c6a14
  goto L_004c6a14;
L_004c6bde:;
  // 0x4c6bde: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4c6be0: jne 0x4c6bed
  if ((fr!=0)) goto L_004c6bed;
  // 0x4c6be2: cmp si, 0xe
  { uint32_t a=(esi&0xffffu), b=0xeu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c6be6: jb 0x4c6bed
  if ((fa<fb)) goto L_004c6bed;
  // 0x4c6be8: mov ebx, 0x1e
  ebx=(uint32_t)(0x1eu);
L_004c6bed:;
  // 0x4c6bed: cmp si, 9
  { uint32_t a=(esi&0xffffu), b=0x9u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c6bf1: jb 0x4c6bf9
  if ((fa<fb)) goto L_004c6bf9;
  // 0x4c6bf3: cmp si, 0x18
  { uint32_t a=(esi&0xffffu), b=0x18u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c6bf7: jbe 0x4c6c03
  if ((fa<=fb)) goto L_004c6c03;
L_004c6bf9:;
  // 0x4c6bf9: cmp si, 0x1b
  { uint32_t a=(esi&0xffffu), b=0x1bu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c6bfd: jb 0x4c6a14
  if ((fa<fb)) goto L_004c6a14;
L_004c6c03:;
  // 0x4c6c03: mov eax, 0x1f
  eax=(uint32_t)(0x1fu);
  // 0x4c6c08: jmp 0x4c6a14
  goto L_004c6a14;
L_004c6c0d:;
  // 0x4c6c0d: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4c6c0f: jne 0x4c6c1c
  if ((fr!=0)) goto L_004c6c1c;
  // 0x4c6c11: cmp si, 0x15
  { uint32_t a=(esi&0xffffu), b=0x15u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c6c15: ja 0x4c6c1c
  if ((fa>fb)) goto L_004c6c1c;
  // 0x4c6c17: mov ebx, 0x1e
  ebx=(uint32_t)(0x1eu);
L_004c6c1c:;
  // 0x4c6c1c: cmp si, 9
  { uint32_t a=(esi&0xffffu), b=0x9u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c6c20: jbe 0x4c6c36
  if ((fa<=fb)) goto L_004c6c36;
  // 0x4c6c22: cmp si, 0xb
  { uint32_t a=(esi&0xffffu), b=0xbu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c6c26: jb 0x4c6a14
  if ((fa<fb)) goto L_004c6a14;
  // 0x4c6c2c: cmp si, 0x14
  { uint32_t a=(esi&0xffffu), b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c6c30: ja 0x4c6a14
  if ((fa>fb)) goto L_004c6a14;
L_004c6c36:;
  // 0x4c6c36: mov eax, 0x1f
  eax=(uint32_t)(0x1fu);
  // 0x4c6c3b: jmp 0x4c6a14
  goto L_004c6a14;
L_004c6c40:;
  // 0x4c6c40: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4c6c42: jne 0x4c6c55
  if ((fr!=0)) goto L_004c6c55;
  // 0x4c6c44: cmp si, 4
  { uint32_t a=(esi&0xffffu), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c6c48: jb 0x4c6c55
  if ((fa<fb)) goto L_004c6c55;
  // 0x4c6c4a: cmp si, 0xb
  { uint32_t a=(esi&0xffffu), b=0xbu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c6c4e: ja 0x4c6c55
  if ((fa>fb)) goto L_004c6c55;
  // 0x4c6c50: mov ebx, 0x1e
  ebx=(uint32_t)(0x1eu);
L_004c6c55:;
  // 0x4c6c55: cmp si, 9
  { uint32_t a=(esi&0xffffu), b=0x9u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c6c59: ja 0x4c6a14
  if ((fa>fb)) goto L_004c6a14;
  // 0x4c6c5f: mov eax, 0x1f
  eax=(uint32_t)(0x1fu);
  // 0x4c6c64: jmp 0x4c6a14
  goto L_004c6a14;
L_004c6c69:;
  // 0x4c6c69: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4c6c6b: jne 0x4c6c7e
  if ((fr!=0)) goto L_004c6c7e;
  // 0x4c6c6d: cmp si, 0xa
  { uint32_t a=(esi&0xffffu), b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c6c71: jbe 0x4c6c79
  if ((fa<=fb)) goto L_004c6c79;
  // 0x4c6c73: cmp si, 0x11
  { uint32_t a=(esi&0xffffu), b=0x11u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c6c77: jb 0x4c6c7e
  if ((fa<fb)) goto L_004c6c7e;
L_004c6c79:;
  // 0x4c6c79: mov ebx, 0x1e
  ebx=(uint32_t)(0x1eu);
L_004c6c7e:;
  // 0x4c6c7e: cmp si, 2
  { uint32_t a=(esi&0xffffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c6c82: jbe 0x4c6c8e
  if ((fa<=fb)) goto L_004c6c8e;
  // 0x4c6c84: cmp si, 7
  { uint32_t a=(esi&0xffffu), b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c6c88: jb 0x4c6a14
  if ((fa<fb)) goto L_004c6a14;
L_004c6c8e:;
  // 0x4c6c8e: mov eax, 0x1f
  eax=(uint32_t)(0x1fu);
  // 0x4c6c93: jmp 0x4c6a14
  goto L_004c6a14;
L_004c6c98:;
  // 0x4c6c98: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4c6c9a: jne 0x4c6ca7
  if ((fr!=0)) goto L_004c6ca7;
  // 0x4c6c9c: cmp si, 5
  { uint32_t a=(esi&0xffffu), b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c6ca0: jb 0x4c6ca7
  if ((fa<fb)) goto L_004c6ca7;
  // 0x4c6ca2: mov ebx, 0x1e
  ebx=(uint32_t)(0x1eu);
L_004c6ca7:;
  // 0x4c6ca7: cmp si, 0xa
  { uint32_t a=(esi&0xffffu), b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c6cab: jbe 0x4c6cb7
  if ((fa<=fb)) goto L_004c6cb7;
  // 0x4c6cad: cmp si, 0x10
  { uint32_t a=(esi&0xffffu), b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c6cb1: jb 0x4c6a14
  if ((fa<fb)) goto L_004c6a14;
L_004c6cb7:;
  // 0x4c6cb7: mov eax, 0x1f
  eax=(uint32_t)(0x1fu);
  // 0x4c6cbc: jmp 0x4c6a14
  goto L_004c6a14;
}

void F_004c6e20(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4c6e20: mov eax, dword ptr [0x712c100]
  eax=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x4c6e25: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4c6e27: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c6e28: call 0x474520
  esp-=4; W32(esp,0x4c6e2du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00474520(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4c6e2d: movsx eax, al
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)(eax&0xffu));
  // 0x4c6e30: add eax, -3
  { uint32_t a=eax, b=0xfffffffdu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4c6e33: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c6e36: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c6e39: ja 0x4c6e61
  if ((fa>fb)) goto L_004c6e61;
  // 0x4c6e3b: jmp dword ptr [eax*4 + 0x4c6e64]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4c6e64u)); switch (t) { case 0x4c6e42u: goto L_004c6e42; case 0x4c6e52u: goto L_004c6e52; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_004c6e42:;
  // 0x4c6e42: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4c6e44: push 0x712c1c0
  { uint32_t v=0x712c1c0u; esp-=4; W32(esp,v); }
  // 0x4c6e49: call 0x4c8e70
  esp-=4; W32(esp,0x4c6e4eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004c8e70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4c6e4e: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c6e51: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004c6e52:;
  // 0x4c6e52: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4c6e54: push 0x712c1c0
  { uint32_t v=0x712c1c0u; esp-=4; W32(esp,v); }
  // 0x4c6e59: call 0x4c8e70
  esp-=4; W32(esp,0x4c6e5eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004c8e70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4c6e5e: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004c6e61:;
  // 0x4c6e61: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004c6e80(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4c6e80: mov eax, dword ptr [0x712c100]
  eax=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x4c6e85: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4c6e87: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c6e88: call 0x474520
  esp-=4; W32(esp,0x4c6e8du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00474520(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4c6e8d: movsx eax, al
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)(eax&0xffu));
  // 0x4c6e90: add eax, -3
  { uint32_t a=eax, b=0xfffffffdu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4c6e93: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c6e96: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c6e99: ja 0x4c6ec1
  if ((fa>fb)) goto L_004c6ec1;
  // 0x4c6e9b: jmp dword ptr [eax*4 + 0x4c6ec4]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4c6ec4u)); switch (t) { case 0x4c6ea2u: goto L_004c6ea2; case 0x4c6eb2u: goto L_004c6eb2; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_004c6ea2:;
  // 0x4c6ea2: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4c6ea4: push 0x712c1c4
  { uint32_t v=0x712c1c4u; esp-=4; W32(esp,v); }
  // 0x4c6ea9: call 0x4c8e70
  esp-=4; W32(esp,0x4c6eaeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004c8e70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4c6eae: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c6eb1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004c6eb2:;
  // 0x4c6eb2: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4c6eb4: push 0x712c1c4
  { uint32_t v=0x712c1c4u; esp-=4; W32(esp,v); }
  // 0x4c6eb9: call 0x4c8e70
  esp-=4; W32(esp,0x4c6ebeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004c8e70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4c6ebe: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004c6ec1:;
  // 0x4c6ec1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004c6ee0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4c6ee0: mov eax, dword ptr [0x712c100]
  eax=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x4c6ee5: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4c6ee7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c6ee8: call 0x4746c0
  esp-=4; W32(esp,0x4c6eedu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004746c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4c6eed: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c6ef0: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4c6ef2: je 0x4c6f03
  if ((fr==0)) goto L_004c6f03;
  // 0x4c6ef4: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x4c6ef6: push 0x712c1c4
  { uint32_t v=0x712c1c4u; esp-=4; W32(esp,v); }
  // 0x4c6efb: call 0x4c8e70
  esp-=4; W32(esp,0x4c6f00u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004c8e70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4c6f00: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004c6f03:;
  // 0x4c6f03: mov ecx, dword ptr [0x712c100]
  ecx=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x4c6f09: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4c6f0b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c6f0c: call 0x4746c0
  esp-=4; W32(esp,0x4c6f11u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004746c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4c6f11: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c6f14: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4c6f16: je 0x4c6f27
  if ((fr==0)) goto L_004c6f27;
  // 0x4c6f18: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x4c6f1a: push 0x712c1c0
  { uint32_t v=0x712c1c0u; esp-=4; W32(esp,v); }
  // 0x4c6f1f: call 0x4c8e70
  esp-=4; W32(esp,0x4c6f24u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004c8e70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4c6f24: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004c6f27:;
  // 0x4c6f27: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004c6f30(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4c6f30: mov eax, dword ptr [0x712c100]
  eax=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x4c6f35: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4c6f37: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c6f38: call 0x474920
  esp-=4; W32(esp,0x4c6f3du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00474920(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4c6f3d: mov cl, byte ptr [eax + 0xa]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0xau)))&0xffu);
  // 0x4c6f40: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c6f43: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c6f45: je 0x4c6f56
  if ((fr==0)) goto L_004c6f56;
  // 0x4c6f47: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x4c6f49: push 0x712c1c4
  { uint32_t v=0x712c1c4u; esp-=4; W32(esp,v); }
  // 0x4c6f4e: call 0x4c8e70
  esp-=4; W32(esp,0x4c6f53u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004c8e70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4c6f53: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004c6f56:;
  // 0x4c6f56: mov ecx, dword ptr [0x712c100]
  ecx=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x4c6f5c: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4c6f5e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c6f5f: call 0x474920
  esp-=4; W32(esp,0x4c6f64u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00474920(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4c6f64: mov cl, byte ptr [eax + 0xa]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0xau)))&0xffu);
  // 0x4c6f67: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c6f6a: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c6f6c: je 0x4c6f7d
  if ((fr==0)) goto L_004c6f7d;
  // 0x4c6f6e: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x4c6f70: push 0x712c1c0
  { uint32_t v=0x712c1c0u; esp-=4; W32(esp,v); }
  // 0x4c6f75: call 0x4c8e70
  esp-=4; W32(esp,0x4c6f7au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004c8e70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4c6f7a: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004c6f7d:;
  // 0x4c6f7d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004c6f80(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4c6f80: mov dword ptr [0x711a5e0], 0x6cfca0
  W32((uint32_t)(0x711a5e0u),0x6cfca0u);
  // 0x4c6f8a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004c6f90(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4c6f90: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4c6f91: mov esi, dword ptr [0x712c100]
  esi=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x4c6f97: lea eax, [esi + 0x1f8]
  eax=(uint32_t)((uint32_t)(esi+0x1f8u));
  // 0x4c6f9d: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x4c6f9f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c6fa0: call 0x60bb20
  esp-=4; W32(esp,0x4c6fa5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060bb20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4c6fa5: lea ecx, [esi + 0x208]
  ecx=(uint32_t)((uint32_t)(esi+0x208u));
  // 0x4c6fab: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x4c6fad: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c6fae: call 0x60bb20
  esp-=4; W32(esp,0x4c6fb3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060bb20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4c6fb3: lea edx, [esi + 0x218]
  edx=(uint32_t)((uint32_t)(esi+0x218u));
  // 0x4c6fb9: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x4c6fbb: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c6fbc: call 0x60bb20
  esp-=4; W32(esp,0x4c6fc1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060bb20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4c6fc1: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x4c6fc3: add esi, 0x228
  { uint32_t a=esi, b=0x228u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4c6fc9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4c6fca: call 0x60bb20
  esp-=4; W32(esp,0x4c6fcfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060bb20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4c6fcf: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c6fd2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4c6fd3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004c7040(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4c7040: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x4c7044: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c7047: fmul dword ptr [0x6915f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6915f0u))); y1=y1*v; }
  // 0x4c704d: fst dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1));
  // 0x4c7051: fstp qword ptr [esp]
  W64((uint32_t)(esp), rt_u64f(y1)); (void)0;
  // 0x4c7054: call 0x6634a0
  esp-=4; W32(esp,0x4c7059u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006634a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c7059: fsubr dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y1=v-y1; }
  // 0x4c705d: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c7060: fcom dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); rt_fcom(c, y1, v);  }
  // 0x4c7066: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4c7068: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c706b: jne 0x4c7073
  if ((fr!=0)) goto L_004c7073;
  // 0x4c706d: fsub dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1-v; }
L_004c7073:;
  // 0x4c7073: fmul dword ptr [0x691260]
  { double v=(double)rt_f32(R32((uint32_t)(0x691260u))); y1=y1*v; }
  // 0x4c7079: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
}

void F_004c7190(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4c7190: sub esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c7193: mov ecx, 0x1f4
  ecx=(uint32_t)(0x1f4u);
  // 0x4c7198: mov eax, 0x1fc
  eax=(uint32_t)(0x1fcu);
  // 0x4c719d: mov word ptr [esp + 4], 0
  W16((uint32_t)(esp+0x4u),0x0u);
  // 0x4c71a4: mov word ptr [esp + 6], cx
  W16((uint32_t)(esp+0x6u),(ecx&0xffffu));
  // 0x4c71a9: mov word ptr [esp + 8], 0x1f8
  W16((uint32_t)(esp+0x8u),0x1f8u);
  // 0x4c71b0: mov word ptr [esp + 0xa], ax
  W16((uint32_t)(esp+0xau),(eax&0xffffu));
  // 0x4c71b5: mov word ptr [esp + 0xc], 0x1fd
  W16((uint32_t)(esp+0xcu),0x1fdu);
  // 0x4c71bc: mov word ptr [esp + 0xe], 0x1fe
  W16((uint32_t)(esp+0xeu),0x1feu);
  // 0x4c71c3: mov word ptr [esp + 0x10], 0x200
  W16((uint32_t)(esp+0x10u),0x200u);
  // 0x4c71ca: mov word ptr [esp + 0x12], 0x202
  W16((uint32_t)(esp+0x12u),0x202u);
  // 0x4c71d1: mov word ptr [esp + 0x14], 0x204
  W16((uint32_t)(esp+0x14u),0x204u);
  // 0x4c71d8: mov word ptr [esp + 0x16], 0x206
  W16((uint32_t)(esp+0x16u),0x206u);
  // 0x4c71df: mov word ptr [esp + 0x18], 0x208
  W16((uint32_t)(esp+0x18u),0x208u);
  // 0x4c71e6: mov word ptr [esp + 0x1a], 0x20a
  W16((uint32_t)(esp+0x1au),0x20au);
  // 0x4c71ed: mov word ptr [esp + 0x1c], 0x20c
  W16((uint32_t)(esp+0x1cu),0x20cu);
  // 0x4c71f4: mov word ptr [esp + 0x1e], 0x20e
  W16((uint32_t)(esp+0x1eu),0x20eu);
  // 0x4c71fb: mov word ptr [esp + 0x20], 0x210
  W16((uint32_t)(esp+0x20u),0x210u);
  // 0x4c7202: mov word ptr [esp + 0x22], 0x212
  W16((uint32_t)(esp+0x22u),0x212u);
  // 0x4c7209: mov word ptr [esp + 0x24], cx
  W16((uint32_t)(esp+0x24u),(ecx&0xffffu));
  // 0x4c720e: mov word ptr [esp + 0x26], ax
  W16((uint32_t)(esp+0x26u),(eax&0xffffu));
  // 0x4c7213: call 0x4b47e0
  esp-=4; W32(esp,0x4c7218u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b47e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c7218: movzx edx, al
  edx=(uint32_t)((eax&0xffu));
  // 0x4c721b: mov byte ptr [0x712c665], al
  W8((uint32_t)(0x712c665u),(eax&0xffu));
  // 0x4c7220: lea eax, [edx - 1]
  eax=(uint32_t)((uint32_t)(edx+0xffffffffu));
  // 0x4c7223: cmp eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c7226: ja 0x4c734a
  if ((fa>fb)) goto L_004c734a;
  // 0x4c722c: movzx eax, byte ptr [eax + 0x4c736c]
  eax=(uint32_t)(R8((uint32_t)(eax+0x4c736cu)));
  // 0x4c7233: jmp dword ptr [eax*4 + 0x4c735c]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4c735cu)); switch (t) { case 0x4c723au: goto L_004c723a; case 0x4c72ccu: goto L_004c72cc; case 0x4c731cu: goto L_004c731c; case 0x4c733bu: goto L_004c733b; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_004c723a:;
  // 0x4c723a: mov ecx, dword ptr [0x712c100]
  ecx=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x4c7240: mov eax, dword ptr [ecx + 0x124]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x124u)));
  // 0x4c7246: mov dword ptr [esp], eax
  W32((uint32_t)(esp),eax);
  // 0x4c724a: fld dword ptr [esp]
  y1=((double)rt_f32(R32((uint32_t)(esp))));
  // 0x4c724e: fcomp dword ptr [0x691b58]
  { double v=(double)rt_f32(R32((uint32_t)(0x691b58u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c7254: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c7256: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c7259: jnp 0x4c733b
  if (!pf) goto L_004c733b;
  // 0x4c725f: fld dword ptr [esp]
  y1=((double)rt_f32(R32((uint32_t)(esp))));
  // 0x4c7263: fcomp dword ptr [0x691f38]
  { double v=(double)rt_f32(R32((uint32_t)(0x691f38u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c7269: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c726b: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c726e: jp 0x4c7282
  if (pf) goto L_004c7282;
  // 0x4c7270: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c7272: mov ax, word ptr [esp + edx*2 + 4]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+edx*2u+0x4u)))&0xffffu);
  // 0x4c7277: mov ecx, 2
  ecx=(uint32_t)(0x2u);
  // 0x4c727c: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4c727e: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c7281: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004c7282:;
  // 0x4c7282: fld dword ptr [esp]
  y1=((double)rt_f32(R32((uint32_t)(esp))));
  // 0x4c7286: fcomp dword ptr [0x690628]
  { double v=(double)rt_f32(R32((uint32_t)(0x690628u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c728c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c728e: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c7291: jp 0x4c72a5
  if (pf) goto L_004c72a5;
L_004c7293:;
  // 0x4c7293: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c7295: mov ax, word ptr [esp + edx*2 + 4]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+edx*2u+0x4u)))&0xffffu);
  // 0x4c729a: mov ecx, 1
  ecx=(uint32_t)(0x1u);
  // 0x4c729f: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4c72a1: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c72a4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004c72a5:;
  // 0x4c72a5: fld dword ptr [esp]
  y1=((double)rt_f32(R32((uint32_t)(esp))));
  // 0x4c72a9: fcomp dword ptr [0x690620]
  { double v=(double)rt_f32(R32((uint32_t)(0x690620u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c72af: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c72b1: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c72b4: jp 0x4c733b
  if (pf) goto L_004c733b;
  // 0x4c72ba: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c72bc: mov ax, word ptr [esp + edx*2 + 4]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+edx*2u+0x4u)))&0xffffu);
  // 0x4c72c1: mov ecx, 3
  ecx=(uint32_t)(0x3u);
  // 0x4c72c6: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4c72c8: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c72cb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004c72cc:;
  // 0x4c72cc: mov ecx, dword ptr [0x712c100]
  ecx=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x4c72d2: fld dword ptr [ecx + 0x124]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x124u))));
  // 0x4c72d8: fabs 
  y1=fabs(y1);
  // 0x4c72da: fcomp dword ptr [0x6900b8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900b8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c72e0: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c72e2: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c72e5: jp 0x4c7303
  if (pf) goto L_004c7303;
  // 0x4c72e7: mov ecx, 1
  ecx=(uint32_t)(0x1u);
  // 0x4c72ec: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4c72ee: sete al
  eax=(eax&0xffffff00u)|((uint32_t)(((fr==0)?1u:0u))&0xffu);
  // 0x4c72f1: mov byte ptr [0x712c655], al
  W8((uint32_t)(0x712c655u),(eax&0xffu));
  // 0x4c72f6: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c72f8: mov ax, word ptr [esp + edx*2 + 4]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+edx*2u+0x4u)))&0xffffu);
  // 0x4c72fd: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4c72ff: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c7302: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004c7303:;
  // 0x4c7303: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4c7305: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4c7307: sete al
  eax=(eax&0xffffff00u)|((uint32_t)(((fr==0)?1u:0u))&0xffu);
  // 0x4c730a: mov byte ptr [0x712c655], al
  W8((uint32_t)(0x712c655u),(eax&0xffu));
  // 0x4c730f: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c7311: mov ax, word ptr [esp + edx*2 + 4]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+edx*2u+0x4u)))&0xffffu);
  // 0x4c7316: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4c7318: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c731b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004c731c:;
  // 0x4c731c: movzx eax, word ptr [0x712c410]
  eax=(uint32_t)(R16((uint32_t)(0x712c410u)));
  // 0x4c7323: add eax, 0xfffffe02
  { uint32_t a=eax, b=0xfffffe02u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4c7328: cmp eax, 0xf
  { uint32_t a=eax, b=0xfu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c732b: ja 0x4c734a
  if ((fa>fb)) goto L_004c734a;
  // 0x4c732d: movzx ecx, byte ptr [eax + 0x4c738c]
  ecx=(uint32_t)(R8((uint32_t)(eax+0x4c738cu)));
  // 0x4c7334: jmp dword ptr [ecx*4 + 0x4c7380]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x4c7380u)); switch (t) { case 0x4c7293u: goto L_004c7293; case 0x4c733bu: goto L_004c733b; case 0x4c734au: goto L_004c734a; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_004c733b:;
  // 0x4c733b: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c733d: mov ax, word ptr [esp + edx*2 + 4]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+edx*2u+0x4u)))&0xffffu);
  // 0x4c7342: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4c7344: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4c7346: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c7349: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004c734a:;
  // 0x4c734a: mov ecx, dword ptr [esp]
  ecx=(uint32_t)(R32((uint32_t)(esp)));
  // 0x4c734e: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c7350: mov ax, word ptr [esp + edx*2 + 4]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+edx*2u+0x4u)))&0xffffu);
  // 0x4c7355: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4c7357: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c735a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004c73a0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4c73a0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4c73a1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x4c73a3: sub esp, 0x70
  { uint32_t a=esp, b=0x70u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c73a6: mov eax, dword ptr [0x712c100]
  eax=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x4c73ab: fld dword ptr [0x712c56c]
  y1=((double)rt_f32(R32((uint32_t)(0x712c56cu))));
  // 0x4c73b1: mov dword ptr [ebp - 0x30], 0
  W32((uint32_t)(ebp+0xffffffd0u),0x0u);
  // 0x4c73b8: mov dword ptr [ebp - 0x2c], 0
  W32((uint32_t)(ebp+0xffffffd4u),0x0u);
  // 0x4c73bf: mov dword ptr [ebp - 0x28], 0x3f800000
  W32((uint32_t)(ebp+0xffffffd8u),0x3f800000u);
  // 0x4c73c6: mov dword ptr [ebp - 0x24], 0x3f800000
  W32((uint32_t)(ebp+0xffffffdcu),0x3f800000u);
  // 0x4c73cd: fsub dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y1=y1-v; }
  // 0x4c73cf: mov edx, dword ptr [ebp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x4c73d2: lea ecx, [eax + 0x218]
  ecx=(uint32_t)((uint32_t)(eax+0x218u));
  // 0x4c73d8: fstp dword ptr [ebp - 0x10]
  W32((uint32_t)(ebp+0xfffffff0u), rt_u32f((float)y1)); (void)0;
  // 0x4c73db: add eax, 0x228
  { uint32_t a=eax, b=0x228u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4c73e0: fld dword ptr [0x712c570]
  y1=((double)rt_f32(R32((uint32_t)(0x712c570u))));
  // 0x4c73e6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4c73e7: fsub dword ptr [eax - 0x224]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xfffffddcu))); y1=y1-v; }
  // 0x4c73ed: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4c73ee: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4c73ef: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c73f0: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y1)); (void)0;
  // 0x4c73f3: mov esi, 0x6b0980
  esi=(uint32_t)(0x6b0980u);
  // 0x4c73f8: fld dword ptr [0x712c574]
  y1=((double)rt_f32(R32((uint32_t)(0x712c574u))));
  // 0x4c73fe: lea edi, [ebp - 0x70]
  edi=(uint32_t)((uint32_t)(ebp+0xffffff90u));
  // 0x4c7401: fsub dword ptr [eax - 0x220]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xfffffde0u))); y1=y1-v; }
  // 0x4c7407: fstp dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y1)); (void)0;
  // 0x4c740a: fld dword ptr [0x712c54c]
  y1=((double)rt_f32(R32((uint32_t)(0x712c54cu))));
  // 0x4c7410: fsub dword ptr [eax - 0x228]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xfffffdd8u))); y1=y1-v; }
  // 0x4c7416: fstp dword ptr [ebp - 0x20]
  W32((uint32_t)(ebp+0xffffffe0u), rt_u32f((float)y1)); (void)0;
  // 0x4c7419: fld dword ptr [0x712c550]
  y1=((double)rt_f32(R32((uint32_t)(0x712c550u))));
  // 0x4c741f: fsub dword ptr [eax - 0x224]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xfffffddcu))); y1=y1-v; }
  // 0x4c7425: fstp dword ptr [ebp - 0x1c]
  W32((uint32_t)(ebp+0xffffffe4u), rt_u32f((float)y1)); (void)0;
  // 0x4c7428: fld dword ptr [0x712c554]
  y1=((double)rt_f32(R32((uint32_t)(0x712c554u))));
  // 0x4c742e: fsub dword ptr [eax - 0x220]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xfffffde0u))); y1=y1-v; }
  // 0x4c7434: fstp dword ptr [ebp - 0x18]
  W32((uint32_t)(ebp+0xffffffe8u), rt_u32f((float)y1)); (void)0;
  // 0x4c7437: fld dword ptr [ecx]
  y1=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x4c7439: fadd dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y1=y1+v; }
  // 0x4c743b: fstp dword ptr [edx]
  W32((uint32_t)(edx), rt_u32f((float)y1)); (void)0;
  // 0x4c743d: fld dword ptr [ecx + 4]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x4u))));
  // 0x4c7440: fadd dword ptr [eax + 4]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x4u))); y1=y1+v; }
  // 0x4c7443: fstp dword ptr [edx + 4]
  W32((uint32_t)(edx+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x4c7446: fld dword ptr [ecx + 8]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x8u))));
  // 0x4c7449: fadd dword ptr [eax + 8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x8u))); y1=y1+v; }
  // 0x4c744c: fstp dword ptr [edx + 8]
  W32((uint32_t)(edx+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x4c744f: fld dword ptr [ecx + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0xcu))));
  // 0x4c7452: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x4c7457: fadd dword ptr [eax + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xcu))); y1=y1+v; }
  // 0x4c745a: lea eax, [ebp - 0x70]
  eax=(uint32_t)((uint32_t)(ebp+0xffffff90u));
  // 0x4c745d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c745e: fstp dword ptr [edx + 0xc]
  W32((uint32_t)(edx+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x4c7461: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x4c7463: call 0x60bca0
  esp-=4; W32(esp,0x4c7468u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bca0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c7468: mov ecx, dword ptr [0x712c100]
  ecx=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x4c746e: mov ebx, dword ptr [ebp + 8]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4c7471: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c7474: add ecx, 0x20
  { uint32_t a=ecx, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4c7477: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c7478: lea edx, [ebp - 0x70]
  edx=(uint32_t)((uint32_t)(ebp+0xffffff90u));
  // 0x4c747b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c747c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4c747d: call 0x62af9c
  esp-=4; W32(esp,0x4c7482u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c7482: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x4c7485: fld dword ptr [ebp - 0x10]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))));
  // 0x4c7488: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x4c748d: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x4c748f: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x4c7491: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x4c7493: fadd dword ptr [ebx + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x30u))); y1=y1+v; }
  // 0x4c7496: fstp dword ptr [ebx + 0x30]
  W32((uint32_t)(ebx+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x4c7499: fld dword ptr [ebp - 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x4c749c: fadd dword ptr [ebx + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x34u))); y1=y1+v; }
  // 0x4c749f: fstp dword ptr [ebx + 0x34]
  W32((uint32_t)(ebx+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x4c74a2: fld dword ptr [ebp - 8]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x4c74a5: fadd dword ptr [ebx + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x38u))); y1=y1+v; }
  // 0x4c74a8: fstp dword ptr [ebx + 0x38]
  W32((uint32_t)(ebx+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x4c74ab: mov ecx, dword ptr [ebx + 0x3c]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x3cu)));
  // 0x4c74ae: fld dword ptr [ebp - 0x20]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe0u))));
  // 0x4c74b1: mov dword ptr [ebx + 0x3c], ecx
  W32((uint32_t)(ebx+0x3cu),ecx);
  // 0x4c74b4: fadd dword ptr [eax + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x30u))); y1=y1+v; }
  // 0x4c74b7: fstp dword ptr [eax + 0x30]
  W32((uint32_t)(eax+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x4c74ba: fld dword ptr [ebp - 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe4u))));
  // 0x4c74bd: fadd dword ptr [eax + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x34u))); y1=y1+v; }
  // 0x4c74c0: fstp dword ptr [eax + 0x34]
  W32((uint32_t)(eax+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x4c74c3: fld dword ptr [ebp - 0x18]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe8u))));
  // 0x4c74c6: fadd dword ptr [eax + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x38u))); y1=y1+v; }
  // 0x4c74c9: mov ebx, dword ptr [ebp + 0x14]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x4c74cc: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c74cf: fstp dword ptr [eax + 0x38]
  W32((uint32_t)(eax+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x4c74d2: mov edx, dword ptr [eax + 0x3c]
  edx=(uint32_t)(R32((uint32_t)(eax+0x3cu)));
  // 0x4c74d5: mov dword ptr [eax + 0x3c], edx
  W32((uint32_t)(eax+0x3cu),edx);
  // 0x4c74d8: mov eax, dword ptr [0x712c100]
  eax=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x4c74dd: fld dword ptr [eax + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x14u))));
  // 0x4c74e0: fadd dword ptr [ebx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x4u))); y1=y1+v; }
  // 0x4c74e3: fmul dword ptr [0x6915f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6915f0u))); y1=y1*v; }
  // 0x4c74e9: fst dword ptr [ebp + 0x14]
  W32((uint32_t)(ebp+0x14u), rt_u32f((float)y1));
  // 0x4c74ec: fstp qword ptr [esp]
  W64((uint32_t)(esp), rt_u64f(y1)); (void)0;
  // 0x4c74ef: call 0x6634a0
  esp-=4; W32(esp,0x4c74f4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006634a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c74f4: fsubr dword ptr [ebp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x14u))); y1=v-y1; }
  // 0x4c74f7: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c74fa: fcom dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); rt_fcom(c, y1, v);  }
  // 0x4c7500: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4c7502: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c7505: jne 0x4c750d
  if ((fr!=0)) goto L_004c750d;
  // 0x4c7507: fsub dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1-v; }
L_004c750d:;
  // 0x4c750d: fmul dword ptr [0x691260]
  { double v=(double)rt_f32(R32((uint32_t)(0x691260u))); y1=y1*v; }
  // 0x4c7513: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x4c7518: mov esi, 0x6b0980
  esi=(uint32_t)(0x6b0980u);
  // 0x4c751d: lea edi, [ebp - 0x70]
  edi=(uint32_t)((uint32_t)(ebp+0xffffff90u));
  // 0x4c7520: fstp dword ptr [ebx + 4]
  W32((uint32_t)(ebx+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x4c7523: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x4c7525: lea ecx, [ebp - 0x70]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffff90u));
  // 0x4c7528: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4c7529: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c752a: call 0x60bca0
  esp-=4; W32(esp,0x4c752fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bca0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c752f: mov ecx, dword ptr [ebp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x4c7532: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c7535: lea edx, [ebp - 0x70]
  edx=(uint32_t)((uint32_t)(ebp+0xffffff90u));
  // 0x4c7538: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c7539: lea eax, [ebp - 0x30]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffd0u));
  // 0x4c753c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c753d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c753e: call 0x62ade0
  esp-=4; W32(esp,0x4c7543u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c7543: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4c7544: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4c7545: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4c7546: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4c7548: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4c7549: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004c7550(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4c7550: mov eax, dword ptr [0x712c100]
  eax=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x4c7555: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4c7559: add eax, 0x228
  { uint32_t a=eax, b=0x228u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4c755e: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4c7560: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x4c7562: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4c7565: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x4c7568: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4c756b: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x4c756e: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x4c7571: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x4c7574: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004c7580(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4c7580: sub esp, 0x50
  { uint32_t a=esp, b=0x50u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c7583: mov eax, dword ptr [0x712c100]
  eax=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x4c7588: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4c7589: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4c758a: mov dword ptr [esp + 8], 0
  W32((uint32_t)(esp+0x8u),0x0u);
  // 0x4c7592: mov dword ptr [esp + 0xc], 0
  W32((uint32_t)(esp+0xcu),0x0u);
  // 0x4c759a: mov dword ptr [esp + 0x10], 0x42280000
  W32((uint32_t)(esp+0x10u),0x42280000u);
  // 0x4c75a2: mov dword ptr [esp + 0x14], 0x3f800000
  W32((uint32_t)(esp+0x14u),0x3f800000u);
  // 0x4c75aa: mov ebx, dword ptr [eax + 0x70]
  ebx=(uint32_t)(R32((uint32_t)(eax+0x70u)));
  // 0x4c75ad: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4c75ae: add ebx, 0xea0
  { uint32_t a=ebx, b=0xea0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x4c75b4: lea esi, [ebx + 8]
  esi=(uint32_t)((uint32_t)(ebx+0x8u));
  // 0x4c75b7: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x4c75bc: lea edi, [esp + 0x1c]
  edi=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x4c75c0: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x4c75c2: lea ecx, [esp + 0x1c]
  ecx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x4c75c6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c75c7: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x4c75cb: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c75cc: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x4c75d0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c75d1: mov dword ptr [esp + 0x60], 0
  W32((uint32_t)(esp+0x60u),0x0u);
  // 0x4c75d9: mov dword ptr [esp + 0x5c], 0
  W32((uint32_t)(esp+0x5cu),0x0u);
  // 0x4c75e1: mov dword ptr [esp + 0x58], 0
  W32((uint32_t)(esp+0x58u),0x0u);
  // 0x4c75e9: call 0x62ade0
  esp-=4; W32(esp,0x4c75eeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c75ee: mov ecx, dword ptr [0x712c100]
  ecx=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x4c75f4: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x4c75f8: mov eax, dword ptr [esp + 0x60]
  eax=(uint32_t)(R32((uint32_t)(esp+0x60u)));
  // 0x4c75fc: fadd dword ptr [ebx + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x38u))); y1=y1+v; }
  // 0x4c75ff: add ecx, 0x20
  { uint32_t a=ecx, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4c7602: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c7603: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x4c7607: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x4c760b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c760c: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x4c7610: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c7611: fadd dword ptr [ebx + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x3cu))); y1=y1+v; }
  // 0x4c7614: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x4c7618: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x4c761c: fadd dword ptr [ebx + 0x40]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x40u))); y1=y1+v; }
  // 0x4c761f: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x4c7623: call 0x62ade0
  esp-=4; W32(esp,0x4c7628u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c7628: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4c7629: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4c762a: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4c762b: add esp, 0x50
  { uint32_t a=esp, b=0x50u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c762e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004c7630(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4c7630: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4c7634: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4c7636: mov edx, dword ptr [0x712c100]
  edx=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x4c763c: mov eax, dword ptr [edx + 0x70]
  eax=(uint32_t)(R32((uint32_t)(edx+0x70u)));
  // 0x4c763f: jbe 0x4c7647
  if ((fr==0)) goto L_004c7647;
L_004c7641:;
  // 0x4c7641: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4c7642: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4c7645: jne 0x4c7641
  if (!zf) goto L_004c7641;
L_004c7647:;
  // 0x4c7647: add edx, 0x20
  { uint32_t a=edx, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4c764a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c764b: add eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4c764e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c764f: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4c7653: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c7654: call 0x62af9c
  esp-=4; W32(esp,0x4c7659u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4c7659: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004c7660(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4c7660: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4c7664: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4c7666: mov eax, dword ptr [0x712c100]
  eax=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x4c766b: mov eax, dword ptr [eax + 0x70]
  eax=(uint32_t)(R32((uint32_t)(eax+0x70u)));
  // 0x4c766e: jbe 0x4c7676
  if ((fr==0)) goto L_004c7676;
L_004c7670:;
  // 0x4c7670: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4c7671: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4c7674: jne 0x4c7670
  if (!zf) goto L_004c7670;
L_004c7676:;
  // 0x4c7676: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4c7677: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4c7678: mov edi, dword ptr [esp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4c767c: lea esi, [eax + 8]
  esi=(uint32_t)((uint32_t)(eax+0x8u));
  // 0x4c767f: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x4c7684: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x4c7686: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4c7687: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4c7688: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004c7690(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4c7690: sub esp, 0x60
  { uint32_t a=esp, b=0x60u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c7693: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4c7694: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4c7695: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4c7697: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4c7698: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4c7699: mov edi, 1
  edi=(uint32_t)(0x1u);
  // 0x4c769e: mov ebp, 4
  ebp=(uint32_t)(0x4u);
  // 0x4c76a3: mov esi, 0x67
  esi=(uint32_t)(0x67u);
  // 0x4c76a8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4c76a9: mov dword ptr [esp + 0x14], ebp
  W32((uint32_t)(esp+0x14u),ebp);
  // 0x4c76ad: mov word ptr [esp + 0x18], 0x65
  W16((uint32_t)(esp+0x18u),0x65u);
  // 0x4c76b4: mov word ptr [esp + 0x1a], 0x66
  W16((uint32_t)(esp+0x1au),0x66u);
  // 0x4c76bb: mov word ptr [esp + 0x1c], 0x68
  W16((uint32_t)(esp+0x1cu),0x68u);
  // 0x4c76c2: mov word ptr [esp + 0x1e], 0x69
  W16((uint32_t)(esp+0x1eu),0x69u);
  // 0x4c76c9: mov word ptr [esp + 0x20], 0x6a
  W16((uint32_t)(esp+0x20u),0x6au);
  // 0x4c76d0: mov word ptr [esp + 0x22], 0x6b
  W16((uint32_t)(esp+0x22u),0x6bu);
  // 0x4c76d7: mov word ptr [esp + 0x24], 0x6c
  W16((uint32_t)(esp+0x24u),0x6cu);
  // 0x4c76de: mov word ptr [esp + 0x26], bx
  W16((uint32_t)(esp+0x26u),(ebx&0xffffu));
  // 0x4c76e3: mov word ptr [esp + 0x28], bx
  W16((uint32_t)(esp+0x28u),(ebx&0xffffu));
  // 0x4c76e8: mov word ptr [esp + 0x2a], bx
  W16((uint32_t)(esp+0x2au),(ebx&0xffffu));
  // 0x4c76ed: mov word ptr [esp + 0x2c], 0x6d
  W16((uint32_t)(esp+0x2cu),0x6du);
  // 0x4c76f4: mov word ptr [esp + 0x2e], 0x6e
  W16((uint32_t)(esp+0x2eu),0x6eu);
  // 0x4c76fb: mov word ptr [esp + 0x30], 0x6f
  W16((uint32_t)(esp+0x30u),0x6fu);
  // 0x4c7702: mov word ptr [esp + 0x32], 0x70
  W16((uint32_t)(esp+0x32u),0x70u);
  // 0x4c7709: mov word ptr [esp + 0x34], 0x71
  W16((uint32_t)(esp+0x34u),0x71u);
  // 0x4c7710: mov word ptr [esp + 0x36], 0x72
  W16((uint32_t)(esp+0x36u),0x72u);
  // 0x4c7717: mov word ptr [esp + 0x38], 0x73
  W16((uint32_t)(esp+0x38u),0x73u);
  // 0x4c771e: mov word ptr [esp + 0x3a], 0x74
  W16((uint32_t)(esp+0x3au),0x74u);
  // 0x4c7725: mov word ptr [esp + 0x3c], 0x75
  W16((uint32_t)(esp+0x3cu),0x75u);
  // 0x4c772c: mov word ptr [esp + 0x3e], 0x76
  W16((uint32_t)(esp+0x3eu),0x76u);
  // 0x4c7733: mov word ptr [esp + 0x40], 0x77
  W16((uint32_t)(esp+0x40u),0x77u);
  // 0x4c773a: mov word ptr [esp + 0x42], 0x78
  W16((uint32_t)(esp+0x42u),0x78u);
  // 0x4c7741: mov word ptr [esp + 0x44], 0x79
  W16((uint32_t)(esp+0x44u),0x79u);
  // 0x4c7748: mov word ptr [esp + 0x46], 0x7a
  W16((uint32_t)(esp+0x46u),0x7au);
  // 0x4c774f: mov word ptr [esp + 0x48], 0x7b
  W16((uint32_t)(esp+0x48u),0x7bu);
  // 0x4c7756: mov word ptr [esp + 0x4a], 0x7c
  W16((uint32_t)(esp+0x4au),0x7cu);
  // 0x4c775d: mov word ptr [esp + 0x4c], bx
  W16((uint32_t)(esp+0x4cu),(ebx&0xffffu));
  // 0x4c7762: mov word ptr [esp + 0x4e], bx
  W16((uint32_t)(esp+0x4eu),(ebx&0xffffu));
  // 0x4c7767: mov word ptr [esp + 0x50], 0x83
  W16((uint32_t)(esp+0x50u),0x83u);
  // 0x4c776e: mov word ptr [esp + 0x52], 0x84
  W16((uint32_t)(esp+0x52u),0x84u);
  // 0x4c7775: mov word ptr [esp + 0x54], 0x85
  W16((uint32_t)(esp+0x54u),0x85u);
  // 0x4c777c: mov word ptr [esp + 0x56], 0x86
  W16((uint32_t)(esp+0x56u),0x86u);
  // 0x4c7783: mov word ptr [esp + 0x58], 0x87
  W16((uint32_t)(esp+0x58u),0x87u);
  // 0x4c778a: mov word ptr [esp + 0x5a], 0x88
  W16((uint32_t)(esp+0x5au),0x88u);
  // 0x4c7791: mov word ptr [esp + 0x5c], 0x89
  W16((uint32_t)(esp+0x5cu),0x89u);
  // 0x4c7798: mov word ptr [esp + 0x5e], bx
  W16((uint32_t)(esp+0x5eu),(ebx&0xffffu));
  // 0x4c779d: mov word ptr [esp + 0x60], bx
  W16((uint32_t)(esp+0x60u),(ebx&0xffffu));
  // 0x4c77a2: mov word ptr [esp + 0x62], bx
  W16((uint32_t)(esp+0x62u),(ebx&0xffffu));
  // 0x4c77a7: mov word ptr [esp + 0x64], 0x8a
  W16((uint32_t)(esp+0x64u),0x8au);
  // 0x4c77ae: mov word ptr [esp + 0x66], 0x8e
  W16((uint32_t)(esp+0x66u),0x8eu);
  // 0x4c77b5: mov word ptr [esp + 0x68], bx
  W16((uint32_t)(esp+0x68u),(ebx&0xffffu));
  // 0x4c77ba: mov word ptr [esp + 0x6a], si
  W16((uint32_t)(esp+0x6au),(esi&0xffffu));
  // 0x4c77bf: mov word ptr [esp + 0x6c], 0x8b
  W16((uint32_t)(esp+0x6cu),0x8bu);
  // 0x4c77c6: mov word ptr [esp + 0x6e], 0x8c
  W16((uint32_t)(esp+0x6eu),0x8cu);
  // 0x4c77cd: mov word ptr [esp + 0x70], 0x8d
  W16((uint32_t)(esp+0x70u),0x8du);
  // 0x4c77d4: mov word ptr [esp + 0x72], bx
  W16((uint32_t)(esp+0x72u),(ebx&0xffffu));
  // 0x4c77d9: call 0x4c8f10
  esp-=4; W32(esp,0x4c77deu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c8f10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c77de: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c77e1: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4c77e3: je 0x4c7bf4
  if ((fr==0)) goto L_004c7bf4;
  // 0x4c77e9: mov ax, word ptr [0x712c412]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(0x712c412u)))&0xffffu);
  // 0x4c77ef: mov word ptr [0x712c410], ax
  W16((uint32_t)(0x712c410u),(eax&0xffffu));
  // 0x4c77f5: mov eax, dword ptr [0x712c190]
  eax=(uint32_t)(R32((uint32_t)(0x712c190u)));
  // 0x4c77fa: mov cx, word ptr [esp + eax*2 + 0x14]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+eax*2u+0x14u)))&0xffffu);
  // 0x4c77ff: add eax, -7
  { uint32_t a=eax, b=0xfffffff9u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4c7802: cmp eax, 0x26
  { uint32_t a=eax, b=0x26u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c7805: mov word ptr [0x712c412], cx
  W16((uint32_t)(0x712c412u),(ecx&0xffffu));
  // 0x4c780c: ja 0x4c7b65
  if ((fa>fb)) goto L_004c7b65;
  // 0x4c7812: movzx edx, byte ptr [eax + 0x4c7c34]
  edx=(uint32_t)(R8((uint32_t)(eax+0x4c7c34u)));
  // 0x4c7819: jmp dword ptr [edx*4 + 0x4c7c04]
  { uint32_t t=R32((uint32_t)(edx*4u+0x4c7c04u)); switch (t) { case 0x4c7820u: goto L_004c7820; case 0x4c787cu: goto L_004c787c; case 0x4c7888u: goto L_004c7888; case 0x4c788fu: goto L_004c788f; case 0x4c7896u: goto L_004c7896; case 0x4c78aau: goto L_004c78aa; case 0x4c78c7u: goto L_004c78c7; case 0x4c78f4u: goto L_004c78f4; case 0x4c790eu: goto L_004c790e; case 0x4c7989u: goto L_004c7989; case 0x4c799cu: goto L_004c799c; case 0x4c7b65u: goto L_004c7b65; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_004c7820:;
  // 0x4c7820: cmp byte ptr [0x712c656], bl
  { uint32_t a=R8((uint32_t)(0x712c656u)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c7826: jne 0x4c786b
  if ((fa!=fb)) goto L_004c786b;
  // 0x4c7828: fld dword ptr [0x712c604]
  y1=((double)rt_f32(R32((uint32_t)(0x712c604u))));
  // 0x4c782e: fcomp dword ptr [0x68f04c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f04cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c7834: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c7836: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c7839: jne 0x4c786b
  if ((fr!=0)) goto L_004c786b;
  // 0x4c783b: mov cl, byte ptr [0x712c189]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712c189u)))&0xffu);
  // 0x4c7841: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c7843: cmp cl, 2
  { uint32_t a=(ecx&0xffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c7846: sete al
  eax=(eax&0xffffff00u)|((uint32_t)(((fa==fb)?1u:0u))&0xffu);
  // 0x4c7849: add eax, 0xcc
  { uint32_t a=eax, b=0xccu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
L_004c784e:;
  // 0x4c784e: mov word ptr [0x712c412], ax
  W16((uint32_t)(0x712c412u),(eax&0xffffu));
  // 0x4c7854: movzx eax, ax
  eax=(uint32_t)((eax&0xffffu));
  // 0x4c7857: sub eax, 0xc8
  { uint32_t a=eax, b=0xc8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4c785c: lea esi, [eax + eax*2]
  esi=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x4c785f: lea esi, [esi*4 + 0x6d00d0]
  esi=(uint32_t)((uint32_t)(esi*4u+0x6d00d0u));
  // 0x4c7866: jmp 0x4c7bd0
  goto L_004c7bd0;
L_004c786b:;
  // 0x4c786b: mov word ptr [0x712c412], si
  W16((uint32_t)(0x712c412u),(esi&0xffffu));
  // 0x4c7872: mov esi, 0x6cfea4
  esi=(uint32_t)(0x6cfea4u);
  // 0x4c7877: jmp 0x4c7bd0
  goto L_004c7bd0;
L_004c787c:;
  // 0x4c787c: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4c787e: call 0x4c55c0
  esp-=4; W32(esp,0x4c7883u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c55c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c7883: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c7886: jmp 0x4c784e
  goto L_004c784e;
L_004c7888:;
  // 0x4c7888: call 0x4c53c0
  esp-=4; W32(esp,0x4c788du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c53c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c788d: jmp 0x4c784e
  goto L_004c784e;
L_004c788f:;
  // 0x4c788f: call 0x4c5700
  esp-=4; W32(esp,0x4c7894u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c5700(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c7894: jmp 0x4c784e
  goto L_004c784e;
L_004c7896:;
  // 0x4c7896: mov cl, byte ptr [0x712c655]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712c655u)))&0xffu);
  // 0x4c789c: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c789e: cmp cl, bl
  { uint32_t a=(ecx&0xffu), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c78a0: setne al
  eax=(eax&0xffffff00u)|((uint32_t)(((fa!=fb)?1u:0u))&0xffu);
  // 0x4c78a3: add eax, 0x83
  { uint32_t a=eax, b=0x83u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4c78a8: jmp 0x4c78d6
  goto L_004c78d6;
L_004c78aa:;
  // 0x4c78aa: mov al, byte ptr [0x712c655]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712c655u)))&0xffu);
  // 0x4c78af: neg al
  { uint32_t a=(eax&0xffu); uint32_t r=(0u-a)&0xffu; cf=(a!=0); of=(a==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x4c78b1: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4c78b3: and eax, 3
  { uint32_t r=eax&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c78b6: add eax, 0x7e
  { uint32_t a=eax, b=0x7eu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4c78b9: mov word ptr [0x712c412], ax
  W16((uint32_t)(0x712c412u),(eax&0xffffu));
  // 0x4c78bf: movzx eax, ax
  eax=(uint32_t)((eax&0xffffu));
  // 0x4c78c2: jmp 0x4c7bc3
  goto L_004c7bc3;
L_004c78c7:;
  // 0x4c78c7: mov al, byte ptr [0x712c655]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712c655u)))&0xffu);
  // 0x4c78cc: neg al
  { uint32_t a=(eax&0xffu); uint32_t r=(0u-a)&0xffu; cf=(a!=0); of=(a==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x4c78ce: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4c78d0: and eax, 3
  { uint32_t r=eax&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c78d3: add eax, 0x7f
  { uint32_t a=eax, b=0x7fu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
L_004c78d6:;
  // 0x4c78d6: mov word ptr [0x712c412], ax
  W16((uint32_t)(0x712c412u),(eax&0xffffu));
  // 0x4c78dc: movzx eax, ax
  eax=(uint32_t)((eax&0xffffu));
  // 0x4c78df: sub eax, 0x64
  { uint32_t a=eax, b=0x64u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4c78e2: lea esi, [eax + eax*2]
  esi=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x4c78e5: lea esi, [esi*4 + 0x6cfe80]
  esi=(uint32_t)((uint32_t)(esi*4u+0x6cfe80u));
  // 0x4c78ec: mov byte ptr [esi + 0xb], bl
  W8((uint32_t)(esi+0xbu),(ebx&0xffu));
  // 0x4c78ef: jmp 0x4c7bd0
  goto L_004c7bd0;
L_004c78f4:;
  // 0x4c78f4: call 0x4c7190
  esp-=4; W32(esp,0x4c78f9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c7190(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c78f9: movzx edi, ax
  edi=(uint32_t)((eax&0xffffu));
  // 0x4c78fc: mov word ptr [0x712c412], ax
  W16((uint32_t)(0x712c412u),(eax&0xffffu));
  // 0x4c7902: call 0x4c5fa0
  esp-=4; W32(esp,0x4c7907u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c5fa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c7907: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4c7909: jmp 0x4c7bd0
  goto L_004c7bd0;
L_004c790e:;
  // 0x4c790e: mov esi, 2
  esi=(uint32_t)(0x2u);
  // 0x4c7913: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4c7914: call 0x4c5890
  esp-=4; W32(esp,0x4c7919u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c5890(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c7919: movzx ecx, ax
  ecx=(uint32_t)((eax&0xffffu));
  // 0x4c791c: mov word ptr [0x712c412], ax
  W16((uint32_t)(0x712c412u),(eax&0xffffu));
  // 0x4c7922: lea eax, [ecx - 0xd4]
  eax=(uint32_t)((uint32_t)(ecx+0xffffff2cu));
  // 0x4c7928: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c792b: cmp eax, 0x8d
  { uint32_t a=eax, b=0x8du; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c7930: ja 0x4c7976
  if ((fa>fb)) goto L_004c7976;
  // 0x4c7932: movzx eax, byte ptr [eax + 0x4c7c6c]
  eax=(uint32_t)(R8((uint32_t)(eax+0x4c7c6cu)));
  // 0x4c7939: jmp dword ptr [eax*4 + 0x4c7c5c]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4c7c5cu)); switch (t) { case 0x4c7940u: goto L_004c7940; case 0x4c795fu: goto L_004c795f; case 0x4c7972u: goto L_004c7972; case 0x4c7976u: goto L_004c7976; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_004c7940:;
  // 0x4c7940: movzx eax, word ptr [0x712c410]
  eax=(uint32_t)(R16((uint32_t)(0x712c410u)));
  // 0x4c7947: add eax, 0xffffff76
  { uint32_t a=eax, b=0xffffff76u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4c794c: cmp eax, 0x58
  { uint32_t a=eax, b=0x58u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c794f: ja 0x4c7972
  if ((fa>fb)) goto L_004c7972;
  // 0x4c7951: movzx edx, byte ptr [eax + 0x4c7d04]
  edx=(uint32_t)(R8((uint32_t)(eax+0x4c7d04u)));
  // 0x4c7958: jmp dword ptr [edx*4 + 0x4c7cfc]
  { uint32_t t=R32((uint32_t)(edx*4u+0x4c7cfcu)); switch (t) { case 0x4c7972u: goto L_004c7972; case 0x4c7976u: goto L_004c7976; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_004c795f:;
  // 0x4c795f: mov eax, dword ptr [0x712c198]
  eax=(uint32_t)(R32((uint32_t)(0x712c198u)));
  // 0x4c7964: cmp eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c7967: je 0x4c7972
  if ((fa==fb)) goto L_004c7972;
  // 0x4c7969: cmp eax, 0x25
  { uint32_t a=eax, b=0x25u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c796c: mov dword ptr [esp + 0x10], ebp
  W32((uint32_t)(esp+0x10u),ebp);
  // 0x4c7970: jne 0x4c7976
  if ((fa!=fb)) goto L_004c7976;
L_004c7972:;
  // 0x4c7972: mov dword ptr [esp + 0x10], esi
  W32((uint32_t)(esp+0x10u),esi);
L_004c7976:;
  // 0x4c7976: lea esi, [ecx + ecx*2 - 0x258]
  esi=(uint32_t)((uint32_t)(ecx+ecx*2u+0xfffffda8u));
  // 0x4c797d: lea esi, [esi*4 + 0x6d00d0]
  esi=(uint32_t)((uint32_t)(esi*4u+0x6d00d0u));
  // 0x4c7984: jmp 0x4c7bd0
  goto L_004c7bd0;
L_004c7989:;
  // 0x4c7989: call 0x4c5ed0
  esp-=4; W32(esp,0x4c798eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c5ed0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c798e: mov word ptr [0x712c412], ax
  W16((uint32_t)(0x712c412u),(eax&0xffffu));
  // 0x4c7994: movzx eax, ax
  eax=(uint32_t)((eax&0xffffu));
  // 0x4c7997: jmp 0x4c7bc3
  goto L_004c7bc3;
L_004c799c:;
  // 0x4c799c: mov al, byte ptr [0x712c19c]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712c19cu)))&0xffu);
  // 0x4c79a1: cmp al, 0xff
  { uint32_t a=(eax&0xffu), b=0xffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c79a3: mov byte ptr [0x712c19e], bl
  W8((uint32_t)(0x712c19eu),(ebx&0xffu));
  // 0x4c79a9: je 0x4c7a1e
  if ((fa==fb)) goto L_004c7a1e;
  // 0x4c79ab: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x4c79ae: sub eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4c79b0: je 0x4c7a0a
  if ((fa==fb)) goto L_004c7a0a;
  // 0x4c79b2: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c79b3: je 0x4c79e3
  if (zf) goto L_004c79e3;
  // 0x4c79b5: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c79b6: jne 0x4c7b5c
  if (!zf) goto L_004c7b5c;
  // 0x4c79bc: cmp byte ptr [0x712c19d], 1
  { uint32_t a=R8((uint32_t)(0x712c19du)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c79c3: jne 0x4c79cd
  if ((fa!=fb)) goto L_004c79cd;
  // 0x4c79c5: mov dword ptr [esp + 0x10], 6
  W32((uint32_t)(esp+0x10u),0x6u);
L_004c79cd:;
  // 0x4c79cd: mov esi, 0x6cff1c
  esi=(uint32_t)(0x6cff1cu);
  // 0x4c79d2: mov word ptr [0x712c412], 0xd
  W16((uint32_t)(0x712c412u),0xdu);
  // 0x4c79db: mov byte ptr [esi + 0xb], bl
  W8((uint32_t)(esi+0xbu),(ebx&0xffu));
  // 0x4c79de: jmp 0x4c7bd0
  goto L_004c7bd0;
L_004c79e3:;
  // 0x4c79e3: cmp byte ptr [0x712c19d], 2
  { uint32_t a=R8((uint32_t)(0x712c19du)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c79ea: jne 0x4c79f4
  if ((fa!=fb)) goto L_004c79f4;
  // 0x4c79ec: mov dword ptr [esp + 0x10], 6
  W32((uint32_t)(esp+0x10u),0x6u);
L_004c79f4:;
  // 0x4c79f4: mov esi, 0x6cfeec
  esi=(uint32_t)(0x6cfeecu);
  // 0x4c79f9: mov word ptr [0x712c412], 9
  W16((uint32_t)(0x712c412u),0x9u);
  // 0x4c7a02: mov byte ptr [esi + 0xb], bl
  W8((uint32_t)(esi+0xbu),(ebx&0xffu));
  // 0x4c7a05: jmp 0x4c7bd0
  goto L_004c7bd0;
L_004c7a0a:;
  // 0x4c7a0a: mov esi, 0x6cfe8c
  esi=(uint32_t)(0x6cfe8cu);
  // 0x4c7a0f: mov word ptr [0x712c412], di
  W16((uint32_t)(0x712c412u),(edi&0xffffu));
  // 0x4c7a16: mov byte ptr [esi + 0xb], bl
  W8((uint32_t)(esi+0xbu),(ebx&0xffu));
  // 0x4c7a19: jmp 0x4c7bd0
  goto L_004c7bd0;
L_004c7a1e:;
  // 0x4c7a1e: movzx eax, word ptr [0x712c64a]
  eax=(uint32_t)(R16((uint32_t)(0x712c64au)));
  // 0x4c7a25: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c7a26: cmp eax, 0xe
  { uint32_t a=eax, b=0xeu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c7a29: ja 0x4c7b47
  if ((fa>fb)) goto L_004c7b47;
  // 0x4c7a2f: jmp dword ptr [eax*4 + 0x4c7d60]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4c7d60u)); switch (t) { case 0x4c7a0au: goto L_004c7a0a; case 0x4c7a36u: goto L_004c7a36; case 0x4c7a5bu: goto L_004c7a5b; case 0x4c7a8au: goto L_004c7a8a; case 0x4c7aa0u: goto L_004c7aa0; case 0x4c7ab6u: goto L_004c7ab6; case 0x4c7accu: goto L_004c7acc; case 0x4c7ae7u: goto L_004c7ae7; case 0x4c7b17u: goto L_004c7b17; case 0x4c7b47u: goto L_004c7b47; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_004c7a36:;
  // 0x4c7a36: call 0x4c52b0
  esp-=4; W32(esp,0x4c7a3bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c52b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c7a3b: mov word ptr [0x712c412], ax
  W16((uint32_t)(0x712c412u),(eax&0xffffu));
  // 0x4c7a41: movzx eax, ax
  eax=(uint32_t)((eax&0xffffu));
  // 0x4c7a44: sub eax, 0xc8
  { uint32_t a=eax, b=0xc8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4c7a49: lea esi, [eax + eax*2]
  esi=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x4c7a4c: lea esi, [esi*4 + 0x6d00d0]
  esi=(uint32_t)((uint32_t)(esi*4u+0x6d00d0u));
  // 0x4c7a53: mov byte ptr [esi + 0xb], bl
  W8((uint32_t)(esi+0xbu),(ebx&0xffu));
  // 0x4c7a56: jmp 0x4c7bd0
  goto L_004c7bd0;
L_004c7a5b:;
  // 0x4c7a5b: movzx cx, byte ptr [0x712c655]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R8((uint32_t)(0x712c655u)))&0xffffu);
  // 0x4c7a63: mov eax, 0x21c
  eax=(uint32_t)(0x21cu);
  // 0x4c7a68: mov dword ptr [esp + 0x10], 2
  W32((uint32_t)(esp+0x10u),0x2u);
  // 0x4c7a70: sub eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4c7a72: movzx edi, ax
  edi=(uint32_t)((eax&0xffffu));
  // 0x4c7a75: mov word ptr [0x712c412], ax
  W16((uint32_t)(0x712c412u),(eax&0xffffu));
  // 0x4c7a7b: call 0x4c5fa0
  esp-=4; W32(esp,0x4c7a80u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c5fa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c7a80: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4c7a82: mov byte ptr [esi + 0xb], bl
  W8((uint32_t)(esi+0xbu),(ebx&0xffu));
  // 0x4c7a85: jmp 0x4c7bd0
  goto L_004c7bd0;
L_004c7a8a:;
  // 0x4c7a8a: mov esi, 0x6d0078
  esi=(uint32_t)(0x6d0078u);
  // 0x4c7a8f: mov word ptr [0x712c412], 0x2a
  W16((uint32_t)(0x712c412u),0x2au);
  // 0x4c7a98: mov byte ptr [esi + 0xb], bl
  W8((uint32_t)(esi+0xbu),(ebx&0xffu));
  // 0x4c7a9b: jmp 0x4c7bd0
  goto L_004c7bd0;
L_004c7aa0:;
  // 0x4c7aa0: mov esi, 0x6d0084
  esi=(uint32_t)(0x6d0084u);
  // 0x4c7aa5: mov word ptr [0x712c412], 0x2b
  W16((uint32_t)(0x712c412u),0x2bu);
  // 0x4c7aae: mov byte ptr [esi + 0xb], bl
  W8((uint32_t)(esi+0xbu),(ebx&0xffu));
  // 0x4c7ab1: jmp 0x4c7bd0
  goto L_004c7bd0;
L_004c7ab6:;
  // 0x4c7ab6: mov esi, 0x6d0090
  esi=(uint32_t)(0x6d0090u);
  // 0x4c7abb: mov word ptr [0x712c412], 0x2c
  W16((uint32_t)(0x712c412u),0x2cu);
  // 0x4c7ac4: mov byte ptr [esi + 0xb], bl
  W8((uint32_t)(esi+0xbu),(ebx&0xffu));
  // 0x4c7ac7: jmp 0x4c7bd0
  goto L_004c7bd0;
L_004c7acc:;
  // 0x4c7acc: mov edi, 0x219
  edi=(uint32_t)(0x219u);
  // 0x4c7ad1: mov word ptr [0x712c412], di
  W16((uint32_t)(0x712c412u),(edi&0xffffu));
  // 0x4c7ad8: call 0x4c5fa0
  esp-=4; W32(esp,0x4c7addu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c5fa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c7add: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4c7adf: mov byte ptr [esi + 0xb], bl
  W8((uint32_t)(esi+0xbu),(ebx&0xffu));
  // 0x4c7ae2: jmp 0x4c7bd0
  goto L_004c7bd0;
L_004c7ae7:;
  // 0x4c7ae7: call 0x4c5310
  esp-=4; W32(esp,0x4c7aecu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c5310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c7aec: mov bp, ax
  ebp=(ebp&0xffff0000u)|((uint32_t)((eax&0xffffu))&0xffffu);
  // 0x4c7aef: movzx edi, bp
  edi=(uint32_t)((ebp&0xffffu));
  // 0x4c7af2: mov word ptr [0x712c412], bp
  W16((uint32_t)(0x712c412u),(ebp&0xffffu));
  // 0x4c7af9: call 0x4c5fa0
  esp-=4; W32(esp,0x4c7afeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c5fa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c7afe: cmp bp, 0x214
  { uint32_t a=(ebp&0xffffu), b=0x214u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c7b03: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4c7b05: je 0x4c7b60
  if ((fa==fb)) goto L_004c7b60;
  // 0x4c7b07: mov dword ptr [esp + 0x10], 2
  W32((uint32_t)(esp+0x10u),0x2u);
  // 0x4c7b0f: mov byte ptr [esi + 0xb], bl
  W8((uint32_t)(esi+0xbu),(ebx&0xffu));
  // 0x4c7b12: jmp 0x4c7bd0
  goto L_004c7bd0;
L_004c7b17:;
  // 0x4c7b17: call 0x4c5360
  esp-=4; W32(esp,0x4c7b1cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c5360(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c7b1c: mov bp, ax
  ebp=(ebp&0xffff0000u)|((uint32_t)((eax&0xffffu))&0xffffu);
  // 0x4c7b1f: movzx edi, bp
  edi=(uint32_t)((ebp&0xffffu));
  // 0x4c7b22: mov word ptr [0x712c412], bp
  W16((uint32_t)(0x712c412u),(ebp&0xffffu));
  // 0x4c7b29: call 0x4c5fa0
  esp-=4; W32(esp,0x4c7b2eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c5fa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c7b2e: cmp bp, 0x213
  { uint32_t a=(ebp&0xffffu), b=0x213u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c7b33: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4c7b35: je 0x4c7b60
  if ((fa==fb)) goto L_004c7b60;
  // 0x4c7b37: mov dword ptr [esp + 0x10], 2
  W32((uint32_t)(esp+0x10u),0x2u);
  // 0x4c7b3f: mov byte ptr [esi + 0xb], bl
  W8((uint32_t)(esi+0xbu),(ebx&0xffu));
  // 0x4c7b42: jmp 0x4c7bd0
  goto L_004c7bd0;
L_004c7b47:;
  // 0x4c7b47: movzx eax, cx
  eax=(uint32_t)((ecx&0xffffu));
  // 0x4c7b4a: sub eax, 0x64
  { uint32_t a=eax, b=0x64u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4c7b4d: lea esi, [eax + eax*2]
  esi=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x4c7b50: lea esi, [esi*4 + 0xba9a50]
  esi=(uint32_t)((uint32_t)(esi*4u+0xba9a50u));
  // 0x4c7b57: mov byte ptr [esi + 0xb], bl
  W8((uint32_t)(esi+0xbu),(ebx&0xffu));
  // 0x4c7b5a: jmp 0x4c7bd0
  goto L_004c7bd0;
L_004c7b5c:;
  // 0x4c7b5c: mov esi, dword ptr [esp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
L_004c7b60:;
  // 0x4c7b60: mov byte ptr [esi + 0xb], bl
  W8((uint32_t)(esi+0xbu),(ebx&0xffu));
  // 0x4c7b63: jmp 0x4c7bd0
  goto L_004c7bd0;
L_004c7b65:;
  // 0x4c7b65: call 0x4c5230
  esp-=4; W32(esp,0x4c7b6au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c5230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c7b6a: sub eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4c7b6c: mov esi, 6
  esi=(uint32_t)(0x6u);
  // 0x4c7b71: je 0x4c7b85
  if ((fa==fb)) goto L_004c7b85;
  // 0x4c7b73: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c7b74: je 0x4c7b7f
  if (zf) goto L_004c7b7f;
  // 0x4c7b76: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c7b77: jne 0x4c7b8d
  if (!zf) goto L_004c7b8d;
  // 0x4c7b79: mov dword ptr [esp + 0x10], esi
  W32((uint32_t)(esp+0x10u),esi);
  // 0x4c7b7d: jmp 0x4c7b8d
  goto L_004c7b8d;
L_004c7b7f:;
  // 0x4c7b7f: mov dword ptr [esp + 0x10], ebp
  W32((uint32_t)(esp+0x10u),ebp);
  // 0x4c7b83: jmp 0x4c7b8d
  goto L_004c7b8d;
L_004c7b85:;
  // 0x4c7b85: mov dword ptr [esp + 0x10], 2
  W32((uint32_t)(esp+0x10u),0x2u);
L_004c7b8d:;
  // 0x4c7b8d: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4c7b8e: call 0x4c8f10
  esp-=4; W32(esp,0x4c7b93u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c8f10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c7b93: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c7b96: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4c7b98: je 0x4c7bbc
  if ((fr==0)) goto L_004c7bbc;
  // 0x4c7b9a: cmp dword ptr [esp + 0x10], esi
  { uint32_t a=R32((uint32_t)(esp+0x10u)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c7b9e: jne 0x4c7bbc
  if ((fa!=fb)) goto L_004c7bbc;
  // 0x4c7ba0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4c7ba1: push 0x712c1c4
  { uint32_t v=0x712c1c4u; esp-=4; W32(esp,v); }
  // 0x4c7ba6: mov dword ptr [0x712c1c4], ebx
  W32((uint32_t)(0x712c1c4u),ebx);
  // 0x4c7bac: call 0x4c8e70
  esp-=4; W32(esp,0x4c7bb1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c8e70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c7bb1: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c7bb4: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4c7bb5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4c7bb6: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4c7bb7: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4c7bb8: add esp, 0x60
  { uint32_t a=esp, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c7bbb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004c7bbc:;
  // 0x4c7bbc: movzx eax, word ptr [0x712c412]
  eax=(uint32_t)(R16((uint32_t)(0x712c412u)));
L_004c7bc3:;
  // 0x4c7bc3: sub eax, 0x64
  { uint32_t a=eax, b=0x64u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4c7bc6: lea esi, [eax + eax*2]
  esi=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x4c7bc9: lea esi, [esi*4 + 0x6cfe80]
  esi=(uint32_t)((uint32_t)(esi*4u+0x6cfe80u));
L_004c7bd0:;
  // 0x4c7bd0: mov edx, dword ptr [0x712c100]
  edx=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x4c7bd6: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c7bd7: call 0x473b20
  esp-=4; W32(esp,0x4c7bdcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c7bdc: mov ecx, dword ptr [0x712c100]
  ecx=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x4c7be2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c7be3: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4c7be7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4c7be8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c7be9: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4c7beb: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c7bec: call 0x474260
  esp-=4; W32(esp,0x4c7bf1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c7bf1: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004c7bf4:;
  // 0x4c7bf4: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4c7bf5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4c7bf6: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4c7bf7: mov dword ptr [0x712c1c4], ebx
  W32((uint32_t)(0x712c1c4u),ebx);
  // 0x4c7bfd: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4c7bfe: add esp, 0x60
  { uint32_t a=esp, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c7c01: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}
