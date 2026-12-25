#include "x86rt.h"
#include "x86_funcs.h"

void F_005997c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5997c0: sub esp, 0x598
  { uint32_t a=esp, b=0x598u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5997c6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5997c7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5997c8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5997c9: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5997cb: mov ecx, 0x800
  ecx=(uint32_t)(0x800u);
  // 0x5997d0: mov edi, 0xbc4f80
  edi=(uint32_t)(0xbc4f80u);
  // 0x5997d5: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x5997d7: mov ecx, 0x800
  ecx=(uint32_t)(0x800u);
  // 0x5997dc: mov edi, 0xbc6f80
  edi=(uint32_t)(0xbc6f80u);
  // 0x5997e1: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x5997e3: mov al, byte ptr [0xbc44fa]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbc44fau)))&0xffu);
  // 0x5997e8: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5997ea: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5997ec: cmp al, bl
  { uint32_t a=(eax&0xffu), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5997ee: mov byte ptr [0xbc8f8d], bl
  W8((uint32_t)(0xbc8f8du),(ebx&0xffu));
  // 0x5997f4: je 0x599801
  if ((fa==fb)) goto L_00599801;
  // 0x5997f6: mov edx, 1
  edx=(uint32_t)(0x1u);
  // 0x5997fb: mov byte ptr [0xbc44fa], dl
  W8((uint32_t)(0xbc44fau),(edx&0xffu));
L_00599801:;
  // 0x599801: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x599803: mov ecx, 0x21a
  ecx=(uint32_t)(0x21au);
  // 0x599808: mov edi, 0xbc4f80
  edi=(uint32_t)(0xbc4f80u);
  // 0x59980d: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x59980f: push 0xbc5fe8
  { uint32_t v=0xbc5fe8u; esp-=4; W32(esp,v); }
  // 0x599814: mov dword ptr [0xbc8f94], 0xbc4f80
  W32((uint32_t)(0xbc8f94u),0xbc4f80u);
  // 0x59981e: mov byte ptr [0xbc5738], bl
  W8((uint32_t)(0xbc5738u),(ebx&0xffu));
  // 0x599824: mov byte ptr [0xbc5739], bl
  W8((uint32_t)(0xbc5739u),(ebx&0xffu));
  // 0x59982a: mov byte ptr [0xbc573a], 1
  W8((uint32_t)(0xbc573au),0x1u);
  // 0x599831: mov byte ptr [0xbc573b], 1
  W8((uint32_t)(0xbc573bu),0x1u);
  // 0x599838: mov byte ptr [0xbc573e], bl
  W8((uint32_t)(0xbc573eu),(ebx&0xffu));
  // 0x59983e: mov byte ptr [0xbc573f], dl
  W8((uint32_t)(0xbc573fu),(edx&0xffu));
  // 0x599844: mov byte ptr [0xbc5740], bl
  W8((uint32_t)(0xbc5740u),(ebx&0xffu));
  // 0x59984a: mov byte ptr [0xbc5741], 1
  W8((uint32_t)(0xbc5741u),0x1u);
  // 0x599851: mov byte ptr [0xbc5744], 1
  W8((uint32_t)(0xbc5744u),0x1u);
  // 0x599858: mov dword ptr [0xbc5758], 0xfffffffb
  W32((uint32_t)(0xbc5758u),0xfffffffbu);
  // 0x599862: mov byte ptr [0xbc5747], bl
  W8((uint32_t)(0xbc5747u),(ebx&0xffu));
  // 0x599868: mov byte ptr [0xbc5748], bl
  W8((uint32_t)(0xbc5748u),(ebx&0xffu));
  // 0x59986e: mov byte ptr [0xbc5749], 1
  W8((uint32_t)(0xbc5749u),0x1u);
  // 0x599875: mov byte ptr [0xbc574a], bl
  W8((uint32_t)(0xbc574au),(ebx&0xffu));
  // 0x59987b: mov dword ptr [0xbc574c], 1
  W32((uint32_t)(0xbc574cu),0x1u);
  // 0x599885: mov word ptr [0xbc57d2], 0x75
  W16((uint32_t)(0xbc57d2u),0x75u);
  // 0x59988e: mov byte ptr [0xbc57e4], bl
  W8((uint32_t)(0xbc57e4u),(ebx&0xffu));
  // 0x599894: mov dword ptr [0xbc5770], 0xbc4574
  W32((uint32_t)(0xbc5770u),0xbc4574u);
  // 0x59989e: mov byte ptr [0xbc44f8], bl
  W8((uint32_t)(0xbc44f8u),(ebx&0xffu));
  // 0x5998a4: mov dword ptr [0xbc57dc], 0xbc57e8
  W32((uint32_t)(0xbc57dcu),0xbc57e8u);
  // 0x5998ae: mov dword ptr [0xbc57e0], 0x800
  W32((uint32_t)(0xbc57e0u),0x800u);
  // 0x5998b8: call 0x591090
  esp-=4; W32(esp,0x5998bdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00591090(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5998bd: mov eax, 0x34
  eax=(uint32_t)(0x34u);
  // 0x5998c2: mov dword ptr [0xbc4534], eax
  W32((uint32_t)(0xbc4534u),eax);
  // 0x5998c7: mov dword ptr [0xbc453c], eax
  W32((uint32_t)(0xbc453cu),eax);
  // 0x5998cc: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5998ce: mov dword ptr [0xbc4530], 0x20021021
  W32((uint32_t)(0xbc4530u),0x20021021u);
  // 0x5998d8: mov word ptr [0xbc4556], 0xa
  W16((uint32_t)(0xbc4556u),0xau);
  // 0x5998e1: mov dword ptr [0xbc4538], 0x40
  W32((uint32_t)(0xbc4538u),0x40u);
  // 0x5998eb: call 0x595430
  esp-=4; W32(esp,0x5998f0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00595430(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5998f0: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5998f2: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x5998f6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5998f7: call 0x5e9800
  esp-=4; W32(esp,0x5998fcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e9800(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5998fc: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5998fd: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5998fe: lea ecx, [esp + 0x1c]
  ecx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x599902: push 0xbc6f80
  { uint32_t v=0xbc6f80u; esp-=4; W32(esp,v); }
  // 0x599907: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x599908: call 0x601480
  esp-=4; W32(esp,0x59990du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00601480(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59990d: lea edx, [esp + 0x64]
  edx=(uint32_t)((uint32_t)(esp+0x64u));
  // 0x599911: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x599912: call 0x601430
  esp-=4; W32(esp,0x599917u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00601430(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x599917: mov eax, dword ptr [esp + 0x8c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8cu)));
  // 0x59991e: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x599921: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x599923: je 0x59995e
  if ((fa==fb)) goto L_0059995e;
  // 0x599925: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x599926: mov esi, 0xbc6f80
  esi=(uint32_t)(0xbc6f80u);
  // 0x59992b: mov byte ptr [0xbc8f8d], 1
  W8((uint32_t)(0xbc8f8du),0x1u);
  // 0x599932: call 0x592170
  esp-=4; W32(esp,0x599937u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00592170(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x599937: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59993a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59993c: je 0x59995e
  if ((fr==0)) goto L_0059995e;
  // 0x59993e: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x599940: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x599942: call 0x592270
  esp-=4; W32(esp,0x599947u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00592270(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x599947: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x599949: je 0x59995e
  if ((fr==0)) goto L_0059995e;
  // 0x59994b: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x59994d: call 0x593e20
  esp-=4; W32(esp,0x599952u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00593e20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x599952: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x599953: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x599954: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x599956: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x599957: add esp, 0x598
  { uint32_t a=esp, b=0x598u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59995d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0059995e:;
  // 0x59995e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x59995f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x599960: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x599965: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x599966: add esp, 0x598
  { uint32_t a=esp, b=0x598u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59996c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005999a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5999a0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5999a4: mov ecx, 0x3fa66666
  ecx=(uint32_t)(0x3fa66666u);
  // 0x5999a9: mov dword ptr [eax + 0x24], ecx
  W32((uint32_t)(eax+0x24u),ecx);
  // 0x5999ac: mov dword ptr [eax + 0x28], ecx
  W32((uint32_t)(eax+0x28u),ecx);
  // 0x5999af: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x5999b4: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5999b6: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x5999b9: mov dword ptr [eax + 0xc], ecx
  W32((uint32_t)(eax+0xcu),ecx);
  // 0x5999bc: mov ecx, 0x60
  ecx=(uint32_t)(0x60u);
  // 0x5999c1: mov dword ptr [eax + 0x18], 0x43800000
  W32((uint32_t)(eax+0x18u),0x43800000u);
  // 0x5999c8: mov dword ptr [eax + 0x1c], 0x43980000
  W32((uint32_t)(eax+0x1cu),0x43980000u);
  // 0x5999cf: mov dword ptr [eax + 0x20], edx
  W32((uint32_t)(eax+0x20u),edx);
  // 0x5999d2: mov byte ptr [eax + 0x2c], 1
  W8((uint32_t)(eax+0x2cu),0x1u);
  // 0x5999d6: mov byte ptr [eax + 0x2d], 0x44
  W8((uint32_t)(eax+0x2du),0x44u);
  // 0x5999da: mov byte ptr [eax + 0x2e], dl
  W8((uint32_t)(eax+0x2eu),(edx&0xffu));
  // 0x5999dd: mov byte ptr [eax + 0x2f], 0x80
  W8((uint32_t)(eax+0x2fu),0x80u);
  // 0x5999e1: mov dword ptr [eax + 0x10], ecx
  W32((uint32_t)(eax+0x10u),ecx);
  // 0x5999e4: mov dword ptr [eax + 0x14], ecx
  W32((uint32_t)(eax+0x14u),ecx);
  // 0x5999e7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005999f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5999f0: push 0x4c
  { uint32_t v=0x4cu; esp-=4; W32(esp,v); }
  // 0x5999f2: push 0xbc8fd0
  { uint32_t v=0xbc8fd0u; esp-=4; W32(esp,v); }
  // 0x5999f7: call 0x60bb20
  esp-=4; W32(esp,0x5999fcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060bb20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5999fc: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5999ff: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00599a00(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x599a00: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x599a04: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x599a06: jle 0x599a28
  if (((fr==0||((fr>>31)&1u)))) goto L_00599a28;
  // 0x599a08: cmp word ptr [0x710a30], 0
  { uint32_t a=R16((uint32_t)(0x710a30u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x599a10: mov eax, 0x710a30
  eax=(uint32_t)(0x710a30u);
  // 0x599a15: je 0x599a28
  if ((fa==fb)) goto L_00599a28;
L_00599a17:;
  // 0x599a17: movzx edx, byte ptr [eax + 2]
  edx=(uint32_t)(R8((uint32_t)(eax+0x2u)));
  // 0x599a1b: cmp edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x599a1d: je 0x599a34
  if ((fa==fb)) goto L_00599a34;
  // 0x599a1f: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x599a22: cmp word ptr [eax], 0
  { uint32_t a=R16((uint32_t)(eax)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x599a26: jne 0x599a17
  if ((fa!=fb)) goto L_00599a17;
L_00599a28:;
  // 0x599a28: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00599a2a:;
  // 0x599a2a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x599a2c: mov dword ptr [0xbc9004], eax
  W32((uint32_t)(0xbc9004u),eax);
  // 0x599a31: jne 0x599a39
  if ((fr!=0)) goto L_00599a39;
  // 0x599a33: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00599a34:;
  // 0x599a34: movsx eax, word ptr [eax]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax)));
  // 0x599a37: jmp 0x599a2a
  goto L_00599a2a;
L_00599a39:;
  // 0x599a39: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x599a3b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x599a3c: call 0x4dc560
  esp-=4; W32(esp,0x599a41u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dc560(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x599a41: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x599a43: mov dword ptr [0xbc9328], 9
  W32((uint32_t)(0xbc9328u),0x9u);
  // 0x599a4d: call 0x4dc530
  esp-=4; W32(esp,0x599a52u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dc530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x599a52: mov dword ptr [0xbc932c], eax
  W32((uint32_t)(0xbc932cu),eax);
  // 0x599a57: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x599a5a: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x599a5f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00599a60(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x599a60: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x599a64: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x599a68: mov dword ptr [0xbc9000], eax
  W32((uint32_t)(0xbc9000u),eax);
  // 0x599a6d: mov dword ptr [0xbc9014], ecx
  W32((uint32_t)(0xbc9014u),ecx);
  // 0x599a73: mov dword ptr [0xbc900c], 1
  W32((uint32_t)(0xbc900cu),0x1u);
  // 0x599a7d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00599a80(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x599a80: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x599a84: mov dword ptr [0xbc9018], eax
  W32((uint32_t)(0xbc9018u),eax);
  // 0x599a89: mov dword ptr [0xbc900c], 2
  W32((uint32_t)(0xbc900cu),0x2u);
  // 0x599a93: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00599af0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x599af0: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x599af4: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x599af6: jle 0x599b60
  if (((fr==0||((fr>>31)&1u)))) goto L_00599b60;
  // 0x599af8: cmp word ptr [0x710a30], 0
  { uint32_t a=R16((uint32_t)(0x710a30u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x599b00: mov eax, 0x710a30
  eax=(uint32_t)(0x710a30u);
  // 0x599b05: je 0x599b60
  if ((fa==fb)) goto L_00599b60;
L_00599b07:;
  // 0x599b07: movzx ecx, byte ptr [eax + 2]
  ecx=(uint32_t)(R8((uint32_t)(eax+0x2u)));
  // 0x599b0b: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x599b0d: je 0x599b19
  if ((fa==fb)) goto L_00599b19;
  // 0x599b0f: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x599b12: cmp word ptr [eax], 0
  { uint32_t a=R16((uint32_t)(eax)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x599b16: jne 0x599b07
  if ((fa!=fb)) goto L_00599b07;
  // 0x599b18: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00599b19:;
  // 0x599b19: cmp word ptr [eax], 0
  { uint32_t a=R16((uint32_t)(eax)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x599b1d: je 0x599b60
  if ((fa==fb)) goto L_00599b60;
  // 0x599b1f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x599b20: mov bl, byte ptr [eax + 3]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x3u)))&0xffu);
  // 0x599b23: mov ecx, 1
  ecx=(uint32_t)(0x1u);
  // 0x599b28: cmp bl, cl
  { uint32_t a=(ebx&0xffu), b=(ecx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x599b2a: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x599b2b: jne 0x599b60
  if ((fa!=fb)) goto L_00599b60;
  // 0x599b2d: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x599b31: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x599b33: jne 0x599b4c
  if ((fr!=0)) goto L_00599b4c;
  // 0x599b35: mov dword ptr [0xbc9000], edx
  W32((uint32_t)(0xbc9000u),edx);
  // 0x599b3b: mov dword ptr [0xbc9014], 0x3e4ccccd
  W32((uint32_t)(0xbc9014u),0x3e4ccccdu);
  // 0x599b45: mov dword ptr [0xbc900c], ecx
  W32((uint32_t)(0xbc900cu),ecx);
  // 0x599b4b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00599b4c:;
  // 0x599b4c: mov dword ptr [0xbc9018], 0x3e4ccccd
  W32((uint32_t)(0xbc9018u),0x3e4ccccdu);
  // 0x599b56: mov dword ptr [0xbc900c], 2
  W32((uint32_t)(0xbc900cu),0x2u);
L_00599b60:;
  // 0x599b60: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00599b70(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x599b70: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x599b71: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x599b73: sub esp, 0x1a0
  { uint32_t a=esp, b=0x1a0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x599b79: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x599b7a: mov ebx, dword ptr [ebp + 8]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x599b7d: mov edx, dword ptr [ebx + 0x10]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x10u)));
  // 0x599b80: mov eax, dword ptr [ebx + 8]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x599b83: mov ecx, dword ptr [ebx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0xcu)));
  // 0x599b86: mov dword ptr [ebp + 8], edx
  W32((uint32_t)(ebp+0x8u),edx);
  // 0x599b89: fild dword ptr [ebp + 8]
  y1=((double)(int32_t)R32((uint32_t)(ebp+0x8u)));
  // 0x599b8c: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x599b8e: fld dword ptr [0x68f80c]
  y2=((double)rt_f32(R32((uint32_t)(0x68f80cu))));
  // 0x599b94: mov dword ptr [ebp - 0x1c], eax
  W32((uint32_t)(ebp+0xffffffe4u),eax);
  // 0x599b97: mov eax, dword ptr [ebx + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x14u)));
  // 0x599b9a: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x599b9c: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x599b9f: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x599ba1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x599ba2: fstp dword ptr [ebp + 8]
  W32((uint32_t)(ebp+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x599ba5: mov dword ptr [ebp - 0x20], eax
  W32((uint32_t)(ebp+0xffffffe0u),eax);
  // 0x599ba8: fild dword ptr [ebp - 4]
  y2=((double)(int32_t)R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x599bab: mov eax, dword ptr [ebx + 0x20]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x20u)));
  // 0x599bae: fld dword ptr [0x68f80c]
  y3=((double)rt_f32(R32((uint32_t)(0x68f80cu))));
  // 0x599bb4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x599bb5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x599bb6: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x599bb8: mov dword ptr [ebp - 0x14], ecx
  W32((uint32_t)(ebp+0xffffffecu),ecx);
  // 0x599bbb: mov dword ptr [ebp - 0x10], edx
  W32((uint32_t)(ebp+0xfffffff0u),edx);
  // 0x599bbe: fstp dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y3)); (void)0;
  // 0x599bc1: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x599bc3: fadd dword ptr [ebp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x8u))); y2=y2+v; }
  // 0x599bc6: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y2)); (void)0;
  // 0x599bc9: fadd dword ptr [ebp - 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))); y1=y1+v; }
  // 0x599bcc: fstp dword ptr [ebp - 4]
  W32((uint32_t)(ebp+0xfffffffcu), rt_u32f((float)y1)); (void)0;
  // 0x599bcf: call 0x60baa0
  esp-=4; W32(esp,0x599bd4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x599bd4: mov edx, dword ptr [ebx + 0x28]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x28u)));
  // 0x599bd7: fstp dword ptr [ebp - 0x18]
  W32((uint32_t)(ebp+0xffffffe8u), rt_u32f((float)y1)); (void)0;
  // 0x599bda: mov eax, dword ptr [ebp - 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x599bdd: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x599be2: mov esi, 0x6b0980
  esi=(uint32_t)(0x6b0980u);
  // 0x599be7: lea edi, [ebp - 0x120]
  edi=(uint32_t)((uint32_t)(ebp+0xfffffee0u));
  // 0x599bed: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x599bef: mov ecx, dword ptr [ebx + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x24u)));
  // 0x599bf2: mov dword ptr [ebp - 0x120], ecx
  W32((uint32_t)(ebp+0xfffffee0u),ecx);
  // 0x599bf8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x599bf9: lea ecx, [ebp - 0x120]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffee0u));
  // 0x599bff: mov dword ptr [ebp - 0x10c], edx
  W32((uint32_t)(ebp+0xfffffef4u),edx);
  // 0x599c05: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x599c06: lea edx, [ebp - 0x1a0]
  edx=(uint32_t)((uint32_t)(ebp+0xfffffe60u));
  // 0x599c0c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x599c0d: call 0x60c2b0
  esp-=4; W32(esp,0x599c12u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060c2b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x599c12: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x599c17: mov esi, 0x6b0980
  esi=(uint32_t)(0x6b0980u);
  // 0x599c1c: lea edi, [ebp - 0x160]
  edi=(uint32_t)((uint32_t)(ebp+0xfffffea0u));
  // 0x599c22: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x599c24: call 0x43ab80
  esp-=4; W32(esp,0x599c29u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043ab80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x599c29: fstp dword ptr [ebp - 0x160]
  W32((uint32_t)(ebp+0xfffffea0u), rt_u32f((float)y1)); (void)0;
  // 0x599c2f: call 0x43abc0
  esp-=4; W32(esp,0x599c34u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043abc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x599c34: lea eax, [ebp - 0x1a0]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffe60u));
  // 0x599c3a: fstp dword ptr [ebp - 0x14c]
  W32((uint32_t)(ebp+0xfffffeb4u), rt_u32f((float)y1)); (void)0;
  // 0x599c40: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x599c41: lea ecx, [ebp - 0x160]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffea0u));
  // 0x599c47: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x599c48: lea edx, [ebp - 0xe0]
  edx=(uint32_t)((uint32_t)(ebp+0xffffff20u));
  // 0x599c4e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x599c4f: call 0x60bc80
  esp-=4; W32(esp,0x599c54u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x599c54: fld dword ptr [ebx + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x18u))));
  // 0x599c57: fadd dword ptr [0x69431c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69431cu))); y1=y1+v; }
  // 0x599c5d: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x599c60: mov edx, dword ptr [ebp - 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x599c63: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x599c65: fstp dword ptr [ebp - 0xb0]
  W32((uint32_t)(ebp+0xffffff50u), rt_u32f((float)y1)); (void)0;
  // 0x599c6b: mov dword ptr [ebp - 0x40], eax
  W32((uint32_t)(ebp+0xffffffc0u),eax);
  // 0x599c6e: fld dword ptr [ebx + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x1cu))));
  // 0x599c71: mov dword ptr [ebp - 0x60], ecx
  W32((uint32_t)(ebp+0xffffffa0u),ecx);
  // 0x599c74: fadd dword ptr [0x69431c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69431cu))); y1=y1+v; }
  // 0x599c7a: mov ecx, dword ptr [ebp - 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x599c7d: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x599c7f: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x599c82: fstp dword ptr [ebp - 0xac]
  W32((uint32_t)(ebp+0xffffff54u), rt_u32f((float)y1)); (void)0;
  // 0x599c88: mov dword ptr [ebp - 0xa8], 0
  W32((uint32_t)(ebp+0xffffff58u),0x0u);
  // 0x599c92: mov dword ptr [ebp - 0x30], edx
  W32((uint32_t)(ebp+0xffffffd0u),edx);
  // 0x599c95: mov dword ptr [ebp - 0x50], eax
  W32((uint32_t)(ebp+0xffffffb0u),eax);
  // 0x599c98: mov dword ptr [ebp - 0x4c], ecx
  W32((uint32_t)(ebp+0xffffffb4u),ecx);
  // 0x599c9b: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x599c9e: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x599ca0: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x599ca2: mov dword ptr [ebp - 0x5c], edx
  W32((uint32_t)(ebp+0xffffffa4u),edx);
  // 0x599ca5: mov dword ptr [ebp - 0x2c], eax
  W32((uint32_t)(ebp+0xffffffd4u),eax);
  // 0x599ca8: mov dword ptr [ebp - 0x3c], ecx
  W32((uint32_t)(ebp+0xffffffc4u),ecx);
  // 0x599cab: mov dword ptr [ebp - 0x28], 0
  W32((uint32_t)(ebp+0xffffffd8u),0x0u);
  // 0x599cb2: mov dword ptr [ebp - 0x38], 0
  W32((uint32_t)(ebp+0xffffffc8u),0x0u);
  // 0x599cb9: mov dword ptr [ebp - 0x48], 0
  W32((uint32_t)(ebp+0xffffffb8u),0x0u);
  // 0x599cc0: mov dword ptr [ebp - 0x58], 0
  W32((uint32_t)(ebp+0xffffffa8u),0x0u);
  // 0x599cc7: mov dword ptr [ebp - 0x24], 0x3f800000
  W32((uint32_t)(ebp+0xffffffdcu),0x3f800000u);
  // 0x599cce: mov dword ptr [ebp - 0x34], 0x3f800000
  W32((uint32_t)(ebp+0xffffffccu),0x3f800000u);
  // 0x599cd5: mov dword ptr [ebp - 0x44], 0x3f800000
  W32((uint32_t)(ebp+0xffffffbcu),0x3f800000u);
  // 0x599cdc: mov dword ptr [ebp - 0x54], 0x3f800000
  W32((uint32_t)(ebp+0xffffffacu),0x3f800000u);
  // 0x599ce3: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_00599ce5:;
  // 0x599ce5: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x599ce7: lea edx, [ebp + esi - 0x60]
  edx=(uint32_t)((uint32_t)(ebp+esi+0xffffffa0u));
  // 0x599ceb: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x599cec: lea eax, [ebp - 0xe0]
  eax=(uint32_t)((uint32_t)(ebp+0xffffff20u));
  // 0x599cf2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x599cf3: lea ecx, [ebp + esi - 0xa0]
  ecx=(uint32_t)((uint32_t)(ebp+esi+0xffffff60u));
  // 0x599cfa: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x599cfb: call 0x678450
  esp-=4; W32(esp,0x599d00u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678450(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x599d00: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x599d03: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x599d06: cmp esi, 0x40
  { uint32_t a=esi, b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x599d09: jl 0x599ce5
  if (((int32_t)fa<(int32_t)fb)) goto L_00599ce5;
  // 0x599d0b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x599d0d: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x599d0f: call 0x4dc530
  esp-=4; W32(esp,0x599d14u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004dc530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x599d14: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x599d17: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x599d18: call 0x4949e0
  esp-=4; W32(esp,0x599d1du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004949e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x599d1d: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x599d20: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x599d22: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x599d24: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x599d26: call 0x4dc530
  esp-=4; W32(esp,0x599d2bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004dc530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x599d2b: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x599d2e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x599d2f: call 0x494a70
  esp-=4; W32(esp,0x599d34u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00494a70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x599d34: mov dl, byte ptr [ebx + 0x2c]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebx+0x2cu)))&0xffu);
  // 0x599d37: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x599d39: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x599d3b: setne cl
  ecx=(ecx&0xffffff00u)|((uint32_t)(((fr!=0)?1u:0u))&0xffu);
  // 0x599d3e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x599d3f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x599d40: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x599d41: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x599d43: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x599d45: call 0x5f5990
  esp-=4; W32(esp,0x599d4au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f5990(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x599d4a: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x599d4c: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x599d4f: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x599d51: je 0x599e8e
  if ((fr==0)) goto L_00599e8e;
  // 0x599d57: mov al, byte ptr [ebx + 0x2c]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebx+0x2cu)))&0xffu);
  // 0x599d5a: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x599d5c: je 0x599d7a
  if ((fr==0)) goto L_00599d7a;
  // 0x599d5e: mov bl, byte ptr [ebx + 0x2f]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebx+0x2fu)))&0xffu);
  // 0x599d61: test bl, bl
  { uint32_t r=(ebx&0xffu)&(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x599d63: jns 0x599d6c
  if ((!((fr>>7)&1u))) goto L_00599d6c;
  // 0x599d65: mov ebx, 0xffffffff
  ebx=(uint32_t)(0xffffffffu);
  // 0x599d6a: jmp 0x599d7d
  goto L_00599d7d;
L_00599d6c:;
  // 0x599d6c: movzx ebx, bl
  ebx=(uint32_t)((ebx&0xffu));
  // 0x599d6f: shl ebx, 0x19
  { uint32_t n=0x19u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x599d72: or ebx, 0xffffff
  { uint32_t r=ebx|0xffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x599d78: jmp 0x599d7d
  goto L_00599d7d;
L_00599d7a:;
  // 0x599d7a: or ebx, 0xffffffff
  { uint32_t r=ebx|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
L_00599d7d:;
  // 0x599d7d: fild dword ptr [ebp - 0x1c]
  y1=((double)(int32_t)R32((uint32_t)(ebp+0xffffffe4u)));
  // 0x599d80: mov edx, dword ptr [ebp - 0xa0]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffff60u)));
  // 0x599d86: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x599d87: fmul dword ptr [0x68eff8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eff8u))); y1=y1*v; }
  // 0x599d8d: fstp dword ptr [ebp - 4]
  W32((uint32_t)(ebp+0xfffffffcu), rt_u32f((float)y1)); (void)0;
  // 0x599d90: fild dword ptr [ebp - 0x14]
  y1=((double)(int32_t)R32((uint32_t)(ebp+0xffffffecu)));
  // 0x599d93: fmul dword ptr [0x68eff8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eff8u))); y1=y1*v; }
  // 0x599d99: fstp dword ptr [ebp + 8]
  W32((uint32_t)(ebp+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x599d9c: fild dword ptr [ebp - 0x10]
  y1=((double)(int32_t)R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x599d9f: fmul dword ptr [0x68eff8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eff8u))); y1=y1*v; }
  // 0x599da5: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y1)); (void)0;
  // 0x599da8: fild dword ptr [ebp - 0x20]
  y1=((double)(int32_t)R32((uint32_t)(ebp+0xffffffe0u)));
  // 0x599dab: fmul dword ptr [0x68eff8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eff8u))); y1=y1*v; }
  // 0x599db1: fstp dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y1)); (void)0;
  // 0x599db4: call 0x682ba0
  esp-=4; W32(esp,0x599db9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x599db9: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x599dbb: mov eax, dword ptr [ebp - 0x9c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffff64u)));
  // 0x599dc1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x599dc2: call 0x682bd0
  esp-=4; W32(esp,0x599dc7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x599dc7: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x599dca: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x599dcd: mov edx, dword ptr [ebp + 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x599dd0: mov edi, 0x3f800000
  edi=(uint32_t)(0x3f800000u);
  // 0x599dd5: mov dword ptr [esi + 8], 0
  W32((uint32_t)(esi+0x8u),0x0u);
  // 0x599ddc: mov dword ptr [esi + 0xc], edi
  W32((uint32_t)(esi+0xcu),edi);
  // 0x599ddf: mov dword ptr [esi + 0x10], ebx
  W32((uint32_t)(esi+0x10u),ebx);
  // 0x599de2: mov dword ptr [esi + 0x14], ecx
  W32((uint32_t)(esi+0x14u),ecx);
  // 0x599de5: mov dword ptr [esi + 0x18], edx
  W32((uint32_t)(esi+0x18u),edx);
  // 0x599de8: mov eax, dword ptr [ebp - 0x90]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffff70u)));
  // 0x599dee: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x599def: call 0x682ba0
  esp-=4; W32(esp,0x599df4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x599df4: fstp dword ptr [esi + 0x1c]
  W32((uint32_t)(esi+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x599df7: mov ecx, dword ptr [ebp - 0x8c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffff74u)));
  // 0x599dfd: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x599dfe: call 0x682bd0
  esp-=4; W32(esp,0x599e03u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x599e03: fstp dword ptr [esi + 0x20]
  W32((uint32_t)(esi+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x599e06: mov edx, dword ptr [ebp - 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x599e09: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x599e0c: mov dword ptr [esi + 0x24], 0
  W32((uint32_t)(esi+0x24u),0x0u);
  // 0x599e13: mov dword ptr [esi + 0x28], edi
  W32((uint32_t)(esi+0x28u),edi);
  // 0x599e16: mov dword ptr [esi + 0x2c], ebx
  W32((uint32_t)(esi+0x2cu),ebx);
  // 0x599e19: mov dword ptr [esi + 0x30], edx
  W32((uint32_t)(esi+0x30u),edx);
  // 0x599e1c: mov dword ptr [esi + 0x34], eax
  W32((uint32_t)(esi+0x34u),eax);
  // 0x599e1f: mov ecx, dword ptr [ebp - 0x80]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffff80u)));
  // 0x599e22: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x599e23: call 0x682ba0
  esp-=4; W32(esp,0x599e28u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x599e28: fstp dword ptr [esi + 0x38]
  W32((uint32_t)(esi+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x599e2b: mov edx, dword ptr [ebp - 0x7c]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffff84u)));
  // 0x599e2e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x599e2f: call 0x682bd0
  esp-=4; W32(esp,0x599e34u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x599e34: fstp dword ptr [esi + 0x3c]
  W32((uint32_t)(esi+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x599e37: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x599e3a: mov ecx, dword ptr [ebp - 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x599e3d: mov dword ptr [esi + 0x40], 0
  W32((uint32_t)(esi+0x40u),0x0u);
  // 0x599e44: mov dword ptr [esi + 0x44], edi
  W32((uint32_t)(esi+0x44u),edi);
  // 0x599e47: mov dword ptr [esi + 0x48], ebx
  W32((uint32_t)(esi+0x48u),ebx);
  // 0x599e4a: mov dword ptr [esi + 0x4c], eax
  W32((uint32_t)(esi+0x4cu),eax);
  // 0x599e4d: mov dword ptr [esi + 0x50], ecx
  W32((uint32_t)(esi+0x50u),ecx);
  // 0x599e50: mov edx, dword ptr [ebp - 0x70]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffff90u)));
  // 0x599e53: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x599e54: call 0x682ba0
  esp-=4; W32(esp,0x599e59u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x599e59: fstp dword ptr [esi + 0x54]
  W32((uint32_t)(esi+0x54u), rt_u32f((float)y1)); (void)0;
  // 0x599e5c: mov eax, dword ptr [ebp - 0x6c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffff94u)));
  // 0x599e5f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x599e60: call 0x682bd0
  esp-=4; W32(esp,0x599e65u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x599e65: fstp dword ptr [esi + 0x58]
  W32((uint32_t)(esi+0x58u), rt_u32f((float)y1)); (void)0;
  // 0x599e68: mov ecx, dword ptr [ebp - 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x599e6b: mov edx, dword ptr [ebp - 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x599e6e: push 0xffff0100
  { uint32_t v=0xffff0100u; esp-=4; W32(esp,v); }
  // 0x599e73: mov dword ptr [esi + 0x5c], 0
  W32((uint32_t)(esi+0x5cu),0x0u);
  // 0x599e7a: mov dword ptr [esi + 0x60], edi
  W32((uint32_t)(esi+0x60u),edi);
  // 0x599e7d: mov dword ptr [esi + 0x64], ebx
  W32((uint32_t)(esi+0x64u),ebx);
  // 0x599e80: mov dword ptr [esi + 0x68], ecx
  W32((uint32_t)(esi+0x68u),ecx);
  // 0x599e83: mov dword ptr [esi + 0x6c], edx
  W32((uint32_t)(esi+0x6cu),edx);
  // 0x599e86: call 0x5f5ad0
  esp-=4; W32(esp,0x599e8bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f5ad0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x599e8b: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00599e8e:;
  // 0x599e8e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x599e8f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x599e90: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x599e91: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x599e93: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x599e94: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00599ea0(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x599ea0: cmp dword ptr [esp + 4], 5
  { uint32_t a=R32((uint32_t)(esp+0x4u)), b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x599ea5: je 0x599eb3
  if ((fa==fb)) goto L_00599eb3;
  // 0x599ea7: mov eax, 3
  eax=(uint32_t)(0x3u);
  // 0x599eac: mov dword ptr [0xbc900c], eax
  W32((uint32_t)(0xbc900cu),eax);
  // 0x599eb1: jmp 0x599eb8
  goto L_00599eb8;
L_00599eb3:;
  // 0x599eb3: mov eax, dword ptr [0xbc900c]
  eax=(uint32_t)(R32((uint32_t)(0xbc900cu)));
L_00599eb8:;
  // 0x599eb8: mov ecx, dword ptr [0xbc9008]
  ecx=(uint32_t)(R32((uint32_t)(0xbc9008u)));
  // 0x599ebe: cmp ecx, 6
  { uint32_t a=ecx, b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x599ec1: ja 0x599fca
  if ((fa>fb)) goto L_00599fca;
  // 0x599ec7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x599ec8: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x599eca: jmp dword ptr [ecx*4 + 0x59a278]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x59a278u)); switch (t) { case 0x599ed1u: goto L_00599ed1; case 0x599f0cu: goto L_00599f0c; case 0x599f4fu: goto L_00599f4f; case 0x599fb6u: goto L_00599fb6; case 0x599fcbu: goto L_00599fcb; case 0x59a040u: goto L_0059a040; case 0x59a198u: goto L_0059a198; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_00599ed1:;
  // 0x599ed1: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x599ed4: jne 0x599ee2
  if ((fa!=fb)) goto L_00599ee2;
  // 0x599ed6: mov dword ptr [0xbc900c], 0
  W32((uint32_t)(0xbc900cu),0x0u);
  // 0x599ee0: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x599ee1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00599ee2:;
  // 0x599ee2: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x599ee5: jne 0x599fc9
  if ((fa!=fb)) goto L_00599fc9;
  // 0x599eeb: mov eax, dword ptr [0xbc9000]
  eax=(uint32_t)(R32((uint32_t)(0xbc9000u)));
  // 0x599ef0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x599ef1: call 0x599a00
  esp-=4; W32(esp,0x599ef6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00599a00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x599ef6: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x599ef9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x599efb: je 0x599f21
  if ((fr==0)) goto L_00599f21;
  // 0x599efd: mov eax, dword ptr [0xbc900c]
  eax=(uint32_t)(R32((uint32_t)(0xbc900cu)));
  // 0x599f02: mov dword ptr [0xbc9008], 1
  W32((uint32_t)(0xbc9008u),0x1u);
L_00599f0c:;
  // 0x599f0c: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x599f0f: jne 0x599f27
  if ((fa!=fb)) goto L_00599f27;
  // 0x599f11: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_00599f13:;
  // 0x599f13: mov dword ptr [0xbc900c], edi
  W32((uint32_t)(0xbc900cu),edi);
  // 0x599f19: mov dword ptr [0xbc9008], edi
  W32((uint32_t)(0xbc9008u),edi);
  // 0x599f1f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x599f20: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00599f21:;
  // 0x599f21: mov dword ptr [0xbc900c], edi
  W32((uint32_t)(0xbc900cu),edi);
L_00599f27:;
  // 0x599f27: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x599f29: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x599f2a: call 0x5ff1c0
  esp-=4; W32(esp,0x599f2fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ff1c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x599f2f: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x599f32: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x599f34: je 0x599fc9
  if ((fr==0)) goto L_00599fc9;
  // 0x599f3a: cmp dword ptr [0xbc900c], 1
  { uint32_t a=R32((uint32_t)(0xbc900cu)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x599f41: jne 0x599f13
  if ((fa!=fb)) goto L_00599f13;
  // 0x599f43: mov dword ptr [0xbc9008], 2
  W32((uint32_t)(0xbc9008u),0x2u);
  // 0x599f4d: jmp 0x599f54
  goto L_00599f54;
L_00599f4f:;
  // 0x599f4f: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x599f52: je 0x599faa
  if ((fa==fb)) goto L_00599faa;
L_00599f54:;
  // 0x599f54: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x599f56: call 0x4dc520
  esp-=4; W32(esp,0x599f5bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004dc520(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x599f5b: mov ecx, dword ptr [0xbc9004]
  ecx=(uint32_t)(R32((uint32_t)(0xbc9004u)));
  // 0x599f61: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x599f64: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x599f66: jne 0x599faa
  if ((fa!=fb)) goto L_00599faa;
  // 0x599f68: push 0xbc9020
  { uint32_t v=0xbc9020u; esp-=4; W32(esp,v); }
  // 0x599f6d: call 0x5f64c0
  esp-=4; W32(esp,0x599f72u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f64c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x599f72: fld dword ptr [0xbc9014]
  y1=((double)rt_f32(R32((uint32_t)(0xbc9014u))));
  // 0x599f78: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x599f7e: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x599f81: mov dword ptr [0xbc9010], 0
  W32((uint32_t)(0xbc9010u),0x0u);
  // 0x599f8b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x599f8d: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x599f90: jp 0x599f9e
  if (pf) goto L_00599f9e;
  // 0x599f92: mov dword ptr [0xbc9008], 4
  W32((uint32_t)(0xbc9008u),0x4u);
  // 0x599f9c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x599f9d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00599f9e:;
  // 0x599f9e: mov dword ptr [0xbc9008], 3
  W32((uint32_t)(0xbc9008u),0x3u);
  // 0x599fa8: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x599fa9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00599faa:;
  // 0x599faa: mov dword ptr [0xbc900c], edi
  W32((uint32_t)(0xbc900cu),edi);
  // 0x599fb0: mov dword ptr [0xbc9008], edi
  W32((uint32_t)(0xbc9008u),edi);
L_00599fb6:;
  // 0x599fb6: push 0xbc9020
  { uint32_t v=0xbc9020u; esp-=4; W32(esp,v); }
  // 0x599fbb: call 0x5f64d0
  esp-=4; W32(esp,0x599fc0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f64d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x599fc0: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x599fc3: mov dword ptr [0xbc9008], edi
  W32((uint32_t)(0xbc9008u),edi);
L_00599fc9:;
  // 0x599fc9: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_00599fca:;
  // 0x599fca: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00599fcb:;
  // 0x599fcb: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x599fce: je 0x59a19d
  if ((fa==fb)) goto L_0059a19d;
  // 0x599fd4: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x599fd6: call 0x4dc520
  esp-=4; W32(esp,0x599fdbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004dc520(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x599fdb: mov ecx, dword ptr [0xbc9004]
  ecx=(uint32_t)(R32((uint32_t)(0xbc9004u)));
  // 0x599fe1: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x599fe4: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x599fe6: jne 0x59a19d
  if ((fa!=fb)) goto L_0059a19d;
  // 0x599fec: call 0x60d8e0
  esp-=4; W32(esp,0x599ff1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x599ff1: fadd dword ptr [0xbc9010]
  { double v=(double)rt_f32(R32((uint32_t)(0xbc9010u))); y1=y1+v; }
  // 0x599ff7: fst dword ptr [0xbc9010]
  W32((uint32_t)(0xbc9010u), rt_u32f((float)y1));
  // 0x599ffd: fcomp dword ptr [0xbc9014]
  { double v=(double)rt_f32(R32((uint32_t)(0xbc9014u))); rt_fcom(c, y1, v); (void)0; }
  // 0x59a003: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x59a005: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x59a008: jne 0x59a0b3
  if ((fr!=0)) goto L_0059a0b3;
  // 0x59a00e: fld dword ptr [0xbc9014]
  y1=((double)rt_f32(R32((uint32_t)(0xbc9014u))));
  // 0x59a014: mov ecx, dword ptr [0xbc9014]
  ecx=(uint32_t)(R32((uint32_t)(0xbc9014u)));
  // 0x59a01a: fcomp dword ptr [0xbc9014]
  { double v=(double)rt_f32(R32((uint32_t)(0xbc9014u))); rt_fcom(c, y1, v); (void)0; }
  // 0x59a020: mov dword ptr [0xbc9010], ecx
  W32((uint32_t)(0xbc9010u),ecx);
  // 0x59a026: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x59a028: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x59a02b: jne 0x59a0b3
  if ((fr!=0)) goto L_0059a0b3;
  // 0x59a031: mov eax, dword ptr [0xbc900c]
  eax=(uint32_t)(R32((uint32_t)(0xbc900cu)));
  // 0x59a036: mov dword ptr [0xbc9008], 4
  W32((uint32_t)(0xbc9008u),0x4u);
L_0059a040:;
  // 0x59a040: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59a043: je 0x59a19d
  if ((fa==fb)) goto L_0059a19d;
  // 0x59a049: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x59a04b: call 0x4dc520
  esp-=4; W32(esp,0x59a050u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004dc520(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59a050: mov ecx, dword ptr [0xbc9004]
  ecx=(uint32_t)(R32((uint32_t)(0xbc9004u)));
  // 0x59a056: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59a059: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59a05b: jne 0x59a19d
  if ((fa!=fb)) goto L_0059a19d;
  // 0x59a061: push 0xbc8fd0
  { uint32_t v=0xbc8fd0u; esp-=4; W32(esp,v); }
  // 0x59a066: call 0x5999a0
  esp-=4; W32(esp,0x59a06bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005999a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59a06b: push 0xbc8fd0
  { uint32_t v=0xbc8fd0u; esp-=4; W32(esp,v); }
  // 0x59a070: call 0x599b70
  esp-=4; W32(esp,0x59a075u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00599b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59a075: mov eax, dword ptr [0xbc900c]
  eax=(uint32_t)(R32((uint32_t)(0xbc900cu)));
  // 0x59a07a: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59a07d: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59a080: jne 0x599fc9
  if ((fa!=fb)) goto L_00599fc9;
  // 0x59a086: fld dword ptr [0xbc9018]
  y1=((double)rt_f32(R32((uint32_t)(0xbc9018u))));
  // 0x59a08c: mov dword ptr [0xbc9010], 0
  W32((uint32_t)(0xbc9010u),0x0u);
  // 0x59a096: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x59a09c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x59a09e: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x59a0a1: jp 0x59a18c
  if (pf) goto L_0059a18c;
  // 0x59a0a7: mov dword ptr [0xbc9008], 6
  W32((uint32_t)(0xbc9008u),0x6u);
  // 0x59a0b1: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x59a0b2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0059a0b3:;
  // 0x59a0b3: push 0xbc8fd0
  { uint32_t v=0xbc8fd0u; esp-=4; W32(esp,v); }
  // 0x59a0b8: call 0x5999a0
  esp-=4; W32(esp,0x59a0bdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005999a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59a0bd: fld dword ptr [0xbc9010]
  y1=((double)rt_f32(R32((uint32_t)(0xbc9010u))));
  // 0x59a0c3: fcomp dword ptr [0xbc9014]
  { double v=(double)rt_f32(R32((uint32_t)(0xbc9014u))); rt_fcom(c, y1, v); (void)0; }
  // 0x59a0c9: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59a0cc: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x59a0ce: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x59a0d1: jp 0x59a130
  if (pf) goto L_0059a130;
  // 0x59a0d3: fld dword ptr [0xbc9010]
  y1=((double)rt_f32(R32((uint32_t)(0xbc9010u))));
  // 0x59a0d9: fdiv dword ptr [0xbc9014]
  { double v=(double)rt_f32(R32((uint32_t)(0xbc9014u))); y1=y1/v; }
  // 0x59a0df: fmul dword ptr [0x68f118]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f118u))); y1=y1*v; }
  // 0x59a0e5: fadd dword ptr [0x690f14]
  { double v=(double)rt_f32(R32((uint32_t)(0x690f14u))); y1=y1+v; }
  // 0x59a0eb: fst dword ptr [0xbc8ff4]
  W32((uint32_t)(0xbc8ff4u), rt_u32f((float)y1));
  // 0x59a0f1: fstp dword ptr [0xbc8ff8]
  W32((uint32_t)(0xbc8ff8u), rt_u32f((float)y1)); (void)0;
  // 0x59a0f7: fld dword ptr [0xbc9010]
  y1=((double)rt_f32(R32((uint32_t)(0xbc9010u))));
  // 0x59a0fd: fmul dword ptr [0x68f810]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f810u))); y1=y1*v; }
  // 0x59a103: fld dword ptr [0xbc9014]
  y2=((double)rt_f32(R32((uint32_t)(0xbc9014u))));
  // 0x59a109: fmul dword ptr [0x68efc8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efc8u))); y2=y2*v; }
  // 0x59a10f: fdivp st(1)
  y1=y1/y2; (void)0;
  // 0x59a111: fcom dword ptr [0x68e758]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e758u))); rt_fcom(c, y1, v);  }
  // 0x59a117: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x59a119: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x59a11c: jne 0x59a126
  if ((fr!=0)) goto L_0059a126;
  // 0x59a11e: fstp st(0)
  y1=y1; (void)0;
  // 0x59a120: fld dword ptr [0x68e758]
  y1=((double)rt_f32(R32((uint32_t)(0x68e758u))));
L_0059a126:;
  // 0x59a126: call 0x662c40
  esp-=4; W32(esp,0x59a12bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59a12b: mov byte ptr [0xbc8fff], al
  W8((uint32_t)(0xbc8fffu),(eax&0xffu));
L_0059a130:;
  // 0x59a130: push 0xbc8fd0
  { uint32_t v=0xbc8fd0u; esp-=4; W32(esp,v); }
  // 0x59a135: call 0x599b70
  esp-=4; W32(esp,0x59a13au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00599b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59a13a: mov eax, dword ptr [0xbc900c]
  eax=(uint32_t)(R32((uint32_t)(0xbc900cu)));
  // 0x59a13f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59a142: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59a145: jne 0x599fc9
  if ((fa!=fb)) goto L_00599fc9;
  // 0x59a14b: fld dword ptr [0xbc9018]
  y1=((double)rt_f32(R32((uint32_t)(0xbc9018u))));
  // 0x59a151: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x59a157: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x59a159: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x59a15c: jp 0x59a16a
  if (pf) goto L_0059a16a;
  // 0x59a15e: mov dword ptr [0xbc9008], 6
  W32((uint32_t)(0xbc9008u),0x6u);
  // 0x59a168: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x59a169: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0059a16a:;
  // 0x59a16a: fld dword ptr [0xbc9010]
  y1=((double)rt_f32(R32((uint32_t)(0xbc9010u))));
  // 0x59a170: fdiv dword ptr [0xbc9014]
  { double v=(double)rt_f32(R32((uint32_t)(0xbc9014u))); y1=y1/v; }
  // 0x59a176: fsubr dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=v-y1; }
  // 0x59a17c: fld dword ptr [0xbc9018]
  y2=((double)rt_f32(R32((uint32_t)(0xbc9018u))));
  // 0x59a182: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x59a184: fstp dword ptr [0xbc9010]
  W32((uint32_t)(0xbc9010u), rt_u32f((float)y2)); (void)0;
  // 0x59a18a: fstp st(0)
  y1=y1; (void)0;
L_0059a18c:;
  // 0x59a18c: mov dword ptr [0xbc9008], 5
  W32((uint32_t)(0xbc9008u),0x5u);
  // 0x59a196: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x59a197: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0059a198:;
  // 0x59a198: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59a19b: jne 0x59a1a8
  if ((fa!=fb)) goto L_0059a1a8;
L_0059a19d:;
  // 0x59a19d: mov dword ptr [0xbc900c], edi
  W32((uint32_t)(0xbc900cu),edi);
  // 0x59a1a3: jmp 0x599fb6
  goto L_00599fb6;
L_0059a1a8:;
  // 0x59a1a8: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59a1ab: je 0x599fb6
  if ((fa==fb)) goto L_00599fb6;
  // 0x59a1b1: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x59a1b3: call 0x4dc520
  esp-=4; W32(esp,0x59a1b8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004dc520(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59a1b8: mov ecx, dword ptr [0xbc9004]
  ecx=(uint32_t)(R32((uint32_t)(0xbc9004u)));
  // 0x59a1be: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59a1c1: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59a1c3: jne 0x599fb6
  if ((fa!=fb)) goto L_00599fb6;
  // 0x59a1c9: call 0x60d8e0
  esp-=4; W32(esp,0x59a1ceu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x59a1ce: fadd dword ptr [0xbc9010]
  { double v=(double)rt_f32(R32((uint32_t)(0xbc9010u))); y1=y1+v; }
  // 0x59a1d4: push 0xbc8fd0
  { uint32_t v=0xbc8fd0u; esp-=4; W32(esp,v); }
  // 0x59a1d9: fstp dword ptr [0xbc9010]
  W32((uint32_t)(0xbc9010u), rt_u32f((float)y1)); (void)0;
  // 0x59a1df: call 0x5999a0
  esp-=4; W32(esp,0x59a1e4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005999a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59a1e4: fld dword ptr [0xbc9010]
  y1=((double)rt_f32(R32((uint32_t)(0xbc9010u))));
  // 0x59a1ea: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59a1ed: fcomp dword ptr [0xbc9018]
  { double v=(double)rt_f32(R32((uint32_t)(0xbc9018u))); rt_fcom(c, y1, v); (void)0; }
  // 0x59a1f3: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x59a1f5: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x59a1f8: jne 0x59a209
  if ((fr!=0)) goto L_0059a209;
  // 0x59a1fa: mov dword ptr [0xbc9008], 6
  W32((uint32_t)(0xbc9008u),0x6u);
  // 0x59a204: jmp 0x599fb6
  goto L_00599fb6;
L_0059a209:;
  // 0x59a209: fld dword ptr [0xbc9018]
  y1=((double)rt_f32(R32((uint32_t)(0xbc9018u))));
  // 0x59a20f: fsub dword ptr [0xbc9010]
  { double v=(double)rt_f32(R32((uint32_t)(0xbc9010u))); y1=y1-v; }
  // 0x59a215: fld dword ptr [0xbc9018]
  y2=((double)rt_f32(R32((uint32_t)(0xbc9018u))));
  // 0x59a21b: fdivr st(1)
  { double v=y1; y2=v/y2; }
  // 0x59a21d: fmul dword ptr [0x68f118]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f118u))); y2=y2*v; }
  // 0x59a223: fadd dword ptr [0x690f14]
  { double v=(double)rt_f32(R32((uint32_t)(0x690f14u))); y2=y2+v; }
  // 0x59a229: fst dword ptr [0xbc8ff4]
  W32((uint32_t)(0xbc8ff4u), rt_u32f((float)y2));
  // 0x59a22f: fstp dword ptr [0xbc8ff8]
  W32((uint32_t)(0xbc8ff8u), rt_u32f((float)y2)); (void)0;
  // 0x59a235: fmul dword ptr [0x68f810]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f810u))); y1=y1*v; }
  // 0x59a23b: fld dword ptr [0xbc9018]
  y2=((double)rt_f32(R32((uint32_t)(0xbc9018u))));
  // 0x59a241: fmul dword ptr [0x68efc8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efc8u))); y2=y2*v; }
  // 0x59a247: fdivp st(1)
  y1=y1/y2; (void)0;
  // 0x59a249: fcom dword ptr [0x68e758]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e758u))); rt_fcom(c, y1, v);  }
  // 0x59a24f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x59a251: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x59a254: jne 0x59a25e
  if ((fr!=0)) goto L_0059a25e;
  // 0x59a256: fstp st(0)
  y1=y1; (void)0;
  // 0x59a258: fld dword ptr [0x68e758]
  y1=((double)rt_f32(R32((uint32_t)(0x68e758u))));
L_0059a25e:;
  // 0x59a25e: call 0x662c40
  esp-=4; W32(esp,0x59a263u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59a263: mov byte ptr [0xbc8fff], al
  W8((uint32_t)(0xbc8fffu),(eax&0xffu));
  // 0x59a268: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x59a269: mov dword ptr [esp + 4], 0xbc8fd0
  W32((uint32_t)(esp+0x4u),0xbc8fd0u);
  // 0x59a271: jmp 0x599b70
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00599b70(c); return;
}

void F_0059a2e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x59a2e0: call 0x601940
  esp-=4; W32(esp,0x59a2e5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00601940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59a2e5: push 0x1e
  { uint32_t v=0x1eu; esp-=4; W32(esp,v); }
  // 0x59a2e7: push 0x1e
  { uint32_t v=0x1eu; esp-=4; W32(esp,v); }
  // 0x59a2e9: call 0x5fa540
  esp-=4; W32(esp,0x59a2eeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fa540(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59a2ee: call 0x5fa600
  esp-=4; W32(esp,0x59a2f3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fa600(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59a2f3: mov dl, byte ptr [0xbc9356]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbc9356u)))&0xffu);
  // 0x59a2f9: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x59a2fb: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x59a2fd: setne al
  eax=(eax&0xffffff00u)|((uint32_t)(((fr!=0)?1u:0u))&0xffu);
  // 0x59a300: add eax, 0x42
  { uint32_t a=eax, b=0x42u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x59a303: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x59a304: call 0x496930
  esp-=4; W32(esp,0x59a309u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59a309: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x59a30b: push 0x156
  { uint32_t v=0x156u; esp-=4; W32(esp,v); }
  // 0x59a310: add eax, 0x30
  { uint32_t a=eax, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x59a313: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x59a314: push 0x138
  { uint32_t v=0x138u; esp-=4; W32(esp,v); }
  // 0x59a319: push 0x30
  { uint32_t v=0x30u; esp-=4; W32(esp,v); }
  // 0x59a31b: call 0x601970
  esp-=4; W32(esp,0x59a320u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00601970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59a320: call 0x5fa620
  esp-=4; W32(esp,0x59a325u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fa620(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59a325: call 0x5fa570
  esp-=4; W32(esp,0x59a32au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fa570(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59a32a: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x59a32c: push 0x12c
  { uint32_t v=0x12cu; esp-=4; W32(esp,v); }
  // 0x59a331: push 0x29
  { uint32_t v=0x29u; esp-=4; W32(esp,v); }
  // 0x59a333: push 0x97
  { uint32_t v=0x97u; esp-=4; W32(esp,v); }
  // 0x59a338: push 0x21
  { uint32_t v=0x21u; esp-=4; W32(esp,v); }
  // 0x59a33a: call 0x601970
  esp-=4; W32(esp,0x59a33fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00601970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59a33f: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x59a341: push 0x12c
  { uint32_t v=0x12cu; esp-=4; W32(esp,v); }
  // 0x59a346: push 0x1df
  { uint32_t v=0x1dfu; esp-=4; W32(esp,v); }
  // 0x59a34b: push 0x97
  { uint32_t v=0x97u; esp-=4; W32(esp,v); }
  // 0x59a350: push 0x1d7
  { uint32_t v=0x1d7u; esp-=4; W32(esp,v); }
  // 0x59a355: call 0x601970
  esp-=4; W32(esp,0x59a35au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00601970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59a35a: add esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59a35d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0059a360(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x59a360: sub esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59a363: mov eax, 0xa0
  eax=(uint32_t)(0xa0u);
  // 0x59a368: mov dword ptr [esp], eax
  W32((uint32_t)(esp),eax);
  // 0x59a36c: mov dword ptr [esp + 4], eax
  W32((uint32_t)(esp+0x4u),eax);
  // 0x59a370: mov dword ptr [esp + 8], eax
  W32((uint32_t)(esp+0x8u),eax);
  // 0x59a374: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x59a378: mov eax, 0xfffe
  eax=(uint32_t)(0xfffeu);
  // 0x59a37d: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x59a381: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x59a385: mov dword ptr [esp + 0x38], eax
  W32((uint32_t)(esp+0x38u),eax);
  // 0x59a389: mov eax, 0x8900
  eax=(uint32_t)(0x8900u);
  // 0x59a38e: mov dword ptr [esp + 0x34], eax
  W32((uint32_t)(esp+0x34u),eax);
  // 0x59a392: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x59a396: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x59a398: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x59a39c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x59a39d: lea ecx, [esp + 0x28]
  ecx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x59a3a1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x59a3a2: lea edx, [esp + 0x3c]
  edx=(uint32_t)((uint32_t)(esp+0x3cu));
  // 0x59a3a6: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x59a3a7: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x59a3ab: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x59a3ac: mov dword ptr [esp + 0x44], 0x7f00
  W32((uint32_t)(esp+0x44u),0x7f00u);
  // 0x59a3b4: mov dword ptr [esp + 0x34], 0x8000
  W32((uint32_t)(esp+0x34u),0x8000u);
  // 0x59a3bc: mov dword ptr [esp + 0x24], 0x8100
  W32((uint32_t)(esp+0x24u),0x8100u);
  // 0x59a3c4: mov dword ptr [esp + 0x38], 0x8a20
  W32((uint32_t)(esp+0x38u),0x8a20u);
  // 0x59a3cc: call 0x474b00
  esp-=4; W32(esp,0x59a3d1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00474b00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59a3d1: add esp, 0x54
  { uint32_t a=esp, b=0x54u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59a3d4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0059a3e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x59a3e0: sub esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59a3e3: mov eax, 0x80
  eax=(uint32_t)(0x80u);
  // 0x59a3e8: mov dword ptr [esp + 0x24], eax
  W32((uint32_t)(esp+0x24u),eax);
  // 0x59a3ec: mov dword ptr [esp + 0x2c], eax
  W32((uint32_t)(esp+0x2cu),eax);
  // 0x59a3f0: mov dword ptr [esp + 0x30], eax
  W32((uint32_t)(esp+0x30u),eax);
  // 0x59a3f4: mov dword ptr [esp + 0x34], eax
  W32((uint32_t)(esp+0x34u),eax);
  // 0x59a3f8: mov dword ptr [esp + 0x38], eax
  W32((uint32_t)(esp+0x38u),eax);
  // 0x59a3fc: mov dword ptr [esp + 0x3c], eax
  W32((uint32_t)(esp+0x3cu),eax);
  // 0x59a400: movsx eax, byte ptr [0xbc9357]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0xbc9357u)));
  // 0x59a407: mov ecx, 0xfffd
  ecx=(uint32_t)(0xfffdu);
  // 0x59a40c: mov dword ptr [esp + 8], ecx
  W32((uint32_t)(esp+0x8u),ecx);
  // 0x59a410: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x59a414: movzx ecx, byte ptr [eax*4 + 0xbc935c]
  ecx=(uint32_t)(R8((uint32_t)(eax*4u+0xbc935cu)));
  // 0x59a41c: imul ecx, ecx, 0x95
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)0x95u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x59a422: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x59a423: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x59a424: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x59a425: movzx esi, byte ptr [0xbc934c]
  esi=(uint32_t)(R8((uint32_t)(0xbc934cu)));
  // 0x59a42c: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x59a42e: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x59a42f: idiv esi
  { int32_t d=(int32_t)esi; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x59a42fu); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x59a431: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x59a432: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x59a434: mov dword ptr [esp + 0x34], 0
  W32((uint32_t)(esp+0x34u),0x0u);
  // 0x59a43c: mov dword ptr [esp + 0x3c], 0xa0
  W32((uint32_t)(esp+0x3cu),0xa0u);
  // 0x59a444: mov dword ptr [esp + 0x24], 0x7210
  W32((uint32_t)(esp+0x24u),0x7210u);
  // 0x59a44c: mov dword ptr [esp + 0x14], 0x7290
  W32((uint32_t)(esp+0x14u),0x7290u);
  // 0x59a454: add eax, 0x797
  { uint32_t a=eax, b=0x797u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x59a459: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x59a45c: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x59a460: lea eax, [ecx + 0x95]
  eax=(uint32_t)((uint32_t)(ecx+0x95u));
  // 0x59a466: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x59a467: idiv esi
  { int32_t d=(int32_t)esi; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x59a467u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x59a469: lea ecx, [esp + 0x14]
  ecx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x59a46d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x59a46e: lea edx, [esp + 0x28]
  edx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x59a472: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x59a473: add eax, 0x797
  { uint32_t a=eax, b=0x797u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x59a478: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x59a47b: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x59a47f: lea eax, [esp + 0x4c]
  eax=(uint32_t)((uint32_t)(esp+0x4cu));
  // 0x59a483: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x59a484: call 0x474c20
  esp-=4; W32(esp,0x59a489u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00474c20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59a489: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x59a48b: lea ecx, [esp + 0x24]
  ecx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x59a48f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x59a490: lea edx, [esp + 0x38]
  edx=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x59a494: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x59a495: lea eax, [esp + 0x5c]
  eax=(uint32_t)((uint32_t)(esp+0x5cu));
  // 0x59a499: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x59a49a: mov dword ptr [esp + 0x40], 0x8d70
  W32((uint32_t)(esp+0x40u),0x8d70u);
  // 0x59a4a2: mov dword ptr [esp + 0x30], 0x8df0
  W32((uint32_t)(esp+0x30u),0x8df0u);
  // 0x59a4aa: call 0x474c20
  esp-=4; W32(esp,0x59a4afu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00474c20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59a4af: mov eax, 0x10
  eax=(uint32_t)(0x10u);
  // 0x59a4b4: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x59a4b6: lea ecx, [esp + 0x34]
  ecx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x59a4ba: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x59a4bb: lea edx, [esp + 0x48]
  edx=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x59a4bf: mov dword ptr [esp + 0x68], eax
  W32((uint32_t)(esp+0x68u),eax);
  // 0x59a4c3: mov dword ptr [esp + 0x6c], eax
  W32((uint32_t)(esp+0x6cu),eax);
  // 0x59a4c7: mov dword ptr [esp + 0x70], eax
  W32((uint32_t)(esp+0x70u),eax);
  // 0x59a4cb: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x59a4cc: lea eax, [esp + 0x6c]
  eax=(uint32_t)((uint32_t)(esp+0x6cu));
  // 0x59a4d0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x59a4d1: mov dword ptr [esp + 0x7c], 0x70
  W32((uint32_t)(esp+0x7cu),0x70u);
  // 0x59a4d9: mov dword ptr [esp + 0x50], 0x6fc0
  W32((uint32_t)(esp+0x50u),0x6fc0u);
  // 0x59a4e1: mov dword ptr [esp + 0x40], 0x9040
  W32((uint32_t)(esp+0x40u),0x9040u);
  // 0x59a4e9: mov dword ptr [esp + 0x54], 0x8640
  W32((uint32_t)(esp+0x54u),0x8640u);
  // 0x59a4f1: mov dword ptr [esp + 0x44], 0x8dc0
  W32((uint32_t)(esp+0x44u),0x8dc0u);
  // 0x59a4f9: call 0x474c20
  esp-=4; W32(esp,0x59a4feu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00474c20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59a4fe: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x59a500: lea ecx, [esp + 0x44]
  ecx=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x59a504: mov ebp, 0x7200
  ebp=(uint32_t)(0x7200u);
  // 0x59a509: mov esi, 0x7960
  esi=(uint32_t)(0x7960u);
  // 0x59a50e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x59a50f: lea edx, [esp + 0x58]
  edx=(uint32_t)((uint32_t)(esp+0x58u));
  // 0x59a513: mov dword ptr [esp + 0x5c], esi
  W32((uint32_t)(esp+0x5cu),esi);
  // 0x59a517: mov dword ptr [esp + 0x4c], 0x82c0
  W32((uint32_t)(esp+0x4cu),0x82c0u);
  // 0x59a51f: mov dword ptr [esp + 0x48], ebp
  W32((uint32_t)(esp+0x48u),ebp);
  // 0x59a523: mov dword ptr [esp + 0x58], ebp
  W32((uint32_t)(esp+0x58u),ebp);
  // 0x59a527: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x59a528: lea eax, [esp + 0x6c]
  eax=(uint32_t)((uint32_t)(esp+0x6cu));
  // 0x59a52c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x59a52d: call 0x474b30
  esp-=4; W32(esp,0x59a532u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00474b30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59a532: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59a535: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x59a537: lea ecx, [esp + 0x14]
  ecx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x59a53b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x59a53c: lea edx, [esp + 0x28]
  edx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x59a540: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x59a541: lea eax, [esp + 0x3c]
  eax=(uint32_t)((uint32_t)(esp+0x3cu));
  // 0x59a545: mov ebx, 0x72a0
  ebx=(uint32_t)(0x72a0u);
  // 0x59a54a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x59a54b: mov dword ptr [esp + 0x20], ebx
  W32((uint32_t)(esp+0x20u),ebx);
  // 0x59a54f: mov dword ptr [esp + 0x30], ebx
  W32((uint32_t)(esp+0x30u),ebx);
  // 0x59a553: call 0x474b30
  esp-=4; W32(esp,0x59a558u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00474b30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59a558: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x59a55a: mov eax, 0x8d60
  eax=(uint32_t)(0x8d60u);
  // 0x59a55f: lea ecx, [esp + 0x24]
  ecx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x59a563: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x59a564: lea edx, [esp + 0x38]
  edx=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x59a568: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x59a56c: mov dword ptr [esp + 0x38], eax
  W32((uint32_t)(esp+0x38u),eax);
  // 0x59a570: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x59a571: lea eax, [esp + 0x4c]
  eax=(uint32_t)((uint32_t)(esp+0x4cu));
  // 0x59a575: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x59a576: call 0x474b30
  esp-=4; W32(esp,0x59a57bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00474b30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59a57b: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x59a57d: lea ecx, [esp + 0x34]
  ecx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x59a581: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x59a582: lea edx, [esp + 0x48]
  edx=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x59a586: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x59a587: lea eax, [esp + 0x5c]
  eax=(uint32_t)((uint32_t)(esp+0x5cu));
  // 0x59a58b: mov edi, 0x8e00
  edi=(uint32_t)(0x8e00u);
  // 0x59a590: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x59a591: mov dword ptr [esp + 0x40], edi
  W32((uint32_t)(esp+0x40u),edi);
  // 0x59a595: mov dword ptr [esp + 0x50], edi
  W32((uint32_t)(esp+0x50u),edi);
  // 0x59a599: call 0x474b30
  esp-=4; W32(esp,0x59a59eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00474b30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59a59e: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x59a5a0: lea ecx, [esp + 0x44]
  ecx=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x59a5a4: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x59a5a5: lea edx, [esp + 0x58]
  edx=(uint32_t)((uint32_t)(esp+0x58u));
  // 0x59a5a9: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x59a5aa: lea eax, [esp + 0x6c]
  eax=(uint32_t)((uint32_t)(esp+0x6cu));
  // 0x59a5ae: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x59a5af: mov dword ptr [esp + 0x54], esi
  W32((uint32_t)(esp+0x54u),esi);
  // 0x59a5b3: mov dword ptr [esp + 0x64], esi
  W32((uint32_t)(esp+0x64u),esi);
  // 0x59a5b7: mov dword ptr [esp + 0x60], ebp
  W32((uint32_t)(esp+0x60u),ebp);
  // 0x59a5bb: mov dword ptr [esp + 0x50], ebx
  W32((uint32_t)(esp+0x50u),ebx);
  // 0x59a5bf: call 0x474b30
  esp-=4; W32(esp,0x59a5c4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00474b30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59a5c4: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59a5c7: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x59a5c9: lea ecx, [esp + 0x14]
  ecx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x59a5cd: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x59a5ce: lea edx, [esp + 0x28]
  edx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x59a5d2: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x59a5d3: lea eax, [esp + 0x3c]
  eax=(uint32_t)((uint32_t)(esp+0x3cu));
  // 0x59a5d7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x59a5d8: mov dword ptr [esp + 0x30], 0x8d60
  W32((uint32_t)(esp+0x30u),0x8d60u);
  // 0x59a5e0: mov dword ptr [esp + 0x20], edi
  W32((uint32_t)(esp+0x20u),edi);
  // 0x59a5e4: call 0x474b30
  esp-=4; W32(esp,0x59a5e9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00474b30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59a5e9: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x59a5eb: mov eax, 0x82c0
  eax=(uint32_t)(0x82c0u);
  // 0x59a5f0: lea ecx, [esp + 0x24]
  ecx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x59a5f4: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x59a5f5: lea edx, [esp + 0x38]
  edx=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x59a5f9: mov dword ptr [esp + 0x2c], eax
  W32((uint32_t)(esp+0x2cu),eax);
  // 0x59a5fd: mov dword ptr [esp + 0x3c], eax
  W32((uint32_t)(esp+0x3cu),eax);
  // 0x59a601: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x59a602: lea eax, [esp + 0x4c]
  eax=(uint32_t)((uint32_t)(esp+0x4cu));
  // 0x59a606: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x59a607: call 0x474b30
  esp-=4; W32(esp,0x59a60cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00474b30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59a60c: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x59a60e: lea ecx, [esp + 0x34]
  ecx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x59a612: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x59a613: lea edx, [esp + 0x48]
  edx=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x59a617: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x59a618: lea eax, [esp + 0x5c]
  eax=(uint32_t)((uint32_t)(esp+0x5cu));
  // 0x59a61c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x59a61d: mov dword ptr [esp + 0x50], ebp
  W32((uint32_t)(esp+0x50u),ebp);
  // 0x59a621: mov dword ptr [esp + 0x40], ebx
  W32((uint32_t)(esp+0x40u),ebx);
  // 0x59a625: call 0x474b30
  esp-=4; W32(esp,0x59a62au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00474b30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59a62a: mov dword ptr [esp + 0x50], 0x7fa0
  W32((uint32_t)(esp+0x50u),0x7fa0u);
  // 0x59a632: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x59a634: mov eax, 0x75c0
  eax=(uint32_t)(0x75c0u);
  // 0x59a639: lea ecx, [esp + 0x44]
  ecx=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x59a63d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x59a63e: lea edx, [esp + 0x58]
  edx=(uint32_t)((uint32_t)(esp+0x58u));
  // 0x59a642: mov dword ptr [esp + 0x5c], eax
  W32((uint32_t)(esp+0x5cu),eax);
  // 0x59a646: mov dword ptr [esp + 0x4c], eax
  W32((uint32_t)(esp+0x4cu),eax);
  // 0x59a64a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x59a64b: lea eax, [esp + 0x6c]
  eax=(uint32_t)((uint32_t)(esp+0x6cu));
  // 0x59a64f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x59a650: mov dword ptr [esp + 0x50], edi
  W32((uint32_t)(esp+0x50u),edi);
  // 0x59a654: call 0x474b30
  esp-=4; W32(esp,0x59a659u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00474b30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59a659: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59a65c: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x59a65e: lea ecx, [esp + 0x14]
  ecx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x59a662: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x59a663: lea edx, [esp + 0x28]
  edx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x59a667: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x59a668: lea eax, [esp + 0x3c]
  eax=(uint32_t)((uint32_t)(esp+0x3cu));
  // 0x59a66c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x59a66d: mov dword ptr [esp + 0x34], esi
  W32((uint32_t)(esp+0x34u),esi);
  // 0x59a671: mov dword ptr [esp + 0x24], esi
  W32((uint32_t)(esp+0x24u),esi);
  // 0x59a675: call 0x474b30
  esp-=4; W32(esp,0x59a67au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00474b30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59a67a: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59a67d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x59a67e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x59a67f: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x59a680: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x59a681: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59a684: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0059a690(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x59a690: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59a693: xor al, al
  { uint32_t r=(eax&0xffu)^(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x59a695: or cl, 0xff
  { uint32_t r=(ecx&0xffu)|0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x59a698: mov dl, 1
  edx=(edx&0xffffff00u)|((uint32_t)(0x1u)&0xffu);
  // 0x59a69a: mov byte ptr [esp + 4], cl
  W8((uint32_t)(esp+0x4u),(ecx&0xffu));
  // 0x59a69e: mov byte ptr [esp + 7], cl
  W8((uint32_t)(esp+0x7u),(ecx&0xffu));
  // 0x59a6a2: mov byte ptr [esp + 0xd], cl
  W8((uint32_t)(esp+0xdu),(ecx&0xffu));
  // 0x59a6a6: mov cl, byte ptr [0xbc934e]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbc934eu)))&0xffu);
  // 0x59a6ac: cmp cl, al
  { uint32_t a=(ecx&0xffu), b=(eax&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59a6ae: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x59a6af: mov bl, 0xfe
  ebx=(ebx&0xffffff00u)|((uint32_t)(0xfeu)&0xffu);
  // 0x59a6b1: mov byte ptr [esp + 4], al
  W8((uint32_t)(esp+0x4u),(eax&0xffu));
  // 0x59a6b5: mov byte ptr [esp + 5], al
  W8((uint32_t)(esp+0x5u),(eax&0xffu));
  // 0x59a6b9: mov byte ptr [esp + 6], al
  W8((uint32_t)(esp+0x6u),(eax&0xffu));
  // 0x59a6bd: mov byte ptr [esp + 7], dl
  W8((uint32_t)(esp+0x7u),(edx&0xffu));
  // 0x59a6c1: mov byte ptr [esp + 9], 2
  W8((uint32_t)(esp+0x9u),0x2u);
  // 0x59a6c6: mov byte ptr [esp + 0xa], bl
  W8((uint32_t)(esp+0xau),(ebx&0xffu));
  // 0x59a6ca: mov byte ptr [esp + 0xc], dl
  W8((uint32_t)(esp+0xcu),(edx&0xffu));
  // 0x59a6ce: mov byte ptr [esp + 0xd], al
  W8((uint32_t)(esp+0xdu),(eax&0xffu));
  // 0x59a6d2: mov byte ptr [esp + 0xe], al
  W8((uint32_t)(esp+0xeu),(eax&0xffu));
  // 0x59a6d6: mov byte ptr [esp + 0xf], al
  W8((uint32_t)(esp+0xfu),(eax&0xffu));
  // 0x59a6da: mov byte ptr [esp + 0x10], al
  W8((uint32_t)(esp+0x10u),(eax&0xffu));
  // 0x59a6de: mov byte ptr [esp + 0x12], dl
  W8((uint32_t)(esp+0x12u),(edx&0xffu));
  // 0x59a6e2: mov byte ptr [esp + 0x13], bl
  W8((uint32_t)(esp+0x13u),(ebx&0xffu));
  // 0x59a6e6: mov byte ptr [esp + 0x14], 2
  W8((uint32_t)(esp+0x14u),0x2u);
  // 0x59a6eb: mov byte ptr [esp + 0x15], al
  W8((uint32_t)(esp+0x15u),(eax&0xffu));
  // 0x59a6ef: je 0x59a717
  if ((fa==fb)) goto L_0059a717;
  // 0x59a6f1: mov bl, byte ptr [0xbc9355]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbc9355u)))&0xffu);
  // 0x59a6f7: cmp bl, al
  { uint32_t a=(ebx&0xffu), b=(eax&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59a6f9: je 0x59a717
  if ((fa==fb)) goto L_0059a717;
  // 0x59a6fb: cmp bl, dl
  { uint32_t a=(ebx&0xffu), b=(edx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59a6fd: sete al
  eax=(eax&0xffffff00u)|((uint32_t)(((fa==fb)?1u:0u))&0xffu);
  // 0x59a700: movsx edx, al
  edx=(uint32_t)((uint32_t)(int32_t)(int8_t)(eax&0xffu));
  // 0x59a703: lea eax, [esp + edx + 4]
  eax=(uint32_t)((uint32_t)(esp+edx+0x4u));
  // 0x59a707: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x59a70b: movsx eax, byte ptr [eax + edx*2]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(eax+edx*2u)));
  // 0x59a70f: imul eax, ecx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)ecx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x59a712: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x59a713: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59a716: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0059a717:;
  // 0x59a717: xor al, al
  { uint32_t r=(eax&0xffu)^(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x59a719: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x59a71a: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59a71d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0059a720(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x59a720: cmp ecx, 0xa
  { uint32_t a=ecx, b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59a723: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x59a724: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x59a725: mov ebp, dword ptr [esp + 0xc]
  ebp=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x59a729: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x59a72a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x59a72b: mov edi, dword ptr [esp + 0x18]
  edi=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x59a72f: mov esi, edx
  esi=(uint32_t)(edx);
  // 0x59a731: movsx ebx, al
  ebx=(uint32_t)((uint32_t)(int32_t)(int8_t)(eax&0xffu));
  // 0x59a734: jne 0x59a770
  if ((fa!=fb)) goto L_0059a770;
  // 0x59a736: mov cx, word ptr [0x710bf2]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(0x710bf2u)))&0xffffu);
  // 0x59a73d: movzx edx, ch
  edx=(uint32_t)(((ecx>>8)&0xffu));
  // 0x59a740: add edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x59a742: cmp edx, 0x80
  { uint32_t a=edx, b=0x80u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59a748: jl 0x59a74f
  if (((int32_t)fa<(int32_t)fb)) goto L_0059a74f;
  // 0x59a74a: mov edx, 0x80
  edx=(uint32_t)(0x80u);
L_0059a74f:;
  // 0x59a74f: add cl, al
  { uint32_t a=(ecx&0xffu), b=(eax&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x59a751: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x59a752: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x59a754: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x59a755: mov ecx, dword ptr [0x710bf0]
  ecx=(uint32_t)(R32((uint32_t)(0x710bf0u)));
  // 0x59a75b: mov dl, ch
  edx=(edx&0xffffff00u)|((uint32_t)(((ecx>>8)&0xffu))&0xffu);
  // 0x59a75d: add dl, al
  { uint32_t a=(edx&0xffu), b=(eax&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(edx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x59a75f: add cl, al
  { uint32_t a=(ecx&0xffu), b=(eax&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x59a761: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x59a762: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x59a763: call 0x5fa120
  esp-=4; W32(esp,0x59a768u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fa120(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59a768: add esi, 3
  { uint32_t a=esi, b=0x3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x59a76b: add edi, 3
  { uint32_t a=edi, b=0x3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x59a76e: jmp 0x59a7b0
  goto L_0059a7b0;
L_0059a770:;
  // 0x59a770: movzx edx, byte ptr [ecx*4 + 0x710bcb]
  edx=(uint32_t)(R8((uint32_t)(ecx*4u+0x710bcbu)));
  // 0x59a778: add edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x59a77a: cmp edx, 0x80
  { uint32_t a=edx, b=0x80u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59a780: jl 0x59a787
  if (((int32_t)fa<(int32_t)fb)) goto L_0059a787;
  // 0x59a782: mov edx, 0x80
  edx=(uint32_t)(0x80u);
L_0059a787:;
  // 0x59a787: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x59a788: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x59a78a: mov dl, byte ptr [ecx*4 + 0x710bca]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx*4u+0x710bcau)))&0xffu);
  // 0x59a791: add dl, al
  { uint32_t a=(edx&0xffu), b=(eax&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(edx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x59a793: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x59a794: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x59a796: mov dl, byte ptr [ecx*4 + 0x710bc9]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx*4u+0x710bc9u)))&0xffu);
  // 0x59a79d: movzx ecx, byte ptr [ecx*4 + 0x710bc8]
  ecx=(uint32_t)(R8((uint32_t)(ecx*4u+0x710bc8u)));
  // 0x59a7a5: add dl, al
  { uint32_t a=(edx&0xffu), b=(eax&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(edx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x59a7a7: add cl, al
  { uint32_t a=(ecx&0xffu), b=(eax&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x59a7a9: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x59a7aa: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x59a7ab: call 0x5fa120
  esp-=4; W32(esp,0x59a7b0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fa120(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_0059a7b0:;
  // 0x59a7b0: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59a7b3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x59a7b4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x59a7b5: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x59a7b6: call 0x4968f0
  esp-=4; W32(esp,0x59a7bbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004968f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59a7bb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x59a7bc: call 0x5fe4a0
  esp-=4; W32(esp,0x59a7c1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fe4a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59a7c1: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59a7c4: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x59a7c5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x59a7c6: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x59a7c7: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x59a7c8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0059a7d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x59a7d0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x59a7d1: mov bl, byte ptr [esp + 0x10]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x10u)))&0xffu);
  // 0x59a7d5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x59a7d6: mov esi, dword ptr [esp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x59a7da: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x59a7db: mov edi, dword ptr [esp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x59a7df: push 0x3c
  { uint32_t v=0x3cu; esp-=4; W32(esp,v); }
  // 0x59a7e1: push 0x2f
  { uint32_t v=0x2fu; esp-=4; W32(esp,v); }
  // 0x59a7e3: mov al, bl
  eax=(eax&0xffffff00u)|((uint32_t)((ebx&0xffu))&0xffu);
  // 0x59a7e5: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x59a7e7: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x59a7e9: call 0x59a720
  esp-=4; W32(esp,0x59a7eeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0059a720(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59a7ee: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59a7f1: call 0x60c440
  esp-=4; W32(esp,0x59a7f6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c440(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59a7f6: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x59a7f7: je 0x59a845
  if (zf) goto L_0059a845;
  // 0x59a7f9: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x59a7fa: je 0x59a822
  if (zf) goto L_0059a822;
  // 0x59a7fc: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x59a7fd: jne 0x59a864
  if (!zf) goto L_0059a864;
  // 0x59a7ff: push 0x31
  { uint32_t v=0x31u; esp-=4; W32(esp,v); }
  // 0x59a801: call 0x496930
  esp-=4; W32(esp,0x59a806u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59a806: mov ecx, 0x1c4
  ecx=(uint32_t)(0x1c4u);
  // 0x59a80b: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x59a80d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x59a80e: push 0x31
  { uint32_t v=0x31u; esp-=4; W32(esp,v); }
  // 0x59a810: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x59a812: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x59a814: mov al, bl
  eax=(eax&0xffffff00u)|((uint32_t)((ebx&0xffu))&0xffu);
  // 0x59a816: call 0x59a720
  esp-=4; W32(esp,0x59a81bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0059a720(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59a81b: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59a81e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x59a81f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x59a820: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x59a821: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0059a822:;
  // 0x59a822: push 0x30
  { uint32_t v=0x30u; esp-=4; W32(esp,v); }
  // 0x59a824: call 0x496930
  esp-=4; W32(esp,0x59a829u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59a829: mov edx, 0x1c4
  edx=(uint32_t)(0x1c4u);
  // 0x59a82e: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x59a830: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x59a831: push 0x30
  { uint32_t v=0x30u; esp-=4; W32(esp,v); }
  // 0x59a833: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x59a835: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x59a837: mov al, bl
  eax=(eax&0xffffff00u)|((uint32_t)((ebx&0xffu))&0xffu);
  // 0x59a839: call 0x59a720
  esp-=4; W32(esp,0x59a83eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0059a720(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59a83e: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59a841: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x59a842: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x59a843: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x59a844: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0059a845:;
  // 0x59a845: push 0x2a
  { uint32_t v=0x2au; esp-=4; W32(esp,v); }
  // 0x59a847: call 0x496930
  esp-=4; W32(esp,0x59a84cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59a84c: mov ecx, 0x1c4
  ecx=(uint32_t)(0x1c4u);
  // 0x59a851: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x59a853: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x59a854: push 0x2a
  { uint32_t v=0x2au; esp-=4; W32(esp,v); }
  // 0x59a856: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x59a858: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x59a85a: mov al, bl
  eax=(eax&0xffffff00u)|((uint32_t)((ebx&0xffu))&0xffu);
  // 0x59a85c: call 0x59a720
  esp-=4; W32(esp,0x59a861u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0059a720(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59a861: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0059a864:;
  // 0x59a864: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x59a865: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x59a866: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x59a867: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0059a870(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x59a870: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x59a871: mov bl, byte ptr [esp + 0x10]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x10u)))&0xffu);
  // 0x59a875: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x59a876: mov esi, dword ptr [esp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x59a87a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x59a87b: mov edi, dword ptr [esp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x59a87f: push 0x3c
  { uint32_t v=0x3cu; esp-=4; W32(esp,v); }
  // 0x59a881: push 0x27
  { uint32_t v=0x27u; esp-=4; W32(esp,v); }
  // 0x59a883: mov al, bl
  eax=(eax&0xffffff00u)|((uint32_t)((ebx&0xffu))&0xffu);
  // 0x59a885: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x59a887: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x59a889: call 0x59a720
  esp-=4; W32(esp,0x59a88eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0059a720(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59a88e: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59a891: call 0x60c370
  esp-=4; W32(esp,0x59a896u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59a896: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x59a899: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59a89c: ja 0x59a90e
  if ((fa>fb)) goto L_0059a90e;
  // 0x59a89e: jmp dword ptr [eax*4 + 0x59a964]
  { uint32_t t=R32((uint32_t)(eax*4u+0x59a964u)); switch (t) { case 0x59a8a5u: goto L_0059a8a5; case 0x59a8c8u: goto L_0059a8c8; case 0x59a8ebu: goto L_0059a8eb; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_0059a8a5:;
  // 0x59a8a5: push 0x29
  { uint32_t v=0x29u; esp-=4; W32(esp,v); }
  // 0x59a8a7: call 0x496930
  esp-=4; W32(esp,0x59a8acu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59a8ac: mov ecx, 0x1c4
  ecx=(uint32_t)(0x1c4u);
  // 0x59a8b1: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x59a8b3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x59a8b4: push 0x29
  { uint32_t v=0x29u; esp-=4; W32(esp,v); }
  // 0x59a8b6: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x59a8b8: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x59a8ba: mov al, bl
  eax=(eax&0xffffff00u)|((uint32_t)((ebx&0xffu))&0xffu);
  // 0x59a8bc: call 0x59a720
  esp-=4; W32(esp,0x59a8c1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0059a720(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59a8c1: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59a8c4: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x59a8c5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x59a8c6: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x59a8c7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0059a8c8:;
  // 0x59a8c8: push 0x2a
  { uint32_t v=0x2au; esp-=4; W32(esp,v); }
  // 0x59a8ca: call 0x496930
  esp-=4; W32(esp,0x59a8cfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59a8cf: mov edx, 0x1c4
  edx=(uint32_t)(0x1c4u);
  // 0x59a8d4: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x59a8d6: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x59a8d7: push 0x2a
  { uint32_t v=0x2au; esp-=4; W32(esp,v); }
  // 0x59a8d9: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x59a8db: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x59a8dd: mov al, bl
  eax=(eax&0xffffff00u)|((uint32_t)((ebx&0xffu))&0xffu);
  // 0x59a8df: call 0x59a720
  esp-=4; W32(esp,0x59a8e4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0059a720(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59a8e4: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59a8e7: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x59a8e8: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x59a8e9: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x59a8ea: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0059a8eb:;
  // 0x59a8eb: push 0x2b
  { uint32_t v=0x2bu; esp-=4; W32(esp,v); }
  // 0x59a8ed: call 0x496930
  esp-=4; W32(esp,0x59a8f2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59a8f2: mov ecx, 0x1c4
  ecx=(uint32_t)(0x1c4u);
  // 0x59a8f7: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x59a8f9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x59a8fa: push 0x2b
  { uint32_t v=0x2bu; esp-=4; W32(esp,v); }
  // 0x59a8fc: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x59a8fe: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x59a900: mov al, bl
  eax=(eax&0xffffff00u)|((uint32_t)((ebx&0xffu))&0xffu);
  // 0x59a902: call 0x59a720
  esp-=4; W32(esp,0x59a907u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0059a720(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59a907: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59a90a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x59a90b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x59a90c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x59a90d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0059a90e:;
  // 0x59a90e: call 0x60cfc0
  esp-=4; W32(esp,0x59a913u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060cfc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59a913: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x59a916: cmp eax, 0xa
  { uint32_t a=eax, b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59a919: jne 0x59a92f
  if ((fa!=fb)) goto L_0059a92f;
  // 0x59a91b: push 0x6953e0
  { uint32_t v=0x6953e0u; esp-=4; W32(esp,v); }
  // 0x59a920: call 0x5ff8a0
  esp-=4; W32(esp,0x59a925u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ff8a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59a925: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x59a926: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x59a928: call 0x5fc230
  esp-=4; W32(esp,0x59a92du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fc230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59a92d: jmp 0x59a93c
  goto L_0059a93c;
L_0059a92f:;
  // 0x59a92f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x59a930: push 0x68e4b0
  { uint32_t v=0x68e4b0u; esp-=4; W32(esp,v); }
  // 0x59a935: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x59a937: call 0x496900
  esp-=4; W32(esp,0x59a93cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496900(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_0059a93c:;
  // 0x59a93c: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59a93f: push 0x2c
  { uint32_t v=0x2cu; esp-=4; W32(esp,v); }
  // 0x59a941: call 0x496930
  esp-=4; W32(esp,0x59a946u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59a946: mov edx, 0x1c4
  edx=(uint32_t)(0x1c4u);
  // 0x59a94b: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x59a94d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x59a94e: push 0x2c
  { uint32_t v=0x2cu; esp-=4; W32(esp,v); }
  // 0x59a950: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x59a952: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x59a954: mov al, bl
  eax=(eax&0xffffff00u)|((uint32_t)((ebx&0xffu))&0xffu);
  // 0x59a956: call 0x59a720
  esp-=4; W32(esp,0x59a95bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0059a720(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59a95b: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59a95e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x59a95f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x59a960: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x59a961: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0059a980(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x59a980: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x59a981: mov bl, byte ptr [esp + 0x10]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x10u)))&0xffu);
  // 0x59a985: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x59a986: mov esi, dword ptr [esp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x59a98a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x59a98b: mov edi, dword ptr [esp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x59a98f: push 0x3c
  { uint32_t v=0x3cu; esp-=4; W32(esp,v); }
  // 0x59a991: push 0x28
  { uint32_t v=0x28u; esp-=4; W32(esp,v); }
  // 0x59a993: mov al, bl
  eax=(eax&0xffffff00u)|((uint32_t)((ebx&0xffu))&0xffu);
  // 0x59a995: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x59a997: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x59a999: call 0x59a720
  esp-=4; W32(esp,0x59a99eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0059a720(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59a99e: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59a9a1: call 0x60c3e0
  esp-=4; W32(esp,0x59a9a6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c3e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59a9a6: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x59a9a9: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59a9ac: ja 0x59aa1a
  if ((fa>fb)) goto L_0059aa1a;
  // 0x59a9ae: jmp dword ptr [eax*4 + 0x59aa20]
  { uint32_t t=R32((uint32_t)(eax*4u+0x59aa20u)); switch (t) { case 0x59a9b5u: goto L_0059a9b5; case 0x59a9d8u: goto L_0059a9d8; case 0x59a9fbu: goto L_0059a9fb; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_0059a9b5:;
  // 0x59a9b5: push 0x29
  { uint32_t v=0x29u; esp-=4; W32(esp,v); }
  // 0x59a9b7: call 0x496930
  esp-=4; W32(esp,0x59a9bcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59a9bc: mov ecx, 0x1c4
  ecx=(uint32_t)(0x1c4u);
  // 0x59a9c1: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x59a9c3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x59a9c4: push 0x29
  { uint32_t v=0x29u; esp-=4; W32(esp,v); }
  // 0x59a9c6: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x59a9c8: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x59a9ca: mov al, bl
  eax=(eax&0xffffff00u)|((uint32_t)((ebx&0xffu))&0xffu);
  // 0x59a9cc: call 0x59a720
  esp-=4; W32(esp,0x59a9d1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0059a720(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59a9d1: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59a9d4: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x59a9d5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x59a9d6: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x59a9d7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0059a9d8:;
  // 0x59a9d8: push 0x2a
  { uint32_t v=0x2au; esp-=4; W32(esp,v); }
  // 0x59a9da: call 0x496930
  esp-=4; W32(esp,0x59a9dfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59a9df: mov edx, 0x1c4
  edx=(uint32_t)(0x1c4u);
  // 0x59a9e4: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x59a9e6: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x59a9e7: push 0x2a
  { uint32_t v=0x2au; esp-=4; W32(esp,v); }
  // 0x59a9e9: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x59a9eb: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x59a9ed: mov al, bl
  eax=(eax&0xffffff00u)|((uint32_t)((ebx&0xffu))&0xffu);
  // 0x59a9ef: call 0x59a720
  esp-=4; W32(esp,0x59a9f4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0059a720(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59a9f4: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59a9f7: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x59a9f8: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x59a9f9: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x59a9fa: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0059a9fb:;
  // 0x59a9fb: push 0x2b
  { uint32_t v=0x2bu; esp-=4; W32(esp,v); }
  // 0x59a9fd: call 0x496930
  esp-=4; W32(esp,0x59aa02u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59aa02: mov ecx, 0x1c4
  ecx=(uint32_t)(0x1c4u);
  // 0x59aa07: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x59aa09: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x59aa0a: push 0x2b
  { uint32_t v=0x2bu; esp-=4; W32(esp,v); }
  // 0x59aa0c: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x59aa0e: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x59aa10: mov al, bl
  eax=(eax&0xffffff00u)|((uint32_t)((ebx&0xffu))&0xffu);
  // 0x59aa12: call 0x59a720
  esp-=4; W32(esp,0x59aa17u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0059a720(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59aa17: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0059aa1a:;
  // 0x59aa1a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x59aa1b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x59aa1c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x59aa1d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0059aa50(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x59aa50: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x59aa54: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x59aa55: mov bl, byte ptr [esp + 0x10]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x10u)))&0xffu);
  // 0x59aa59: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x59aa5a: mov ebp, dword ptr [esp + 0x10]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x59aa5e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x59aa5f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x59aa60: push 0x3c
  { uint32_t v=0x3cu; esp-=4; W32(esp,v); }
  // 0x59aa62: push 0x33
  { uint32_t v=0x33u; esp-=4; W32(esp,v); }
  // 0x59aa64: mov al, bl
  eax=(eax&0xffffff00u)|((uint32_t)((ebx&0xffu))&0xffu);
  // 0x59aa66: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x59aa68: call 0x59a720
  esp-=4; W32(esp,0x59aa6du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0059a720(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59aa6d: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59aa70: call 0x60c4c0
  esp-=4; W32(esp,0x59aa75u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c4c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59aa75: call 0x662c40
  esp-=4; W32(esp,0x59aa7au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59aa7a: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x59aa7c: mov eax, 0x91a2b3c5
  eax=(uint32_t)(0x91a2b3c5u);
  // 0x59aa81: imul ecx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)ecx; eax=(uint32_t)p; edx=(uint32_t)((uint64_t)p>>32); cf=of=(p!=(int32_t)eax); }
  // 0x59aa83: add edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x59aa85: sar edx, 0xb
  { uint32_t n=0xbu, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x59aa88: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x59aa8a: shr eax, 0x1f
  { uint32_t n=0x1fu, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x59aa8d: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x59aa8f: mov esi, edx
  esi=(uint32_t)(edx);
  // 0x59aa91: call 0x60c4c0
  esp-=4; W32(esp,0x59aa96u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c4c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59aa96: call 0x662c40
  esp-=4; W32(esp,0x59aa9bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59aa9b: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x59aa9d: mov eax, 0x88888889
  eax=(uint32_t)(0x88888889u);
  // 0x59aaa2: imul ecx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)ecx; eax=(uint32_t)p; edx=(uint32_t)((uint64_t)p>>32); cf=of=(p!=(int32_t)eax); }
  // 0x59aaa4: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x59aaa6: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x59aaa8: sar eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x59aaab: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x59aaad: shr ecx, 0x1f
  { uint32_t n=0x1fu, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x59aab0: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x59aab2: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x59aab3: mov ecx, 0x3c
  ecx=(uint32_t)(0x3cu);
  // 0x59aab8: idiv ecx
  { int32_t d=(int32_t)ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x59aab8u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x59aaba: mov edi, edx
  edi=(uint32_t)(edx);
  // 0x59aabc: call 0x60c4c0
  esp-=4; W32(esp,0x59aac1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c4c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59aac1: call 0x662c40
  esp-=4; W32(esp,0x59aac6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59aac6: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x59aac7: mov ecx, 0x3c
  ecx=(uint32_t)(0x3cu);
  // 0x59aacc: idiv ecx
  { int32_t d=(int32_t)ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x59aaccu); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x59aace: cmp esi, 0x3e8
  { uint32_t a=esi, b=0x3e8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59aad4: jl 0x59aae9
  if (((int32_t)fa<(int32_t)fb)) goto L_0059aae9;
  // 0x59aad6: mov edi, 0x3b
  edi=(uint32_t)(0x3bu);
  // 0x59aadb: mov esi, 0x3e7
  esi=(uint32_t)(0x3e7u);
  // 0x59aae0: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x59aae2: mov eax, 0x39
  eax=(uint32_t)(0x39u);
  // 0x59aae7: jmp 0x59aafd
  goto L_0059aafd;
L_0059aae9:;
  // 0x59aae9: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59aaeb: je 0x59aaf4
  if ((fr==0)) goto L_0059aaf4;
  // 0x59aaed: mov eax, 0x39
  eax=(uint32_t)(0x39u);
  // 0x59aaf2: jmp 0x59aafd
  goto L_0059aafd;
L_0059aaf4:;
  // 0x59aaf4: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x59aaf6: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x59aaf8: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x59aafa: add eax, 0x3b
  { uint32_t a=eax, b=0x3bu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
L_0059aafd:;
  // 0x59aafd: sub eax, 0x39
  { uint32_t a=eax, b=0x39u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x59ab00: je 0x59ab7f
  if ((fa==fb)) goto L_0059ab7f;
  // 0x59ab02: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x59ab03: je 0x59ab3f
  if (zf) goto L_0059ab3f;
  // 0x59ab05: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x59ab06: jne 0x59abc7
  if (!zf) goto L_0059abc7;
  // 0x59ab0c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x59ab0d: push 0x6953f0
  { uint32_t v=0x6953f0u; esp-=4; W32(esp,v); }
  // 0x59ab12: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x59ab14: call 0x496900
  esp-=4; W32(esp,0x59ab19u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496900(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59ab19: push 0x3b
  { uint32_t v=0x3bu; esp-=4; W32(esp,v); }
  // 0x59ab1b: call 0x496930
  esp-=4; W32(esp,0x59ab20u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59ab20: mov edx, 0x1c4
  edx=(uint32_t)(0x1c4u);
  // 0x59ab25: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x59ab27: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x59ab28: mov edx, dword ptr [esp + 0x28]
  edx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x59ab2c: push 0x3b
  { uint32_t v=0x3bu; esp-=4; W32(esp,v); }
  // 0x59ab2e: mov al, bl
  eax=(eax&0xffffff00u)|((uint32_t)((ebx&0xffu))&0xffu);
  // 0x59ab30: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x59ab32: call 0x59a720
  esp-=4; W32(esp,0x59ab37u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0059a720(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59ab37: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59ab3a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x59ab3b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x59ab3c: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x59ab3d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x59ab3e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0059ab3f:;
  // 0x59ab3f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x59ab40: push 0x6953e8
  { uint32_t v=0x6953e8u; esp-=4; W32(esp,v); }
  // 0x59ab45: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x59ab47: call 0x496900
  esp-=4; W32(esp,0x59ab4cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496900(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59ab4c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x59ab4d: push 0x6953f0
  { uint32_t v=0x6953f0u; esp-=4; W32(esp,v); }
  // 0x59ab52: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x59ab54: call 0x496900
  esp-=4; W32(esp,0x59ab59u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496900(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59ab59: push 0x3a
  { uint32_t v=0x3au; esp-=4; W32(esp,v); }
  // 0x59ab5b: call 0x496930
  esp-=4; W32(esp,0x59ab60u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59ab60: mov edx, dword ptr [esp + 0x30]
  edx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x59ab64: mov ecx, 0x1c4
  ecx=(uint32_t)(0x1c4u);
  // 0x59ab69: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x59ab6b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x59ab6c: push 0x3a
  { uint32_t v=0x3au; esp-=4; W32(esp,v); }
  // 0x59ab6e: mov al, bl
  eax=(eax&0xffffff00u)|((uint32_t)((ebx&0xffu))&0xffu);
  // 0x59ab70: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x59ab72: call 0x59a720
  esp-=4; W32(esp,0x59ab77u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0059a720(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59ab77: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59ab7a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x59ab7b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x59ab7c: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x59ab7d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x59ab7e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0059ab7f:;
  // 0x59ab7f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x59ab80: push 0x6953e8
  { uint32_t v=0x6953e8u; esp-=4; W32(esp,v); }
  // 0x59ab85: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x59ab87: call 0x496900
  esp-=4; W32(esp,0x59ab8cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496900(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59ab8c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x59ab8d: push 0x6953e8
  { uint32_t v=0x6953e8u; esp-=4; W32(esp,v); }
  // 0x59ab92: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x59ab94: call 0x496900
  esp-=4; W32(esp,0x59ab99u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496900(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59ab99: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x59ab9a: push 0x6953e4
  { uint32_t v=0x6953e4u; esp-=4; W32(esp,v); }
  // 0x59ab9f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x59aba1: call 0x496900
  esp-=4; W32(esp,0x59aba6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496900(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59aba6: push 0x39
  { uint32_t v=0x39u; esp-=4; W32(esp,v); }
  // 0x59aba8: call 0x496930
  esp-=4; W32(esp,0x59abadu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59abad: mov edx, 0x1c4
  edx=(uint32_t)(0x1c4u);
  // 0x59abb2: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x59abb4: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x59abb5: mov edx, dword ptr [esp + 0x40]
  edx=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x59abb9: push 0x39
  { uint32_t v=0x39u; esp-=4; W32(esp,v); }
  // 0x59abbb: mov al, bl
  eax=(eax&0xffffff00u)|((uint32_t)((ebx&0xffu))&0xffu);
  // 0x59abbd: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x59abbf: call 0x59a720
  esp-=4; W32(esp,0x59abc4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0059a720(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59abc4: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0059abc7:;
  // 0x59abc7: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x59abc8: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x59abc9: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x59abca: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x59abcb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0059abd0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x59abd0: cmp dword ptr [eax], 1
  { uint32_t a=R32((uint32_t)(eax)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59abd3: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x59abd4: mov ebp, dword ptr [esp + 8]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x59abd8: jl 0x59abec
  if (((int32_t)fa<(int32_t)fb)) goto L_0059abec;
  // 0x59abda: mov dword ptr [eax], 0
  W32((uint32_t)(eax),0x0u);
  // 0x59abe0: mov dword ptr [esi], 0x3b
  W32((uint32_t)(esi),0x3bu);
  // 0x59abe6: mov dword ptr [ecx], 0x3b
  W32((uint32_t)(ecx),0x3bu);
L_0059abec:;
  // 0x59abec: cmp dword ptr [eax], 0
  { uint32_t a=R32((uint32_t)(eax)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59abef: je 0x59abf8
  if ((fa==fb)) goto L_0059abf8;
  // 0x59abf1: mov eax, 0x39
  eax=(uint32_t)(0x39u);
  // 0x59abf6: jmp 0x59ac01
  goto L_0059ac01;
L_0059abf8:;
  // 0x59abf8: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x59abfa: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x59abfc: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x59abfe: add eax, 0x3b
  { uint32_t a=eax, b=0x3bu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
L_0059ac01:;
  // 0x59ac01: sub eax, 0x3a
  { uint32_t a=eax, b=0x3au; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x59ac04: je 0x59ac39
  if ((fa==fb)) goto L_0059ac39;
  // 0x59ac06: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x59ac07: jne 0x59ac76
  if (!zf) goto L_0059ac76;
  // 0x59ac09: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x59ac0b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x59ac0c: push 0x6953f0
  { uint32_t v=0x6953f0u; esp-=4; W32(esp,v); }
  // 0x59ac11: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x59ac13: call 0x496900
  esp-=4; W32(esp,0x59ac18u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496900(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59ac18: push 0x3b
  { uint32_t v=0x3bu; esp-=4; W32(esp,v); }
  // 0x59ac1a: call 0x496930
  esp-=4; W32(esp,0x59ac1fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59ac1f: mov ecx, 0x1c4
  ecx=(uint32_t)(0x1c4u);
  // 0x59ac24: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x59ac26: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x59ac27: push 0x3b
  { uint32_t v=0x3bu; esp-=4; W32(esp,v); }
  // 0x59ac29: mov al, bl
  eax=(eax&0xffffff00u)|((uint32_t)((ebx&0xffu))&0xffu);
  // 0x59ac2b: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x59ac2d: mov edx, ebp
  edx=(uint32_t)(ebp);
  // 0x59ac2f: call 0x59a720
  esp-=4; W32(esp,0x59ac34u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0059a720(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59ac34: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59ac37: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x59ac38: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0059ac39:;
  // 0x59ac39: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x59ac3b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x59ac3c: push 0x6953e8
  { uint32_t v=0x6953e8u; esp-=4; W32(esp,v); }
  // 0x59ac41: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x59ac43: call 0x496900
  esp-=4; W32(esp,0x59ac48u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496900(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59ac48: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x59ac4a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x59ac4b: push 0x6953f0
  { uint32_t v=0x6953f0u; esp-=4; W32(esp,v); }
  // 0x59ac50: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x59ac52: call 0x496900
  esp-=4; W32(esp,0x59ac57u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496900(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59ac57: push 0x3a
  { uint32_t v=0x3au; esp-=4; W32(esp,v); }
  // 0x59ac59: call 0x496930
  esp-=4; W32(esp,0x59ac5eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59ac5e: mov ecx, 0x1c4
  ecx=(uint32_t)(0x1c4u);
  // 0x59ac63: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x59ac65: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x59ac66: push 0x3a
  { uint32_t v=0x3au; esp-=4; W32(esp,v); }
  // 0x59ac68: mov al, bl
  eax=(eax&0xffffff00u)|((uint32_t)((ebx&0xffu))&0xffu);
  // 0x59ac6a: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x59ac6c: mov edx, ebp
  edx=(uint32_t)(ebp);
  // 0x59ac6e: call 0x59a720
  esp-=4; W32(esp,0x59ac73u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0059a720(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59ac73: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0059ac76:;
  // 0x59ac76: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x59ac77: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0059ac80(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x59ac80: sub esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59ac83: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x59ac84: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x59ac85: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x59ac86: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x59ac87: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x59ac89: call 0x60c4d0
  esp-=4; W32(esp,0x59ac8eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c4d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59ac8e: call 0x662c40
  esp-=4; W32(esp,0x59ac93u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59ac93: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x59ac95: mov eax, 0x91a2b3c5
  eax=(uint32_t)(0x91a2b3c5u);
  // 0x59ac9a: imul ecx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)ecx; eax=(uint32_t)p; edx=(uint32_t)((uint64_t)p>>32); cf=of=(p!=(int32_t)eax); }
  // 0x59ac9c: add edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x59ac9e: sar edx, 0xb
  { uint32_t n=0xbu, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x59aca1: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x59aca3: shr eax, 0x1f
  { uint32_t n=0x1fu, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x59aca6: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x59aca8: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x59acaa: mov dword ptr [esp + 0x20], edx
  W32((uint32_t)(esp+0x20u),edx);
  // 0x59acae: call 0x60c4d0
  esp-=4; W32(esp,0x59acb3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c4d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59acb3: call 0x662c40
  esp-=4; W32(esp,0x59acb8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59acb8: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x59acba: mov eax, 0x88888889
  eax=(uint32_t)(0x88888889u);
  // 0x59acbf: imul ecx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)ecx; eax=(uint32_t)p; edx=(uint32_t)((uint64_t)p>>32); cf=of=(p!=(int32_t)eax); }
  // 0x59acc1: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x59acc3: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x59acc5: sar eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x59acc8: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x59acca: shr ecx, 0x1f
  { uint32_t n=0x1fu, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x59accd: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x59accf: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x59acd0: mov ecx, 0x3c
  ecx=(uint32_t)(0x3cu);
  // 0x59acd5: idiv ecx
  { int32_t d=(int32_t)ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x59acd5u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x59acd7: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x59acd9: mov dword ptr [esp + 0x20], edx
  W32((uint32_t)(esp+0x20u),edx);
  // 0x59acdd: call 0x60c4d0
  esp-=4; W32(esp,0x59ace2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c4d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59ace2: call 0x662c40
  esp-=4; W32(esp,0x59ace7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59ace7: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x59ace8: mov ecx, 0x3c
  ecx=(uint32_t)(0x3cu);
  // 0x59aced: idiv ecx
  { int32_t d=(int32_t)ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x59acedu); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x59acef: mov ebp, dword ptr [esp + 0x2c]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x59acf3: mov bl, byte ptr [esp + 0x34]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x34u)))&0xffu);
  // 0x59acf7: mov edi, dword ptr [esp + 0x30]
  edi=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x59acfb: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x59acfc: lea ecx, [esp + 0x20]
  ecx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x59ad00: lea esi, [esp + 0x24]
  esi=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x59ad04: lea eax, [esp + 0x28]
  eax=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x59ad08: mov dword ptr [esp + 0x20], edx
  W32((uint32_t)(esp+0x20u),edx);
  // 0x59ad0c: call 0x59abd0
  esp-=4; W32(esp,0x59ad11u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0059abd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59ad11: push 0x3c
  { uint32_t v=0x3cu; esp-=4; W32(esp,v); }
  // 0x59ad13: push 0x34
  { uint32_t v=0x34u; esp-=4; W32(esp,v); }
  // 0x59ad15: mov al, bl
  eax=(eax&0xffffff00u)|((uint32_t)((ebx&0xffu))&0xffu);
  // 0x59ad17: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x59ad19: mov edx, ebp
  edx=(uint32_t)(ebp);
  // 0x59ad1b: call 0x59a720
  esp-=4; W32(esp,0x59ad20u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0059a720(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59ad20: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59ad23: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x59ad24: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x59ad25: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x59ad26: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x59ad27: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59ad2a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0059ad30(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x59ad30: sub esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59ad33: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x59ad34: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x59ad35: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x59ad36: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x59ad37: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x59ad39: call 0x60c4d0
  esp-=4; W32(esp,0x59ad3eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c4d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59ad3e: call 0x662c40
  esp-=4; W32(esp,0x59ad43u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59ad43: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x59ad45: mov eax, 0x91a2b3c5
  eax=(uint32_t)(0x91a2b3c5u);
  // 0x59ad4a: imul ecx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)ecx; eax=(uint32_t)p; edx=(uint32_t)((uint64_t)p>>32); cf=of=(p!=(int32_t)eax); }
  // 0x59ad4c: add edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x59ad4e: sar edx, 0xb
  { uint32_t n=0xbu, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x59ad51: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x59ad53: shr eax, 0x1f
  { uint32_t n=0x1fu, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x59ad56: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x59ad58: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x59ad5a: mov dword ptr [esp + 0x20], edx
  W32((uint32_t)(esp+0x20u),edx);
  // 0x59ad5e: call 0x60c4d0
  esp-=4; W32(esp,0x59ad63u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c4d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59ad63: call 0x662c40
  esp-=4; W32(esp,0x59ad68u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59ad68: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x59ad6a: mov eax, 0x88888889
  eax=(uint32_t)(0x88888889u);
  // 0x59ad6f: imul ecx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)ecx; eax=(uint32_t)p; edx=(uint32_t)((uint64_t)p>>32); cf=of=(p!=(int32_t)eax); }
  // 0x59ad71: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x59ad73: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x59ad75: sar eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x59ad78: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x59ad7a: shr ecx, 0x1f
  { uint32_t n=0x1fu, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x59ad7d: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x59ad7f: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x59ad80: mov ecx, 0x3c
  ecx=(uint32_t)(0x3cu);
  // 0x59ad85: idiv ecx
  { int32_t d=(int32_t)ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x59ad85u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x59ad87: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x59ad89: mov dword ptr [esp + 0x20], edx
  W32((uint32_t)(esp+0x20u),edx);
  // 0x59ad8d: call 0x60c4d0
  esp-=4; W32(esp,0x59ad92u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c4d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59ad92: call 0x662c40
  esp-=4; W32(esp,0x59ad97u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59ad97: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x59ad98: mov ecx, 0x3c
  ecx=(uint32_t)(0x3cu);
  // 0x59ad9d: idiv ecx
  { int32_t d=(int32_t)ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x59ad9du); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x59ad9f: mov ebp, dword ptr [esp + 0x2c]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x59ada3: mov bl, byte ptr [esp + 0x34]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x34u)))&0xffu);
  // 0x59ada7: mov edi, dword ptr [esp + 0x30]
  edi=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x59adab: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x59adac: lea ecx, [esp + 0x20]
  ecx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x59adb0: lea esi, [esp + 0x24]
  esi=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x59adb4: lea eax, [esp + 0x28]
  eax=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x59adb8: mov dword ptr [esp + 0x20], edx
  W32((uint32_t)(esp+0x20u),edx);
  // 0x59adbc: call 0x59abd0
  esp-=4; W32(esp,0x59adc1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0059abd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59adc1: push 0x3c
  { uint32_t v=0x3cu; esp-=4; W32(esp,v); }
  // 0x59adc3: push 0x35
  { uint32_t v=0x35u; esp-=4; W32(esp,v); }
  // 0x59adc5: mov al, bl
  eax=(eax&0xffffff00u)|((uint32_t)((ebx&0xffu))&0xffu);
  // 0x59adc7: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x59adc9: mov edx, ebp
  edx=(uint32_t)(ebp);
  // 0x59adcb: call 0x59a720
  esp-=4; W32(esp,0x59add0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0059a720(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59add0: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59add3: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x59add4: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x59add5: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x59add6: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x59add7: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59adda: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0059ade0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x59ade0: sub esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59ade3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x59ade4: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x59ade5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x59ade6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x59ade7: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x59ade9: call 0x60c4d0
  esp-=4; W32(esp,0x59adeeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c4d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59adee: call 0x662c40
  esp-=4; W32(esp,0x59adf3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59adf3: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x59adf5: mov eax, 0x91a2b3c5
  eax=(uint32_t)(0x91a2b3c5u);
  // 0x59adfa: imul ecx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)ecx; eax=(uint32_t)p; edx=(uint32_t)((uint64_t)p>>32); cf=of=(p!=(int32_t)eax); }
  // 0x59adfc: add edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x59adfe: sar edx, 0xb
  { uint32_t n=0xbu, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x59ae01: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x59ae03: shr eax, 0x1f
  { uint32_t n=0x1fu, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x59ae06: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x59ae08: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x59ae0a: mov dword ptr [esp + 0x20], edx
  W32((uint32_t)(esp+0x20u),edx);
  // 0x59ae0e: call 0x60c4d0
  esp-=4; W32(esp,0x59ae13u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c4d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59ae13: call 0x662c40
  esp-=4; W32(esp,0x59ae18u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59ae18: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x59ae1a: mov eax, 0x88888889
  eax=(uint32_t)(0x88888889u);
  // 0x59ae1f: imul ecx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)ecx; eax=(uint32_t)p; edx=(uint32_t)((uint64_t)p>>32); cf=of=(p!=(int32_t)eax); }
  // 0x59ae21: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x59ae23: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x59ae25: sar eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x59ae28: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x59ae2a: shr ecx, 0x1f
  { uint32_t n=0x1fu, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x59ae2d: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x59ae2f: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x59ae30: mov ecx, 0x3c
  ecx=(uint32_t)(0x3cu);
  // 0x59ae35: idiv ecx
  { int32_t d=(int32_t)ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x59ae35u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x59ae37: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x59ae39: mov dword ptr [esp + 0x20], edx
  W32((uint32_t)(esp+0x20u),edx);
  // 0x59ae3d: call 0x60c4d0
  esp-=4; W32(esp,0x59ae42u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c4d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59ae42: call 0x662c40
  esp-=4; W32(esp,0x59ae47u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59ae47: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x59ae48: mov ecx, 0x3c
  ecx=(uint32_t)(0x3cu);
  // 0x59ae4d: idiv ecx
  { int32_t d=(int32_t)ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x59ae4du); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x59ae4f: mov ebp, dword ptr [esp + 0x2c]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x59ae53: mov bl, byte ptr [esp + 0x34]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x34u)))&0xffu);
  // 0x59ae57: mov edi, dword ptr [esp + 0x30]
  edi=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x59ae5b: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x59ae5c: lea ecx, [esp + 0x20]
  ecx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x59ae60: lea esi, [esp + 0x24]
  esi=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x59ae64: lea eax, [esp + 0x28]
  eax=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x59ae68: mov dword ptr [esp + 0x20], edx
  W32((uint32_t)(esp+0x20u),edx);
  // 0x59ae6c: call 0x59abd0
  esp-=4; W32(esp,0x59ae71u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0059abd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59ae71: push 0x3c
  { uint32_t v=0x3cu; esp-=4; W32(esp,v); }
  // 0x59ae73: push 0x36
  { uint32_t v=0x36u; esp-=4; W32(esp,v); }
  // 0x59ae75: mov al, bl
  eax=(eax&0xffffff00u)|((uint32_t)((ebx&0xffu))&0xffu);
  // 0x59ae77: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x59ae79: mov edx, ebp
  edx=(uint32_t)(ebp);
  // 0x59ae7b: call 0x59a720
  esp-=4; W32(esp,0x59ae80u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0059a720(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59ae80: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59ae83: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x59ae84: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x59ae85: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x59ae86: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x59ae87: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59ae8a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0059ae90(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x59ae90: sub esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59ae93: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x59ae94: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x59ae95: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x59ae96: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x59ae97: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x59ae99: call 0x60c4d0
  esp-=4; W32(esp,0x59ae9eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c4d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59ae9e: call 0x662c40
  esp-=4; W32(esp,0x59aea3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59aea3: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x59aea5: mov eax, 0x91a2b3c5
  eax=(uint32_t)(0x91a2b3c5u);
  // 0x59aeaa: imul ecx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)ecx; eax=(uint32_t)p; edx=(uint32_t)((uint64_t)p>>32); cf=of=(p!=(int32_t)eax); }
  // 0x59aeac: add edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x59aeae: sar edx, 0xb
  { uint32_t n=0xbu, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x59aeb1: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x59aeb3: shr eax, 0x1f
  { uint32_t n=0x1fu, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x59aeb6: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x59aeb8: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x59aeba: mov dword ptr [esp + 0x20], edx
  W32((uint32_t)(esp+0x20u),edx);
  // 0x59aebe: call 0x60c4d0
  esp-=4; W32(esp,0x59aec3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c4d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59aec3: call 0x662c40
  esp-=4; W32(esp,0x59aec8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59aec8: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x59aeca: mov eax, 0x88888889
  eax=(uint32_t)(0x88888889u);
  // 0x59aecf: imul ecx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)ecx; eax=(uint32_t)p; edx=(uint32_t)((uint64_t)p>>32); cf=of=(p!=(int32_t)eax); }
  // 0x59aed1: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x59aed3: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x59aed5: sar eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x59aed8: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x59aeda: shr ecx, 0x1f
  { uint32_t n=0x1fu, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x59aedd: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x59aedf: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x59aee0: mov ecx, 0x3c
  ecx=(uint32_t)(0x3cu);
  // 0x59aee5: idiv ecx
  { int32_t d=(int32_t)ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x59aee5u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x59aee7: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x59aee9: mov dword ptr [esp + 0x20], edx
  W32((uint32_t)(esp+0x20u),edx);
  // 0x59aeed: call 0x60c4d0
  esp-=4; W32(esp,0x59aef2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c4d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59aef2: call 0x662c40
  esp-=4; W32(esp,0x59aef7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59aef7: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x59aef8: mov ecx, 0x3c
  ecx=(uint32_t)(0x3cu);
  // 0x59aefd: idiv ecx
  { int32_t d=(int32_t)ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x59aefdu); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x59aeff: mov ebp, dword ptr [esp + 0x2c]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x59af03: mov bl, byte ptr [esp + 0x34]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x34u)))&0xffu);
  // 0x59af07: mov edi, dword ptr [esp + 0x30]
  edi=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x59af0b: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x59af0c: lea ecx, [esp + 0x20]
  ecx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x59af10: lea esi, [esp + 0x24]
  esi=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x59af14: lea eax, [esp + 0x28]
  eax=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x59af18: mov dword ptr [esp + 0x20], edx
  W32((uint32_t)(esp+0x20u),edx);
  // 0x59af1c: call 0x59abd0
  esp-=4; W32(esp,0x59af21u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0059abd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59af21: push 0x3c
  { uint32_t v=0x3cu; esp-=4; W32(esp,v); }
  // 0x59af23: push 0x37
  { uint32_t v=0x37u; esp-=4; W32(esp,v); }
  // 0x59af25: mov al, bl
  eax=(eax&0xffffff00u)|((uint32_t)((ebx&0xffu))&0xffu);
  // 0x59af27: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x59af29: mov edx, ebp
  edx=(uint32_t)(ebp);
  // 0x59af2b: call 0x59a720
  esp-=4; W32(esp,0x59af30u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0059a720(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59af30: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59af33: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x59af34: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x59af35: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x59af36: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x59af37: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59af3a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0059af40(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x59af40: sub esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59af43: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x59af44: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x59af45: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x59af46: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x59af47: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x59af49: call 0x60c4d0
  esp-=4; W32(esp,0x59af4eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c4d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59af4e: call 0x662c40
  esp-=4; W32(esp,0x59af53u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59af53: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x59af55: mov eax, 0x91a2b3c5
  eax=(uint32_t)(0x91a2b3c5u);
  // 0x59af5a: imul ecx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)ecx; eax=(uint32_t)p; edx=(uint32_t)((uint64_t)p>>32); cf=of=(p!=(int32_t)eax); }
  // 0x59af5c: add edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x59af5e: sar edx, 0xb
  { uint32_t n=0xbu, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x59af61: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x59af63: shr eax, 0x1f
  { uint32_t n=0x1fu, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x59af66: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x59af68: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x59af6a: mov dword ptr [esp + 0x20], edx
  W32((uint32_t)(esp+0x20u),edx);
  // 0x59af6e: call 0x60c4d0
  esp-=4; W32(esp,0x59af73u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c4d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59af73: call 0x662c40
  esp-=4; W32(esp,0x59af78u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59af78: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x59af7a: mov eax, 0x88888889
  eax=(uint32_t)(0x88888889u);
  // 0x59af7f: imul ecx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)ecx; eax=(uint32_t)p; edx=(uint32_t)((uint64_t)p>>32); cf=of=(p!=(int32_t)eax); }
  // 0x59af81: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x59af83: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x59af85: sar eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x59af88: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x59af8a: shr ecx, 0x1f
  { uint32_t n=0x1fu, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x59af8d: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x59af8f: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x59af90: mov ecx, 0x3c
  ecx=(uint32_t)(0x3cu);
  // 0x59af95: idiv ecx
  { int32_t d=(int32_t)ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x59af95u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x59af97: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x59af99: mov dword ptr [esp + 0x20], edx
  W32((uint32_t)(esp+0x20u),edx);
  // 0x59af9d: call 0x60c4d0
  esp-=4; W32(esp,0x59afa2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c4d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59afa2: call 0x662c40
  esp-=4; W32(esp,0x59afa7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59afa7: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x59afa8: mov ecx, 0x3c
  ecx=(uint32_t)(0x3cu);
  // 0x59afad: idiv ecx
  { int32_t d=(int32_t)ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x59afadu); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x59afaf: mov ebp, dword ptr [esp + 0x2c]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x59afb3: mov bl, byte ptr [esp + 0x34]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x34u)))&0xffu);
  // 0x59afb7: mov edi, dword ptr [esp + 0x30]
  edi=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x59afbb: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x59afbc: lea ecx, [esp + 0x20]
  ecx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x59afc0: lea esi, [esp + 0x24]
  esi=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x59afc4: lea eax, [esp + 0x28]
  eax=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x59afc8: mov dword ptr [esp + 0x20], edx
  W32((uint32_t)(esp+0x20u),edx);
  // 0x59afcc: call 0x59abd0
  esp-=4; W32(esp,0x59afd1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0059abd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59afd1: push 0x3c
  { uint32_t v=0x3cu; esp-=4; W32(esp,v); }
  // 0x59afd3: push 0x38
  { uint32_t v=0x38u; esp-=4; W32(esp,v); }
  // 0x59afd5: mov al, bl
  eax=(eax&0xffffff00u)|((uint32_t)((ebx&0xffu))&0xffu);
  // 0x59afd7: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x59afd9: mov edx, ebp
  edx=(uint32_t)(ebp);
  // 0x59afdb: call 0x59a720
  esp-=4; W32(esp,0x59afe0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0059a720(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59afe0: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59afe3: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x59afe4: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x59afe5: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x59afe6: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x59afe7: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59afea: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0059aff0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x59aff0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x59aff1: mov bl, byte ptr [esp + 0x10]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x10u)))&0xffu);
  // 0x59aff5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x59aff6: mov esi, dword ptr [esp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x59affa: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x59affb: mov edi, dword ptr [esp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x59afff: push 0x3c
  { uint32_t v=0x3cu; esp-=4; W32(esp,v); }
  // 0x59b001: push 0x32
  { uint32_t v=0x32u; esp-=4; W32(esp,v); }
  // 0x59b003: mov al, bl
  eax=(eax&0xffffff00u)|((uint32_t)((ebx&0xffu))&0xffu);
  // 0x59b005: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x59b007: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x59b009: call 0x59a720
  esp-=4; W32(esp,0x59b00eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0059a720(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59b00e: call 0x60c550
  esp-=4; W32(esp,0x59b013u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59b013: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x59b016: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x59b017: push 0x6953e4
  { uint32_t v=0x6953e4u; esp-=4; W32(esp,v); }
  // 0x59b01c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x59b01e: call 0x496900
  esp-=4; W32(esp,0x59b023u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496900(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59b023: push 0x47
  { uint32_t v=0x47u; esp-=4; W32(esp,v); }
  // 0x59b025: call 0x496930
  esp-=4; W32(esp,0x59b02au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59b02a: mov ecx, 0x1c4
  ecx=(uint32_t)(0x1c4u);
  // 0x59b02f: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x59b031: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x59b032: push 0x47
  { uint32_t v=0x47u; esp-=4; W32(esp,v); }
  // 0x59b034: mov al, bl
  eax=(eax&0xffffff00u)|((uint32_t)((ebx&0xffu))&0xffu);
  // 0x59b036: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x59b038: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x59b03a: call 0x59a720
  esp-=4; W32(esp,0x59b03fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0059a720(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59b03f: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59b042: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x59b043: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x59b044: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x59b045: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0059b050(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x59b050: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x59b051: mov bl, byte ptr [esp + 0x10]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x10u)))&0xffu);
  // 0x59b055: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x59b056: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x59b057: mov esi, dword ptr [esp + 0x14]
  esi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x59b05b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x59b05c: mov edi, dword ptr [esp + 0x14]
  edi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x59b060: push 0x3c
  { uint32_t v=0x3cu; esp-=4; W32(esp,v); }
  // 0x59b062: push 0x3c
  { uint32_t v=0x3cu; esp-=4; W32(esp,v); }
  // 0x59b064: mov al, bl
  eax=(eax&0xffffff00u)|((uint32_t)((ebx&0xffu))&0xffu);
  // 0x59b066: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x59b068: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x59b06a: call 0x59a720
  esp-=4; W32(esp,0x59b06fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0059a720(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59b06f: call 0x60c490
  esp-=4; W32(esp,0x59b074u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c490(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59b074: movzx ebp, ax
  ebp=(uint32_t)((eax&0xffffu));
  // 0x59b077: call 0x60c480
  esp-=4; W32(esp,0x59b07cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c480(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59b07c: movzx eax, ax
  eax=(uint32_t)((eax&0xffffu));
  // 0x59b07f: add ebp, eax
  { uint32_t a=ebp, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x59b081: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x59b082: push 0x6953f4
  { uint32_t v=0x6953f4u; esp-=4; W32(esp,v); }
  // 0x59b087: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x59b089: call 0x496900
  esp-=4; W32(esp,0x59b08eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496900(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59b08e: push 0x47
  { uint32_t v=0x47u; esp-=4; W32(esp,v); }
  // 0x59b090: call 0x496930
  esp-=4; W32(esp,0x59b095u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59b095: mov ecx, 0x1c4
  ecx=(uint32_t)(0x1c4u);
  // 0x59b09a: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x59b09c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x59b09d: push 0x47
  { uint32_t v=0x47u; esp-=4; W32(esp,v); }
  // 0x59b09f: mov al, bl
  eax=(eax&0xffffff00u)|((uint32_t)((ebx&0xffu))&0xffu);
  // 0x59b0a1: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x59b0a3: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x59b0a5: call 0x59a720
  esp-=4; W32(esp,0x59b0aau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0059a720(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59b0aa: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59b0ad: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x59b0ae: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x59b0af: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x59b0b0: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x59b0b1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0059b0c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x59b0c0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x59b0c1: mov bl, byte ptr [esp + 0x10]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x10u)))&0xffu);
  // 0x59b0c5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x59b0c6: mov esi, dword ptr [esp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x59b0ca: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x59b0cb: mov edi, dword ptr [esp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x59b0cf: push 0x3c
  { uint32_t v=0x3cu; esp-=4; W32(esp,v); }
  // 0x59b0d1: push 0x3d
  { uint32_t v=0x3du; esp-=4; W32(esp,v); }
  // 0x59b0d3: mov al, bl
  eax=(eax&0xffffff00u)|((uint32_t)((ebx&0xffu))&0xffu);
  // 0x59b0d5: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x59b0d7: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x59b0d9: call 0x59a720
  esp-=4; W32(esp,0x59b0deu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0059a720(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59b0de: call 0x60c4f0
  esp-=4; W32(esp,0x59b0e3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c4f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59b0e3: movzx eax, ax
  eax=(uint32_t)((eax&0xffffu));
  // 0x59b0e6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x59b0e7: push 0x6953e4
  { uint32_t v=0x6953e4u; esp-=4; W32(esp,v); }
  // 0x59b0ec: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x59b0ee: call 0x496900
  esp-=4; W32(esp,0x59b0f3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496900(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59b0f3: push 0x47
  { uint32_t v=0x47u; esp-=4; W32(esp,v); }
  // 0x59b0f5: call 0x496930
  esp-=4; W32(esp,0x59b0fau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59b0fa: mov ecx, 0x1c4
  ecx=(uint32_t)(0x1c4u);
  // 0x59b0ff: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x59b101: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x59b102: push 0x47
  { uint32_t v=0x47u; esp-=4; W32(esp,v); }
  // 0x59b104: mov al, bl
  eax=(eax&0xffffff00u)|((uint32_t)((ebx&0xffu))&0xffu);
  // 0x59b106: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x59b108: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x59b10a: call 0x59a720
  esp-=4; W32(esp,0x59b10fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0059a720(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59b10f: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59b112: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x59b113: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x59b114: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x59b115: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0059b120(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x59b120: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x59b121: mov bl, byte ptr [esp + 0x10]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x10u)))&0xffu);
  // 0x59b125: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x59b126: mov esi, dword ptr [esp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x59b12a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x59b12b: mov edi, dword ptr [esp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x59b12f: push 0x3c
  { uint32_t v=0x3cu; esp-=4; W32(esp,v); }
  // 0x59b131: push 0x3e
  { uint32_t v=0x3eu; esp-=4; W32(esp,v); }
  // 0x59b133: mov al, bl
  eax=(eax&0xffffff00u)|((uint32_t)((ebx&0xffu))&0xffu);
  // 0x59b135: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x59b137: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x59b139: call 0x59a720
  esp-=4; W32(esp,0x59b13eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0059a720(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59b13e: call 0x60c500
  esp-=4; W32(esp,0x59b143u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c500(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59b143: movzx eax, ax
  eax=(uint32_t)((eax&0xffffu));
  // 0x59b146: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x59b147: push 0x68e4b0
  { uint32_t v=0x68e4b0u; esp-=4; W32(esp,v); }
  // 0x59b14c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x59b14e: call 0x496900
  esp-=4; W32(esp,0x59b153u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496900(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59b153: push 0x47
  { uint32_t v=0x47u; esp-=4; W32(esp,v); }
  // 0x59b155: call 0x496930
  esp-=4; W32(esp,0x59b15au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59b15a: mov ecx, 0x1c4
  ecx=(uint32_t)(0x1c4u);
  // 0x59b15f: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x59b161: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x59b162: push 0x47
  { uint32_t v=0x47u; esp-=4; W32(esp,v); }
  // 0x59b164: mov al, bl
  eax=(eax&0xffffff00u)|((uint32_t)((ebx&0xffu))&0xffu);
  // 0x59b166: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x59b168: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x59b16a: call 0x59a720
  esp-=4; W32(esp,0x59b16fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0059a720(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59b16f: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59b172: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x59b173: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x59b174: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x59b175: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0059b180(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x59b180: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x59b181: mov bl, byte ptr [esp + 0x10]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x10u)))&0xffu);
  // 0x59b185: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x59b186: mov esi, dword ptr [esp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x59b18a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x59b18b: mov edi, dword ptr [esp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x59b18f: push 0x3c
  { uint32_t v=0x3cu; esp-=4; W32(esp,v); }
  // 0x59b191: push 0x3f
  { uint32_t v=0x3fu; esp-=4; W32(esp,v); }
  // 0x59b193: mov al, bl
  eax=(eax&0xffffff00u)|((uint32_t)((ebx&0xffu))&0xffu);
  // 0x59b195: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x59b197: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x59b199: call 0x59a720
  esp-=4; W32(esp,0x59b19eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0059a720(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59b19e: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x59b1a0: call 0x60c6e0
  esp-=4; W32(esp,0x59b1a5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c6e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59b1a5: movzx eax, ax
  eax=(uint32_t)((eax&0xffffu));
  // 0x59b1a8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x59b1a9: push 0x6953e4
  { uint32_t v=0x6953e4u; esp-=4; W32(esp,v); }
  // 0x59b1ae: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x59b1b0: call 0x496900
  esp-=4; W32(esp,0x59b1b5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496900(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59b1b5: push 0x47
  { uint32_t v=0x47u; esp-=4; W32(esp,v); }
  // 0x59b1b7: call 0x496930
  esp-=4; W32(esp,0x59b1bcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59b1bc: mov ecx, 0x1c4
  ecx=(uint32_t)(0x1c4u);
  // 0x59b1c1: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x59b1c3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x59b1c4: push 0x47
  { uint32_t v=0x47u; esp-=4; W32(esp,v); }
  // 0x59b1c6: mov al, bl
  eax=(eax&0xffffff00u)|((uint32_t)((ebx&0xffu))&0xffu);
  // 0x59b1c8: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x59b1ca: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x59b1cc: call 0x59a720
  esp-=4; W32(esp,0x59b1d1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0059a720(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59b1d1: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59b1d4: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x59b1d5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x59b1d6: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x59b1d7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0059b1e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x59b1e0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x59b1e1: mov bl, byte ptr [esp + 0x10]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x10u)))&0xffu);
  // 0x59b1e5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x59b1e6: mov esi, dword ptr [esp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x59b1ea: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x59b1eb: mov edi, dword ptr [esp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x59b1ef: push 0x3c
  { uint32_t v=0x3cu; esp-=4; W32(esp,v); }
  // 0x59b1f1: push 0x40
  { uint32_t v=0x40u; esp-=4; W32(esp,v); }
  // 0x59b1f3: mov al, bl
  eax=(eax&0xffffff00u)|((uint32_t)((ebx&0xffu))&0xffu);
  // 0x59b1f5: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x59b1f7: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x59b1f9: call 0x59a720
  esp-=4; W32(esp,0x59b1feu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0059a720(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59b1fe: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x59b200: call 0x60c6e0
  esp-=4; W32(esp,0x59b205u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c6e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59b205: movzx eax, ax
  eax=(uint32_t)((eax&0xffffu));
  // 0x59b208: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x59b209: push 0x6953e4
  { uint32_t v=0x6953e4u; esp-=4; W32(esp,v); }
  // 0x59b20e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x59b210: call 0x496900
  esp-=4; W32(esp,0x59b215u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496900(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59b215: push 0x47
  { uint32_t v=0x47u; esp-=4; W32(esp,v); }
  // 0x59b217: call 0x496930
  esp-=4; W32(esp,0x59b21cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59b21c: mov ecx, 0x1c4
  ecx=(uint32_t)(0x1c4u);
  // 0x59b221: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x59b223: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x59b224: push 0x47
  { uint32_t v=0x47u; esp-=4; W32(esp,v); }
  // 0x59b226: mov al, bl
  eax=(eax&0xffffff00u)|((uint32_t)((ebx&0xffu))&0xffu);
  // 0x59b228: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x59b22a: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x59b22c: call 0x59a720
  esp-=4; W32(esp,0x59b231u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0059a720(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59b231: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59b234: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x59b235: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x59b236: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x59b237: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0059b240(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x59b240: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x59b241: mov bl, byte ptr [esp + 0x10]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x10u)))&0xffu);
  // 0x59b245: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x59b246: mov esi, dword ptr [esp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x59b24a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x59b24b: mov edi, dword ptr [esp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x59b24f: push 0x3c
  { uint32_t v=0x3cu; esp-=4; W32(esp,v); }
  // 0x59b251: push 0x41
  { uint32_t v=0x41u; esp-=4; W32(esp,v); }
  // 0x59b253: mov al, bl
  eax=(eax&0xffffff00u)|((uint32_t)((ebx&0xffu))&0xffu);
  // 0x59b255: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x59b257: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x59b259: call 0x59a720
  esp-=4; W32(esp,0x59b25eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059a720(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59b25e: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59b261: call 0x60c530
  esp-=4; W32(esp,0x59b266u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060c530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x59b266: fcom dword ptr [0x68eb04]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eb04u))); rt_fcom(c, y1, v);  }
  // 0x59b26c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x59b26e: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x59b271: jne 0x59b27b
  if ((fr!=0)) goto L_0059b27b;
  // 0x59b273: fstp st(0)
  y1=y1; (void)0;
  // 0x59b275: fld dword ptr [0x68ed78]
  y1=((double)rt_f32(R32((uint32_t)(0x68ed78u))));
L_0059b27b:;
  // 0x59b27b: call 0x662c40
  esp-=4; W32(esp,0x59b280u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59b280: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x59b281: push 0x6953f8
  { uint32_t v=0x6953f8u; esp-=4; W32(esp,v); }
  // 0x59b286: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x59b288: call 0x496900
  esp-=4; W32(esp,0x59b28du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00496900(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59b28d: push 0x47
  { uint32_t v=0x47u; esp-=4; W32(esp,v); }
  // 0x59b28f: call 0x496930
  esp-=4; W32(esp,0x59b294u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00496930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59b294: mov ecx, 0x1c4
  ecx=(uint32_t)(0x1c4u);
  // 0x59b299: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x59b29b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x59b29c: push 0x47
  { uint32_t v=0x47u; esp-=4; W32(esp,v); }
  // 0x59b29e: mov al, bl
  eax=(eax&0xffffff00u)|((uint32_t)((ebx&0xffu))&0xffu);
  // 0x59b2a0: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x59b2a2: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x59b2a4: call 0x59a720
  esp-=4; W32(esp,0x59b2a9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059a720(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59b2a9: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59b2ac: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x59b2ad: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x59b2ae: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x59b2af: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0059b2b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x59b2b0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x59b2b1: mov bl, byte ptr [esp + 0x10]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x10u)))&0xffu);
  // 0x59b2b5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x59b2b6: mov esi, dword ptr [esp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x59b2ba: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x59b2bb: mov edi, dword ptr [esp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x59b2bf: push 0x3c
  { uint32_t v=0x3cu; esp-=4; W32(esp,v); }
  // 0x59b2c1: push 0x44
  { uint32_t v=0x44u; esp-=4; W32(esp,v); }
  // 0x59b2c3: mov al, bl
  eax=(eax&0xffffff00u)|((uint32_t)((ebx&0xffu))&0xffu);
  // 0x59b2c5: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x59b2c7: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x59b2c9: call 0x59a720
  esp-=4; W32(esp,0x59b2ceu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0059a720(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59b2ce: push 0x45
  { uint32_t v=0x45u; esp-=4; W32(esp,v); }
  // 0x59b2d0: call 0x496930
  esp-=4; W32(esp,0x59b2d5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59b2d5: mov ecx, 0x1c4
  ecx=(uint32_t)(0x1c4u);
  // 0x59b2da: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x59b2dc: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x59b2dd: push 0x45
  { uint32_t v=0x45u; esp-=4; W32(esp,v); }
  // 0x59b2df: mov al, bl
  eax=(eax&0xffffff00u)|((uint32_t)((ebx&0xffu))&0xffu);
  // 0x59b2e1: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x59b2e3: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x59b2e5: call 0x59a720
  esp-=4; W32(esp,0x59b2eau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0059a720(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59b2ea: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59b2ed: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x59b2ee: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x59b2ef: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x59b2f0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0059b300(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x59b300: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x59b301: mov bl, byte ptr [esp + 0x10]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x10u)))&0xffu);
  // 0x59b305: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x59b306: mov esi, dword ptr [esp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x59b30a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x59b30b: mov edi, dword ptr [esp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x59b30f: push 0x3c
  { uint32_t v=0x3cu; esp-=4; W32(esp,v); }
  // 0x59b311: push 0x44
  { uint32_t v=0x44u; esp-=4; W32(esp,v); }
  // 0x59b313: mov al, bl
  eax=(eax&0xffffff00u)|((uint32_t)((ebx&0xffu))&0xffu);
  // 0x59b315: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x59b317: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x59b319: call 0x59a720
  esp-=4; W32(esp,0x59b31eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0059a720(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59b31e: push 0x46
  { uint32_t v=0x46u; esp-=4; W32(esp,v); }
  // 0x59b320: call 0x496930
  esp-=4; W32(esp,0x59b325u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59b325: mov ecx, 0x1c4
  ecx=(uint32_t)(0x1c4u);
  // 0x59b32a: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x59b32c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x59b32d: push 0x46
  { uint32_t v=0x46u; esp-=4; W32(esp,v); }
  // 0x59b32f: mov al, bl
  eax=(eax&0xffffff00u)|((uint32_t)((ebx&0xffu))&0xffu);
  // 0x59b331: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x59b333: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x59b335: call 0x59a720
  esp-=4; W32(esp,0x59b33au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0059a720(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59b33a: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59b33d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x59b33e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x59b33f: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x59b340: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0059b350(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x59b350: sub esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59b353: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x59b354: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x59b355: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x59b356: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x59b357: push 0x24
  { uint32_t v=0x24u; esp-=4; W32(esp,v); }
  // 0x59b359: push 0x24
  { uint32_t v=0x24u; esp-=4; W32(esp,v); }
  // 0x59b35b: call 0x5fa540
  esp-=4; W32(esp,0x59b360u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fa540(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59b360: call 0x5fa600
  esp-=4; W32(esp,0x59b365u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fa600(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59b365: push 0x2e
  { uint32_t v=0x2eu; esp-=4; W32(esp,v); }
  // 0x59b367: call 0x496930
  esp-=4; W32(esp,0x59b36cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00496930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59b36c: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x59b36d: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x59b36f: sar eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x59b371: mov esi, 0x100
  esi=(uint32_t)(0x100u);
  // 0x59b376: sub esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x59b378: mov al, byte ptr [0x710bcb]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x710bcbu)))&0xffu);
  // 0x59b37d: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59b380: cmp al, 0x80
  { uint32_t a=(eax&0xffu), b=0x80u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59b382: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x59b385: jb 0x59b38c
  if ((fa<fb)) goto L_0059b38c;
  // 0x59b387: mov eax, 0x80
  eax=(uint32_t)(0x80u);
L_0059b38c:;
  // 0x59b38c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x59b38d: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x59b38f: mov al, byte ptr [0x710bca]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x710bcau)))&0xffu);
  // 0x59b394: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x59b396: mov cl, byte ptr [0x710bc9]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x710bc9u)))&0xffu);
  // 0x59b39c: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x59b39e: mov dl, byte ptr [0x710bc8]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x710bc8u)))&0xffu);
  // 0x59b3a4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x59b3a5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x59b3a6: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x59b3a7: call 0x5fa120
  esp-=4; W32(esp,0x59b3acu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fa120(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59b3ac: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59b3af: push 0x32
  { uint32_t v=0x32u; esp-=4; W32(esp,v); }
  // 0x59b3b1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x59b3b2: push 0x2e
  { uint32_t v=0x2eu; esp-=4; W32(esp,v); }
  // 0x59b3b4: call 0x4968f0
  esp-=4; W32(esp,0x59b3b9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004968f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59b3b9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x59b3ba: call 0x5fe4a0
  esp-=4; W32(esp,0x59b3bfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe4a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59b3bf: call 0x5fa620
  esp-=4; W32(esp,0x59b3c4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fa620(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59b3c4: call 0x5fa570
  esp-=4; W32(esp,0x59b3c9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fa570(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59b3c9: call 0x59a2e0
  esp-=4; W32(esp,0x59b3ceu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059a2e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59b3ce: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x59b3d0: call 0x464480
  esp-=4; W32(esp,0x59b3d5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00464480(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59b3d5: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59b3d8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59b3da: mov ebx, 0x1c
  ebx=(uint32_t)(0x1cu);
  // 0x59b3df: je 0x59b597
  if ((fr==0)) goto L_0059b597;
  // 0x59b3e5: mov eax, dword ptr [esp + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x59b3e9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59b3eb: je 0x59b597
  if ((fr==0)) goto L_0059b597;
  // 0x59b3f1: call 0x600b90
  esp-=4; W32(esp,0x59b3f6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00600b90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59b3f6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59b3f8: je 0x59b4ad
  if ((fr==0)) goto L_0059b4ad;
  // 0x59b3fe: call 0x601a40
  esp-=4; W32(esp,0x59b403u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00601a40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59b403: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59b406: jne 0x59b4ad
  if ((fa!=fb)) goto L_0059b4ad;
  // 0x59b40c: movsx edi, word ptr [0xbc9346]
  edi=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(0xbc9346u)));
  // 0x59b413: call 0x600b70
  esp-=4; W32(esp,0x59b418u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00600b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59b418: movzx esi, byte ptr [0xbc934c]
  esi=(uint32_t)(R8((uint32_t)(0xbc934cu)));
  // 0x59b41f: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x59b421: mov eax, 0x95
  eax=(uint32_t)(0x95u);
  // 0x59b426: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x59b427: idiv esi
  { int32_t d=(int32_t)esi; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_div0(c, 0x59b427u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x59b429: sub ecx, 0x97
  { uint32_t a=ecx, b=0x97u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x59b42f: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x59b431: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x59b433: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x59b434: idiv esi
  { int32_t d=(int32_t)esi; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_div0(c, 0x59b434u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x59b436: xor cx, cx
  { uint32_t r=(ecx&0xffffu)^(ecx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); ecx=(ecx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x59b439: mov word ptr [0xbc9346], cx
  W16((uint32_t)(0xbc9346u),(ecx&0xffffu));
  // 0x59b440: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59b442: jl 0x59b465
  if ((((fr>>31)&1u))) goto L_0059b465;
L_0059b444:;
  // 0x59b444: cmp cx, 0x11
  { uint32_t a=(ecx&0xffffu), b=0x11u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59b448: jge 0x59b465
  if (((int16_t)fa>=(int16_t)fb)) goto L_0059b465;
  // 0x59b44a: movsx edx, cx
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)(ecx&0xffffu));
  // 0x59b44d: cmp byte ptr [edx*4 + 0xbc9359], 0
  { uint32_t a=R8((uint32_t)(edx*4u+0xbc9359u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59b455: je 0x59b458
  if ((fa==fb)) goto L_0059b458;
  // 0x59b457: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0059b458:;
  // 0x59b458: inc cx
  { uint32_t r=((ecx&0xffffu)+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); ecx=(ecx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x59b45a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59b45c: mov word ptr [0xbc9346], cx
  W16((uint32_t)(0xbc9346u),(ecx&0xffffu));
  // 0x59b463: jge 0x59b444
  if ((!((fr>>31)&1u))) goto L_0059b444;
L_0059b465:;
  // 0x59b465: mov esi, 3
  esi=(uint32_t)(0x3u);
  // 0x59b46a: movsx eax, cx
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)(ecx&0xffffu));
  // 0x59b46d: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_0059b470:;
  // 0x59b470: add eax, 0x11
  { uint32_t a=eax, b=0x11u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x59b473: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x59b474: mov ecx, 0x12
  ecx=(uint32_t)(0x12u);
  // 0x59b479: idiv ecx
  { int32_t d=(int32_t)ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_div0(c, 0x59b479u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x59b47b: movsx eax, dx
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)(edx&0xffffu));
  // 0x59b47e: mov word ptr [0xbc9346], dx
  W16((uint32_t)(0xbc9346u),(edx&0xffffu));
  // 0x59b485: mov cl, byte ptr [eax*4 + 0xbc9359]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax*4u+0xbc9359u)))&0xffu);
  // 0x59b48c: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x59b48e: je 0x59b491
  if ((fr==0)) goto L_0059b491;
  // 0x59b490: dec esi
  { uint32_t a=esi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_0059b491:;
  // 0x59b491: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59b493: jge 0x59b470
  if ((!((fr>>31)&1u))) goto L_0059b470;
  // 0x59b495: movsx edx, dx
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)(edx&0xffffu));
  // 0x59b498: cmp edi, edx
  { uint32_t a=edi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59b49a: je 0x59b4ad
  if ((fa==fb)) goto L_0059b4ad;
  // 0x59b49c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x59b49e: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x59b4a3: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x59b4a5: call 0x46cd50
  esp-=4; W32(esp,0x59b4aau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59b4aa: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0059b4ad:;
  // 0x59b4ad: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x59b4af: call 0x4dd540
  esp-=4; W32(esp,0x59b4b4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004dd540(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59b4b4: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59b4b7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59b4b9: jne 0x59b4c4
  if ((fr!=0)) goto L_0059b4c4;
  // 0x59b4bb: call 0x600b80
  esp-=4; W32(esp,0x59b4c0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00600b80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59b4c0: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59b4c2: jle 0x59b523
  if (((fr==0||((fr>>31)&1u)))) goto L_0059b523;
L_0059b4c4:;
  // 0x59b4c4: mov al, byte ptr [0xbc9354]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbc9354u)))&0xffu);
  // 0x59b4c9: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x59b4cb: je 0x59b523
  if ((fr==0)) goto L_0059b523;
  // 0x59b4cd: movsx eax, word ptr [0xbc9346]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(0xbc9346u)));
  // 0x59b4d4: mov byte ptr [0xbc9354], 0
  W8((uint32_t)(0xbc9354u),0x0u);
  // 0x59b4db: mov byte ptr [0xbc934e], bl
  W8((uint32_t)(0xbc934eu),(ebx&0xffu));
  // 0x59b4e1: mov dword ptr [0xbc9350], 0x41e00000
  W32((uint32_t)(0xbc9350u),0x41e00000u);
  // 0x59b4eb: mov byte ptr [0xbc9355], 0xff
  W8((uint32_t)(0xbc9355u),0xffu);
L_0059b4f2:;
  // 0x59b4f2: add eax, 0x11
  { uint32_t a=eax, b=0x11u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x59b4f5: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x59b4f6: mov ecx, 0x12
  ecx=(uint32_t)(0x12u);
  // 0x59b4fb: idiv ecx
  { int32_t d=(int32_t)ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_div0(c, 0x59b4fbu); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x59b4fd: movsx eax, dx
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)(edx&0xffffu));
  // 0x59b500: mov word ptr [0xbc9346], dx
  W16((uint32_t)(0xbc9346u),(edx&0xffffu));
  // 0x59b507: mov cl, byte ptr [eax*4 + 0xbc9359]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax*4u+0xbc9359u)))&0xffu);
  // 0x59b50e: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x59b510: je 0x59b4f2
  if ((fr==0)) goto L_0059b4f2;
  // 0x59b512: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x59b514: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x59b519: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x59b51b: call 0x46cd50
  esp-=4; W32(esp,0x59b520u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59b520: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0059b523:;
  // 0x59b523: push 0x17
  { uint32_t v=0x17u; esp-=4; W32(esp,v); }
  // 0x59b525: call 0x4dd540
  esp-=4; W32(esp,0x59b52au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004dd540(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59b52a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59b52d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59b52f: jne 0x59b53a
  if ((fr!=0)) goto L_0059b53a;
  // 0x59b531: call 0x600b80
  esp-=4; W32(esp,0x59b536u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00600b80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59b536: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59b538: jge 0x59b597
  if ((!((fr>>31)&1u))) goto L_0059b597;
L_0059b53a:;
  // 0x59b53a: mov al, byte ptr [0xbc9354]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbc9354u)))&0xffu);
  // 0x59b53f: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x59b541: je 0x59b5a0
  if ((fr==0)) goto L_0059b5a0;
  // 0x59b543: movsx eax, word ptr [0xbc9346]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(0xbc9346u)));
  // 0x59b54a: mov byte ptr [0xbc9354], 0
  W8((uint32_t)(0xbc9354u),0x0u);
  // 0x59b551: mov byte ptr [0xbc934e], bl
  W8((uint32_t)(0xbc934eu),(ebx&0xffu));
  // 0x59b557: mov dword ptr [0xbc9350], 0x41e00000
  W32((uint32_t)(0xbc9350u),0x41e00000u);
  // 0x59b561: mov byte ptr [0xbc9355], 1
  W8((uint32_t)(0xbc9355u),0x1u);
L_0059b568:;
  // 0x59b568: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x59b569: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x59b56a: mov ecx, 0x12
  ecx=(uint32_t)(0x12u);
  // 0x59b56f: idiv ecx
  { int32_t d=(int32_t)ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_div0(c, 0x59b56fu); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x59b571: movsx eax, dx
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)(edx&0xffffu));
  // 0x59b574: mov word ptr [0xbc9346], dx
  W16((uint32_t)(0xbc9346u),(edx&0xffffu));
  // 0x59b57b: mov cl, byte ptr [eax*4 + 0xbc9359]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax*4u+0xbc9359u)))&0xffu);
  // 0x59b582: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x59b584: je 0x59b568
  if ((fr==0)) goto L_0059b568;
  // 0x59b586: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x59b588: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x59b58d: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x59b58f: call 0x46cd50
  esp-=4; W32(esp,0x59b594u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59b594: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0059b597:;
  // 0x59b597: mov al, byte ptr [0xbc9354]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbc9354u)))&0xffu);
  // 0x59b59c: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x59b59e: jne 0x59b5ec
  if ((fr!=0)) goto L_0059b5ec;
L_0059b5a0:;
  // 0x59b5a0: call 0x60d8e0
  esp-=4; W32(esp,0x59b5a5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x59b5a5: fmul dword ptr [0x68e6e8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6e8u))); y1=y1*v; }
  // 0x59b5ab: fsubr dword ptr [0xbc9350]
  { double v=(double)rt_f32(R32((uint32_t)(0xbc9350u))); y1=v-y1; }
  // 0x59b5b1: fst dword ptr [0xbc9350]
  W32((uint32_t)(0xbc9350u), rt_u32f((float)y1));
  // 0x59b5b7: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x59b5bd: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x59b5bf: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x59b5c2: jp 0x59b5dc
  if (pf) goto L_0059b5dc;
  // 0x59b5c4: mov dword ptr [0xbc9350], 0
  W32((uint32_t)(0xbc9350u),0x0u);
  // 0x59b5ce: mov byte ptr [0xbc9354], 1
  W8((uint32_t)(0xbc9354u),0x1u);
  // 0x59b5d5: mov byte ptr [0xbc9355], 0
  W8((uint32_t)(0xbc9355u),0x0u);
L_0059b5dc:;
  // 0x59b5dc: fld dword ptr [0xbc9350]
  y1=((double)rt_f32(R32((uint32_t)(0xbc9350u))));
  // 0x59b5e2: call 0x662c40
  esp-=4; W32(esp,0x59b5e7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59b5e7: mov byte ptr [0xbc934e], al
  W8((uint32_t)(0xbc934eu),(eax&0xffu));
L_0059b5ec:;
  // 0x59b5ec: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x59b5ed: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x59b5ef: call 0x5fa540
  esp-=4; W32(esp,0x59b5f4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fa540(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59b5f4: movsx esi, word ptr [0xbc9346]
  esi=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(0xbc9346u)));
  // 0x59b5fb: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59b5fe: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x59b600: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
L_0059b602:;
  // 0x59b602: cmp ebx, 8
  { uint32_t a=ebx, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59b605: ja 0x59b6d9
  if ((fa>fb)) goto L_0059b6d9;
  // 0x59b60b: jmp dword ptr [ebx*4 + 0x59bb4c]
  { uint32_t t=R32((uint32_t)(ebx*4u+0x59bb4cu)); switch (t) { case 0x59b612u: goto L_0059b612; case 0x59b619u: goto L_0059b619; case 0x59b620u: goto L_0059b620; case 0x59b627u: goto L_0059b627; case 0x59b6d9u: goto L_0059b6d9; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_0059b612:;
  // 0x59b612: mov edi, 6
  edi=(uint32_t)(0x6u);
  // 0x59b617: jmp 0x59b65a
  goto L_0059b65a;
L_0059b619:;
  // 0x59b619: mov edi, 7
  edi=(uint32_t)(0x7u);
  // 0x59b61e: jmp 0x59b65a
  goto L_0059b65a;
L_0059b620:;
  // 0x59b620: mov edi, 5
  edi=(uint32_t)(0x5u);
  // 0x59b625: jmp 0x59b65a
  goto L_0059b65a;
L_0059b627:;
  // 0x59b627: mov al, byte ptr [0xbc9354]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbc9354u)))&0xffu);
  // 0x59b62c: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x59b62e: mov edi, 9
  edi=(uint32_t)(0x9u);
  // 0x59b633: je 0x59b65a
  if ((fr==0)) goto L_0059b65a;
  // 0x59b635: movsx edx, byte ptr [0xbc9355]
  edx=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0xbc9355u)));
  // 0x59b63c: movzx eax, byte ptr [0xbc934e]
  eax=(uint32_t)(R8((uint32_t)(0xbc934eu)));
  // 0x59b643: imul edx, eax
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)eax; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x59b646: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x59b647: add edx, 0x98
  { uint32_t a=edx, b=0x98u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x59b64d: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x59b64f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x59b650: call dword ptr [esi*4 + 0x710bf8]
  { uint32_t t=R32((uint32_t)(esi*4u+0x710bf8u)); esp-=4; W32(esp,0x59b657u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x59b657: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0059b65a:;
  // 0x59b65a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x59b65b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x59b65c: call 0x59a690
  esp-=4; W32(esp,0x59b661u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059a690(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59b661: movsx ecx, byte ptr [0xbc9355]
  ecx=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0xbc9355u)));
  // 0x59b668: movzx edx, byte ptr [0xbc934e]
  edx=(uint32_t)(R8((uint32_t)(0xbc934eu)));
  // 0x59b66f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x59b670: imul ecx, edx
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)edx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x59b673: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x59b675: imul eax, eax, 0x1c
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x1cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x59b678: lea ecx, [ecx + eax + 0x44]
  ecx=(uint32_t)((uint32_t)(ecx+eax+0x44u));
  // 0x59b67c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x59b67d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x59b67e: call dword ptr [esi*4 + 0x710bf8]
  { uint32_t t=R32((uint32_t)(esi*4u+0x710bf8u)); esp-=4; W32(esp,0x59b685u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x59b685: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59b688: jmp 0x59b690
  goto L_0059b690;
L_0059b690:;
  // 0x59b690: lea eax, [esi + 1]
  eax=(uint32_t)((uint32_t)(esi+0x1u));
  // 0x59b693: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x59b694: mov ecx, 0x12
  ecx=(uint32_t)(0x12u);
  // 0x59b699: idiv ecx
  { int32_t d=(int32_t)ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_div0(c, 0x59b699u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x59b69b: mov esi, edx
  esi=(uint32_t)(edx);
  // 0x59b69d: mov al, byte ptr [esi*4 + 0xbc9359]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi*4u+0xbc9359u)))&0xffu);
  // 0x59b6a4: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x59b6a6: je 0x59b690
  if ((fr==0)) goto L_0059b690;
  // 0x59b6a8: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x59b6a9: cmp ebx, 9
  { uint32_t a=ebx, b=0x9u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59b6ac: jl 0x59b602
  if (((int32_t)fa<(int32_t)fb)) goto L_0059b602;
  // 0x59b6b2: call 0x5fa570
  esp-=4; W32(esp,0x59b6b7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fa570(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59b6b7: mov al, byte ptr [0xbc93a9]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbc93a9u)))&0xffu);
  // 0x59b6bc: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x59b6be: je 0x59b6e3
  if ((fr==0)) goto L_0059b6e3;
  // 0x59b6c0: add byte ptr [0xbc93a8], 0xfe
  { uint32_t a=R8((uint32_t)(0xbc93a8u)), b=0xfeu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(0xbc93a8u),r); }
  // 0x59b6c7: jne 0x59b701
  if (!zf) goto L_0059b701;
  // 0x59b6c9: mov byte ptr [0xbc93a8], 0
  W8((uint32_t)(0xbc93a8u),0x0u);
  // 0x59b6d0: mov byte ptr [0xbc93a9], 0
  W8((uint32_t)(0xbc93a9u),0x0u);
  // 0x59b6d7: jmp 0x59b701
  goto L_0059b701;
L_0059b6d9:;
  // 0x59b6d9: mov edi, 8
  edi=(uint32_t)(0x8u);
  // 0x59b6de: jmp 0x59b65a
  goto L_0059b65a;
L_0059b6e3:;
  // 0x59b6e3: mov al, byte ptr [0xbc93a8]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbc93a8u)))&0xffu);
  // 0x59b6e8: add al, 2
  { uint32_t a=(eax&0xffu), b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x59b6ea: cmp al, 0x20
  { uint32_t a=(eax&0xffu), b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59b6ec: mov byte ptr [0xbc93a8], al
  W8((uint32_t)(0xbc93a8u),(eax&0xffu));
  // 0x59b6f1: jb 0x59b701
  if ((fa<fb)) goto L_0059b701;
  // 0x59b6f3: mov byte ptr [0xbc93a8], 0x20
  W8((uint32_t)(0xbc93a8u),0x20u);
  // 0x59b6fa: mov byte ptr [0xbc93a9], 1
  W8((uint32_t)(0xbc93a9u),0x1u);
L_0059b701:;
  // 0x59b701: movsx ebx, word ptr [0xbc9346]
  ebx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(0xbc9346u)));
  // 0x59b708: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x59b70a: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_0059b710:;
  // 0x59b710: lea eax, [ebx + 1]
  eax=(uint32_t)((uint32_t)(ebx+0x1u));
  // 0x59b713: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x59b714: mov esi, 0x12
  esi=(uint32_t)(0x12u);
  // 0x59b719: idiv esi
  { int32_t d=(int32_t)esi; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_div0(c, 0x59b719u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x59b71b: mov ebx, edx
  ebx=(uint32_t)(edx);
  // 0x59b71d: cmp byte ptr [ebx*4 + 0xbc9359], 1
  { uint32_t a=R8((uint32_t)(ebx*4u+0xbc9359u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59b725: jne 0x59b728
  if ((fa!=fb)) goto L_0059b728;
  // 0x59b727: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_0059b728:;
  // 0x59b728: cmp ecx, 3
  { uint32_t a=ecx, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59b72b: jl 0x59b710
  if (((int32_t)fa<(int32_t)fb)) goto L_0059b710;
  // 0x59b72d: cmp ebx, 0x10
  { uint32_t a=ebx, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59b730: mov byte ptr [0xbc9357], bl
  W8((uint32_t)(0xbc9357u),(ebx&0xffu));
  // 0x59b736: je 0x59b75b
  if ((fa==fb)) goto L_0059b75b;
  // 0x59b738: cmp ebx, 0x11
  { uint32_t a=ebx, b=0x11u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59b73b: je 0x59b75b
  if ((fa==fb)) goto L_0059b75b;
  // 0x59b73d: mov dl, byte ptr [ebx*4 + 0xbc935a]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebx*4u+0xbc935au)))&0xffu);
  // 0x59b744: sub dl, byte ptr [ebx*4 + 0xbc935b]
  { uint32_t a=(edx&0xffu), b=R8((uint32_t)(ebx*4u+0xbc935bu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(edx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x59b74b: neg dl
  { uint32_t a=(edx&0xffu); uint32_t r=(0u-a)&0xffu; cf=(a!=0); of=(a==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); edx=(edx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x59b74d: sbb edx, edx
  { uint32_t a=edx, b=edx; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x59b74f: add edx, 3
  { uint32_t a=edx, b=0x3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x59b752: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x59b756: jmp 0x59b7de
  goto L_0059b7de;
L_0059b75b:;
  // 0x59b75b: push 0x695400
  { uint32_t v=0x695400u; esp-=4; W32(esp,v); }
  // 0x59b760: mov dword ptr [esp + 0x14], 4
  W32((uint32_t)(esp+0x14u),0x4u);
  // 0x59b768: call 0x5ff8a0
  esp-=4; W32(esp,0x59b76du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ff8a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59b76d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x59b76e: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x59b76f: call 0x5fc230
  esp-=4; W32(esp,0x59b774u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fc230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59b774: push 0x49
  { uint32_t v=0x49u; esp-=4; W32(esp,v); }
  // 0x59b776: call 0x496930
  esp-=4; W32(esp,0x59b77bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00496930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59b77b: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x59b77d: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59b780: cmp ebx, 0x10
  { uint32_t a=ebx, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59b783: setne cl
  ecx=(ecx&0xffffff00u)|((uint32_t)(((fa!=fb)?1u:0u))&0xffu);
  // 0x59b786: mov esi, 0x1db
  esi=(uint32_t)(0x1dbu);
  // 0x59b78b: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x59b78c: and ecx, 0xfffffff7
  { uint32_t r=ecx&0xfffffff7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x59b78f: add ecx, 0xb
  { uint32_t a=ecx, b=0xbu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x59b792: imul eax, ecx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)ecx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x59b795: sub esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x59b797: mov al, byte ptr [0x710bdb]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x710bdbu)))&0xffu);
  // 0x59b79c: cmp al, 0x80
  { uint32_t a=(eax&0xffu), b=0x80u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59b79e: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x59b7a1: jb 0x59b7a8
  if ((fa<fb)) goto L_0059b7a8;
  // 0x59b7a3: mov eax, 0x80
  eax=(uint32_t)(0x80u);
L_0059b7a8:;
  // 0x59b7a8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x59b7a9: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x59b7ab: mov dl, byte ptr [0x710bda]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x710bdau)))&0xffu);
  // 0x59b7b1: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x59b7b3: mov al, byte ptr [0x710bd9]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x710bd9u)))&0xffu);
  // 0x59b7b8: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x59b7ba: mov cl, byte ptr [0x710bd8]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x710bd8u)))&0xffu);
  // 0x59b7c0: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x59b7c1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x59b7c2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x59b7c3: call 0x5fa120
  esp-=4; W32(esp,0x59b7c8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fa120(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59b7c8: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59b7cb: push 0x6b
  { uint32_t v=0x6bu; esp-=4; W32(esp,v); }
  // 0x59b7cd: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x59b7ce: push 0x47
  { uint32_t v=0x47u; esp-=4; W32(esp,v); }
  // 0x59b7d0: call 0x4968f0
  esp-=4; W32(esp,0x59b7d5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004968f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59b7d5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x59b7d6: call 0x5fe4a0
  esp-=4; W32(esp,0x59b7dbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe4a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59b7db: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0059b7de:;
  // 0x59b7de: mov al, byte ptr [ebx*4 + 0xbc935b]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebx*4u+0xbc935bu)))&0xffu);
  // 0x59b7e5: cmp al, 0xa
  { uint32_t a=(eax&0xffu), b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59b7e7: jle 0x59b809
  if (((int8_t)fa<=(int8_t)fb)) goto L_0059b809;
  // 0x59b7e9: movsx eax, al
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)(eax&0xffu));
  // 0x59b7ec: mov edi, 0xa
  edi=(uint32_t)(0xau);
  // 0x59b7f1: sub eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x59b7f3: mov dword ptr [esp + 0x24], eax
  W32((uint32_t)(esp+0x24u),eax);
  // 0x59b7f7: mov dword ptr [esp + 0x20], 0x60
  W32((uint32_t)(esp+0x20u),0x60u);
  // 0x59b7ff: mov dword ptr [esp + 0x1c], 0x7a
  W32((uint32_t)(esp+0x1cu),0x7au);
  // 0x59b807: jmp 0x59b81c
  goto L_0059b81c;
L_0059b809:;
  // 0x59b809: movsx edi, al
  edi=(uint32_t)((uint32_t)(int32_t)(int8_t)(eax&0xffu));
  // 0x59b80c: mov dword ptr [esp + 0x24], ebp
  W32((uint32_t)(esp+0x24u),ebp);
  // 0x59b810: mov dword ptr [esp + 0x20], 0x6e
  W32((uint32_t)(esp+0x20u),0x6eu);
  // 0x59b818: mov dword ptr [esp + 0x1c], ebp
  W32((uint32_t)(esp+0x1cu),ebp);
L_0059b81c:;
  // 0x59b81c: push 0x19
  { uint32_t v=0x19u; esp-=4; W32(esp,v); }
  // 0x59b81e: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x59b820: mov dword ptr [esp + 0x30], edi
  W32((uint32_t)(esp+0x30u),edi);
  // 0x59b824: call 0x5fa540
  esp-=4; W32(esp,0x59b829u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fa540(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59b829: push 0x49
  { uint32_t v=0x49u; esp-=4; W32(esp,v); }
  // 0x59b82b: call 0x496930
  esp-=4; W32(esp,0x59b830u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00496930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59b830: mov esi, 1
  esi=(uint32_t)(0x1u);
  // 0x59b835: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59b838: cmp edi, esi
  { uint32_t a=edi, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59b83a: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x59b83e: jl 0x59b8a3
  if (((int32_t)fa<(int32_t)fb)) goto L_0059b8a3;
  // 0x59b840: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x59b842: mov edi, 0x1db
  edi=(uint32_t)(0x1dbu);
  // 0x59b847: neg ebp
  { uint32_t a=ebp; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x59b849: sub edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x59b84b: jmp 0x59b850
  goto L_0059b850;
L_0059b850:;
  // 0x59b850: cmp dword ptr [esp + 0x10], 3
  { uint32_t a=R32((uint32_t)(esp+0x10u)), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59b855: jne 0x59b860
  if ((fa!=fb)) goto L_0059b860;
  // 0x59b857: movzx eax, byte ptr [0xbc93a8]
  eax=(uint32_t)(R8((uint32_t)(0xbc93a8u)));
  // 0x59b85e: jmp 0x59b874
  goto L_0059b874;
L_0059b860:;
  // 0x59b860: movsx edx, byte ptr [ebx*4 + 0xbc935a]
  edx=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(ebx*4u+0xbc935au)));
  // 0x59b868: cmp esi, edx
  { uint32_t a=esi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59b86a: setle al
  eax=(eax&0xffffff00u)|((uint32_t)((((int32_t)fa<=(int32_t)fb)?1u:0u))&0xffu);
  // 0x59b86d: dec al
  { uint32_t a=(eax&0xffu); uint32_t r=(a-1u)&0xffu; of=(a==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x59b86f: and al, 0xd0
  { uint32_t r=(eax&0xffu)&0xd0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x59b871: movsx eax, al
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)(eax&0xffu));
L_0059b874:;
  // 0x59b874: movsx ecx, byte ptr [ebx*4 + 0xbc935a]
  ecx=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(ebx*4u+0xbc935au)));
  // 0x59b87c: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x59b87e: cmp esi, ecx
  { uint32_t a=esi, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59b880: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x59b884: setle dl
  edx=(edx&0xffffff00u)|((uint32_t)((((int32_t)fa<=(int32_t)fb)?1u:0u))&0xffu);
  // 0x59b887: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x59b888: add edx, 0x48
  { uint32_t a=edx, b=0x48u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x59b88b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x59b88c: mov edx, dword ptr [esp + 0x28]
  edx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x59b890: call 0x59a720
  esp-=4; W32(esp,0x59b895u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059a720(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59b895: mov eax, dword ptr [esp + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x59b899: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59b89c: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x59b89d: add edi, ebp
  { uint32_t a=edi, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x59b89f: cmp esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59b8a1: jle 0x59b850
  if (((int32_t)fa<=(int32_t)fb)) goto L_0059b850;
L_0059b8a3:;
  // 0x59b8a3: cmp dword ptr [esp + 0x24], 1
  { uint32_t a=R32((uint32_t)(esp+0x24u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59b8a8: jl 0x59b91f
  if (((int32_t)fa<(int32_t)fb)) goto L_0059b91f;
  // 0x59b8aa: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x59b8ae: lea ebp, [ebx*4 + 0xbc935a]
  ebp=(uint32_t)((uint32_t)(ebx*4u+0xbc935au));
  // 0x59b8b5: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x59b8b7: mov esi, 0x1db
  esi=(uint32_t)(0x1dbu);
  // 0x59b8bc: neg ebx
  { uint32_t a=ebx; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x59b8be: sub esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x59b8c0: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x59b8c4: mov edi, 0xb
  edi=(uint32_t)(0xbu);
  // 0x59b8c9: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x59b8cd: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_0059b8d0:;
  // 0x59b8d0: cmp dword ptr [esp + 0x10], 3
  { uint32_t a=R32((uint32_t)(esp+0x10u)), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59b8d5: jne 0x59b8e0
  if ((fa!=fb)) goto L_0059b8e0;
  // 0x59b8d7: movzx eax, byte ptr [0xbc93a8]
  eax=(uint32_t)(R8((uint32_t)(0xbc93a8u)));
  // 0x59b8de: jmp 0x59b8f1
  goto L_0059b8f1;
L_0059b8e0:;
  // 0x59b8e0: movsx ecx, byte ptr [ebp]
  ecx=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(ebp)));
  // 0x59b8e4: cmp edi, ecx
  { uint32_t a=edi, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59b8e6: setle dl
  edx=(edx&0xffffff00u)|((uint32_t)((((int32_t)fa<=(int32_t)fb)?1u:0u))&0xffu);
  // 0x59b8e9: dec dl
  { uint32_t a=(edx&0xffu); uint32_t r=(a-1u)&0xffu; of=(a==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); edx=(edx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x59b8eb: and dl, 0xd0
  { uint32_t r=(edx&0xffu)&0xd0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); edx=(edx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x59b8ee: movsx eax, dl
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)(edx&0xffu));
L_0059b8f1:;
  // 0x59b8f1: movsx ecx, byte ptr [ebp]
  ecx=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(ebp)));
  // 0x59b8f5: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x59b8f7: cmp edi, ecx
  { uint32_t a=edi, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59b8f9: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x59b8fd: setle dl
  edx=(edx&0xffffff00u)|((uint32_t)((((int32_t)fa<=(int32_t)fb)?1u:0u))&0xffu);
  // 0x59b900: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x59b901: add edx, 0x48
  { uint32_t a=edx, b=0x48u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x59b904: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x59b905: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x59b909: call 0x59a720
  esp-=4; W32(esp,0x59b90eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059a720(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59b90e: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x59b912: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59b915: add esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x59b917: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x59b918: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x59b919: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x59b91d: jne 0x59b8d0
  if (!zf) goto L_0059b8d0;
L_0059b91f:;
  // 0x59b91f: call 0x5fa570
  esp-=4; W32(esp,0x59b924u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fa570(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59b924: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x59b926: call 0x464480
  esp-=4; W32(esp,0x59b92bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00464480(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59b92b: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59b92e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59b930: je 0x59b981
  if ((fr==0)) goto L_0059b981;
  // 0x59b932: mov eax, dword ptr [esp + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x59b936: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59b938: je 0x59b981
  if ((fr==0)) goto L_0059b981;
  // 0x59b93a: call 0x60cfc0
  esp-=4; W32(esp,0x59b93fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060cfc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59b93f: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x59b941: je 0x59b981
  if ((fr==0)) goto L_0059b981;
  // 0x59b943: push 0x16
  { uint32_t v=0x16u; esp-=4; W32(esp,v); }
  // 0x59b945: call 0x4dd4a0
  esp-=4; W32(esp,0x59b94au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004dd4a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59b94a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59b94d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59b94f: jne 0x59b972
  if ((fr!=0)) goto L_0059b972;
  // 0x59b951: push 0x15
  { uint32_t v=0x15u; esp-=4; W32(esp,v); }
  // 0x59b953: call 0x4dd4a0
  esp-=4; W32(esp,0x59b958u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004dd4a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59b958: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59b95b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59b95d: jne 0x59b972
  if ((fr!=0)) goto L_0059b972;
  // 0x59b95f: call 0x600bc0
  esp-=4; W32(esp,0x59b964u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00600bc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59b964: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59b966: je 0x59b981
  if ((fr==0)) goto L_0059b981;
  // 0x59b968: call 0x601a40
  esp-=4; W32(esp,0x59b96du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00601a40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59b96d: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59b970: jne 0x59b981
  if ((fa!=fb)) goto L_0059b981;
L_0059b972:;
  // 0x59b972: mov al, byte ptr [0xbc9356]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbc9356u)))&0xffu);
  // 0x59b977: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x59b979: sete al
  eax=(eax&0xffffff00u)|((uint32_t)(((fr==0)?1u:0u))&0xffu);
  // 0x59b97c: mov byte ptr [0xbc9356], al
  W8((uint32_t)(0xbc9356u),(eax&0xffu));
L_0059b981:;
  // 0x59b981: push 0x1e
  { uint32_t v=0x1eu; esp-=4; W32(esp,v); }
  // 0x59b983: push 0x1e
  { uint32_t v=0x1eu; esp-=4; W32(esp,v); }
  // 0x59b985: call 0x5fa540
  esp-=4; W32(esp,0x59b98au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fa540(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59b98a: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59b98d: call 0x5fa600
  esp-=4; W32(esp,0x59b992u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fa600(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59b992: mov bl, byte ptr [0xbc9356]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbc9356u)))&0xffu);
  // 0x59b998: mov al, byte ptr [0x710bcf]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x710bcfu)))&0xffu);
  // 0x59b99d: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x59b99f: test bl, bl
  { uint32_t r=(ebx&0xffu)&(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x59b9a1: setne cl
  ecx=(ecx&0xffffff00u)|((uint32_t)(((fr!=0)?1u:0u))&0xffu);
  // 0x59b9a4: add ecx, 0x42
  { uint32_t a=ecx, b=0x42u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x59b9a7: cmp al, 0x80
  { uint32_t a=(eax&0xffu), b=0x80u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59b9a9: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x59b9ab: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x59b9ae: jb 0x59b9b5
  if ((fa<fb)) goto L_0059b9b5;
  // 0x59b9b0: mov eax, 0x80
  eax=(uint32_t)(0x80u);
L_0059b9b5:;
  // 0x59b9b5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x59b9b6: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x59b9b8: mov dl, byte ptr [0x710bce]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x710bceu)))&0xffu);
  // 0x59b9be: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x59b9c0: mov al, byte ptr [0x710bcd]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x710bcdu)))&0xffu);
  // 0x59b9c5: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x59b9c7: mov cl, byte ptr [0x710bcc]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x710bccu)))&0xffu);
  // 0x59b9cd: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x59b9ce: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x59b9cf: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x59b9d0: call 0x5fa120
  esp-=4; W32(esp,0x59b9d5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fa120(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59b9d5: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59b9d8: push 0x138
  { uint32_t v=0x138u; esp-=4; W32(esp,v); }
  // 0x59b9dd: push 0x30
  { uint32_t v=0x30u; esp-=4; W32(esp,v); }
  // 0x59b9df: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x59b9e0: call 0x4968f0
  esp-=4; W32(esp,0x59b9e5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004968f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59b9e5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x59b9e6: call 0x5fe4a0
  esp-=4; W32(esp,0x59b9ebu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe4a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59b9eb: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59b9ee: call 0x5fa620
  esp-=4; W32(esp,0x59b9f3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fa620(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59b9f3: call 0x5fa570
  esp-=4; W32(esp,0x59b9f8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fa570(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59b9f8: mov al, byte ptr [0xbc9356]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbc9356u)))&0xffu);
  // 0x59b9fd: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x59b9ff: je 0x59ba5d
  if ((fr==0)) goto L_0059ba5d;
  // 0x59ba01: call 0x60ca10
  esp-=4; W32(esp,0x59ba06u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060ca10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59ba06: cmp eax, 0x989680
  { uint32_t a=eax, b=0x989680u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59ba0b: jl 0x59ba1f
  if (((int32_t)fa<(int32_t)fb)) goto L_0059ba1f;
  // 0x59ba0d: mov bl, byte ptr [0xbc93a8]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbc93a8u)))&0xffu);
  // 0x59ba13: mov eax, 0x98967f
  eax=(uint32_t)(0x98967fu);
  // 0x59ba18: mov esi, 3
  esi=(uint32_t)(0x3u);
  // 0x59ba1d: jmp 0x59ba26
  goto L_0059ba26;
L_0059ba1f:;
  // 0x59ba1f: mov esi, 8
  esi=(uint32_t)(0x8u);
  // 0x59ba24: xor bl, bl
  { uint32_t r=(ebx&0xffu)^(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ebx=(ebx&0xffffff00u)|((uint32_t)(r)&0xffu); }
L_0059ba26:;
  // 0x59ba26: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x59ba27: push 0x6953fc
  { uint32_t v=0x6953fcu; esp-=4; W32(esp,v); }
  // 0x59ba2c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x59ba2e: call 0x496900
  esp-=4; W32(esp,0x59ba33u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00496900(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59ba33: push 0x47
  { uint32_t v=0x47u; esp-=4; W32(esp,v); }
  // 0x59ba35: call 0x496930
  esp-=4; W32(esp,0x59ba3au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00496930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59ba3a: mov edx, 0x1d0
  edx=(uint32_t)(0x1d0u);
  // 0x59ba3f: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x59ba41: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x59ba42: push 0x47
  { uint32_t v=0x47u; esp-=4; W32(esp,v); }
  // 0x59ba44: mov al, bl
  eax=(eax&0xffffff00u)|((uint32_t)((ebx&0xffu))&0xffu);
  // 0x59ba46: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x59ba48: mov edx, 0x138
  edx=(uint32_t)(0x138u);
  // 0x59ba4d: call 0x59a720
  esp-=4; W32(esp,0x59ba52u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059a720(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59ba52: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59ba55: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x59ba56: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x59ba57: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x59ba58: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x59ba59: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59ba5c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0059ba5d:;
  // 0x59ba5d: mov eax, dword ptr [0xbc9340]
  eax=(uint32_t)(R32((uint32_t)(0xbc9340u)));
  // 0x59ba62: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x59ba64: cmp eax, 0x64
  { uint32_t a=eax, b=0x64u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59ba67: sete cl
  ecx=(ecx&0xffffff00u)|((uint32_t)(((fa==fb)?1u:0u))&0xffu);
  // 0x59ba6a: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x59ba6b: mov esi, 0xa
  esi=(uint32_t)(0xau);
  // 0x59ba70: idiv esi
  { int32_t d=(int32_t)esi; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_div0(c, 0x59ba70u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x59ba72: add ecx, 2
  { uint32_t a=ecx, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x59ba75: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x59ba79: push 0x1e
  { uint32_t v=0x1eu; esp-=4; W32(esp,v); }
  // 0x59ba7b: push 0x18
  { uint32_t v=0x18u; esp-=4; W32(esp,v); }
  // 0x59ba7d: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x59ba7f: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x59ba81: neg edi
  { uint32_t a=edi; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x59ba83: sbb edi, edi
  { uint32_t a=edi, b=edi; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x59ba85: and edi, 9
  { uint32_t r=edi&0x9u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x59ba88: add edi, 0x141
  { uint32_t a=edi, b=0x141u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x59ba8e: mov esi, edx
  esi=(uint32_t)(edx);
  // 0x59ba90: neg esi
  { uint32_t a=esi; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x59ba92: sbb esi, esi
  { uint32_t a=esi, b=esi; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x59ba94: and esi, 0xfffffffd
  { uint32_t r=esi&0xfffffffdu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x59ba97: add esi, 0x137
  { uint32_t a=esi, b=0x137u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x59ba9d: cmp ecx, 3
  { uint32_t a=ecx, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59baa0: mov ecx, dword ptr [0xbc93a8]
  ecx=(uint32_t)(R32((uint32_t)(0xbc93a8u)));
  // 0x59baa6: setne bl
  ebx=(ebx&0xffffff00u)|((uint32_t)(((fa!=fb)?1u:0u))&0xffu);
  // 0x59baa9: dec bl
  { uint32_t a=(ebx&0xffu); uint32_t r=(a-1u)&0xffu; of=(a==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ebx=(ebx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x59baab: mov dword ptr [esp + 0x2c], edx
  W32((uint32_t)(esp+0x2cu),edx);
  // 0x59baaf: and ebx, ecx
  { uint32_t r=ebx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x59bab1: call 0x5fa540
  esp-=4; W32(esp,0x59bab6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fa540(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59bab6: push 0x49
  { uint32_t v=0x49u; esp-=4; W32(esp,v); }
  // 0x59bab8: call 0x496930
  esp-=4; W32(esp,0x59babdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00496930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59babd: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59bac0: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59bac2: jle 0x59bb04
  if (((fr==0||((fr>>31)&1u)))) goto L_0059bb04;
  // 0x59bac4: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x59bac6: mov dword ptr [esp + 0x18], 0x1bc
  W32((uint32_t)(esp+0x18u),0x1bcu);
  // 0x59bace: mov dword ptr [esp + 0x14], ebp
  W32((uint32_t)(esp+0x14u),ebp);
  // 0x59bad2: mov ebp, dword ptr [esp + 0x18]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x59bad6: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x59bada: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_0059bae0:;
  // 0x59bae0: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x59bae4: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x59bae5: push 0x49
  { uint32_t v=0x49u; esp-=4; W32(esp,v); }
  // 0x59bae7: mov al, bl
  eax=(eax&0xffffff00u)|((uint32_t)((ebx&0xffu))&0xffu);
  // 0x59bae9: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x59baeb: call 0x59a720
  esp-=4; W32(esp,0x59baf0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059a720(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59baf0: mov ecx, dword ptr [esp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x59baf4: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x59baf8: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59bafb: add ebp, ecx
  { uint32_t a=ebp, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x59bafd: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x59bafe: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x59bb02: jne 0x59bae0
  if (!zf) goto L_0059bae0;
L_0059bb04:;
  // 0x59bb04: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x59bb06: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x59bb08: call 0x5fa540
  esp-=4; W32(esp,0x59bb0du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fa540(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59bb0d: push 0x49
  { uint32_t v=0x49u; esp-=4; W32(esp,v); }
  // 0x59bb0f: call 0x496930
  esp-=4; W32(esp,0x59bb14u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00496930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59bb14: mov ebx, dword ptr [esp + 0x30]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x59bb18: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59bb1b: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59bb1d: jle 0x59bb40
  if (((fr==0||((fr>>31)&1u)))) goto L_0059bb40;
  // 0x59bb1f: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x59bb21: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x59bb23: mov esi, 0x1c5
  esi=(uint32_t)(0x1c5u);
L_0059bb28:;
  // 0x59bb28: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x59bb2c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x59bb2d: push 0x49
  { uint32_t v=0x49u; esp-=4; W32(esp,v); }
  // 0x59bb2f: xor al, al
  { uint32_t r=(eax&0xffu)^(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x59bb31: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x59bb33: call 0x59a720
  esp-=4; W32(esp,0x59bb38u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059a720(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59bb38: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59bb3b: add esi, ebp
  { uint32_t a=esi, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x59bb3d: dec ebx
  { uint32_t a=ebx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x59bb3e: jne 0x59bb28
  if (!zf) goto L_0059bb28;
L_0059bb40:;
  // 0x59bb40: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x59bb41: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x59bb42: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x59bb43: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x59bb44: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59bb47: jmp 0x5fa570
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fa570(c); return;
}

void F_0059bb70(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x59bb70: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x59bb72: call 0x464480
  esp-=4; W32(esp,0x59bb77u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00464480(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59bb77: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59bb7a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59bb7c: je 0x59bcb2
  if ((fr==0)) goto L_0059bcb2;
  // 0x59bb82: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x59bb86: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59bb88: je 0x59bcb2
  if ((fr==0)) goto L_0059bcb2;
  // 0x59bb8e: movsx eax, word ptr [0xbc9344]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(0xbc9344u)));
  // 0x59bb95: cmp eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59bb98: jl 0x59bbec
  if (((int32_t)fa<(int32_t)fb)) goto L_0059bbec;
  // 0x59bb9a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59bb9c: jg 0x59bbec
  if (((fr!=0&&!((fr>>31)&1u)))) goto L_0059bbec;
  // 0x59bb9e: fld dword ptr [0xbc9348]
  y1=((double)rt_f32(R32((uint32_t)(0xbc9348u))));
  // 0x59bba4: fcomp dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); rt_fcom(c, y1, v); (void)0; }
  // 0x59bbaa: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x59bbac: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x59bbaf: jp 0x59bbc2
  if (pf) goto L_0059bbc2;
  // 0x59bbb1: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x59bbb3: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x59bbb5: push 0x59a360
  { uint32_t v=0x59a360u; esp-=4; W32(esp,v); }
  // 0x59bbba: call 0x4de180
  esp-=4; W32(esp,0x59bbbfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004de180(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59bbbf: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0059bbc2:;
  // 0x59bbc2: call 0x60d8e0
  esp-=4; W32(esp,0x59bbc7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x59bbc7: fadd dword ptr [0xbc9348]
  { double v=(double)rt_f32(R32((uint32_t)(0xbc9348u))); y1=y1+v; }
  // 0x59bbcd: fst dword ptr [0xbc9348]
  W32((uint32_t)(0xbc9348u), rt_u32f((float)y1));
  // 0x59bbd3: fcomp dword ptr [0x690c20]
  { double v=(double)rt_f32(R32((uint32_t)(0x690c20u))); rt_fcom(c, y1, v); (void)0; }
  // 0x59bbd9: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x59bbdb: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x59bbde: jne 0x59bc40
  if ((fr!=0)) goto L_0059bc40;
  // 0x59bbe0: mov dword ptr [0xbc9348], 0
  W32((uint32_t)(0xbc9348u),0x0u);
  // 0x59bbea: jmp 0x59bc40
  goto L_0059bc40;
L_0059bbec:;
  // 0x59bbec: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x59bbee: call 0x5fa000
  esp-=4; W32(esp,0x59bbf3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fa000(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59bbf3: movsx eax, byte ptr [0xbc9358]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0xbc9358u)));
  // 0x59bbfa: movsx ecx, word ptr [eax*2 + 0x710c40]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax*2u+0x710c40u)));
  // 0x59bc02: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59bc05: push 0x16e
  { uint32_t v=0x16eu; esp-=4; W32(esp,v); }
  // 0x59bc0a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x59bc0b: call 0x496930
  esp-=4; W32(esp,0x59bc10u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00496930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59bc10: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x59bc11: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x59bc13: sar eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x59bc15: mov edx, 0x100
  edx=(uint32_t)(0x100u);
  // 0x59bc1a: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x59bc1c: movsx eax, byte ptr [0xbc9358]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0xbc9358u)));
  // 0x59bc23: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x59bc25: mov cx, word ptr [eax*2 + 0x710c40]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax*2u+0x710c40u)))&0xffffu);
  // 0x59bc2d: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59bc30: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x59bc31: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x59bc32: call 0x4968f0
  esp-=4; W32(esp,0x59bc37u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004968f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59bc37: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x59bc38: call 0x5fe4a0
  esp-=4; W32(esp,0x59bc3du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe4a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59bc3d: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0059bc40:;
  // 0x59bc40: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x59bc42: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x59bc44: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x59bc46: call 0x5fe910
  esp-=4; W32(esp,0x59bc4bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe910(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59bc4b: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59bc4e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59bc50: jne 0x59bc63
  if ((fr!=0)) goto L_0059bc63;
  // 0x59bc52: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x59bc54: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x59bc56: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x59bc57: call 0x5fe910
  esp-=4; W32(esp,0x59bc5cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe910(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59bc5c: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59bc5f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59bc61: je 0x59bcb2
  if ((fr==0)) goto L_0059bcb2;
L_0059bc63:;
  // 0x59bc63: mov al, byte ptr [0xbc9358]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbc9358u)))&0xffu);
  // 0x59bc68: inc al
  { uint32_t r=((eax&0xffu)+1u)&0xffu; of=(r==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x59bc6a: cmp al, 4
  { uint32_t a=(eax&0xffu), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59bc6c: mov byte ptr [0xbc9358], al
  W8((uint32_t)(0xbc9358u),(eax&0xffu));
  // 0x59bc71: je 0x59bc81
  if ((fa==fb)) goto L_0059bc81;
  // 0x59bc73: movsx edx, al
  edx=(uint32_t)((uint32_t)(int32_t)(int8_t)(eax&0xffu));
  // 0x59bc76: cmp word ptr [edx*2 + 0x710c40], -1
  { uint32_t a=R16((uint32_t)(edx*2u+0x710c40u)), b=0xffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59bc7f: jne 0x59bcb2
  if ((fa!=fb)) goto L_0059bcb2;
L_0059bc81:;
  // 0x59bc81: push 0x710c40
  { uint32_t v=0x710c40u; esp-=4; W32(esp,v); }
  // 0x59bc86: call 0x60c7a0
  esp-=4; W32(esp,0x59bc8bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060c7a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59bc8b: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59bc8e: cmp ax, 0xffff
  { uint32_t a=(eax&0xffffu), b=0xffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59bc92: mov word ptr [0xbc9344], ax
  W16((uint32_t)(0xbc9344u),(eax&0xffffu));
  // 0x59bc98: je 0x59bcb2
  if ((fa==fb)) goto L_0059bcb2;
  // 0x59bc9a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x59bc9c: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x59bca1: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x59bca3: mov byte ptr [0xbc9358], 0
  W8((uint32_t)(0xbc9358u),0x0u);
  // 0x59bcaa: call 0x46cd50
  esp-=4; W32(esp,0x59bcafu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59bcaf: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0059bcb2:;
  // 0x59bcb2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0059bcc0(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x59bcc0: sub esp, 0x78
  { uint32_t a=esp, b=0x78u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59bcc3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x59bcc4: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x59bcc6: call 0x5f1b50
  esp-=4; W32(esp,0x59bccbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59bccb: call 0x5f1bc0
  esp-=4; W32(esp,0x59bcd0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1bc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59bcd0: sub eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x59bcd2: je 0x59bd64
  if ((fa==fb)) goto L_0059bd64;
  // 0x59bcd8: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x59bcd9: je 0x59bd08
  if (zf) goto L_0059bd08;
  // 0x59bcdb: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x59bcdc: jne 0x59bdab
  if (!zf) goto L_0059bdab;
  // 0x59bce2: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x59bce4: call 0x464480
  esp-=4; W32(esp,0x59bce9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00464480(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59bce9: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59bcec: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59bcee: je 0x59bdab
  if ((fr==0)) goto L_0059bdab;
  // 0x59bcf4: mov esi, 1
  esi=(uint32_t)(0x1u);
  // 0x59bcf9: mov dword ptr [0xbc9330], 0
  W32((uint32_t)(0xbc9330u),0x0u);
  // 0x59bd03: jmp 0x59bdab
  goto L_0059bdab;
L_0059bd08:;
  // 0x59bd08: call 0x60d8e0
  esp-=4; W32(esp,0x59bd0du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x59bd0d: fsubr dword ptr [0xbc93a4]
  { double v=(double)rt_f32(R32((uint32_t)(0xbc93a4u))); y1=v-y1; }
  // 0x59bd13: fst dword ptr [0xbc93a4]
  W32((uint32_t)(0xbc93a4u), rt_u32f((float)y1));
  // 0x59bd19: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x59bd1f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x59bd21: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x59bd24: jnp 0x59bd34
  if (!pf) goto L_0059bd34;
  // 0x59bd26: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x59bd28: call 0x4dd4a0
  esp-=4; W32(esp,0x59bd2du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004dd4a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59bd2d: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59bd30: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59bd32: je 0x59bdab
  if ((fr==0)) goto L_0059bdab;
L_0059bd34:;
  // 0x59bd34: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x59bd36: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x59bd38: call 0x5ff1c0
  esp-=4; W32(esp,0x59bd3du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ff1c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59bd3d: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59bd40: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59bd42: mov dword ptr [esp + 4], 0x3f4ccccd
  W32((uint32_t)(esp+0x4u),0x3f4ccccdu);
  // 0x59bd4a: jne 0x59bd54
  if ((fr!=0)) goto L_0059bd54;
  // 0x59bd4c: mov dword ptr [esp + 4], 0x3f99999a
  W32((uint32_t)(esp+0x4u),0x3f99999au);
L_0059bd54:;
  // 0x59bd54: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x59bd58: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x59bd59: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x59bd5b: call 0x4644d0
  esp-=4; W32(esp,0x59bd60u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59bd60: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x59bd62: jmp 0x59bda3
  goto L_0059bda3;
L_0059bd64:;
  // 0x59bd64: push 0x200
  { uint32_t v=0x200u; esp-=4; W32(esp,v); }
  // 0x59bd69: push 0x200
  { uint32_t v=0x200u; esp-=4; W32(esp,v); }
  // 0x59bd6e: push 0x695404
  { uint32_t v=0x695404u; esp-=4; W32(esp,v); }
  // 0x59bd73: call 0x5e9bd0
  esp-=4; W32(esp,0x59bd78u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005e9bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59bd78: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59bd7b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59bd7d: mov dword ptr [0xbc9330], eax
  W32((uint32_t)(0xbc9330u),eax);
  // 0x59bd82: jne 0x59bd8b
  if ((fr!=0)) goto L_0059bd8b;
  // 0x59bd84: mov esi, 1
  esi=(uint32_t)(0x1u);
  // 0x59bd89: jmp 0x59bdab
  goto L_0059bdab;
L_0059bd8b:;
  // 0x59bd8b: push 0x3f4ccccd
  { uint32_t v=0x3f4ccccdu; esp-=4; W32(esp,v); }
  // 0x59bd90: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x59bd92: mov dword ptr [0xbc93a4], 0x41200000
  W32((uint32_t)(0xbc93a4u),0x41200000u);
  // 0x59bd9c: call 0x4644d0
  esp-=4; W32(esp,0x59bda1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59bda1: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
L_0059bda3:;
  // 0x59bda3: call 0x5f1b70
  esp-=4; W32(esp,0x59bda8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59bda8: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0059bdab:;
  // 0x59bdab: call 0x5f1b60
  esp-=4; W32(esp,0x59bdb0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59bdb0: mov eax, dword ptr [0xbc9330]
  eax=(uint32_t)(R32((uint32_t)(0xbc9330u)));
  // 0x59bdb5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59bdb7: je 0x59bf0c
  if ((fr==0)) goto L_0059bf0c;
  // 0x59bdbd: call 0x402b80
  esp-=4; W32(esp,0x59bdc2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00402b80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59bdc2: mov dword ptr [esp + 4], eax
  W32((uint32_t)(esp+0x4u),eax);
  // 0x59bdc6: call 0x402b90
  esp-=4; W32(esp,0x59bdcbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00402b90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59bdcb: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x59bdcd: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x59bdd1: call 0x413570
  esp-=4; W32(esp,0x59bdd6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00413570(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59bdd6: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x59bdd8: call 0x413570
  esp-=4; W32(esp,0x59bdddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00413570(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59bddd: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x59bde2: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x59bde4: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59bde7: push 0x144
  { uint32_t v=0x144u; esp-=4; W32(esp,v); }
  // 0x59bdec: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x59bded: call dword ptr [ecx + 0x130]
  { uint32_t t=R32((uint32_t)(ecx+0x130u)); esp-=4; W32(esp,0x59bdf3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x59bdf3: mov ecx, dword ptr [0xbc9330]
  ecx=(uint32_t)(R32((uint32_t)(0xbc9330u)));
  // 0x59bdf9: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x59bdfe: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x59be00: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x59be01: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x59be03: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x59be04: call dword ptr [edx + 0xf4]
  { uint32_t t=R32((uint32_t)(edx+0xf4u)); esp-=4; W32(esp,0x59be0au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x59be0a: fild dword ptr [esp + 4]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x4u)));
  // 0x59be0e: push 0x1c
  { uint32_t v=0x1cu; esp-=4; W32(esp,v); }
  // 0x59be10: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x59be13: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x59be19: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x59be1d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x59be1e: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x59be20: fst dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1));
  // 0x59be24: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x59be28: fild dword ptr [esp + 0x14]
  y2=((double)(int32_t)R32((uint32_t)(esp+0x14u)));
  // 0x59be2c: mov dword ptr [esp + 0x44], eax
  W32((uint32_t)(esp+0x44u),eax);
  // 0x59be30: mov dword ptr [esp + 0x60], eax
  W32((uint32_t)(esp+0x60u),eax);
  // 0x59be34: mov dword ptr [esp + 0x7c], eax
  W32((uint32_t)(esp+0x7cu),eax);
  // 0x59be38: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y2=y2-v; }
  // 0x59be3e: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x59be43: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x59be45: mov dword ptr [esp + 0x1c], 0xbf000000
  W32((uint32_t)(esp+0x1cu),0xbf000000u);
  // 0x59be4d: fst dword ptr [esp + 0x58]
  W32((uint32_t)(esp+0x58u), rt_u32f((float)y2));
  // 0x59be51: mov dword ptr [esp + 0x20], 0xbf000000
  W32((uint32_t)(esp+0x20u),0xbf000000u);
  // 0x59be59: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x59be5b: mov dword ptr [esp + 0x24], 0
  W32((uint32_t)(esp+0x24u),0x0u);
  // 0x59be63: fstp dword ptr [esp + 0x70]
  W32((uint32_t)(esp+0x70u), rt_u32f((float)y2)); (void)0;
  // 0x59be67: mov dword ptr [esp + 0x28], 0x3f800000
  W32((uint32_t)(esp+0x28u),0x3f800000u);
  // 0x59be6f: mov dword ptr [esp + 0x30], 0
  W32((uint32_t)(esp+0x30u),0x0u);
  // 0x59be77: fstp dword ptr [esp + 0x74]
  W32((uint32_t)(esp+0x74u), rt_u32f((float)y1)); (void)0;
  // 0x59be7b: mov dword ptr [esp + 0x34], 0
  W32((uint32_t)(esp+0x34u),0x0u);
  // 0x59be83: mov dword ptr [esp + 0x3c], 0xbf000000
  W32((uint32_t)(esp+0x3cu),0xbf000000u);
  // 0x59be8b: mov dword ptr [esp + 0x40], 0
  W32((uint32_t)(esp+0x40u),0x0u);
  // 0x59be93: mov dword ptr [esp + 0x44], 0x3f800000
  W32((uint32_t)(esp+0x44u),0x3f800000u);
  // 0x59be9b: mov dword ptr [esp + 0x4c], 0x3f800000
  W32((uint32_t)(esp+0x4cu),0x3f800000u);
  // 0x59bea3: mov dword ptr [esp + 0x50], 0
  W32((uint32_t)(esp+0x50u),0x0u);
  // 0x59beab: mov dword ptr [esp + 0x54], 0xbf000000
  W32((uint32_t)(esp+0x54u),0xbf000000u);
  // 0x59beb3: mov dword ptr [esp + 0x5c], 0
  W32((uint32_t)(esp+0x5cu),0x0u);
  // 0x59bebb: mov dword ptr [esp + 0x60], 0x3f800000
  W32((uint32_t)(esp+0x60u),0x3f800000u);
  // 0x59bec3: mov dword ptr [esp + 0x68], 0
  W32((uint32_t)(esp+0x68u),0x0u);
  // 0x59becb: mov dword ptr [esp + 0x6c], 0x3f800000
  W32((uint32_t)(esp+0x6cu),0x3f800000u);
  // 0x59bed3: mov dword ptr [esp + 0x78], 0
  W32((uint32_t)(esp+0x78u),0x0u);
  // 0x59bedb: mov dword ptr [esp + 0x7c], 0x3f800000
  W32((uint32_t)(esp+0x7cu),0x3f800000u);
  // 0x59bee3: mov dword ptr [esp + 0x84], 0x3f800000
  W32((uint32_t)(esp+0x84u),0x3f800000u);
  // 0x59beee: mov dword ptr [esp + 0x88], 0x3f800000
  W32((uint32_t)(esp+0x88u),0x3f800000u);
  // 0x59bef9: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x59befb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x59befc: call dword ptr [edx + 0x120]
  { uint32_t t=R32((uint32_t)(edx+0x120u)); esp-=4; W32(esp,0x59bf02u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x59bf02: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x59bf04: call 0x413570
  esp-=4; W32(esp,0x59bf09u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00413570(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59bf09: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0059bf0c:;
  // 0x59bf0c: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x59bf0e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x59bf0f: add esp, 0x78
  { uint32_t a=esp, b=0x78u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59bf12: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0059bf20(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x59bf20: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x59bf24: mov dword ptr [0xbc933c], eax
  W32((uint32_t)(0xbc933cu),eax);
  // 0x59bf29: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0059bf30(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x59bf30: mov eax, dword ptr [0xbc933c]
  eax=(uint32_t)(R32((uint32_t)(0xbc933cu)));
  // 0x59bf35: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0059bf40(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x59bf40: mov eax, dword ptr [0xbc933c]
  eax=(uint32_t)(R32((uint32_t)(0xbc933cu)));
  // 0x59bf45: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x59bf46: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x59bf48: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x59bf49: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x59bf4b: cmp eax, 0x13
  { uint32_t a=eax, b=0x13u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59bf4e: mov byte ptr [0xbc9354], 1
  W8((uint32_t)(0xbc9354u),0x1u);
  // 0x59bf55: mov word ptr [0xbc9344], 0xffff
  W16((uint32_t)(0xbc9344u),0xffffu);
  // 0x59bf5e: mov byte ptr [0xbc9358], bl
  W8((uint32_t)(0xbc9358u),(ebx&0xffu));
  // 0x59bf64: mov dword ptr [0xbc9348], ebx
  W32((uint32_t)(0xbc9348u),ebx);
  // 0x59bf6a: jne 0x59bf71
  if ((fa!=fb)) goto L_0059bf71;
  // 0x59bf6c: call 0x60d490
  esp-=4; W32(esp,0x59bf71u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d490(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_0059bf71:;
  // 0x59bf71: mov byte ptr [0xbc934c], 9
  W8((uint32_t)(0xbc934cu),0x9u);
  // 0x59bf78: call 0x60c470
  esp-=4; W32(esp,0x59bf7du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060c470(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59bf7d: cmp al, 2
  { uint32_t a=(eax&0xffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59bf7f: jb 0x59bfa0
  if ((fa<fb)) goto L_0059bfa0;
  // 0x59bf81: mov al, byte ptr [0xbc934c]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbc934cu)))&0xffu);
  // 0x59bf86: inc al
  { uint32_t r=((eax&0xffu)+1u)&0xffu; of=(r==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x59bf88: mov byte ptr [0xbc9359], 1
  W8((uint32_t)(0xbc9359u),0x1u);
  // 0x59bf8f: mov byte ptr [0xbc935c], 0
  W8((uint32_t)(0xbc935cu),0x0u);
  // 0x59bf96: mov ebx, 1
  ebx=(uint32_t)(0x1u);
  // 0x59bf9b: mov byte ptr [0xbc934c], al
  W8((uint32_t)(0xbc934cu),(eax&0xffu));
L_0059bfa0:;
  // 0x59bfa0: mov byte ptr [0xbc9360], bl
  W8((uint32_t)(0xbc9360u),(ebx&0xffu));
  // 0x59bfa6: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x59bfa7: mov byte ptr [0xbc9364], bl
  W8((uint32_t)(0xbc9364u),(ebx&0xffu));
  // 0x59bfad: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x59bfae: mov byte ptr [0xbc9368], bl
  W8((uint32_t)(0xbc9368u),(ebx&0xffu));
  // 0x59bfb4: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x59bfb6: mov byte ptr [0xbc935d], 1
  W8((uint32_t)(0xbc935du),0x1u);
  // 0x59bfbd: mov byte ptr [0xbc9361], 1
  W8((uint32_t)(0xbc9361u),0x1u);
  // 0x59bfc4: mov byte ptr [0xbc9365], 1
  W8((uint32_t)(0xbc9365u),0x1u);
  // 0x59bfcb: mov byte ptr [0xbc937d], 1
  W8((uint32_t)(0xbc937du),0x1u);
  // 0x59bfd2: mov byte ptr [0xbc9381], 1
  W8((uint32_t)(0xbc9381u),0x1u);
  // 0x59bfd9: mov byte ptr [0xbc9385], 1
  W8((uint32_t)(0xbc9385u),0x1u);
  // 0x59bfe0: mov byte ptr [0xbc938d], 1
  W8((uint32_t)(0xbc938du),0x1u);
  // 0x59bfe7: mov byte ptr [0xbc9391], 1
  W8((uint32_t)(0xbc9391u),0x1u);
  // 0x59bfee: mov byte ptr [0xbc9395], 1
  W8((uint32_t)(0xbc9395u),0x1u);
  // 0x59bff5: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x59bff6: call 0x60c4d0
  esp-=4; W32(esp,0x59bffbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060c4d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x59bffb: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x59c001: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59c004: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x59c006: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x59c009: jne 0x59c036
  if ((fr!=0)) goto L_0059c036;
  // 0x59c00b: mov byte ptr [0xbc9369], 1
  W8((uint32_t)(0xbc9369u),0x1u);
  // 0x59c012: mov byte ptr [0xbc936b], 2
  W8((uint32_t)(0xbc936bu),0x2u);
  // 0x59c019: call 0x4db5f0
  esp-=4; W32(esp,0x59c01eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004db5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59c01e: mov byte ptr [0xbc936a], al
  W8((uint32_t)(0xbc936au),(eax&0xffu));
  // 0x59c023: mov al, byte ptr [0xbc934c]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbc934cu)))&0xffu);
  // 0x59c028: mov byte ptr [0xbc936c], bl
  W8((uint32_t)(0xbc936cu),(ebx&0xffu));
  // 0x59c02e: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x59c02f: inc al
  { uint32_t r=((eax&0xffu)+1u)&0xffu; of=(r==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x59c031: mov byte ptr [0xbc934c], al
  W8((uint32_t)(0xbc934cu),(eax&0xffu));
L_0059c036:;
  // 0x59c036: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x59c038: call 0x60c4d0
  esp-=4; W32(esp,0x59c03du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060c4d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x59c03d: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x59c043: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59c046: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x59c048: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x59c04b: jne 0x59c078
  if ((fr!=0)) goto L_0059c078;
  // 0x59c04d: mov byte ptr [0xbc936d], 1
  W8((uint32_t)(0xbc936du),0x1u);
  // 0x59c054: mov byte ptr [0xbc936f], 2
  W8((uint32_t)(0xbc936fu),0x2u);
  // 0x59c05b: call 0x4db640
  esp-=4; W32(esp,0x59c060u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004db640(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59c060: mov byte ptr [0xbc936e], al
  W8((uint32_t)(0xbc936eu),(eax&0xffu));
  // 0x59c065: mov al, byte ptr [0xbc934c]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbc934cu)))&0xffu);
  // 0x59c06a: mov byte ptr [0xbc9370], bl
  W8((uint32_t)(0xbc9370u),(ebx&0xffu));
  // 0x59c070: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x59c071: inc al
  { uint32_t r=((eax&0xffu)+1u)&0xffu; of=(r==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x59c073: mov byte ptr [0xbc934c], al
  W8((uint32_t)(0xbc934cu),(eax&0xffu));
L_0059c078:;
  // 0x59c078: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x59c07a: call 0x60c4d0
  esp-=4; W32(esp,0x59c07fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060c4d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x59c07f: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x59c085: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59c088: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x59c08a: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x59c08d: jne 0x59c0ba
  if ((fr!=0)) goto L_0059c0ba;
  // 0x59c08f: mov byte ptr [0xbc9371], 1
  W8((uint32_t)(0xbc9371u),0x1u);
  // 0x59c096: mov byte ptr [0xbc9373], 2
  W8((uint32_t)(0xbc9373u),0x2u);
  // 0x59c09d: call 0x4db690
  esp-=4; W32(esp,0x59c0a2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004db690(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59c0a2: mov byte ptr [0xbc9372], al
  W8((uint32_t)(0xbc9372u),(eax&0xffu));
  // 0x59c0a7: mov al, byte ptr [0xbc934c]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbc934cu)))&0xffu);
  // 0x59c0ac: mov byte ptr [0xbc9374], bl
  W8((uint32_t)(0xbc9374u),(ebx&0xffu));
  // 0x59c0b2: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x59c0b3: inc al
  { uint32_t r=((eax&0xffu)+1u)&0xffu; of=(r==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x59c0b5: mov byte ptr [0xbc934c], al
  W8((uint32_t)(0xbc934cu),(eax&0xffu));
L_0059c0ba:;
  // 0x59c0ba: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x59c0bc: call 0x60c4d0
  esp-=4; W32(esp,0x59c0c1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060c4d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x59c0c1: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x59c0c7: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59c0ca: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x59c0cc: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x59c0cf: jne 0x59c0fc
  if ((fr!=0)) goto L_0059c0fc;
  // 0x59c0d1: mov byte ptr [0xbc9375], 1
  W8((uint32_t)(0xbc9375u),0x1u);
  // 0x59c0d8: mov byte ptr [0xbc9377], 2
  W8((uint32_t)(0xbc9377u),0x2u);
  // 0x59c0df: call 0x4db6e0
  esp-=4; W32(esp,0x59c0e4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004db6e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59c0e4: mov byte ptr [0xbc9376], al
  W8((uint32_t)(0xbc9376u),(eax&0xffu));
  // 0x59c0e9: mov al, byte ptr [0xbc934c]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbc934cu)))&0xffu);
  // 0x59c0ee: mov byte ptr [0xbc9378], bl
  W8((uint32_t)(0xbc9378u),(ebx&0xffu));
  // 0x59c0f4: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x59c0f5: inc al
  { uint32_t r=((eax&0xffu)+1u)&0xffu; of=(r==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x59c0f7: mov byte ptr [0xbc934c], al
  W8((uint32_t)(0xbc934cu),(eax&0xffu));
L_0059c0fc:;
  // 0x59c0fc: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x59c0fe: call 0x60c4d0
  esp-=4; W32(esp,0x59c103u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060c4d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x59c103: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x59c109: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59c10c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x59c10e: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x59c111: jne 0x59c13e
  if ((fr!=0)) goto L_0059c13e;
  // 0x59c113: mov byte ptr [0xbc9379], 1
  W8((uint32_t)(0xbc9379u),0x1u);
  // 0x59c11a: mov byte ptr [0xbc937b], 2
  W8((uint32_t)(0xbc937bu),0x2u);
  // 0x59c121: call 0x4db730
  esp-=4; W32(esp,0x59c126u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004db730(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59c126: mov byte ptr [0xbc937a], al
  W8((uint32_t)(0xbc937au),(eax&0xffu));
  // 0x59c12b: mov al, byte ptr [0xbc934c]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbc934cu)))&0xffu);
  // 0x59c130: mov byte ptr [0xbc937c], bl
  W8((uint32_t)(0xbc937cu),(ebx&0xffu));
  // 0x59c136: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x59c137: inc al
  { uint32_t r=((eax&0xffu)+1u)&0xffu; of=(r==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x59c139: mov byte ptr [0xbc934c], al
  W8((uint32_t)(0xbc934cu),(eax&0xffu));
L_0059c13e:;
  // 0x59c13e: mov byte ptr [0xbc9380], bl
  W8((uint32_t)(0xbc9380u),(ebx&0xffu));
  // 0x59c144: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x59c145: mov byte ptr [0xbc9384], bl
  W8((uint32_t)(0xbc9384u),(ebx&0xffu));
  // 0x59c14b: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x59c14c: mov byte ptr [0xbc9388], bl
  W8((uint32_t)(0xbc9388u),(ebx&0xffu));
  // 0x59c152: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x59c153: call 0x60c500
  esp-=4; W32(esp,0x59c158u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060c500(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59c158: test ax, ax
  { uint32_t r=(eax&0xffffu)&(eax&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x59c15b: je 0x59c188
  if ((fr==0)) goto L_0059c188;
  // 0x59c15d: mov byte ptr [0xbc9389], 1
  W8((uint32_t)(0xbc9389u),0x1u);
  // 0x59c164: mov byte ptr [0xbc938b], 5
  W8((uint32_t)(0xbc938bu),0x5u);
  // 0x59c16b: call 0x4db4d0
  esp-=4; W32(esp,0x59c170u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004db4d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59c170: mov byte ptr [0xbc938a], al
  W8((uint32_t)(0xbc938au),(eax&0xffu));
  // 0x59c175: mov al, byte ptr [0xbc934c]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbc934cu)))&0xffu);
  // 0x59c17a: mov byte ptr [0xbc938c], bl
  W8((uint32_t)(0xbc938cu),(ebx&0xffu));
  // 0x59c180: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x59c181: inc al
  { uint32_t r=((eax&0xffu)+1u)&0xffu; of=(r==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x59c183: mov byte ptr [0xbc934c], al
  W8((uint32_t)(0xbc934cu),(eax&0xffu));
L_0059c188:;
  // 0x59c188: mov byte ptr [0xbc9390], bl
  W8((uint32_t)(0xbc9390u),(ebx&0xffu));
  // 0x59c18e: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x59c18f: mov byte ptr [0xbc9394], bl
  W8((uint32_t)(0xbc9394u),(ebx&0xffu));
  // 0x59c195: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x59c196: mov byte ptr [0xbc9398], bl
  W8((uint32_t)(0xbc9398u),(ebx&0xffu));
  // 0x59c19c: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x59c19d: mov byte ptr [0xbc935f], 5
  W8((uint32_t)(0xbc935fu),0x5u);
  // 0x59c1a4: call 0x4db430
  esp-=4; W32(esp,0x59c1a9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004db430(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59c1a9: mov byte ptr [0xbc935e], al
  W8((uint32_t)(0xbc935eu),(eax&0xffu));
  // 0x59c1ae: mov byte ptr [0xbc9363], 5
  W8((uint32_t)(0xbc9363u),0x5u);
  // 0x59c1b5: call 0x4db460
  esp-=4; W32(esp,0x59c1bau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004db460(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59c1ba: mov byte ptr [0xbc9362], al
  W8((uint32_t)(0xbc9362u),(eax&0xffu));
  // 0x59c1bf: mov byte ptr [0xbc9367], 0xa
  W8((uint32_t)(0xbc9367u),0xau);
  // 0x59c1c6: call 0x4db560
  esp-=4; W32(esp,0x59c1cbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004db560(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59c1cb: mov byte ptr [0xbc9366], al
  W8((uint32_t)(0xbc9366u),(eax&0xffu));
  // 0x59c1d0: mov byte ptr [0xbc937f], 5
  W8((uint32_t)(0xbc937fu),0x5u);
  // 0x59c1d7: call 0x4db400
  esp-=4; W32(esp,0x59c1dcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004db400(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59c1dc: mov byte ptr [0xbc937e], al
  W8((uint32_t)(0xbc937eu),(eax&0xffu));
  // 0x59c1e1: mov byte ptr [0xbc9383], 5
  W8((uint32_t)(0xbc9383u),0x5u);
  // 0x59c1e8: call 0x4db3b0
  esp-=4; W32(esp,0x59c1edu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004db3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59c1ed: mov byte ptr [0xbc9382], al
  W8((uint32_t)(0xbc9382u),(eax&0xffu));
  // 0x59c1f2: mov byte ptr [0xbc9387], 0x14
  W8((uint32_t)(0xbc9387u),0x14u);
  // 0x59c1f9: call 0x4db4a0
  esp-=4; W32(esp,0x59c1feu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004db4a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59c1fe: mov byte ptr [0xbc9386], al
  W8((uint32_t)(0xbc9386u),(eax&0xffu));
  // 0x59c203: mov byte ptr [0xbc938f], 0xf
  W8((uint32_t)(0xbc938fu),0xfu);
  // 0x59c20a: call 0x4db500
  esp-=4; W32(esp,0x59c20fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004db500(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59c20f: mov byte ptr [0xbc938e], al
  W8((uint32_t)(0xbc938eu),(eax&0xffu));
  // 0x59c214: mov byte ptr [0xbc9393], 0xf
  W8((uint32_t)(0xbc9393u),0xfu);
  // 0x59c21b: call 0x4db530
  esp-=4; W32(esp,0x59c220u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004db530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59c220: mov byte ptr [0xbc9392], al
  W8((uint32_t)(0xbc9392u),(eax&0xffu));
  // 0x59c225: mov byte ptr [0xbc9397], 5
  W8((uint32_t)(0xbc9397u),0x5u);
  // 0x59c22c: call 0x4db780
  esp-=4; W32(esp,0x59c231u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004db780(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59c231: mov byte ptr [0xbc9396], al
  W8((uint32_t)(0xbc9396u),(eax&0xffu));
  // 0x59c236: call 0x60c570
  esp-=4; W32(esp,0x59c23bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060c570(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59c23b: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x59c23d: je 0x59c278
  if ((fr==0)) goto L_0059c278;
  // 0x59c23f: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x59c242: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x59c243: xor eax, edx
  { uint32_t r=eax^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x59c245: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x59c247: mov byte ptr [0xbc9399], 1
  W8((uint32_t)(0xbc9399u),0x1u);
  // 0x59c24e: mov byte ptr [0xbc939b], al
  W8((uint32_t)(0xbc939bu),(eax&0xffu));
  // 0x59c253: call 0x4db800
  esp-=4; W32(esp,0x59c258u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004db800(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59c258: movsx eax, al
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)(eax&0xffu));
  // 0x59c25b: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x59c25c: xor eax, edx
  { uint32_t r=eax^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x59c25e: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x59c260: mov byte ptr [0xbc939a], al
  W8((uint32_t)(0xbc939au),(eax&0xffu));
  // 0x59c265: mov al, byte ptr [0xbc934c]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbc934cu)))&0xffu);
  // 0x59c26a: mov byte ptr [0xbc939c], bl
  W8((uint32_t)(0xbc939cu),(ebx&0xffu));
  // 0x59c270: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x59c271: inc al
  { uint32_t r=((eax&0xffu)+1u)&0xffu; of=(r==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x59c273: mov byte ptr [0xbc934c], al
  W8((uint32_t)(0xbc934cu),(eax&0xffu));
L_0059c278:;
  // 0x59c278: call 0x60cef0
  esp-=4; W32(esp,0x59c27du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060cef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59c27d: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x59c27f: je 0x59c2bb
  if ((fr==0)) goto L_0059c2bb;
  // 0x59c281: mov eax, 0xfffffff1
  eax=(uint32_t)(0xfffffff1u);
  // 0x59c286: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x59c287: xor eax, edx
  { uint32_t r=eax^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x59c289: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x59c28b: mov byte ptr [0xbc939d], 1
  W8((uint32_t)(0xbc939du),0x1u);
  // 0x59c292: mov byte ptr [0xbc939f], al
  W8((uint32_t)(0xbc939fu),(eax&0xffu));
  // 0x59c297: call 0x4db810
  esp-=4; W32(esp,0x59c29cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004db810(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59c29c: movsx eax, al
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)(eax&0xffu));
  // 0x59c29f: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x59c2a0: xor eax, edx
  { uint32_t r=eax^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x59c2a2: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x59c2a4: mov byte ptr [0xbc939e], al
  W8((uint32_t)(0xbc939eu),(eax&0xffu));
  // 0x59c2a9: mov al, byte ptr [0xbc934c]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbc934cu)))&0xffu);
  // 0x59c2ae: inc al
  { uint32_t r=((eax&0xffu)+1u)&0xffu; of=(r==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x59c2b0: mov byte ptr [0xbc93a0], bl
  W8((uint32_t)(0xbc93a0u),(ebx&0xffu));
  // 0x59c2b6: mov byte ptr [0xbc934c], al
  W8((uint32_t)(0xbc934cu),(eax&0xffu));
L_0059c2bb:;
  // 0x59c2bb: xor dx, dx
  { uint32_t r=(edx&0xffffu)^(edx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); edx=(edx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x59c2be: mov word ptr [0xbc9346], dx
  W16((uint32_t)(0xbc9346u),(edx&0xffffu));
L_0059c2c5:;
  // 0x59c2c5: movsx eax, dx
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)(edx&0xffffu));
  // 0x59c2c8: add eax, 0x11
  { uint32_t a=eax, b=0x11u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x59c2cb: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x59c2cc: mov ecx, 0x12
  ecx=(uint32_t)(0x12u);
  // 0x59c2d1: idiv ecx
  { int32_t d=(int32_t)ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_div0(c, 0x59c2d1u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x59c2d3: mov al, byte ptr [edx*4 + 0xbc9359]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edx*4u+0xbc9359u)))&0xffu);
  // 0x59c2da: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x59c2dc: je 0x59c2df
  if ((fr==0)) goto L_0059c2df;
  // 0x59c2de: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_0059c2df:;
  // 0x59c2df: cmp esi, 3
  { uint32_t a=esi, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59c2e2: mov word ptr [0xbc9346], dx
  W16((uint32_t)(0xbc9346u),(edx&0xffffu));
  // 0x59c2e9: jl 0x59c2c5
  if (((int32_t)fa<(int32_t)fb)) goto L_0059c2c5;
  // 0x59c2eb: call 0x4db820
  esp-=4; W32(esp,0x59c2f0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004db820(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59c2f0: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x59c2f1: mov dword ptr [0xbc9340], eax
  W32((uint32_t)(0xbc9340u),eax);
  // 0x59c2f6: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x59c2f7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0059c300(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x59c300: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x59c301: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x59c302: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x59c303: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x59c304: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x59c305: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x59c307: mov dword ptr [esp + 0x10], edi
  W32((uint32_t)(esp+0x10u),edi);
  // 0x59c30b: call 0x5f1b50
  esp-=4; W32(esp,0x59c310u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59c310: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x59c311: call 0x4dc540
  esp-=4; W32(esp,0x59c316u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dc540(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59c316: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x59c317: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x59c319: call 0x4dc530
  esp-=4; W32(esp,0x59c31eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dc530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59c31e: or ebx, 0xffffffff
  { uint32_t r=ebx|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x59c321: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x59c322: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x59c324: mov dword ptr [esi + 4], ebx
  W32((uint32_t)(esi+0x4u),ebx);
  // 0x59c327: mov dword ptr [esi + 8], ebx
  W32((uint32_t)(esi+0x8u),ebx);
  // 0x59c32a: mov word ptr [esi + 0xc], di
  W16((uint32_t)(esi+0xcu),(edi&0xffffu));
  // 0x59c32e: call 0x4dccb0
  esp-=4; W32(esp,0x59c333u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dccb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59c333: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x59c334: call 0x4dc510
  esp-=4; W32(esp,0x59c339u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dc510(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59c339: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x59c33b: mov ecx, 0x11
  ecx=(uint32_t)(0x11u);
  // 0x59c340: mov esi, 0xbb3100
  esi=(uint32_t)(0xbb3100u);
  // 0x59c345: mov edi, ebp
  edi=(uint32_t)(ebp);
  // 0x59c347: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x59c349: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x59c34b: call 0x4dc530
  esp-=4; W32(esp,0x59c350u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dc530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59c350: or byte ptr [ebp + 0x42], 0x31
  { uint32_t r=R8((uint32_t)(ebp+0x42u))|0x31u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0x42u),r); }
  // 0x59c354: mov dword ptr [ebp], eax
  W32((uint32_t)(ebp),eax);
  // 0x59c357: mov al, 0x30
  eax=(eax&0xffffff00u)|((uint32_t)(0x30u)&0xffu);
  // 0x59c359: mov dword ptr [ebp + 4], ebx
  W32((uint32_t)(ebp+0x4u),ebx);
  // 0x59c35c: mov dword ptr [ebp + 8], ebx
  W32((uint32_t)(ebp+0x8u),ebx);
  // 0x59c35f: mov byte ptr [ebp + 0x2c], al
  W8((uint32_t)(ebp+0x2cu),(eax&0xffu));
  // 0x59c362: mov byte ptr [ebp + 0x2d], al
  W8((uint32_t)(ebp+0x2du),(eax&0xffu));
  // 0x59c365: mov byte ptr [ebp + 0x2e], al
  W8((uint32_t)(ebp+0x2eu),(eax&0xffu));
  // 0x59c368: mov al, 0x80
  eax=(eax&0xffffff00u)|((uint32_t)(0x80u)&0xffu);
  // 0x59c36a: mov ebx, 1
  ebx=(uint32_t)(0x1u);
  // 0x59c36f: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x59c370: mov byte ptr [ebp + 0x2f], al
  W8((uint32_t)(ebp+0x2fu),(eax&0xffu));
  // 0x59c373: mov byte ptr [ebp + 0x30], 0
  W8((uint32_t)(ebp+0x30u),0x0u);
  // 0x59c377: mov byte ptr [ebp + 0x31], bl
  W8((uint32_t)(ebp+0x31u),(ebx&0xffu));
  // 0x59c37a: mov byte ptr [ebp + 0x32], 0
  W8((uint32_t)(ebp+0x32u),0x0u);
  // 0x59c37e: mov byte ptr [ebp + 0x33], bl
  W8((uint32_t)(ebp+0x33u),(ebx&0xffu));
  // 0x59c381: mov byte ptr [ebp + 0x34], al
  W8((uint32_t)(ebp+0x34u),(eax&0xffu));
  // 0x59c384: mov word ptr [ebp + 0x40], 5
  W16((uint32_t)(ebp+0x40u),0x5u);
  // 0x59c38a: call 0x4dccc0
  esp-=4; W32(esp,0x59c38fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dccc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59c38f: mov eax, dword ptr [esp + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x59c393: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59c396: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59c398: je 0x59c456
  if ((fr==0)) goto L_0059c456;
  // 0x59c39e: call 0x5f1bc0
  esp-=4; W32(esp,0x59c3a3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1bc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59c3a3: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x59c3a6: je 0x59c3ba
  if ((fa==fb)) goto L_0059c3ba;
  // 0x59c3a8: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x59c3a9: je 0x59c3e0
  if (zf) goto L_0059c3e0;
  // 0x59c3ab: call 0x5f1b60
  esp-=4; W32(esp,0x59c3b0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59c3b0: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x59c3b4: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x59c3b5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x59c3b6: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x59c3b7: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x59c3b8: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x59c3b9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0059c3ba:;
  // 0x59c3ba: mov esi, dword ptr [0xbc933c]
  esi=(uint32_t)(R32((uint32_t)(0xbc933cu)));
  // 0x59c3c0: push 0x6c
  { uint32_t v=0x6cu; esp-=4; W32(esp,v); }
  // 0x59c3c2: push 0xbc9338
  { uint32_t v=0xbc9338u; esp-=4; W32(esp,v); }
  // 0x59c3c7: call 0x60bb20
  esp-=4; W32(esp,0x59c3ccu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060bb20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59c3cc: mov dword ptr [0xbc933c], esi
  W32((uint32_t)(0xbc933cu),esi);
  // 0x59c3d2: call 0x59bf40
  esp-=4; W32(esp,0x59c3d7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0059bf40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59c3d7: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x59c3d8: call 0x5f1b70
  esp-=4; W32(esp,0x59c3ddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59c3dd: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0059c3e0:;
  // 0x59c3e0: call 0x5faad0
  esp-=4; W32(esp,0x59c3e5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005faad0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59c3e5: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x59c3e6: call 0x59b350
  esp-=4; W32(esp,0x59c3ebu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0059b350(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59c3eb: mov eax, dword ptr [0xbc933c]
  eax=(uint32_t)(R32((uint32_t)(0xbc933cu)));
  // 0x59c3f0: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59c3f3: cmp eax, 0x13
  { uint32_t a=eax, b=0x13u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59c3f6: jne 0x59c465
  if ((fa!=fb)) goto L_0059c465;
  // 0x59c3f8: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x59c3f9: call 0x59bb70
  esp-=4; W32(esp,0x59c3feu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0059bb70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59c3fe: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59c401: cmp word ptr [0xbc9344], 0
  { uint32_t a=R16((uint32_t)(0xbc9344u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59c409: jne 0x59c446
  if ((fa!=fb)) goto L_0059c446;
L_0059c40b:;
  // 0x59c40b: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x59c40d: call 0x464480
  esp-=4; W32(esp,0x59c412u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00464480(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59c412: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59c415: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59c417: je 0x59c446
  if ((fr==0)) goto L_0059c446;
  // 0x59c419: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x59c41b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x59c41c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x59c41e: call 0x5fe910
  esp-=4; W32(esp,0x59c423u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fe910(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59c423: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59c426: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59c428: jne 0x59c442
  if ((fr!=0)) goto L_0059c442;
  // 0x59c42a: call 0x600b90
  esp-=4; W32(esp,0x59c42fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00600b90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59c42f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59c431: jne 0x59c446
  if ((fr!=0)) goto L_0059c446;
  // 0x59c433: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x59c434: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x59c435: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x59c436: call 0x5fe910
  esp-=4; W32(esp,0x59c43bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fe910(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59c43b: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59c43e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59c440: je 0x59c446
  if ((fr==0)) goto L_0059c446;
L_0059c442:;
  // 0x59c442: mov dword ptr [esp + 0x10], ebx
  W32((uint32_t)(esp+0x10u),ebx);
L_0059c446:;
  // 0x59c446: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x59c447: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x59c449: push 0x59a3e0
  { uint32_t v=0x59a3e0u; esp-=4; W32(esp,v); }
  // 0x59c44e: call 0x4de180
  esp-=4; W32(esp,0x59c453u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004de180(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59c453: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0059c456:;
  // 0x59c456: call 0x5f1b60
  esp-=4; W32(esp,0x59c45bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59c45b: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x59c45f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x59c460: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x59c461: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x59c462: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x59c463: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x59c464: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0059c465:;
  // 0x59c465: mov word ptr [0xbc9344], 0
  W16((uint32_t)(0xbc9344u),0x0u);
  // 0x59c46e: jmp 0x59c40b
  goto L_0059c40b;
}

void F_0059c470(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x59c470: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x59c471: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x59c472: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x59c474: call 0x5f1b50
  esp-=4; W32(esp,0x59c479u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59c479: call 0x5f1bc0
  esp-=4; W32(esp,0x59c47eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1bc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59c47e: cmp eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59c481: ja 0x59c743
  if ((fa>fb)) goto L_0059c743;
  // 0x59c487: jmp dword ptr [eax*4 + 0x59c750]
  { uint32_t t=R32((uint32_t)(eax*4u+0x59c750u)); switch (t) { case 0x59c48eu: goto L_0059c48e; case 0x59c4d3u: goto L_0059c4d3; case 0x59c4edu: goto L_0059c4ed; case 0x59c568u: goto L_0059c568; case 0x59c589u: goto L_0059c589; case 0x59c63eu: goto L_0059c63e; case 0x59c674u: goto L_0059c674; case 0x59c6a6u: goto L_0059c6a6; case 0x59c706u: goto L_0059c706; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_0059c48e:;
  // 0x59c48e: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x59c490: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x59c492: mov dword ptr [0xbc9338], 0
  W32((uint32_t)(0xbc9338u),0x0u);
  // 0x59c49c: call 0x5ff1c0
  esp-=4; W32(esp,0x59c4a1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ff1c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59c4a1: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59c4a4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59c4a6: mov dword ptr [esp + 4], 0x3f4ccccd
  W32((uint32_t)(esp+0x4u),0x3f4ccccdu);
  // 0x59c4ae: jne 0x59c4b8
  if ((fr!=0)) goto L_0059c4b8;
  // 0x59c4b0: mov dword ptr [esp + 4], 0x3f99999a
  W32((uint32_t)(esp+0x4u),0x3f99999au);
L_0059c4b8:;
  // 0x59c4b8: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x59c4bc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x59c4bd: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x59c4bf: call 0x4644d0
  esp-=4; W32(esp,0x59c4c4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59c4c4: call 0x5faad0
  esp-=4; W32(esp,0x59c4c9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005faad0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59c4c9: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x59c4cb: call 0x5f1b70
  esp-=4; W32(esp,0x59c4d0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59c4d0: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0059c4d3:;
  // 0x59c4d3: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x59c4d5: call 0x496890
  esp-=4; W32(esp,0x59c4dau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00496890(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59c4da: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x59c4dc: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x59c4de: call 0x4dc560
  esp-=4; W32(esp,0x59c4e3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004dc560(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59c4e3: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x59c4e5: call 0x5f1b70
  esp-=4; W32(esp,0x59c4eau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59c4ea: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0059c4ed:;
  // 0x59c4ed: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x59c4ef: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x59c4f1: call 0x5ff1c0
  esp-=4; W32(esp,0x59c4f6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ff1c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59c4f6: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59c4f9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59c4fb: je 0x59c743
  if ((fr==0)) goto L_0059c743;
  // 0x59c501: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x59c503: call 0x464480
  esp-=4; W32(esp,0x59c508u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00464480(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59c508: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59c50b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59c50d: je 0x59c743
  if ((fr==0)) goto L_0059c743;
  // 0x59c513: call 0x4a9cd0
  esp-=4; W32(esp,0x59c518u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a9cd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59c518: cmp dword ptr [0xbc933c], 0x13
  { uint32_t a=R32((uint32_t)(0xbc933cu)), b=0x13u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59c51f: jne 0x59c535
  if ((fa!=fb)) goto L_0059c535;
  // 0x59c521: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x59c523: call 0x5f1b70
  esp-=4; W32(esp,0x59c528u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59c528: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59c52b: call 0x5f1b60
  esp-=4; W32(esp,0x59c530u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59c530: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x59c532: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x59c533: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x59c534: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0059c535:;
  // 0x59c535: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x59c537: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x59c53c: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x59c53e: push 0x2721
  { uint32_t v=0x2721u; esp-=4; W32(esp,v); }
  // 0x59c543: call 0x46db60
  esp-=4; W32(esp,0x59c548u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046db60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59c548: push 0x3f4ccccd
  { uint32_t v=0x3f4ccccdu; esp-=4; W32(esp,v); }
  // 0x59c54d: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x59c54f: call 0x4644d0
  esp-=4; W32(esp,0x59c554u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59c554: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x59c556: call 0x5f1b70
  esp-=4; W32(esp,0x59c55bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59c55b: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59c55e: call 0x5f1b60
  esp-=4; W32(esp,0x59c563u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59c563: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x59c565: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x59c566: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x59c567: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0059c568:;
  // 0x59c568: call 0x59bcc0
  esp-=4; W32(esp,0x59c56du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059bcc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59c56d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59c56f: je 0x59c743
  if ((fr==0)) goto L_0059c743;
  // 0x59c575: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x59c577: call 0x5f1b70
  esp-=4; W32(esp,0x59c57cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59c57c: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59c57f: call 0x5f1b60
  esp-=4; W32(esp,0x59c584u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59c584: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x59c586: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x59c587: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x59c588: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0059c589:;
  // 0x59c589: call 0x5faad0
  esp-=4; W32(esp,0x59c58eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005faad0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59c58e: call 0x60d8e0
  esp-=4; W32(esp,0x59c593u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x59c593: fadd dword ptr [0xbc9338]
  { double v=(double)rt_f32(R32((uint32_t)(0xbc9338u))); y1=y1+v; }
  // 0x59c599: fst dword ptr [0xbc9338]
  W32((uint32_t)(0xbc9338u), rt_u32f((float)y1));
  // 0x59c59f: fcomp dword ptr [0x68efa0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efa0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x59c5a5: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x59c5a7: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x59c5aa: jne 0x59c609
  if ((fr!=0)) goto L_0059c609;
  // 0x59c5ac: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x59c5ae: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x59c5b3: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x59c5b5: push 0x2721
  { uint32_t v=0x2721u; esp-=4; W32(esp,v); }
  // 0x59c5ba: call 0x46db60
  esp-=4; W32(esp,0x59c5bfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046db60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59c5bf: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x59c5c1: call 0x5f1b70
  esp-=4; W32(esp,0x59c5c6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59c5c6: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x59c5c8: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x59c5ca: call 0x5ff1c0
  esp-=4; W32(esp,0x59c5cfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ff1c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59c5cf: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59c5d2: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59c5d4: mov dword ptr [esp + 4], 0x3f4ccccd
  W32((uint32_t)(esp+0x4u),0x3f4ccccdu);
  // 0x59c5dc: jne 0x59c5e6
  if ((fr!=0)) goto L_0059c5e6;
  // 0x59c5de: mov dword ptr [esp + 4], 0x3f99999a
  W32((uint32_t)(esp+0x4u),0x3f99999au);
L_0059c5e6:;
  // 0x59c5e6: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x59c5ea: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x59c5eb: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x59c5ed: call 0x4644d0
  esp-=4; W32(esp,0x59c5f2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59c5f2: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59c5f5: mov dword ptr [0xbc9338], 0
  W32((uint32_t)(0xbc9338u),0x0u);
  // 0x59c5ff: call 0x5f1b60
  esp-=4; W32(esp,0x59c604u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59c604: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x59c606: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x59c607: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x59c608: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0059c609:;
  // 0x59c609: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x59c60b: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x59c60d: call 0x5fa540
  esp-=4; W32(esp,0x59c612u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fa540(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59c612: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59c615: push 0x190
  { uint32_t v=0x190u; esp-=4; W32(esp,v); }
  // 0x59c61a: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x59c61f: push 0x6b
  { uint32_t v=0x6bu; esp-=4; W32(esp,v); }
  // 0x59c621: call 0x4968f0
  esp-=4; W32(esp,0x59c626u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004968f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59c626: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x59c627: call 0x5fe4a0
  esp-=4; W32(esp,0x59c62cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe4a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59c62c: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59c62f: call 0x5fa570
  esp-=4; W32(esp,0x59c634u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fa570(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59c634: call 0x5f1b60
  esp-=4; W32(esp,0x59c639u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59c639: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x59c63b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x59c63c: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x59c63d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0059c63e:;
  // 0x59c63e: call 0x60d8e0
  esp-=4; W32(esp,0x59c643u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x59c643: fadd dword ptr [0xbc9338]
  { double v=(double)rt_f32(R32((uint32_t)(0xbc9338u))); y1=y1+v; }
  // 0x59c649: fst dword ptr [0xbc9338]
  W32((uint32_t)(0xbc9338u), rt_u32f((float)y1));
  // 0x59c64f: fcomp dword ptr [0x69004c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69004cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x59c655: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x59c657: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x59c65a: jne 0x59c743
  if ((fr!=0)) goto L_0059c743;
  // 0x59c660: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x59c662: call 0x5f1b70
  esp-=4; W32(esp,0x59c667u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59c667: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59c66a: call 0x5f1b60
  esp-=4; W32(esp,0x59c66fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59c66f: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x59c671: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x59c672: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x59c673: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0059c674:;
  // 0x59c674: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x59c676: call 0x464480
  esp-=4; W32(esp,0x59c67bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00464480(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59c67b: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59c67e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59c680: je 0x59c743
  if ((fr==0)) goto L_0059c743;
  // 0x59c686: push 0x3f4ccccd
  { uint32_t v=0x3f4ccccdu; esp-=4; W32(esp,v); }
  // 0x59c68b: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x59c68d: call 0x4644d0
  esp-=4; W32(esp,0x59c692u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59c692: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x59c694: call 0x5f1b70
  esp-=4; W32(esp,0x59c699u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59c699: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59c69c: call 0x5f1b60
  esp-=4; W32(esp,0x59c6a1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59c6a1: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x59c6a3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x59c6a4: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x59c6a5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0059c6a6:;
  // 0x59c6a6: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x59c6a8: call 0x59c300
  esp-=4; W32(esp,0x59c6adu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059c300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59c6ad: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59c6b0: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59c6b2: je 0x59c743
  if ((fr==0)) goto L_0059c743;
  // 0x59c6b8: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x59c6ba: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x59c6bc: call 0x5ff1c0
  esp-=4; W32(esp,0x59c6c1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ff1c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59c6c1: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59c6c4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59c6c6: mov dword ptr [esp + 4], 0x3f4ccccd
  W32((uint32_t)(esp+0x4u),0x3f4ccccdu);
  // 0x59c6ce: jne 0x59c6d8
  if ((fr!=0)) goto L_0059c6d8;
  // 0x59c6d0: mov dword ptr [esp + 4], 0x3f99999a
  W32((uint32_t)(esp+0x4u),0x3f99999au);
L_0059c6d8:;
  // 0x59c6d8: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x59c6dc: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x59c6dd: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x59c6df: call 0x4644d0
  esp-=4; W32(esp,0x59c6e4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59c6e4: call 0x4969e0
  esp-=4; W32(esp,0x59c6e9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004969e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59c6e9: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x59c6eb: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x59c6ed: call 0x46b8e0
  esp-=4; W32(esp,0x59c6f2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046b8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59c6f2: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x59c6f4: call 0x5f1b70
  esp-=4; W32(esp,0x59c6f9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59c6f9: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59c6fc: call 0x5f1b60
  esp-=4; W32(esp,0x59c701u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59c701: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x59c703: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x59c704: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x59c705: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0059c706:;
  // 0x59c706: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x59c708: call 0x464480
  esp-=4; W32(esp,0x59c70du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00464480(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59c70d: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59c710: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59c712: je 0x59c743
  if ((fr==0)) goto L_0059c743;
  // 0x59c714: push 0x3f4ccccd
  { uint32_t v=0x3f4ccccdu; esp-=4; W32(esp,v); }
  // 0x59c719: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x59c71b: call 0x4644d0
  esp-=4; W32(esp,0x59c720u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59c720: mov eax, dword ptr [0xbc933c]
  eax=(uint32_t)(R32((uint32_t)(0xbc933cu)));
  // 0x59c725: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59c728: cmp eax, 0x13
  { uint32_t a=eax, b=0x13u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59c72b: jne 0x59c73e
  if ((fa!=fb)) goto L_0059c73e;
  // 0x59c72d: push 0x1e
  { uint32_t v=0x1eu; esp-=4; W32(esp,v); }
  // 0x59c72f: call 0x594da0
  esp-=4; W32(esp,0x59c734u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00594da0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59c734: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x59c736: call 0x58fec0
  esp-=4; W32(esp,0x59c73bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0058fec0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59c73b: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0059c73e:;
  // 0x59c73e: mov esi, 1
  esi=(uint32_t)(0x1u);
L_0059c743:;
  // 0x59c743: call 0x5f1b60
  esp-=4; W32(esp,0x59c748u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59c748: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x59c74a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x59c74b: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x59c74c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0059c780(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x59c780: mov eax, dword ptr [0xbc93bc]
  eax=(uint32_t)(R32((uint32_t)(0xbc93bcu)));
  // 0x59c785: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59c787: je 0x59c80f
  if ((fr==0)) goto L_0059c80f;
  // 0x59c78d: call 0x404430
  esp-=4; W32(esp,0x59c792u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00404430(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x59c792: fld st(0)
  { double v=y1; y2=(v); }
  // 0x59c794: mov ecx, dword ptr [0xbc93b8]
  ecx=(uint32_t)(R32((uint32_t)(0xbc93b8u)));
  // 0x59c79a: fcomp dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); rt_fcom(c, y2, v); (void)0; }
  // 0x59c79d: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x59c79f: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x59c7a2: jne 0x59c7df
  if ((fr!=0)) goto L_0059c7df;
L_0059c7a4:;
  // 0x59c7a4: fld dword ptr [ecx]
  y2=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x59c7a6: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y2, v); (void)0; }
  // 0x59c7ac: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x59c7ae: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x59c7b1: jnp 0x59c7d5
  if (!pf) goto L_0059c7d5;
  // 0x59c7b3: mov edx, dword ptr [0xbc93bc]
  edx=(uint32_t)(R32((uint32_t)(0xbc93bcu)));
  // 0x59c7b9: add ecx, 8
  { uint32_t a=ecx, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x59c7bc: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x59c7bd: mov dword ptr [0xbc93bc], edx
  W32((uint32_t)(0xbc93bcu),edx);
  // 0x59c7c3: mov dword ptr [0xbc93b8], ecx
  W32((uint32_t)(0xbc93b8u),ecx);
  // 0x59c7c9: fcom dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); rt_fcom(c, y1, v);  }
  // 0x59c7cc: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x59c7ce: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x59c7d1: je 0x59c7a4
  if ((fr==0)) goto L_0059c7a4;
  // 0x59c7d3: jmp 0x59c7df
  goto L_0059c7df;
L_0059c7d5:;
  // 0x59c7d5: mov dword ptr [0xbc93bc], 0
  W32((uint32_t)(0xbc93bcu),0x0u);
L_0059c7df:;
  // 0x59c7df: fcomp dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); rt_fcom(c, y1, v); (void)0; }
  // 0x59c7e1: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x59c7e3: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x59c7e6: jne 0x59c7f1
  if ((fr!=0)) goto L_0059c7f1;
  // 0x59c7e8: mov eax, dword ptr [0xbc93bc]
  eax=(uint32_t)(R32((uint32_t)(0xbc93bcu)));
  // 0x59c7ed: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59c7ef: jne 0x59c7fb
  if ((fr!=0)) goto L_0059c7fb;
L_0059c7f1:;
  // 0x59c7f1: call 0x5faad0
  esp-=4; W32(esp,0x59c7f6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005faad0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59c7f6: jmp 0x5fce20
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fce20(c); return;
L_0059c7fb:;
  // 0x59c7fb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x59c7fc: call 0x4968f0
  esp-=4; W32(esp,0x59c801u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004968f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59c801: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x59c802: call 0x5fe770
  esp-=4; W32(esp,0x59c807u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe770(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59c807: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59c80a: jmp 0x5fce20
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fce20(c); return;
L_0059c80f:;
  // 0x59c80f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0059c810(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x59c810: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x59c814: mov dword ptr [0xbc93ac], eax
  W32((uint32_t)(0xbc93acu),eax);
  // 0x59c819: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0059c820(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x59c820: mov eax, dword ptr [0xbc93ac]
  eax=(uint32_t)(R32((uint32_t)(0xbc93acu)));
  // 0x59c825: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0059c830(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x59c830: mov eax, dword ptr [0xbc93b0]
  eax=(uint32_t)(R32((uint32_t)(0xbc93b0u)));
  // 0x59c835: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0059c850(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x59c850: sub esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59c853: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x59c854: call 0x402b80
  esp-=4; W32(esp,0x59c859u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00402b80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59c859: mov dword ptr [esp + 8], eax
  W32((uint32_t)(esp+0x8u),eax);
  // 0x59c85d: call 0x402b90
  esp-=4; W32(esp,0x59c862u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00402b90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59c862: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x59c864: lea esi, [ecx + ecx*2]
  esi=(uint32_t)((uint32_t)(ecx+ecx*2u));
  // 0x59c867: shl esi, 1
  { uint32_t n=0x1u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x59c869: mov eax, 0x92492493
  eax=(uint32_t)(0x92492493u);
  // 0x59c86e: imul esi
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)esi; eax=(uint32_t)p; edx=(uint32_t)((uint64_t)p>>32); cf=of=(p!=(int32_t)eax); }
  // 0x59c870: add edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x59c872: sar edx, 2
  { uint32_t n=0x2u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x59c875: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x59c877: shr eax, 0x1f
  { uint32_t n=0x1fu, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x59c87a: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x59c87c: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x59c87e: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x59c880: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x59c881: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x59c883: sar eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x59c885: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x59c887: mov dword ptr [esp + 4], ecx
  W32((uint32_t)(esp+0x4u),ecx);
  // 0x59c88b: sub esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59c88e: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x59c892: fild dword ptr [esp + 0x10]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x10u)));
  // 0x59c896: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x59c89a: fild dword ptr [esp + 0x14]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x14u)));
  // 0x59c89e: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x59c8a2: fild dword ptr [esp + 0x18]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x18u)));
  // 0x59c8a6: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x59c8a9: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x59c8ab: call 0x403e70
  esp-=4; W32(esp,0x59c8b0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00403e70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59c8b0: mov eax, dword ptr [0xbc93b4]
  eax=(uint32_t)(R32((uint32_t)(0xbc93b4u)));
  // 0x59c8b5: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59c8b8: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x59c8bb: je 0x59c8c5
  if ((fa==fb)) goto L_0059c8c5;
  // 0x59c8bd: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x59c8be: je 0x59c8de
  if (zf) goto L_0059c8de;
  // 0x59c8c0: jmp 0x59c988
  goto L_0059c988;
L_0059c8c5:;
  // 0x59c8c5: push 0x3f4ccccd
  { uint32_t v=0x3f4ccccdu; esp-=4; W32(esp,v); }
  // 0x59c8ca: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x59c8cc: call 0x4644d0
  esp-=4; W32(esp,0x59c8d1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59c8d1: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59c8d4: mov dword ptr [0xbc93b4], 1
  W32((uint32_t)(0xbc93b4u),0x1u);
L_0059c8de:;
  // 0x59c8de: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x59c8df: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x59c8e1: call 0x41b260
  esp-=4; W32(esp,0x59c8e6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041b260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59c8e6: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59c8e9: call 0x416900
  esp-=4; W32(esp,0x59c8eeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00416900(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59c8ee: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x59c8f0: call 0x416910
  esp-=4; W32(esp,0x59c8f5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00416910(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59c8f5: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x59c8f7: call 0x402b90
  esp-=4; W32(esp,0x59c8fcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00402b90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59c8fc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x59c8fd: call 0x402b80
  esp-=4; W32(esp,0x59c902u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00402b80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59c902: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x59c903: call 0x416b70
  esp-=4; W32(esp,0x59c908u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00416b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59c908: call 0x404440
  esp-=4; W32(esp,0x59c90du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00404440(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59c90d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x59c90e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x59c90f: call 0x416b70
  esp-=4; W32(esp,0x59c914u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00416b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59c914: call 0x59c780
  esp-=4; W32(esp,0x59c919u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059c780(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59c919: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x59c91b: call 0x4dd4a0
  esp-=4; W32(esp,0x59c920u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004dd4a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59c920: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59c923: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59c925: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x59c926: jne 0x59c939
  if ((fr!=0)) goto L_0059c939;
  // 0x59c928: call 0x403df0
  esp-=4; W32(esp,0x59c92du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00403df0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59c92d: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59c930: jne 0x59c939
  if ((fa!=fb)) goto L_0059c939;
  // 0x59c932: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x59c934: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x59c935: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59c938: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0059c939:;
  // 0x59c939: call 0x403dc0
  esp-=4; W32(esp,0x59c93eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00403dc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59c93e: mov ecx, dword ptr [0xbc93b0]
  ecx=(uint32_t)(R32((uint32_t)(0xbc93b0u)));
  // 0x59c944: mov al, byte ptr [ecx*8 + 0x710c4c]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx*8u+0x710c4cu)))&0xffu);
  // 0x59c94b: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x59c94d: je 0x59c97e
  if ((fr==0)) goto L_0059c97e;
  // 0x59c94f: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x59c951: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x59c953: call 0x5ff1c0
  esp-=4; W32(esp,0x59c958u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ff1c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59c958: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59c95b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59c95d: mov dword ptr [esp + 4], 0x3f4ccccd
  W32((uint32_t)(esp+0x4u),0x3f4ccccdu);
  // 0x59c965: jne 0x59c96f
  if ((fr!=0)) goto L_0059c96f;
  // 0x59c967: mov dword ptr [esp + 4], 0x3f99999a
  W32((uint32_t)(esp+0x4u),0x3f99999au);
L_0059c96f:;
  // 0x59c96f: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x59c973: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x59c974: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x59c976: call 0x4644d0
  esp-=4; W32(esp,0x59c97bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59c97b: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0059c97e:;
  // 0x59c97e: mov dword ptr [0xbc93b4], 2
  W32((uint32_t)(0xbc93b4u),0x2u);
L_0059c988:;
  // 0x59c988: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x59c98a: call 0x41b260
  esp-=4; W32(esp,0x59c98fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041b260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59c98f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59c992: call 0x5faad0
  esp-=4; W32(esp,0x59c997u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005faad0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59c997: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x59c99c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x59c99d: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59c9a0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0059c9b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x59c9b0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0059c9c0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x59c9c0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x59c9c1: movsx esi, byte ptr [esp + 8]
  esi=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(esp+0x8u)));
  // 0x59c9c6: mov eax, dword ptr [esi*8 + 0x710c48]
  eax=(uint32_t)(R32((uint32_t)(esi*8u+0x710c48u)));
  // 0x59c9cd: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59c9cf: mov dword ptr [0xbc93b0], esi
  W32((uint32_t)(0xbc93b0u),esi);
  // 0x59c9d5: mov dword ptr [0xbc93b4], 0
  W32((uint32_t)(0xbc93b4u),0x0u);
  // 0x59c9df: je 0x59ca2d
  if ((fr==0)) goto L_0059ca2d;
  // 0x59c9e1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x59c9e2: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x59c9e4: call 0x5f1200
  esp-=4; W32(esp,0x59c9e9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1200(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59c9e9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x59c9ea: push 0x6954b4
  { uint32_t v=0x6954b4u; esp-=4; W32(esp,v); }
  // 0x59c9ef: call 0x41b6a0
  esp-=4; W32(esp,0x59c9f4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59c9f4: call 0x60cc00
  esp-=4; W32(esp,0x59c9f9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060cc00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59c9f9: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x59c9fc: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x59ca00: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59ca03: fild dword ptr [esp + 0xc]
  y1=((double)(int32_t)R32((uint32_t)(esp+0xcu)));
  // 0x59ca07: fmul dword ptr [0x68f060]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f060u))); y1=y1*v; }
  // 0x59ca0d: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x59ca10: call 0x403e00
  esp-=4; W32(esp,0x59ca15u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00403e00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59ca15: mov ecx, dword ptr [esi*8 + 0x710c48]
  ecx=(uint32_t)(R32((uint32_t)(esi*8u+0x710c48u)));
  // 0x59ca1c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x59ca1d: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x59ca1f: call 0x5f1200
  esp-=4; W32(esp,0x59ca24u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1200(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59ca24: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x59ca25: call 0x404b40
  esp-=4; W32(esp,0x59ca2au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00404b40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59ca2a: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0059ca2d:;
  // 0x59ca2d: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x59ca31: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59ca33: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x59ca34: je 0x59ca46
  if ((fr==0)) goto L_0059ca46;
  // 0x59ca36: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x59ca3a: mov dword ptr [0xbc93bc], edx
  W32((uint32_t)(0xbc93bcu),edx);
  // 0x59ca40: mov dword ptr [0xbc93b8], eax
  W32((uint32_t)(0xbc93b8u),eax);
  // 0x59ca45: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0059ca46:;
  // 0x59ca46: mov dword ptr [0xbc93bc], 0
  W32((uint32_t)(0xbc93bcu),0x0u);
  // 0x59ca50: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}
